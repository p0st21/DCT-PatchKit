using UnrealBuildTool;
public class DCTPatchKit : ModuleRules
{
	public DCTPatchKit(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;
		PrivateDependencyModuleNames.AddRange(new string[] { "Core", "CoreUObject", "Engine", "BlueprintGraph", "UnrealEd" });
	}
}
