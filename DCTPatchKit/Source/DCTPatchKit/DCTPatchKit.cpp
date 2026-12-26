// Opens the game's reflected API to mod Blueprints, in the editor only.
//
// Whether a Blueprint may call a function or use a variable is decided by flags the editor reads when it compiles the
// Blueprint. The game does not read them again when it runs the compiled graph. So the flags are set here, in the
// memory of the editor: no file of the kit or the game is changed, and a packaged mod needs nothing from this plugin.
//
// The game's mod sandbox stays as it is. What it guards (files, internet, console, Steam, settings, other saves) is
// not opened here either.
#include "Modules/ModuleManager.h"
#include "UObject/UObjectIterator.h"
#include "UObject/UnrealType.h"
#include "UObject/Package.h"
#include "EdGraphSchema_K2.h"

DEFINE_LOG_CATEGORY_STATIC(LogDCTPatchKit, Log, All);

namespace
{
	bool IsGamePackage(const UObject* Object)
	{
		static const TSet<FName> Packages = { TEXT("/Script/AITycoon"), TEXT("/Script/BaquBuild"), TEXT("/Script/BaquBuildUI") };
		return Packages.Contains(Object->GetOutermost()->GetFName());
	}

	// Never opened: the mod system, player settings, the session and save objects.
	bool IsKeptClosed(const UStruct* Type)
	{
		const FString Name = Type->GetName();
		if (Name.StartsWith(TEXT("DCTModScript")) || Name.StartsWith(TEXT("DCTModLibrary")) || Name.StartsWith(TEXT("DCTModEvents"))) return true; // open already
		return Name.StartsWith(TEXT("DCTModSubsystem")) || Name.StartsWith(TEXT("DCTModConsent")) || Name.StartsWith(TEXT("DCTModPublish"))
			|| Name.StartsWith(TEXT("DCTModsWidget")) || Name.Contains(TEXT("Workshop")) || Name.Contains(TEXT("UserSettings"))
			|| Name.Contains(TEXT("SaveGame")) || Name.Contains(TEXT("SaveSubsystem")) || Name == TEXT("DCTGameInstance");
	}

	bool IsKeptClosed(const UFunction* Function)
	{
		const FString Name = Function->GetName();
		return Name.StartsWith(TEXT("ServerDebug")) || Name.Contains(TEXT("InviteFriends")) || Name.Contains(TEXT("ForMods"))
			|| Name.Contains(TEXT("ReportMods")) || Name.Contains(TEXT("HostMods"));
	}

	bool FitsBlueprint(const FProperty* Property)
	{
		FEdGraphPinType Type;
		return GetDefault<UEdGraphSchema_K2>()->ConvertPropertyToPinType(Property, Type);
	}

	int32 OpenProperties(UStruct* Type)
	{
		int32 Count = 0;
		for (TFieldIterator<FProperty> It(Type, EFieldIteratorFlags::ExcludeSuper); It; ++It)
		{
			FProperty* Property = *It;
			const bool bOpen = Property->HasAllPropertyFlags(CPF_BlueprintVisible) && !Property->HasAnyPropertyFlags(CPF_BlueprintReadOnly);
			if (bOpen || Property->HasAnyPropertyFlags(CPF_Deprecated | CPF_EditorOnly) || !FitsBlueprint(Property)) continue;
			// Event dispatchers keep their own rules.
			if (Property->IsA<FMulticastDelegateProperty>()) continue;
			Property->SetPropertyFlags(CPF_BlueprintVisible | CPF_NativeAccessSpecifierPublic);
			Property->ClearPropertyFlags(CPF_BlueprintReadOnly | CPF_NativeAccessSpecifierPrivate | CPF_NativeAccessSpecifierProtected);
			Property->RemoveMetaData(TEXT("BlueprintPrivate"));
			Property->RemoveMetaData(TEXT("BlueprintProtected"));
			if (!Property->HasMetaData(TEXT("Category"))) Property->SetMetaData(TEXT("Category"), TEXT("DCT Patch"));
			++Count;
		}
		return Count;
	}

	bool OpenFunction(UFunction* Function)
	{
		if (Function->HasAnyFunctionFlags(FUNC_Delegate | FUNC_BlueprintCallable | FUNC_BlueprintEvent) || IsKeptClosed(Function)) return false;
		for (TFieldIterator<FProperty> It(Function); It && It->HasAnyPropertyFlags(CPF_Parm); ++It)
		{
			if (!FitsBlueprint(*It)) return false;
		}
		Function->FunctionFlags |= FUNC_BlueprintCallable | FUNC_Public;
		Function->FunctionFlags &= ~(FUNC_Private | FUNC_Protected);
		Function->RemoveMetaData(TEXT("BlueprintInternalUseOnly"));
		Function->RemoveMetaData(TEXT("BlueprintProtected"));
		Function->SetMetaData(TEXT("Category"), *FString::Printf(TEXT("DCT Patch|%s"), *Function->GetOuterUClass()->GetName()));
		return true;
	}
	// Network calls are looked up by name on the object, also when the game's C++ makes them. So a Blueprint child that
	// overrides one replaces the game's version. Other C++ functions are called directly: an override of them would never
	// run, so they are not offered. That includes OnRep_ functions, which the host calls directly (tested on a rack).
	// It only helps for classes a mod may put into the game, such as a buildable's ActorClass. The game does not let mods
	// change the player controller class.
	bool OpenOverride(UFunction* Function)
	{
		if (!Function->HasAllFunctionFlags(FUNC_Net | FUNC_Native) || Function->HasAnyFunctionFlags(FUNC_Delegate | FUNC_BlueprintEvent | FUNC_Static | FUNC_Const)
			|| Function->GetReturnProperty() || IsKeptClosed(Function)) return false;
		for (TFieldIterator<FProperty> It(Function); It && It->HasAnyPropertyFlags(CPF_Parm); ++It)
		{
			// The compiler refuses events with lists ("different signature").
			if (!FitsBlueprint(*It) || It->IsA<FArrayProperty>() || It->IsA<FMapProperty>() || It->IsA<FSetProperty>()) return false;
		}
		Function->FunctionFlags |= FUNC_BlueprintEvent | FUNC_Event;
		Function->FunctionFlags &= ~FUNC_Final;
		return true;
	}
}

class FDCTPatchKitModule : public IModuleInterface
{
	virtual void StartupModule() override
	{
		int32 Classes = 0, Functions = 0, Variables = 0, Structs = 0, StructVariables = 0, Overrides = 0;
		for (TObjectIterator<UScriptStruct> It; It; ++It)
		{
			if (!IsGamePackage(*It) || IsKeptClosed(*It)) continue;
			It->SetMetaData(TEXT("BlueprintType"), TEXT("true"));
			StructVariables += OpenProperties(*It);
			++Structs;
		}
		for (TObjectIterator<UEnum> It; It; ++It)
		{
			if (IsGamePackage(*It)) It->SetMetaData(TEXT("BlueprintType"), TEXT("true"));
		}
		for (TObjectIterator<UClass> It; It; ++It)
		{
			UClass* Class = *It;
			if (!IsGamePackage(Class) || !Class->HasAnyClassFlags(CLASS_Native) || Class->HasAnyClassFlags(CLASS_Interface) || IsKeptClosed(Class)) continue;
			Class->SetMetaData(TEXT("BlueprintType"), TEXT("true"));
			Class->SetMetaData(TEXT("IsBlueprintBase"), TEXT("true"));
			Class->RemoveMetaData(TEXT("NotBlueprintType"));
			Variables += OpenProperties(Class);
			for (TFieldIterator<UFunction> Fn(Class, EFieldIteratorFlags::ExcludeSuper); Fn; ++Fn)
			{
				Functions += OpenFunction(*Fn) ? 1 : 0;
				Overrides += OpenOverride(*Fn) ? 1 : 0;
			}
			++Classes;
		}
		UE_LOG(LogDCTPatchKit, Display, TEXT("Opened to Blueprints: %d functions and %d variables in %d classes, %d variables in %d structs; %d functions can be replaced"),
			Functions, Variables, Classes, StructVariables, Structs, Overrides);
	}
};
IMPLEMENT_MODULE(FDCTPatchKitModule, DCTPatchKit)
