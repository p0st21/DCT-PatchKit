# Functions the DCT Patch Kit opens

Every function the plugin opens to mod Blueprints: 324 functions in 101 classes. The list was written by the plugin
itself while it ran in the DCT ModKit 1.0.3, so it holds for that version. For variables, see [VARIABLES.md](VARIABLES.md).

## How to read it

- **Runs on:** for a network call, where it runs. *Server* is the host, *Client* is the player who owns the object,
  *Multicast* is everyone. Empty means a normal function that runs where you call it.
- **Call:** *Yes* means the plugin makes it callable (321 functions). *Already* means the kit allows that without the plugin.
- **Replace:** whether a Blueprint child of the class can have its own version. Empty means the plugin does not offer it.
- `out` marks a value the function gives back.
- Each class links to its page in the function wiki.

Of the 124 functions the plugin offers for replacing, 37 are marked *Yes*:

| Replace | Functions | Meaning |
|---|---|---|
| Yes | 37 | Offered, with no known compile error. It only helps if your mod can put its child class into the game, see the [README](README.md#replacing-a-game-object) |
| No: controller | 81 | The game does not let mods swap the player controller. You can still call these |
| No: compile error | 6 | The Blueprint compiler refuses it ("different signature") |

**Careful:** opened functions skip the checks the game's menus make first. `OnRep_...` and `Handle...` functions are the
game's own reactions to an event: calling one runs the reaction, not the event. Not every function here was tested.

## Classes

[BaquBuilderComponent](#baqubuildercomponent) (5) · [BaquBuildHotbarComponent](#baqubuildhotbarcomponent) (1) · [BaquBuildManager](#baqubuildmanager) (4) · [BaquBuildMenuEntryWidget](#baqubuildmenuentrywidget) (1) · [BaquBuildMenuTabWidget](#baqubuildmenutabwidget) (1) · [BaquBuildMenuWidget](#baqubuildmenuwidget) (2) · [DCTAgentConsoleWidget](#dctagentconsolewidget) (9) · [DCTAgiComponent](#dctagicomponent) (2) · [DCTArcadeComponent](#dctarcadecomponent) (9) · [DCTArcadeMachine](#dctarcademachine) (2) · [DCTAudioSubsystem](#dctaudiosubsystem) (2) · [DCTAutoTestSubsystem](#dctautotestsubsystem) (1) · [DCTBladeRegistryComponent](#dctbladeregistrycomponent) (2) · [DCTBlueprintComponent](#dctblueprintcomponent) (5) · [DCTBot](#dctbot) (3) · [DCTBotHub](#dctbothub) (1) · [DCTBotStation](#dctbotstation) (1) · [DCTBufferTank](#dctbuffertank) (1) · [DCTBuildActionsComponent](#dctbuildactionscomponent) (1) · [DCTButton](#dctbutton) (1) · [DCTCableDamage](#dctcabledamage) (1) · [DCTCableInputsComponent](#dctcableinputscomponent) (3) · [DCTCableJunction](#dctcablejunction) (2) · [DCTCableTray](#dctcabletray) (1) · [DCTCarryComponent](#dctcarrycomponent) (2) · [DCTCharacter](#dctcharacter) (21) · [DCTCloudComponent](#dctcloudcomponent) (2) · [DCTCloudPageWidget](#dctcloudpagewidget) (6) · [DCTColumnFrame](#dctcolumnframe) (1) · [DCTCombiner](#dctcombiner) (1) · [DCTCombinerInlet](#dctcombinerinlet) (1) · [DCTConsumableComponent](#dctconsumablecomponent) (3) · [DCTCoolingTower](#dctcoolingtower) (1) · [DCTDataAISubsystem](#dctdataaisubsystem) (3) · [DCTDecorLamp](#dctdecorlamp) (1) · [DCTDeliveryPort](#dctdeliveryport) (3) · [DCTDialogLayer](#dctdialoglayer) (3) · [DCTDistributor](#dctdistributor) (4) · [DCTDropdown](#dctdropdown) (4) · [DCTDropdownList](#dctdropdownlist) (1) · [DCTEmployee](#dctemployee) (4) · [DCTFreightDock](#dctfreightdock) (1) · [DCTFriendsPanelWidget](#dctfriendspanelwidget) (1) · [DCTGameState](#dctgamestate) (4) · [DCTGuideComponent](#dctguidecomponent) (2) · [DCTHardwareModule](#dcthardwaremodule) (1) · [DCTHUDWidget](#dcthudwidget) (2) · [DCTItemPile](#dctitempile) (3) · [DCTKeyBindControl](#dctkeybindcontrol) (1) · [DCTKeyboardStation](#dctkeyboardstation) (1) · [DCTLockedState](#dctlockedstate) (2) · [DCTMailComponent](#dctmailcomponent) (6) · [DCTMainMenuWidget](#dctmainmenuwidget) (2) · [DCTMarketComponent](#dctmarketcomponent) (1) · [DCTMiningComponent](#dctminingcomponent) (2) · [DCTMiningPageWidget](#dctminingpagewidget) (2) · [DCTModelLabComponent](#dctmodellabcomponent) (1) · [DCTOverdriveComponent](#dctoverdrivecomponent) (2) · [DCTOverdriveWidget](#dctoverdrivewidget) (2) · [DCTPageHeader](#dctpageheader) (2) · [DCTPauseMenuWidget](#dctpausemenuwidget) (1) · [DCTPayloadButton](#dctpayloadbutton) (1) · [DCTPersonCard](#dctpersoncard) (1) · [DCTPictureCard](#dctpicturecard) (1) · [DCTPlatformComponent](#dctplatformcomponent) (1) · [DCTPlatformPageWidget](#dctplatformpagewidget) (1) · [DCTPlayerController](#dctplayercontroller) (91) · [DCTPlayerState](#dctplayerstate) (1) · [DCTProgressionComponent](#dctprogressioncomponent) (2) · [DCTProjectManagerComponent](#dctprojectmanagercomponent) (1) · [DCTRackServiceWidget](#dctrackservicewidget) (3) · [DCTRadiationSubsystem](#dctradiationsubsystem) (1) · [DCTRailItem](#dctrailitem) (1) · [DCTRecycleBin](#dctrecyclebin) (1) · [DCTRepairComponent](#dctrepaircomponent) (2) · [DCTServerRack](#dctserverrack) (11) · [DCTServerWorkbench](#dctserverworkbench) (1) · [DCTSidePanelFrame](#dctsidepanelframe) (3) · [DCTSlapComponent](#dctslapcomponent) (2) · [DCTStaffComponent](#dctstaffcomponent) (2) · [DCTStaffPageWidget](#dctstaffpagewidget) (1) · [DCTStatusPill](#dctstatuspill) (1) · [DCTSupplyComponent](#dctsupplycomponent) (3) · [DCTSupplyShelf](#dctsupplyshelf) (1) · [DCTTabButton](#dcttabbutton) (1) · [DCTTextField](#dcttextfield) (3) · [DCTTile](#dcttile) (1) · [DCTToastSubsystem](#dcttoastsubsystem) (1) · [DCTTransformer](#dcttransformer) (1) · [DCTUICallback](#dctuicallback) (3) · [DCTUps](#dctups) (1) · [DCTUtilityActor](#dctutilityactor) (4) · [DCTWardrobe](#dctwardrobe) (1) · [DCTWardrobeComponent](#dctwardrobecomponent) (1) · [DCTWardrobeWidget](#dctwardrobewidget) (5) · [DCTWaterMain](#dctwatermain) (1) · [DCTWaterStage](#dctwaterstage) (1) · [DCTWaterTreatment](#dctwatertreatment) (1) · [DCTWhiteboard](#dctwhiteboard) (1) · [DCTWhiteboardComponent](#dctwhiteboardcomponent) (3) · [DCTWhiteboardDrawWidget](#dctwhiteboarddrawwidget) (1)

## BaquBuilderComponent

[Wiki page](https://dct.alastairw.uk/classes/UBaquBuilderComponent) · module `BaquBuild`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `ClientBuildResult(bool bSuccess, bool bWasPlacement, FText Reason)` | Client | Yes | No: compile error |
| `ClientMoveResult(bool bSuccess, FText Reason)` | Client | Yes | No: compile error |
| `ServerRequestMove(AActor* Target, FTransform Transform, EBaquPlacementMode Mode, UBaquSnapPointComponent* SnapPoint)` | Server | Already | Yes |
| `ServerRequestPlace(UBaquBuildableDefinition* InDefinition, FTransform Transform, EBaquPlacementMode Mode, UBaquSnapPointComponent* SnapPoint, UObject* InSource, int32 InSourceData)` | Server | Already | Yes |
| `ServerRequestRemove(AActor* Target)` | Server | Already | Yes |

## BaquBuildHotbarComponent

[Wiki page](https://dct.alastairw.uk/classes/UBaquBuildHotbarComponent) · module `BaquBuildUI`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `HandleSessionChanged(bool bActive)` |  | Yes |  |

## BaquBuildManager

[Wiki page](https://dct.alastairw.uk/classes/ABaquBuildManager) · module `BaquBuild`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `HandlePlacedActorDestroyed(AActor* DestroyedActor)` |  | Yes |  |
| `MulticastPlayEffect(EBaquBuildEffect Effect, UBaquBuildableDefinition* Definition, FVector_NetQuantize Location, FRotator Rotation, FVector_NetQuantize Extent, AActor* Actor)` | Multicast | Yes | Yes |
| `MulticastRemovedMany(TArray<AActor*> Shrinking, FVector_NetQuantize Center, bool bPlaySound)` | Multicast | Yes |  |
| `OnRep_Placed()` |  | Yes |  |

## BaquBuildMenuEntryWidget

[Wiki page](https://dct.alastairw.uk/classes/UBaquBuildMenuEntryWidget) · module `BaquBuildUI`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `HandleClicked()` |  | Yes |  |

## BaquBuildMenuTabWidget

[Wiki page](https://dct.alastairw.uk/classes/UBaquBuildMenuTabWidget) · module `BaquBuildUI`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `HandleClicked()` |  | Yes |  |

## BaquBuildMenuWidget

[Wiki page](https://dct.alastairw.uk/classes/UBaquBuildMenuWidget) · module `BaquBuildUI`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `HandleCloseClicked()` |  | Yes |  |
| `HandleDemolishClicked()` |  | Yes |  |

## DCTAgentConsoleWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTAgentConsoleWidget) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `HandleAudienceClicked(int32 AudienceIndex)` |  | Yes |  |
| `HandleCampaignSizeClicked(int32 Index)` |  | Yes |  |
| `HandleCampaignTypeClicked(int32 Index)` |  | Yes |  |
| `HandleDataClicked(int32 Index)` |  | Yes |  |
| `HandleFocusClicked(int32 Index)` |  | Yes |  |
| `HandleGenerationClicked(int32 Index)` |  | Yes |  |
| `HandleRiskClicked(int32 RiskIndex)` |  | Yes |  |
| `HandleSizeClicked(int32 SizeIndex)` |  | Yes |  |
| `HandleTrainSizeClicked(int32 Index)` |  | Yes |  |

## DCTAgiComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTAgiComponent) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `MulticastFinale(int32 Version)` | Multicast | Yes | Yes |
| `OnRep_State()` |  | Yes |  |

## DCTArcadeComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTArcadeComponent) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `ClientArcadeClockPong(double ClientTime, double ServerTime)` | Client | Yes | Yes |
| `ClientOpenArcade(ADCTArcadeMachine* Machine, uint8 Seat)` | Client | Yes | Yes |
| `ServerArcadeActivity(ADCTArcadeMachine* Machine, FDCTArcadeActivity Activity)` | Server | Yes | No: compile error |
| `ServerArcadeClockPing(double ClientTime)` | Server | Yes | Yes |
| `ServerArcadePaddle(ADCTArcadeMachine* Machine, float PaddleY, double Stamp, int32 MatchId)` | Server | Yes | Yes |
| `ServerArcadePongContact(ADCTArcadeMachine* Machine, int32 MatchId, int32 FlightId, bool bHit, double ContactTime, float PaddleY)` | Server | Yes | Yes |
| `ServerArcadePongReady(ADCTArcadeMachine* Machine, int32 MatchId)` | Server | Yes | Yes |
| `ServerArcadeSubmitScore(ADCTArcadeMachine* Machine, EDCTArcadeGame Game, int32 Serial, int32 Score)` | Server | Yes | Yes |
| `ServerLeaveArcade(ADCTArcadeMachine* Machine)` | Server | Yes | Yes |

## DCTArcadeMachine

[Wiki page](https://dct.alastairw.uk/classes/ADCTArcadeMachine) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `OnRep_Players()` |  | Yes |  |
| `OnRep_VersusState()` |  | Yes |  |

## DCTAudioSubsystem

[Wiki page](https://dct.alastairw.uk/classes/UDCTAudioSubsystem) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `HandleBuildResult(bool bSuccess, bool bWasPlacement, FText Reason)` |  | Yes |  |
| `HandleNotification(FBaquNotification Notification)` |  | Yes |  |

## DCTAutoTestSubsystem

[Wiki page](https://dct.alastairw.uk/classes/UDCTAutoTestSubsystem) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `HandleBuildResult(bool bSuccess, bool bWasPlacement, FText Reason)` |  | Yes |  |

## DCTBladeRegistryComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTBladeRegistryComponent) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `OnRep_Blades()` |  | Yes |  |
| `OnRep_Blueprints()` |  | Yes |  |

## DCTBlueprintComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTBlueprintComponent) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `ClientPasteResult(bool bOk, FText Message, uint8 UndoWindow)` | Client | Yes | No: compile error |
| `ClientSellAreaResult(int32 Sold, int64 Refund, TArray<FText> StayedNames, int32 Stayed, FText Reason)` | Client | Yes |  |
| `ServerPasteBlueprint(FDCTBuildBlueprint Blueprint, FVector_NetQuantize10 Origin, int32 InTurns)` | Server | Yes | No: compile error |
| `ServerSellArea(FVector_NetQuantize10 CornerA, FVector_NetQuantize10 CornerB, int32 ExpectedCount, int64 ExpectedRefund)` | Server | Yes | Yes |
| `ServerUndoPaste()` | Server | Yes | Yes |

## DCTBot

[Wiki page](https://dct.alastairw.uk/classes/ADCTBot) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `OnRep_Bot()` |  | Yes |  |
| `OnRep_Flight()` |  | Yes |  |
| `OnRep_Work()` |  | Yes |  |

## DCTBotHub

[Wiki page](https://dct.alastairw.uk/classes/ADCTBotHub) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `OnRep_Hub()` |  | Yes |  |

## DCTBotStation

[Wiki page](https://dct.alastairw.uk/classes/ADCTBotStation) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `OnRep_Station()` |  | Yes |  |

## DCTBufferTank

[Wiki page](https://dct.alastairw.uk/classes/ADCTBufferTank) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `OnRep_Buffer()` |  | Yes |  |

## DCTBuildActionsComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTBuildActionsComponent) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `HandleBuildResult(bool bSuccess, bool bWasPlacement, FText Reason)` |  | Yes |  |

## DCTButton

[Wiki page](https://dct.alastairw.uk/classes/UDCTButton) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `HandleClicked()` |  | Yes |  |

## DCTCableDamage

[Wiki page](https://dct.alastairw.uk/classes/ADCTCableDamage) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `OnRep_State()` |  | Yes |  |

## DCTCableInputsComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTCableInputsComponent) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `HandleBuildRegistryChanged()` |  | Yes |  |
| `OnRep_Live()` |  | Yes |  |
| `OnRep_States()` |  | Yes |  |

## DCTCableJunction

[Wiki page](https://dct.alastairw.uk/classes/ADCTCableJunction) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `OnRep_BlockedSides()` |  | Yes |  |
| `OnRep_ChosenInputSide()` |  | Yes |  |

## DCTCableTray

[Wiki page](https://dct.alastairw.uk/classes/ADCTCableTray) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `OnRep_Gone()` |  | Yes |  |

## DCTCarryComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTCarryComponent) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `OnRep_Carried()` |  | Yes |  |
| `ServerRequestPutDown()` | Server | Yes | Yes |

## DCTCharacter

[Wiki page](https://dct.alastairw.uk/classes/ADCTCharacter) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `ClientTripped(float NoSprintSeconds, FText Message)` | Client | Yes | No: compile error |
| `HandleCableRegistryChanged()` |  | Yes |  |
| `HandleInteractionCompleted(AActor* Target)` |  | Yes |  |
| `HandlePlayerStateChanged()` |  | Yes |  |
| `MulticastBuildGesture()` | Multicast | Yes | Yes |
| `MulticastInteractGesture()` | Multicast | Yes | Yes |
| `MulticastReach(FVector_NetQuantize10 Point)` | Multicast | Yes | Yes |
| `OnRep_CarriedCablePoints()` |  | Yes |  |
| `OnRep_CarriedCableSource(ADCTUtilityActor* OldSource)` |  | Yes |  |
| `OnRep_CarriedInputOwner(AActor* OldOwner)` |  | Yes |  |
| `OnRep_FlashlightOn()` |  | Yes |  |
| `OnRep_HeldConsumable()` |  | Yes |  |
| `OnRep_Seating()` |  | Yes |  |
| `ServerDropCarriedCable()` | Server | Yes | Yes |
| `ServerSetAimedCablePort(UDCTCablePortComponent* Port)` | Server | Yes | Yes |
| `ServerSetAimedItemSlot(UDCTItemSlotComponent* Slot, int32 Sub)` | Server | Yes | Yes |
| `ServerSetAimedServicePart(UDCTServicePartComponent* Part)` | Server | Yes | Yes |
| `ServerSetFlashlight(bool bOn)` | Server | Yes | Yes |
| `ServerSetWorking(bool bInWorking)` | Server | Yes | Yes |
| `ServerSetWorkPart(UDCTServicePartComponent* Part)` | Server | Yes | Yes |
| `ServerStandUp()` | Server | Yes | Yes |

## DCTCloudComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTCloudComponent) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `OnRep_Cloud()` |  | Yes |  |
| `OnRep_Events()` |  | Yes |  |

## DCTCloudPageWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTCloudPageWidget) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `HandleAccept(int32 Payload)` |  | Yes |  |
| `HandleDecline(int32 Payload)` |  | Yes |  |
| `HandleDetailBoundary(EUINavigation Direction) : UWidget*` |  | Yes |  |
| `HandleEnd(int32 Payload)` |  | Yes |  |
| `HandleListBoundary(EUINavigation Direction) : UWidget*` |  | Yes |  |
| `HandlePause(int32 Payload)` |  | Yes |  |

## DCTColumnFrame

[Wiki page](https://dct.alastairw.uk/classes/UDCTColumnFrame) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `HandleColumnClose()` |  | Yes |  |

## DCTCombiner

[Wiki page](https://dct.alastairw.uk/classes/ADCTCombiner) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `OnRep_Inlets()` |  | Yes |  |

## DCTCombinerInlet

[Wiki page](https://dct.alastairw.uk/classes/ADCTCombinerInlet) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `OnRep_Combiner()` |  | Yes |  |

## DCTConsumableComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTConsumableComponent) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `OnRep_Amount()` |  | Yes |  |
| `OnRep_TakeSerial()` |  | Yes |  |
| `OnRep_UseSerial()` |  | Yes |  |

## DCTCoolingTower

[Wiki page](https://dct.alastairw.uk/classes/ADCTCoolingTower) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `OnRep_Tower()` |  | Yes |  |

## DCTDataAISubsystem

[Wiki page](https://dct.alastairw.uk/classes/UDCTDataAISubsystem) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `HandleDeviceConditionChanged(ADCTUtilityActor* Device, EDCTDeviceCondition NewCondition, EDCTDeviceCondition OldCondition)` |  | Yes |  |
| `HandleMailsChanged()` |  | Yes |  |
| `HandleRackNetworkChanged(ADCTServerRack* Rack, EDCTRackNetwork NewState, EDCTRackNetwork OldState)` |  | Yes |  |

## DCTDecorLamp

[Wiki page](https://dct.alastairw.uk/classes/ADCTDecorLamp) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `OnRep_On()` |  | Yes |  |

## DCTDeliveryPort

[Wiki page](https://dct.alastairw.uk/classes/ADCTDeliveryPort) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `OnRep_Delivery()` |  | Yes |  |
| `OnRep_Return()` |  | Yes |  |
| `OnRep_Tray()` |  | Yes |  |

## DCTDialogLayer

[Wiki page](https://dct.alastairw.uk/classes/UDCTDialogLayer) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `HandleButtonClicked(int32 Payload)` |  | Yes |  |
| `HandleCloseClicked()` |  | Yes |  |
| `HandleConfirmOptionDown(FGeometry MyGeometry, FPointerEvent MouseEvent) : FEventReply` |  | Yes |  |

## DCTDistributor

[Wiki page](https://dct.alastairw.uk/classes/ADCTDistributor) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `HandleBuildRegistryChanged()` |  | Yes |  |
| `HandleStackPointChanged(UBaquSnapPointComponent* SnapPoint, AActor* Occupant)` |  | Yes |  |
| `OnRep_Input()` |  | Yes |  |
| `OnRep_SplitterClass()` |  | Yes |  |

## DCTDropdown

[Wiki page](https://dct.alastairw.uk/classes/UDCTDropdown) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `HandleFieldClicked()` |  | Yes |  |
| `HandleFieldPressed()` |  | Yes |  |
| `HandleGetListContent() : UUserWidget*` |  | Yes |  |
| `HandleListOpenChanged(bool bIsOpen)` |  | Yes |  |

## DCTDropdownList

[Wiki page](https://dct.alastairw.uk/classes/UDCTDropdownList) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `HandleRowClicked(int32 Index)` |  | Yes |  |

## DCTEmployee

[Wiki page](https://dct.alastairw.uk/classes/ADCTEmployee) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `OnRep_Bubble()` |  | Yes |  |
| `OnRep_Cup()` |  | Yes |  |
| `OnRep_Employee()` |  | Yes |  |
| `OnRep_Pose()` |  | Yes |  |

## DCTFreightDock

[Wiki page](https://dct.alastairw.uk/classes/ADCTFreightDock) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `OnRep_ServedOrder()` |  | Yes |  |

## DCTFriendsPanelWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTFriendsPanelWidget) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `HandleDctFriendsUpdated(TArray<FBaquFriendInfo> Friends)` |  | Yes |  |

## DCTGameState

[Wiki page](https://dct.alastairw.uk/classes/ADCTGameState) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `MulticastUpgradeEffect(FVector_NetQuantize Location)` | Multicast | Yes | Yes |
| `OnRep_CompanyMoney(int64 OldMoney)` |  | Yes |  |
| `OnRep_CompanyTokens(int64 OldTokens)` |  | Yes |  |
| `OnRep_TimeStop(FDCTTimeStop OldTimeStop)` |  | Yes |  |

## DCTGuideComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTGuideComponent) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `MulticastMilestonesReached(TArray<FDCTMilestoneNotice> Notices)` | Multicast | Yes |  |
| `OnRep_Built()` |  | Yes |  |

## DCTHardwareModule

[Wiki page](https://dct.alastairw.uk/classes/ADCTHardwareModule) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `OnRep_PartId()` |  | Yes |  |

## DCTHUDWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTHUDWidget) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `HandleMailsChanged()` |  | Yes |  |
| `HandleMoneyChanged(int64 NewMoney, int64 Delta)` |  | Yes |  |

## DCTItemPile

[Wiki page](https://dct.alastairw.uk/classes/ADCTItemPile) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `HandleBodyHit(UPrimitiveComponent* HitComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, FVector NormalImpulse, FHitResult Hit)` |  | Yes |  |
| `HandleBodyOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult SweepResult)` |  | Yes |  |
| `OnRep_Stack()` |  | Yes |  |

## DCTKeyBindControl

[Wiki page](https://dct.alastairw.uk/classes/UDCTKeyBindControl) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `HandleClicked()` |  | Yes |  |

## DCTKeyboardStation

[Wiki page](https://dct.alastairw.uk/classes/ADCTKeyboardStation) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `OnRep_Occupant()` |  | Yes |  |

## DCTLockedState

[Wiki page](https://dct.alastairw.uk/classes/UDCTLockedState) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `HandleActionClicked(int32 Payload)` |  | Yes |  |
| `HandleCodexClicked(int32 Payload)` |  | Yes |  |

## DCTMailComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTMailComponent) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `HandleCableDamageChanged(ADCTCableDamage* Damage, bool bSevered)` |  | Yes |  |
| `HandleCableHint(FName HintId)` |  | Yes |  |
| `HandleDeviceConditionChanged(ADCTUtilityActor* Device, EDCTDeviceCondition NewCondition, EDCTDeviceCondition OldCondition)` |  | Yes |  |
| `HandleRackNetworkChanged(ADCTServerRack* Rack, EDCTRackNetwork NewState, EDCTRackNetwork OldState)` |  | Yes |  |
| `MulticastLessonLine(FName LineId, FText Subtitle)` | Multicast | Yes | Yes |
| `OnRep_Mails()` |  | Yes |  |

## DCTMainMenuWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTMainMenuWidget) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `HandleDctLobbiesFound(bool bSuccess, TArray<FBaquLobbySearchResult> Results)` |  | Yes |  |
| `HandleDiscordClicked()` |  | Yes |  |

## DCTMarketComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTMarketComponent) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `OnRep_Events()` |  | Yes |  |

## DCTMiningComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTMiningComponent) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `OnRep_Racks()` |  | Yes |  |
| `OnRep_State()` |  | Yes |  |

## DCTMiningPageWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTMiningPageWidget) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `HandleOpenCompute(int32 Payload)` |  | Yes |  |
| `HandleSell(int32 Payload)` |  | Yes |  |

## DCTModelLabComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTModelLabComponent) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `OnRep_Models()` |  | Yes |  |

## DCTOverdriveComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTOverdriveComponent) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `MulticastBurstStarted(APlayerState* Player, float Strength)` | Multicast | Yes | Yes |
| `OnRep_State()` |  | Yes |  |

## DCTOverdriveWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTOverdriveWidget) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `HandleCloseClicked(int32 Payload)` |  | Yes |  |
| `HandleDoneClicked(int32 Payload)` |  | Yes |  |

## DCTPageHeader

[Wiki page](https://dct.alastairw.uk/classes/UDCTPageHeader) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `HandleActionClicked(int32 ActionIndex)` |  | Yes |  |
| `HandleCloseClicked()` |  | Yes |  |

## DCTPauseMenuWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTPauseMenuWidget) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `HandleDiscordClicked()` |  | Yes |  |

## DCTPayloadButton

[Wiki page](https://dct.alastairw.uk/classes/UDCTPayloadButton) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `HandlePayloadClicked()` |  | Yes |  |

## DCTPersonCard

[Wiki page](https://dct.alastairw.uk/classes/UDCTPersonCard) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `HandleActionClicked(int32 Payload)` |  | Yes |  |

## DCTPictureCard

[Wiki page](https://dct.alastairw.uk/classes/UDCTPictureCard) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `HandleActionClicked(int32 Payload)` |  | Yes |  |

## DCTPlatformComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTPlatformComponent) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `OnRep_State()` |  | Yes |  |

## DCTPlatformPageWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTPlatformPageWidget) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `HandleStartCampaignClicked(int32 Payload)` |  | Yes |  |

## DCTPlayerController

[Wiki page](https://dct.alastairw.uk/classes/ADCTPlayerController) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `ClientBeginOverdrive(ADCTKeyboardStation* Station, int32 SessionId, int32 Seed)` | Client | Yes | No: controller |
| `ClientBotsAssigned(int32 Assigned, int32 Left, bool bNear)` | Client | Yes | No: controller |
| `ClientGrabRefused(AActor* Target, int32 GrabSerial, FText Reason)` | Client | Yes | No: controller |
| `ClientOpenAgentConsole()` | Client | Yes | No: controller |
| `ClientOpenBotPanel(ADCTBotStation* Station)` | Client | Yes | No: controller |
| `ClientOpenRackService(ADCTServerRack* Rack)` | Client | Yes | No: controller |
| `ClientOpenStaffPage(ADCTWorkstation* Desk)` | Client | Yes | No: controller |
| `ClientOpenWardrobe(ADCTWardrobe* Wardrobe)` | Client | Yes | No: controller |
| `ClientOpenWorkbench(ADCTServerWorkbench* Bench)` | Client | Yes | No: controller |
| `ClientOverdriveResult(ADCTKeyboardStation* Station, int32 SessionId, float AddedCharge, FText Note)` | Client | Yes | No: controller |
| `ClientReceivePing(APlayerState* From, AActor* Target, FVector_NetQuantize Location)` | Client | Yes | No: controller |
| `ClientSellAllByOther(FString SellerName, int64 Refund)` | Client | Yes | No: controller |
| `ClientSellAllResult(int32 Stayed, int64 Refund)` | Client | Yes | No: controller |
| `ClientSellRackResult(FText RackName, int32 PartsSold, int64 Refund, bool bRackSold, FText Reason)` | Client | Yes | No: controller |
| `ClientShowToast(EDCTUIState Type, FName Icon, FText Text, EDCTToastValue ValueKind, double Value)` | Client | Yes | No: controller |
| `DCTGrant(int64 XP, int64 Tokens, int64 Money)` |  | Yes |  |
| `DCTMarketEvent(FString EventId)` |  | Yes |  |
| `DCTMoney()` |  | Yes |  |
| `DCTTryClientAddMoney()` |  | Yes |  |
| `ServerAcceptCloudOffer(int32 OfferId, uint8 Group)` | Server | Yes | No: controller |
| `ServerAddCablePoint(FVector Point)` | Server | Yes | No: controller |
| `ServerAgiAction(uint8 Action)` | Server | Yes | No: controller |
| `ServerAnswerPoach(bool bCounter)` | Server | Yes | No: controller |
| `ServerAssignAllBots(ADCTBotStation* Near)` | Server | Yes | No: controller |
| `ServerAssignBotByLook(AActor* Target, ADCTBotStation* NewStation)` | Server | Yes | No: controller |
| `ServerBeginGrab(AActor* Target, int32 GrabSerial)` | Server | Yes | No: controller |
| `ServerBotHubAction(ADCTBotHub* Hub, FDCTBotHubRequest Request)` | Server | Yes | No: controller |
| `ServerBotTakeOut(ADCTBotStation* Station, EDCTBotStore From, FName Item, int32 Instance)` | Server | Yes | No: controller |
| `ServerBuyHallStage(int32 ExpectedStage, bool bPutUpWalls)` | Server | Yes | No: controller |
| `ServerBuyOutfitItem(FName Item, uint8 Color, bool bWear)` | Server | Yes | No: controller |
| `ServerCancelCloudContract(int32 ContractId)` | Server | Yes | No: controller |
| `ServerCancelProject(int32 ProjectId)` | Server | Yes | No: controller |
| `ServerChangeBladeSpares(FName Blueprint, int32 Delta)` | Server | Yes | No: controller |
| `ServerChangeProjectAgents(int32 ProjectId, int32 Delta)` | Server | Yes | No: controller |
| `ServerClearGround(int32 ExpectedCount)` | Server | Yes | No: controller |
| `ServerCreateProject(FName TypeId, FString ProjectName, FDCTProjectSettings Settings, TArray<ADCTServerRack*> Racks)` | Server | Yes |  |
| `ServerDeclineCloudOffer(int32 OfferId)` | Server | Yes | No: controller |
| `ServerDeleteModel(int32 ModelId)` | Server | Yes | No: controller |
| `ServerEndGrab()` | Server | Yes | No: controller |
| `ServerFinishOverdrive(ADCTKeyboardStation* Station, int32 SessionId, FDCTOverdriveScore Score)` | Server | Yes | No: controller |
| `ServerFireStaff(int32 EmployeeId)` | Server | Yes | No: controller |
| `ServerFoundMining()` | Server | Yes | No: controller |
| `ServerFoundPlatform(FString Name, float Capacity)` | Server | Yes | No: controller |
| `ServerHireStaff(int32 CandidateId, ADCTWorkstation* Desk)` | Server | Yes | No: controller |
| `ServerLeaveOverdrive(ADCTKeyboardStation* Station, int32 SessionId)` | Server | Yes | No: controller |
| `ServerLockCable(AActor* Target, EDCTUtilityKind Kind, bool bLock)` | Server | Yes | No: controller |
| `ServerNoteLessonSeen(FName What)` | Server | Yes | No: controller |
| `ServerOrderSupplies(TArray<FDCTItemStack> Lines, bool bExpress)` | Server | Yes |  |
| `ServerOrderSuppliesTo(TArray<FDCTItemStack> Lines, bool bExpress, EDCTDeliveryTarget FreightTo)` | Server | Yes |  |
| `ServerPauseCloudContract(int32 ContractId, bool bPause)` | Server | Yes | No: controller |
| `ServerPing(AActor* Target, FVector_NetQuantize Location)` | Server | Yes | No: controller |
| `ServerRemoveCablePoint()` | Server | Yes | No: controller |
| `ServerRenameMachine(AActor* Target, FString Name)` | Server | Yes | No: controller |
| `ServerRenameModel(int32 ModelId, FString NewName)` | Server | Yes | No: controller |
| `ServerRenameRack(ADCTServerRack* Rack, FString Name)` | Server | Yes | No: controller |
| `ServerRepayLoan()` | Server | Yes | No: controller |
| `ServerSellCoins(FName Coin, double Amount)` | Server | Yes | No: controller |
| `ServerSellEverything(int32 ExpectedCount)` | Server | Yes | No: controller |
| `ServerSellRackWithContents(AActor* Rack, int32 ExpectedParts)` | Server | Yes | No: controller |
| `ServerSetActiveModel(int32 ModelId)` | Server | Yes | No: controller |
| `ServerSetBotAutoAssign(ADCTBotStation* Station, bool bOn)` | Server | Yes | No: controller |
| `ServerSetBotTarget(ADCTBotStation* Station, AActor* Target, bool bAssigned)` | Server | Yes | No: controller |
| `ServerSetCableRoute(AActor* Target, EDCTUtilityKind Kind, TArray<FVector> Points)` | Server | Yes |  |
| `ServerSetFineTuneModel(int32 ModelId)` | Server | Yes | No: controller |
| `ServerSetGroupSwapByColor(uint8 Group, bool bByColor)` | Server | Yes | No: controller |
| `ServerSetPlatformCapacity(float Capacity)` | Server | Yes | No: controller |
| `ServerSetProjectAutoStaff(int32 ProjectId, bool bAutoStaff)` | Server | Yes | No: controller |
| `ServerSetProjectRack(int32 ProjectId, ADCTServerRack* Rack, bool bAssign)` | Server | Yes | No: controller |
| `ServerSetProjectRush(int32 ProjectId, bool bRush)` | Server | Yes | No: controller |
| `ServerSetRackCoin(ADCTServerRack* Rack, FName Coin)` | Server | Yes | No: controller |
| `ServerSetRackGroup(ADCTServerRack* Rack, uint8 Group)` | Server | Yes | No: controller |
| `ServerSetRackGroupMode(uint8 Group, EDCTRackMode Mode)` | Server | Yes | No: controller |
| `ServerSetRackMode(ADCTServerRack* Rack, EDCTRackMode Mode)` | Server | Yes | No: controller |
| `ServerSetRackPower(ADCTServerRack* Rack, bool bOn)` | Server | Yes | No: controller |
| `ServerSetRoadmapFeature(FName FeatureId)` | Server | Yes | No: controller |
| `ServerSetStaffPolicy(FDCTStaffPolicy Before, FDCTStaffPolicy Policy)` | Server | Yes | No: controller |
| `ServerSetSupplyRestock(FName Item, EDCTItemState State, int32 Target)` | Server | Yes | No: controller |
| `ServerSetSwapByGroupColor(ADCTMainframe* Mainframe, bool bByColor)` | Server | Yes | No: controller |
| `ServerSetTimeStopped(bool bStop)` | Server | Yes | No: controller |
| `ServerSetWardrobeOpen(ADCTWardrobe* Wardrobe, bool bOpen)` | Server | Yes | No: controller |
| `ServerShutDownProduct(int32 ProductId)` | Server | Yes | No: controller |
| `ServerStaffEvent(uint8 Event)` | Server | Yes | No: controller |
| `ServerStartCampaign(int32 Type, int32 Size)` | Server | Yes | No: controller |
| `ServerStartTraining(FName GenerationId, FString ModelName, FDCTModelResearchSettings Settings, TArray<ADCTServerRack*> Racks)` | Server | Yes |  |
| `ServerTakeLoan(int32 AmountIndex, int32 PlanIndex)` | Server | Yes | No: controller |
| `ServerUnlockParcelMove()` | Server | Yes | No: controller |
| `ServerUnstuck()` | Server | Yes | No: controller |
| `ServerUpdateProduct(int32 ProductId, FDCTProjectSettings Settings, TArray<ADCTServerRack*> Racks)` | Server | Yes |  |
| `ServerUpgradeBuildable(AActor* Target, int32 ExpectedTier)` | Server | Yes | No: controller |
| `ServerWearOutfit(FDCTOutfit Outfit)` | Server | Yes | No: controller |
| `ServerWorkbenchAction(ADCTServerWorkbench* Bench, FDCTBenchRequest Request)` | Server | Yes | No: controller |

## DCTPlayerState

[Wiki page](https://dct.alastairw.uk/classes/ADCTPlayerState) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `OnRep_Outfit()` |  | Yes |  |

## DCTProgressionComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTProgressionComponent) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `MulticastLevelUpToast(int32 NewLevel, int64 Reward)` | Multicast | Yes | Yes |
| `OnRep_Progress()` |  | Yes |  |

## DCTProjectManagerComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTProjectManagerComponent) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `MulticastSayLine(FName LineId)` | Multicast | Yes | Yes |

## DCTRackServiceWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTRackServiceWidget) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `HandleBuildResult(bool bSuccess, bool bWasPlacement, FText Reason)` |  | Yes |  |
| `HandleGraphicBoundary(EUINavigation Direction) : UWidget*` |  | Yes |  |
| `HandlePartsBoundary(EUINavigation Direction) : UWidget*` |  | Yes |  |

## DCTRadiationSubsystem

[Wiki page](https://dct.alastairw.uk/classes/UDCTRadiationSubsystem) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `HandleRegistryChanged()` |  | Yes |  |

## DCTRailItem

[Wiki page](https://dct.alastairw.uk/classes/UDCTRailItem) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `HandleClicked()` |  | Yes |  |

## DCTRecycleBin

[Wiki page](https://dct.alastairw.uk/classes/ADCTRecycleBin) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `OnRep_Return()` |  | Yes |  |

## DCTRepairComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTRepairComponent) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `OnRep_State()` |  | Yes |  |
| `OnRep_Stock()` |  | Yes |  |

## DCTServerRack

[Wiki page](https://dct.alastairw.uk/classes/ADCTServerRack) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `HandleBuildRegistryChanged()` |  | Yes |  |
| `MulticastSoldWithContents(TArray<AActor*> Parts, TArray<FTransform> Offsets)` | Multicast | Yes |  |
| `OnRep_AssignedProject()` |  | Yes |  |
| `OnRep_CablePoints()` |  | Yes |  |
| `OnRep_NetworkState()` |  | Yes |  |
| `OnRep_PoweredOn()` |  | Yes |  |
| `OnRep_RackGroup()` |  | Yes |  |
| `OnRep_RackMode()` |  | Yes |  |
| `OnRep_Runtime()` |  | Yes |  |
| `OnRep_Sources()` |  | Yes |  |
| `OnRep_TierClass()` |  | Yes |  |

## DCTServerWorkbench

[Wiki page](https://dct.alastairw.uk/classes/ADCTServerWorkbench) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `OnRep_Bench()` |  | Yes |  |

## DCTSidePanelFrame

[Wiki page](https://dct.alastairw.uk/classes/UDCTSidePanelFrame) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `HandleBackClicked(int32 Payload)` |  | Yes |  |
| `HandlePanelClose()` |  | Yes |  |
| `HandlePrimaryClicked(int32 Payload)` |  | Yes |  |

## DCTSlapComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTSlapComponent) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `MulticastSlap(AActor* Target, FVector_NetQuantize10 Hit)` | Multicast | Yes | Yes |
| `ServerSlap(AActor* Target, FVector_NetQuantize10 Hit)` | Server | Yes | Yes |

## DCTStaffComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTStaffComponent) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `OnRep_OpsLogEntries()` |  | Yes |  |
| `OnRep_Staff()` |  | Yes |  |

## DCTStaffPageWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTStaffPageWidget) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `HandleSourcesChanged()` |  | Yes |  |

## DCTStatusPill

[Wiki page](https://dct.alastairw.uk/classes/UDCTStatusPill) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `HandleClicked()` |  | Yes |  |

## DCTSupplyComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTSupplyComponent) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `OnRep_Orders()` |  | Yes |  |
| `OnRep_ParcelMoveUnlocked()` |  | Yes |  |
| `OnRep_Restock()` |  | Yes |  |

## DCTSupplyShelf

[Wiki page](https://dct.alastairw.uk/classes/ADCTSupplyShelf) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `OnRep_Compartments()` |  | Yes |  |

## DCTTabButton

[Wiki page](https://dct.alastairw.uk/classes/UDCTTabButton) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `HandleClicked()` |  | Yes |  |

## DCTTextField

[Wiki page](https://dct.alastairw.uk/classes/UDCTTextField) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `HandleIconClicked()` |  | Yes |  |
| `HandleTextChanged(FText Text)` |  | Yes |  |
| `HandleTextCommitted(FText Text, TEnumAsByte<ETextCommit::Type> CommitMethod)` |  | Yes |  |

## DCTTile

[Wiki page](https://dct.alastairw.uk/classes/UDCTTile) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `HandleClicked()` |  | Yes |  |

## DCTToastSubsystem

[Wiki page](https://dct.alastairw.uk/classes/UDCTToastSubsystem) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `HandlePluginNotification(FBaquNotification Notification)` |  | Yes |  |

## DCTTransformer

[Wiki page](https://dct.alastairw.uk/classes/ADCTTransformer) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `OnRep_Overload()` |  | Yes |  |

## DCTUICallback

[Wiki page](https://dct.alastairw.uk/classes/UDCTUICallback) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `HandleFloat(float Value)` |  | Yes |  |
| `HandleInt(int32 Value)` |  | Yes |  |
| `HandleVoid()` |  | Yes |  |

## DCTUps

[Wiki page](https://dct.alastairw.uk/classes/ADCTUps) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `OnRep_Battery()` |  | Yes |  |

## DCTUtilityActor

[Wiki page](https://dct.alastairw.uk/classes/ADCTUtilityActor) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `OnRep_Condition()` |  | Yes |  |
| `OnRep_CustomName()` |  | Yes |  |
| `OnRep_Runtime()` |  | Yes |  |
| `OnRep_WaterPressure()` |  | Yes |  |

## DCTWardrobe

[Wiki page](https://dct.alastairw.uk/classes/ADCTWardrobe) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `OnRep_Users()` |  | Yes |  |

## DCTWardrobeComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTWardrobeComponent) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `OnRep_Owned()` |  | Yes |  |

## DCTWardrobeWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTWardrobeWidget) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `HandleAction(int32 Payload)` |  | Yes |  |
| `HandleClose(int32 Payload)` |  | Yes |  |
| `HandleColor(int32 Payload)` |  | Yes |  |
| `HandleItem(int32 Payload)` |  | Yes |  |
| `HandleSlot(int32 Payload)` |  | Yes |  |

## DCTWaterMain

[Wiki page](https://dct.alastairw.uk/classes/ADCTWaterMain) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `OnRep_Budget()` |  | Yes |  |

## DCTWaterStage

[Wiki page](https://dct.alastairw.uk/classes/ADCTWaterStage) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `OnRep_Stage()` |  | Yes |  |

## DCTWaterTreatment

[Wiki page](https://dct.alastairw.uk/classes/ADCTWaterTreatment) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `OnRep_Regeneration()` |  | Yes |  |

## DCTWhiteboard

[Wiki page](https://dct.alastairw.uk/classes/ADCTWhiteboard) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `OnRep_Strokes()` |  | Yes |  |

## DCTWhiteboardComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTWhiteboardComponent) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `ClientBeginDrawing(ADCTWhiteboard* Board, uint8 Face)` | Client | Yes | Yes |
| `ServerClearFace(ADCTWhiteboard* Board, uint8 Face)` | Server | Yes | Yes |
| `ServerUndoStroke(ADCTWhiteboard* Board, uint8 Face)` | Server | Yes | Yes |

## DCTWhiteboardDrawWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTWhiteboardDrawWidget) · module `AITycoon`

| Function | Runs on | Call | Replace |
|---|---|---|---|
| `HandleToolClicked(int32 Payload)` |  | Yes |  |
