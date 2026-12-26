# Variables the DCT Patch Kit opens

Every variable the plugin opens to mod Blueprints: 6,752 variables, 4,895 in 326 classes and 1,857 in 216 structs.
The list was written by the plugin itself while it ran in the DCT ModKit 1.0.3, so it holds for that version.
For functions, see [FUNCTIONS.md](FUNCTIONS.md).

## How to read it

With the plugin, a Blueprint can read and write all of these. **Before** says what the kit allows without it:

- *Read*: Blueprints could read it, but not write it (1,905 variables).
- Empty: Blueprints could not use it at all (4,847 variables).

Variables the kit already lets Blueprints write are not listed, because the plugin does not change them.

**Careful:**

- Write only on the host (`Has Authority`). A value changed on another player's PC is not sent to the host.
- Writing a variable changes only the value. It does not run what the game normally does with the change, such as an
  update of the screen, and the game can overwrite it. If there is a function for the change, call that instead.
- Not every variable here was tested.

Use Ctrl+F to find a name. Structs are explained on the [wiki's struct page](https://dct.alastairw.uk/types/Structs).

## Class index

[UBaquBuildableDefinition](#ubaqubuildabledefinition) (20) · [UBaquBuildCatalog](#ubaqubuildcatalog) (1) · [UBaquBuilderComponent](#ubaqubuildercomponent) (15) · [UBaquBuildFrontendComponent](#ubaqubuildfrontendcomponent) (4) · [ABaquBuildGrid](#abaqubuildgrid) (3) · [UBaquBuildHotbarComponent](#ubaqubuildhotbarcomponent) (2) · [UBaquBuildHotbarWidget](#ubaqubuildhotbarwidget) (2) · [UBaquBuildHUDWidget](#ubaqubuildhudwidget) (6) · [ABaquBuildManager](#abaqubuildmanager) (1) · [UBaquBuildMenuComponent](#ubaqubuildmenucomponent) (2) · [UBaquBuildMenuEntryWidget](#ubaqubuildmenuentrywidget) (7) · [UBaquBuildMenuTabWidget](#ubaqubuildmenutabwidget) (2) · [UBaquBuildMenuWidget](#ubaqubuildmenuwidget) (7) · [ABaquBuildPreviewActor](#abaqubuildpreviewactor) (9) · [UBaquBuildSettings](#ubaqubuildsettings) (50) · [UBaquBuildUISettings](#ubaqubuilduisettings) (12) · [UBaquBuildValidator_MaxCount](#ubaqubuildvalidator_maxcount) (1) · [ABaquBuildZone](#abaqubuildzone) (2) · [UBaquSnapPointComponent](#ubaqusnappointcomponent) (4) · [UDCTAgentConsoleWidget](#udctagentconsolewidget) (121) · [UDCTAgiComponent](#udctagicomponent) (1) · [UDCTAgiPageWidget](#udctagipagewidget) (19) · [UDCTAgiSettings](#udctagisettings) (25) · [ADCTArcadeMachine](#adctarcademachine) (8) · [UDCTArcadeSettings](#udctarcadesettings) (91) · [UDCTArcadeWidget](#udctarcadewidget) (8) · [UDCTAssetManager](#udctassetmanager) (1) · [UDCTAudioGallerySubsystem](#udctaudiogallerysubsystem) (1) · [UDCTAudioSettings](#udctaudiosettings) (49) · [UDCTAudioSubsystem](#udctaudiosubsystem) (4) · [UDCTAutoTestSubsystem](#udctautotestsubsystem) (2) · [UDCTBladeRegistryComponent](#udctbladeregistrycomponent) (2) · [UDCTBladeSettings](#udctbladesettings) (14) · [UDCTBlueprintCard](#udctblueprintcard) (9) · [UDCTBlueprintComponent](#udctblueprintcomponent) (3) · [UDCTBlueprintSaveDialog](#udctblueprintsavedialog) (3) · [ADCTBlueprintVisuals](#adctblueprintvisuals) (3) · [ADCTBot](#adctbot) (21) · [ADCTBotHub](#adctbothub) (8) · [UDCTBotPanelWidget](#udctbotpanelwidget) (41) · [UDCTBotSettings](#udctbotsettings) (51) · [ADCTBotStation](#adctbotstation) (17) · [UDCTBreakdownSettings](#udctbreakdownsettings) (143) · [ADCTBufferTank](#adctbuffertank) (13) · [UDCTBuildActionSettings](#udctbuildactionsettings) (10) · [UDCTBuildHUDWidget](#udctbuildhudwidget) (16) · [UDCTBuildPageWidget](#udctbuildpagewidget) (13) · [UDCTBuildStatsSettings](#udctbuildstatssettings) (1) · [UDCTBuildStatsTable](#udctbuildstatstable) (1) · [UDCTButton](#udctbutton) (23) · [ADCTCableDamage](#adctcabledamage) (14) · [UDCTCableEditorComponent](#udctcableeditorcomponent) (24) · [ADCTCableEditorVisuals](#adctcableeditorvisuals) (7) · [UDCTCableInputsComponent](#udctcableinputscomponent) (4) · [ADCTCableJunction](#adctcablejunction) (22) · [UDCTCablePortComponent](#udctcableportcomponent) (8) · [UDCTCableRouteComponent](#udctcableroutecomponent) (46) · [UDCTCableSettings](#udctcablesettings) (127) · [ADCTCableShelf](#adctcableshelf) (10) · [ADCTCableTray](#adctcabletray) (16) · [UDCTCableWallPassSubsystem](#udctcablewallpasssubsystem) (1) · [UDCTCarryComponent](#udctcarrycomponent) (7) · [ADCTCharacter](#adctcharacter) (62) · [UDCTCharacterAnimInstance](#udctcharacteraniminstance) (1) · [UDCTCharacterAnimSet](#udctcharacteranimset) (94) · [UDCTCharacterMovementComponent](#udctcharactermovementcomponent) (13) · [UDCTChipRow](#udctchiprow) (7) · [UDCTCinematicHelpWidget](#udctcinematichelpwidget) (5) · [UDCTCinematicSettings](#udctcinematicsettings) (18) · [UDCTCloudComponent](#udctcloudcomponent) (5) · [UDCTCloudPageWidget](#udctcloudpagewidget) (45) · [UDCTCloudSettings](#udctcloudsettings) (49) · [UDCTCodexPageWidget](#udctcodexpagewidget) (37) · [UDCTCodexSettings](#udctcodexsettings) (1) · [UDCTColumnFrame](#udctcolumnframe) (13) · [ADCTCombiner](#adctcombiner) (8) · [ADCTCombinerInlet](#adctcombinerinlet) (2) · [UDCTComputePageWidget](#udctcomputepagewidget) (20) · [UDCTComputeSettings](#udctcomputesettings) (7) · [UDCTConsumableComponent](#udctconsumablecomponent) (17) · [ADCTCoolingTower](#adctcoolingtower) (16) · [UDCTCursorWidget](#udctcursorwidget) (7) · [UDCTDataAIPageWidget](#udctdataaipagewidget) (25) · [UDCTDataAISettings](#udctdataaisettings) (21) · [UDCTDataAISubsystem](#udctdataaisubsystem) (4) · [ADCTDecorActor](#adctdecoractor) (1) · [ADCTDecorLamp](#adctdecorlamp) (4) · [UDCTDecorSettings](#udctdecorsettings) (36) · [ADCTDeliveryPort](#adctdeliveryport) (24) · [UDCTDetailPanel](#udctdetailpanel) (11) · [UDCTDialogLayer](#udctdialoglayer) (28) · [ADCTDispenser](#adctdispenser) (2) · [ADCTDistributor](#adctdistributor) (10) · [ADCTDistributor12](#adctdistributor12) (1) · [ADCTDriveModule](#adctdrivemodule) (1) · [UDCTDropdown](#udctdropdown) (11) · [UDCTDropdownList](#udctdropdownlist) (7) · [UDCTEffectsSettings](#udcteffectssettings) (8) · [ADCTEmployee](#adctemployee) (28) · [UDCTEmployeeTagWidget](#udctemployeetagwidget) (7) · [UDCTFacts](#udctfacts) (5) · [UDCTFanSpinComponent](#udctfanspincomponent) (9) · [ADCTFedMachine](#adctfedmachine) (1) · [UDCTFinanceChart](#udctfinancechart) (4) · [UDCTFinanceComponent](#udctfinancecomponent) (5) · [UDCTFinancePageWidget](#udctfinancepagewidget) (30) · [ADCTFloorRepeaterShelf](#adctfloorrepeatershelf) (2) · [UDCTFooterHints](#udctfooterhints) (2) · [UDCTFoundPlatformDialog](#udctfoundplatformdialog) (2) · [UDCTFrameBase](#udctframebase) (5) · [ADCTFreightDock](#adctfreightdock) (12) · [ADCTFreightTruck](#adctfreighttruck) (11) · [UDCTFriendEntryWidget](#udctfriendentrywidget) (2) · [UDCTFriendsPanelWidget](#udctfriendspanelwidget) (14) · [ADCTGameState](#adctgamestate) (44) · [UDCTGauge](#udctgauge) (7) · [UDCTGraphicsSettings](#udctgraphicssettings) (21) · [UDCTGuideComponent](#udctguidecomponent) (1) · [UDCTGuideLayerWidget](#udctguidelayerwidget) (17) · [UDCTGuideSettings](#udctguidesettings) (20) · [UDCTHardwareCatalog](#udcthardwarecatalog) (10) · [ADCTHardwareModule](#adcthardwaremodule) (11) · [UDCTHostModsWidget](#udcthostmodswidget) (4) · [ADCTHUD](#adcthud) (29) · [UDCTHudAimCard](#udcthudaimcard) (16) · [UDCTHudAlertsDock](#udcthudalertsdock) (13) · [UDCTHudCableCard](#udcthudcablecard) (15) · [UDCTHudChainCard](#udcthudchaincard) (19) · [UDCTHudCompanyCard](#udcthudcompanycard) (13) · [UDCTHudGoalCard](#udcthudgoalcard) (19) · [UDCTHudModeChip](#udcthudmodechip) (1) · [UDCTHUDWidget](#udcthudwidget) (12) · [UDCTIconBadge](#udcticonbadge) (7) · [UDCTInfoMark](#udctinfomark) (4) · [UDCTInfrastructureComponent](#udctinfrastructurecomponent) (20) · [UDCTInteractionPromptWidget](#udctinteractionpromptwidget) (5) · [UDCTInviteFriendsWidget](#udctinvitefriendswidget) (3) · [ADCTItemPile](#adctitempile) (7) · [UDCTItemSlotComponent](#udctitemslotcomponent) (1) · [UDCTKeyBadge](#udctkeybadge) (10) · [UDCTKeyBindControl](#udctkeybindcontrol) (10) · [ADCTKeyboardStation](#adctkeyboardstation) (7) · [UDCTKeyHint](#udctkeyhint) (14) · [UDCTKeyLegend](#udctkeylegend) (8) · [UDCTKitGalleryColumn](#udctkitgallerycolumn) (2) · [UDCTKitGalleryPanel](#udctkitgallerypanel) (3) · [UDCTKitProbeWidget](#udctkitprobewidget) (9) · [UDCTKpiStrip](#udctkpistrip) (6) · [UDCTKpiTile](#udctkpitile) (20) · [UDCTLegend](#udctlegend) (5) · [UDCTLevelUpBannerWidget](#udctlevelupbannerwidget) (4) · [ADCTLineRepeater](#adctlinerepeater) (4) · [UDCTLineSymbolsWidget](#udctlinesymbolswidget) (4) · [UDCTListRow](#udctlistrow) (32) · [UDCTLoadingScreenSettings](#udctloadingscreensettings) (13) · [UDCTLoadingScreenSubsystem](#udctloadingscreensubsystem) (2) · [UDCTLoanComponent](#udctloancomponent) (1) · [UDCTLoanPageWidget](#udctloanpagewidget) (22) · [UDCTLoanSettings](#udctloansettings) (6) · [UDCTLobbyEntryWidget](#udctlobbyentrywidget) (2) · [ADCTLocation](#adctlocation) (24) · [UDCTLocationsPageWidget](#udctlocationspagewidget) (7) · [UDCTLockedState](#udctlockedstate) (24) · [UDCTMachineScreenWidget](#udctmachinescreenwidget) (14) · [UDCTMailComponent](#udctmailcomponent) (20) · [ADCTMainframe](#adctmainframe) (6) · [UDCTMainframeBaysWidget](#udctmainframebayswidget) (22) · [UDCTMainframeScreenWidget](#udctmainframescreenwidget) (3) · [UDCTMainframeSettings](#udctmainframesettings) (8) · [UDCTMainMenuWidget](#udctmainmenuwidget) (55) · [UDCTMarketComponent](#udctmarketcomponent) (3) · [UDCTMarketSettings](#udctmarketsettings) (12) · [UDCTMarketTickerWidget](#udctmarkettickerwidget) (5) · [UDCTMenuBase](#udctmenubase) (2) · [ADCTMenuCable](#adctmenucable) (15) · [ADCTMenuCamera](#adctmenucamera) (3) · [UDCTMenuKpiScreenWidget](#udctmenukpiscreenwidget) (9) · [UDCTMenuRackScreenWidget](#udctmenurackscreenwidget) (2) · [UDCTMenuScreenWidget](#udctmenuscreenwidget) (7) · [UDCTMenuShotsSubsystem](#udctmenushotssubsystem) (1) · [UDCTMeterChip](#udctmeterchip) (3) · [ADCTMicroReactor](#adctmicroreactor) (3) · [UDCTMiningComponent](#udctminingcomponent) (2) · [UDCTMiningPageWidget](#udctminingpagewidget) (19) · [UDCTMiningSettings](#udctminingsettings) (28) · [ADCTMiniReactor](#adctminireactor) (1) · [UDCTModBuildableDefinition](#udctmodbuildabledefinition) (2) · [UDCTModeChip](#udctmodechip) (16) · [UDCTModelCatalog](#udctmodelcatalog) (13) · [UDCTModelLabComponent](#udctmodellabcomponent) (5) · [UDCTModMissingDialog](#udctmodmissingdialog) (3) · [UDCTModPickerDialog](#udctmodpickerdialog) (11) · [UDCTMoveCableGuard](#udctmovecableguard) (1) · [UDCTMoveInDialog](#udctmoveindialog) (8) · [UDCTNavRail](#udctnavrail) (13) · [UDCTNotificationWidget](#udctnotificationwidget) (4) · [ADCTOpsScreen](#adctopsscreen) (13) · [UDCTOpsScreenWidget](#udctopsscreenwidget) (27) · [UDCTOutfitComponent](#udctoutfitcomponent) (2) · [UDCTOutfitSettings](#udctoutfitsettings) (20) · [UDCTOverdriveComponent](#udctoverdrivecomponent) (2) · [UDCTOverdriveSettings](#udctoverdrivesettings) (62) · [UDCTOverdriveWidget](#udctoverdrivewidget) (38) · [UDCTOverlayLegendWidget](#udctoverlaylegendwidget) (14) · [UDCTOverlaySettings](#udctoverlaysettings) (18) · [ADCTOverlayVisuals](#adctoverlayvisuals) (7) · [UDCTOverviewPageWidget](#udctoverviewpagewidget) (17) · [UDCTPageHeader](#udctpageheader) (12) · [UDCTPageRoot](#udctpageroot) (9) · [UDCTPageWidget](#udctpagewidget) (1) · [UDCTPaintedBar](#udctpaintedbar) (2) · [ADCTPartPreviewActor](#adctpartpreviewactor) (1) · [UDCTPauseMenuWidget](#udctpausemenuwidget) (33) · [UDCTPersonCard](#udctpersoncard) (20) · [UDCTPictureCard](#udctpicturecard) (31) · [UDCTPlatformComponent](#udctplatformcomponent) (1) · [UDCTPlatformPageWidget](#udctplatformpagewidget) (29) · [UDCTPlatformSettings](#udctplatformsettings) (44) · [ADCTPlayerController](#adctplayercontroller) (29) · [UDCTPlayerSlotWidget](#udctplayerslotwidget) (3) · [ADCTPlayerState](#adctplayerstate) (2) · [UDCTPoachBannerWidget](#udctpoachbannerwidget) (7) · [ADCTPortraitStudio](#adctportraitstudio) (15) · [UDCTPortraitSubsystem](#udctportraitsubsystem) (4) · [UDCTProgressionCatalog](#udctprogressioncatalog) (12) · [UDCTProgressionComponent](#udctprogressioncomponent) (5) · [UDCTProgressPageWidget](#udctprogresspagewidget) (46) · [UDCTProjectCatalog](#udctprojectcatalog) (66) · [UDCTProjectManagerComponent](#udctprojectmanagercomponent) (17) · [ADCTPropActor](#adctpropactor) (1) · [UDCTQuickBuildPrefs](#udctquickbuildprefs) (2) · [UDCTQuickSearchDialog](#udctquicksearchdialog) (6) · [UDCTRackScreenWidget](#udctrackscreenwidget) (27) · [UDCTRackServiceWidget](#udctrackservicewidget) (34) · [ADCTRackViewCamera](#adctrackviewcamera) (13) · [ADCTRadiationNavActor](#adctradiationnavactor) (2) · [ADCTRadiationOverlay](#adctradiationoverlay) (9) · [UDCTRadiationSettings](#udctradiationsettings) (33) · [ADCTRadiationShield](#adctradiationshield) (2) · [UDCTRailItem](#udctrailitem) (8) · [UDCTReasonLine](#udctreasonline) (8) · [ADCTRecycleBin](#adctrecyclebin) (5) · [UDCTRenameDialog](#udctrenamedialog) (2) · [UDCTRepairComponent](#udctrepaircomponent) (8) · [ADCTRepeaterShelf](#adctrepeatershelf) (2) · [UDCTRing](#udctring) (5) · [ADCTSeat](#adctseat) (2) · [UDCTSelector](#udctselector) (24) · [UDCTSellAllDialog](#udctsellalldialog) (4) · [ADCTServerRack](#adctserverrack) (79) · [ADCTServerWorkbench](#adctserverworkbench) (35) · [UDCTServicePartComponent](#udctservicepartcomponent) (5) · [UDCTSettingRow](#udctsettingrow) (2) · [UDCTSettingSection](#udctsettingsection) (5) · [UDCTSettingsWidget](#udctsettingswidget) (9) · [UDCTSidePanelFrame](#udctsidepanelframe) (23) · [UDCTSlapArmComponent](#udctslaparmcomponent) (1) · [UDCTSlapComponent](#udctslapcomponent) (1) · [UDCTSlapSettings](#udctslapsettings) (46) · [UDCTSliderRow](#udctsliderrow) (27) · [UDCTSlotCell](#udctslotcell) (20) · [UDCTSlotPartCell](#udctslotpartcell) (7) · [UDCTSoundBankSubsystem](#udctsoundbanksubsystem) (2) · [UDCTSparkline](#udctsparkline) (4) · [UDCTStackedBar](#udctstackedbar) (3) · [UDCTStaffComponent](#udctstaffcomponent) (13) · [UDCTStaffPageWidget](#udctstaffpagewidget) (80) · [UDCTStaffSettings](#udctstaffsettings) (122) · [UDCTStatusLine](#udctstatusline) (10) · [UDCTStatusPill](#udctstatuspill) (4) · [UDCTSteamShotsSubsystem](#udctsteamshotssubsystem) (7) · [UDCTStepIndicator](#udctstepindicator) (12) · [UDCTStepNode](#udctstepnode) (4) · [UDCTStepper](#udctstepper) (16) · [ADCTStorageRack](#adctstoragerack) (10) · [UDCTStorageScreenWidget](#udctstoragescreenwidget) (4) · [ADCTStripCurtain](#adctstripcurtain) (1) · [UDCTStyledButton](#udctstyledbutton) (2) · [ADCTSubstation](#adctsubstation) (3) · [UDCTSubtitleWidget](#udctsubtitlewidget) (5) · [UDCTSuppliesPageWidget](#udctsuppliespagewidget) (60) · [UDCTSupplyComponent](#udctsupplycomponent) (3) · [UDCTSupplySettings](#udctsupplysettings) (61) · [ADCTSupplyShelf](#adctsupplyshelf) (17) · [UDCTSurfaceLeaf](#udctsurfaceleaf) (4) · [UDCTTabBar](#udcttabbar) (8) · [UDCTTabButton](#udcttabbutton) (13) · [UDCTTable](#udcttable) (8) · [UDCTTableRow](#udcttablerow) (5) · [UDCTTextField](#udcttextfield) (26) · [UDCTTile](#udcttile) (2) · [UDCTTipLayer](#udcttiplayer) (2) · [UDCTToastCard](#udcttoastcard) (6) · [UDCTToggle](#udcttoggle) (5) · [UDCTTooltipSubsystem](#udcttooltipsubsystem) (1) · [UDCTTooltipWidget](#udcttooltipwidget) (14) · [ADCTTransformer](#adcttransformer) (3) · [UDCTUISettings](#udctuisettings) (1) · [UDCTUIShotsSubsystem](#udctuishotssubsystem) (14) · [UDCTUIStyle](#udctuistyle) (160) · [UDCTUpgradeSettings](#udctupgradesettings) (1) · [ADCTUps](#adctups) (11) · [ADCTUtilityActor](#adctutilityactor) (44) · [UDCTValueControl](#udctvaluecontrol) (6) · [UDCTVFXGallerySubsystem](#udctvfxgallerysubsystem) (3) · [ADCTWallPlaque](#adctwallplaque) (3) · [UDCTWallProjectRow](#udctwallprojectrow) (10) · [ADCTWallRevenueBoard](#adctwallrevenueboard) (1) · [ADCTWallShelf](#adctwallshelf) (2) · [ADCTWallSign](#adctwallsign) (3) · [ADCTWardrobe](#adctwardrobe) (7) · [UDCTWardrobeComponent](#udctwardrobecomponent) (1) · [UDCTWardrobeWidget](#udctwardrobewidget) (22) · [ADCTWaterFilter](#adctwaterfilter) (1) · [ADCTWaterMain](#adctwatermain) (1) · [ADCTWaterStage](#adctwaterstage) (14) · [ADCTWaterTreatment](#adctwatertreatment) (6) · [UDCTWhatsNewWidget](#udctwhatsnewwidget) (4) · [ADCTWhiteboard](#adctwhiteboard) (8) · [UDCTWhiteboardDrawWidget](#udctwhiteboarddrawwidget) (16) · [UDCTWhiteboardSettings](#udctwhiteboardsettings) (39) · [UDCTWindowFrame](#udctwindowframe) (10) · [UDCTWorkbenchSettings](#udctworkbenchsettings) (18) · [UDCTWorkbenchWidget](#udctworkbenchwidget) (68) · [UDCTWorkScreenWidget](#udctworkscreenwidget) (11) · [ADCTWorkstation](#adctworkstation) (9)

## Struct index

[FBaquGridInfo](#fbaqugridinfo) (2) · [FBaquPlacedBuildable](#fbaquplacedbuildable) (10) · [FBaquPlacedPose](#fbaquplacedpose) (2) · [FBaquPlacementRules](#fbaquplacementrules) (18) · [FBaquPlacementState](#fbaquplacementstate) (5) · [FDCTActionState](#fdctactionstate) (5) · [FDCTAgiState](#fdctagistate) (18) · [FDCTAIModel](#fdctaimodel) (17) · [FDCTArcadeActivity](#fdctarcadeactivity) (5) · [FDCTArcadePongSegment](#fdctarcadepongsegment) (6) · [FDCTArcadePongState](#fdctarcadepongstate) (13) · [FDCTArcadeScoreEntry](#fdctarcadescoreentry) (2) · [FDCTAudienceLevel](#fdctaudiencelevel) (10) · [FDCTBadge](#fdctbadge) (3) · [FDCTBarSegment](#fdctbarsegment) (4) · [FDCTBenchRequest](#fdctbenchrequest) (8) · [FDCTBenchState](#fdctbenchstate) (18) · [FDCTBlade](#fdctblade) (8) · [FDCTBladeBlueprint](#fdctbladeblueprint) (7) · [FDCTBladeEntry](#fdctbladeentry) (1) · [FDCTBladeList](#fdctbladelist) (1) · [FDCTBlueprintFile](#fdctblueprintfile) (2) · [FDCTBlueprintLink](#fdctblueprintlink) (5) · [FDCTBlueprintPiece](#fdctblueprintpiece) (11) · [FDCTBotFlight](#fdctbotflight) (6) · [FDCTBotHubRequest](#fdctbothubrequest) (4) · [FDCTBuildableUnlock](#fdctbuildableunlock) (2) · [FDCTBuildBlueprint](#fdctbuildblueprint) (5) · [FDCTBuildStats](#fdctbuildstats) (7) · [FDCTButtonColors](#fdctbuttoncolors) (6) · [FDCTCableEditInfo](#fdctcableeditinfo) (17) · [FDCTCableInputState](#fdctcableinputstate) (4) · [FDCTCableKeyHintEntry](#fdctcablekeyhintentry) (3) · [FDCTCableKindLook](#fdctcablekindlook) (11) · [FDCTCableMeta](#fdctcablemeta) (9) · [FDCTCableRouteReport](#fdctcableroutereport) (18) · [FDCTCampaign](#fdctcampaign) (5) · [FDCTCampaignBoost](#fdctcampaignboost) (3) · [FDCTCampaignResult](#fdctcampaignresult) (5) · [FDCTCampaignSize](#fdctcampaignsize) (5) · [FDCTCampaignType](#fdctcampaigntype) (14) · [FDCTCardHeaderSpec](#fdctcardheaderspec) (4) · [FDCTChipData](#fdctchipdata) (8) · [FDCTChipParts](#fdctchipparts) (6) · [FDCTCloudContract](#fdctcloudcontract) (19) · [FDCTCloudCustomer](#fdctcloudcustomer) (2) · [FDCTCloudEvent](#fdctcloudevent) (12) · [FDCTCloudFactGroup](#fdctcloudfactgroup) (5) · [FDCTCloudKindDef](#fdctcloudkinddef) (17) · [FDCTCloudOffer](#fdctcloudoffer) (17) · [FDCTCloudRackSlot](#fdctcloudrackslot) (6) · [FDCTCloudStats](#fdctcloudstats) (8) · [FDCTCodexChain](#fdctcodexchain) (11) · [FDCTCodexNode](#fdctcodexnode) (18) · [FDCTCodexStep](#fdctcodexstep) (3) · [FDCTCoinCard](#fdctcoincard) (13) · [FDCTCoinDef](#fdctcoindef) (23) · [FDCTColumn](#fdctcolumn) (8) · [FDCTCompanyLevel](#fdctcompanylevel) (4) · [FDCTComputeSummary](#fdctcomputesummary) (11) · [FDCTConceptLook](#fdctconceptlook) (2) · [FDCTConsumableSpec](#fdctconsumablespec) (10) · [FDCTConvertedTooltip](#fdctconvertedtooltip) (1) · [FDCTDataAILine](#fdctdataailine) (6) · [FDCTDeviceAlert](#fdctdevicealert) (13) · [FDCTDeviceReliability](#fdctdevicereliability) (2) · [FDCTDialogButton](#fdctdialogbutton) (5) · [FDCTDialogSpec](#fdctdialogspec) (2) · [FDCTEmployeeLook](#fdctemployeelook) (4) · [FDCTEmptySpec](#fdctemptyspec) (7) · [FDCTFact](#fdctfact) (13) · [FDCTFactRow](#fdctfactrow) (10) · [FDCTFeatureUnlock](#fdctfeatureunlock) (3) · [FDCTFinanceMinute](#fdctfinanceminute) (16) · [FDCTFinanceSaveData](#fdctfinancesavedata) (5) · [FDCTFollowBone](#fdctfollowbone) (3) · [FDCTFreightSpot](#fdctfreightspot) (3) · [FDCTGrabLock](#fdctgrablock) (4) · [FDCTHallStage](#fdcthallstage) (5) · [FDCTHardwarePart](#fdcthardwarepart) (23) · [FDCTHeaderAction](#fdctheaderaction) (4) · [FDCTHubCrate](#fdcthubcrate) (3) · [FDCTHubStockTarget](#fdcthubstocktarget) (2) · [FDCTItemStack](#fdctitemstack) (4) · [FDCTKeyLegendEntry](#fdctkeylegendentry) (5) · [FDCTKitStock](#fdctkitstock) (14) · [FDCTKpiSpec](#fdctkpispec) (9) · [FDCTLegendEntry](#fdctlegendentry) (4) · [FDCTLessonState](#fdctlessonstate) (3) · [FDCTLoan](#fdctloan) (5) · [FDCTLoanPlan](#fdctloanplan) (2) · [FDCTLuckState](#fdctluckstate) (3) · [FDCTMail](#fdctmail) (8) · [FDCTMarketEffectValue](#fdctmarketeffectvalue) (2) · [FDCTMarketEvent](#fdctmarketevent) (5) · [FDCTMarketEventDef](#fdctmarketeventdef) (8) · [FDCTMarketPhase](#fdctmarketphase) (6) · [FDCTMilestoneDef](#fdctmilestonedef) (13) · [FDCTMilestoneNotice](#fdctmilestonenotice) (4) · [FDCTMiningCoin](#fdctminingcoin) (30) · [FDCTMiningRack](#fdctminingrack) (3) · [FDCTMiningState](#fdctminingstate) (8) · [FDCTModeChipData](#fdctmodechipdata) (13) · [FDCTModeChipKey](#fdctmodechipkey) (3) · [FDCTModelEffect](#fdctmodeleffect) (4) · [FDCTModelFocus](#fdctmodelfocus) (6) · [FDCTModelGeneration](#fdctmodelgeneration) (12) · [FDCTModelOption](#fdctmodeloption) (6) · [FDCTModelResearchSettings](#fdctmodelresearchsettings) (4) · [FDCTModInfo](#fdctmodinfo) (8) · [FDCTModManifest](#fdctmodmanifest) (17) · [FDCTModMissingContext](#fdctmodmissingcontext) (1) · [FDCTModPickerContext](#fdctmodpickercontext) (3) · [FDCTModSetting](#fdctmodsetting) (10) · [FDCTOpsCoinReserve](#fdctopscoinreserve) (4) · [FDCTOpsLogEntry](#fdctopslogentry) (13) · [FDCTOption](#fdctoption) (8) · [FDCTOutcomeOdds](#fdctoutcomeodds) (6) · [FDCTOutfit](#fdctoutfit) (1) · [FDCTOutfitColor](#fdctoutfitcolor) (2) · [FDCTOutfitItem](#fdctoutfititem) (14) · [FDCTOutfitPiece](#fdctoutfitpiece) (2) · [FDCTOverdriveScore](#fdctoverdrivescore) (5) · [FDCTOverdriveState](#fdctoverdrivestate) (9) · [FDCTPageAction](#fdctpageaction) (5) · [FDCTPanelColors](#fdctpanelcolors) (3) · [FDCTPanelNote](#fdctpanelnote) (2) · [FDCTPayoutEstimate](#fdctpayoutestimate) (22) · [FDCTPersonCardData](#fdctpersoncarddata) (21) · [FDCTPersonGauge](#fdctpersongauge) (6) · [FDCTPersonGaugeParts](#fdctpersongaugeparts) (5) · [FDCTPictureCardData](#fdctpicturecarddata) (23) · [FDCTPictureCardStat](#fdctpicturecardstat) (3) · [FDCTPlatformFeature](#fdctplatformfeature) (11) · [FDCTPlatformState](#fdctplatformstate) (38) · [FDCTPlayerStats](#fdctplayerstats) (7) · [FDCTPoachOffer](#fdctpoachoffer) (4) · [FDCTProduct](#fdctproduct) (17) · [FDCTProject](#fdctproject) (28) · [FDCTProjectResult](#fdctprojectresult) (9) · [FDCTProjectSettings](#fdctprojectsettings) (9) · [FDCTProjectSize](#fdctprojectsize) (13) · [FDCTProjectType](#fdctprojecttype) (23) · [FDCTProjectTypeUnlock](#fdctprojecttypeunlock) (2) · [FDCTPulledCable](#fdctpulledcable) (7) · [FDCTQueueForecast](#fdctqueueforecast) (6) · [FDCTRackRuntime](#fdctrackruntime) (20) · [FDCTRackSpec](#fdctrackspec) (21) · [FDCTRackThrottleInfo](#fdctrackthrottleinfo) (7) · [FDCTRailGroup](#fdctrailgroup) (2) · [FDCTRailPage](#fdctrailpage) (6) · [FDCTRenameDialogContext](#fdctrenamedialogcontext) (1) · [FDCTRepairState](#fdctrepairstate) (12) · [FDCTRequirement](#fdctrequirement) (6) · [FDCTRestockRule](#fdctrestockrule) (3) · [FDCTRiskLevel](#fdctrisklevel) (10) · [FDCTRowCellParts](#fdctrowcellparts) (8) · [FDCTRowColumn](#fdctrowcolumn) (4) · [FDCTSaveActorRef](#fdctsaveactorref) (2) · [FDCTSaveAgi](#fdctsaveagi) (15) · [FDCTSaveBlades](#fdctsaveblades) (3) · [FDCTSaveBuildable](#fdctsavebuildable) (19) · [FDCTSaveCableLink](#fdctsavecablelink) (8) · [FDCTSaveCloud](#fdctsavecloud) (9) · [FDCTSaveCloudContract](#fdctsavecloudcontract) (2) · [FDCTSaveCloudRack](#fdctsavecloudrack) (3) · [FDCTSaveCoopOwner](#fdctsavecoopowner) (4) · [FDCTSaveData](#fdctsavedata) (74) · [FDCTSaveEmployee](#fdctsaveemployee) (3) · [FDCTSaveGuide](#fdctsaveguide) (1) · [FDCTSaveHeldCable](#fdctsaveheldcable) (4) · [FDCTSaveInfo](#fdctsaveinfo) (11) · [FDCTSaveItemPile](#fdctsaveitempile) (3) · [FDCTSaveLevelRack](#fdctsavelevelrack) (2) · [FDCTSaveMarket](#fdctsavemarket) (5) · [FDCTSaveMining](#fdctsavemining) (9) · [FDCTSaveMiningCoin](#fdctsaveminingcoin) (19) · [FDCTSaveMiningRack](#fdctsaveminingrack) (3) · [FDCTSaveModData](#fdctsavemoddata) (2) · [FDCTSaveModRef](#fdctsavemodref) (6) · [FDCTSavePlayer](#fdctsaveplayer) (4) · [FDCTSaveRack](#fdctsaverack) (41) · [FDCTSaveStaff](#fdctsavestaff) (9) · [FDCTSaveWardrobe](#fdctsavewardrobe) (1) · [FDCTSeating](#fdctseating) (3) · [FDCTSectionSpec](#fdctsectionspec) (4) · [FDCTSettingRowSpec](#fdctsettingrowspec) (4) · [FDCTSettingSectionSpec](#fdctsettingsectionspec) (8) · [FDCTSetupLevel](#fdctsetuplevel) (5) · [FDCTShelfCompartment](#fdctshelfcompartment) (1) · [FDCTSlotCellData](#fdctslotcelldata) (20) · [FDCTSlotPart](#fdctslotpart) (6) · [FDCTStaffCandidate](#fdctstaffcandidate) (9) · [FDCTStaffLevelDef](#fdctstaffleveldef) (9) · [FDCTStaffMember](#fdctstaffmember) (29) · [FDCTStaffPolicy](#fdctstaffpolicy) (21) · [FDCTStaffRoleDef](#fdctstaffroledef) (11) · [FDCTStaffSummary](#fdctstaffsummary) (15) · [FDCTStaffTraitDef](#fdctstafftraitdef) (23) · [FDCTStep](#fdctstep) (3) · [FDCTSupplyItemDef](#fdctsupplyitemdef) (44) · [FDCTSupplyOrder](#fdctsupplyorder) (7) · [FDCTTableCell](#fdcttablecell) (5) · [FDCTTimeStop](#fdcttimestop) (4) · [FDCTTipContent](#fdcttipcontent) (7) · [FDCTTipKey](#fdcttipkey) (3) · [FDCTTipRow](#fdcttiprow) (4) · [FDCTToast](#fdcttoast) (6) · [FDCTTooltipKey](#fdcttooltipkey) (3) · [FDCTTooltipRow](#fdcttooltiprow) (5) · [FDCTTutorialGuide](#fdcttutorialguide) (7) · [FDCTUpgradeChain](#fdctupgradechain) (2) · [FDCTUtilityRuntime](#fdctutilityruntime) (17) · [FDCTWaterBudgetState](#fdctwaterbudgetstate) (7) · [FDCTWhiteboardStroke](#fdctwhiteboardstroke) (5) · [FDCTWhiteboardStrokeArray](#fdctwhiteboardstrokearray) (1)

## Classes

### UBaquBuildableDefinition

[Wiki page](https://dct.alastairw.uk/classes/UBaquBuildableDefinition)

| Variable | Type | Before |
|---|---|---|
|ActorClass|`TSoftClassPtr<AActor> `|Read|
|bAutoFootprint|`bool`|Read|
|bMovable|`bool`|Read|
|bRemovable|`bool`|Read|
|CategoryTags|`FGameplayTagContainer`|Read|
|Cost|`int64`|Read|
|Description|`FText`|Read|
|DisplayName|`FText`|Read|
|FootprintCenter|`FVector`|Read|
|FootprintExtent|`FVector`|Read|
|Icon|`TSoftObjectPtr<UTexture2D>`|Read|
|MenuCategory|`FText`|Read|
|PlaceEffect|`TSoftObjectPtr<UNiagaraSystem>`|Read|
|Placement|`FBaquPlacementRules`|Read|
|PlaceSound|`TSoftObjectPtr<USoundBase>`|Read|
|PreviewActorClass|`TSoftClassPtr<AActor> `|Read|
|RefundFraction|`float`|Read|
|RemoveEffect|`TSoftObjectPtr<UNiagaraSystem>`|Read|
|RemoveSound|`TSoftObjectPtr<USoundBase>`|Read|
|Validators|`TArray<TObjectPtr<UBaquBuildValidator> >`|Read|

### UBaquBuildCatalog

[Wiki page](https://dct.alastairw.uk/classes/UBaquBuildCatalog)

| Variable | Type | Before |
|---|---|---|
|Entries|`TArray<TObjectPtr<UBaquBuildableDefinition> >`|Read|

### UBaquBuilderComponent

[Wiki page](https://dct.alastairw.uk/classes/UBaquBuilderComponent)

| Variable | Type | Before |
|---|---|---|
|bAutoBindInput|`bool`|Read|
|bIgnoreInputWhileCursorVisible|`bool`|Read|
|bShowHUD|`bool`|Read|
|bStartWithGridPlacement|`bool`|Read|
|Definition|`TObjectPtr<UBaquBuildableDefinition>`||
|HeldDefinition|`TObjectPtr<UBaquBuildableDefinition>`||
|HUDWidget|`TObjectPtr<UBaquBuildHUDWidget>`||
|HUDZOrder|`int32`|Read|
|InputActions|`TArray<TObjectPtr<UInputAction> >`||
|PlacementState|`FBaquPlacementState`||
|Preview|`TObjectPtr<ABaquBuildPreviewActor>`||
|ResultMessageTime|`float`|Read|
|SessionContext|`TObjectPtr<UInputMappingContext>`||
|SessionInputComponent|`TObjectPtr<UEnhancedInputComponent>`||
|Source|`TObjectPtr<UObject>`||

### UBaquBuildFrontendComponent

[Wiki page](https://dct.alastairw.uk/classes/UBaquBuildFrontendComponent)

| Variable | Type | Before |
|---|---|---|
|bAutoBindInput|`bool`|Read|
|FrontendActions|`TArray<TObjectPtr<UInputAction> >`||
|FrontendContext|`TObjectPtr<UInputMappingContext>`||
|FrontendInputComponent|`TObjectPtr<UEnhancedInputComponent>`||

### ABaquBuildGrid

[Wiki page](https://dct.alastairw.uk/classes/ABaquBuildGrid)

| Variable | Type | Before |
|---|---|---|
|Area|`TObjectPtr<UBoxComponent>`|Read|
|bGridOriginAtBoxCorner|`bool`|Read|
|CellSize|`float`|Read|

### UBaquBuildHotbarComponent

[Wiki page](https://dct.alastairw.uk/classes/UBaquBuildHotbarComponent)

| Variable | Type | Before |
|---|---|---|
|HotbarWidget|`TObjectPtr<UBaquBuildHotbarWidget>`||
|HotbarZOrder|`int32`|Read|

### UBaquBuildHotbarWidget

[Wiki page](https://dct.alastairw.uk/classes/UBaquBuildHotbarWidget)

| Variable | Type | Before |
|---|---|---|
|BottomMargin|`float`|Read|
|SlotsBox|`TObjectPtr<UHorizontalBox>`|Read|

### UBaquBuildHUDWidget

[Wiki page](https://dct.alastairw.uk/classes/UBaquBuildHUDWidget)

| Variable | Type | Before |
|---|---|---|
|BottomMargin|`float`|Read|
|HintText|`TObjectPtr<UTextBlock>`|Read|
|ModeText|`TObjectPtr<UTextBlock>`|Read|
|PanelColor|`FLinearColor`|Read|
|StatusText|`TObjectPtr<UTextBlock>`|Read|
|TitleText|`TObjectPtr<UTextBlock>`|Read|

### ABaquBuildManager

[Wiki page](https://dct.alastairw.uk/classes/ABaquBuildManager)

| Variable | Type | Before |
|---|---|---|
|Placed|`TArray<FBaquPlacedBuildable>`||

### UBaquBuildMenuComponent

[Wiki page](https://dct.alastairw.uk/classes/UBaquBuildMenuComponent)

| Variable | Type | Before |
|---|---|---|
|MenuWidget|`TObjectPtr<UBaquBuildMenuWidget>`||
|MenuZOrder|`int32`|Read|

### UBaquBuildMenuEntryWidget

[Wiki page](https://dct.alastairw.uk/classes/UBaquBuildMenuEntryWidget)

| Variable | Type | Before |
|---|---|---|
|bLocked|`bool`|Read|
|CostText|`TObjectPtr<UTextBlock>`|Read|
|Definition|`TObjectPtr<UBaquBuildableDefinition>`|Read|
|DescriptionText|`TObjectPtr<UTextBlock>`|Read|
|EntryButton|`TObjectPtr<UButton>`|Read|
|LockedColor|`FLinearColor`|Read|
|NameText|`TObjectPtr<UTextBlock>`|Read|

### UBaquBuildMenuTabWidget

[Wiki page](https://dct.alastairw.uk/classes/UBaquBuildMenuTabWidget)

| Variable | Type | Before |
|---|---|---|
|LabelText|`TObjectPtr<UTextBlock>`|Read|
|TabButton|`TObjectPtr<UButton>`|Read|

### UBaquBuildMenuWidget

[Wiki page](https://dct.alastairw.uk/classes/UBaquBuildMenuWidget)

| Variable | Type | Before |
|---|---|---|
|CloseButton|`TObjectPtr<UButton>`|Read|
|DemolishButton|`TObjectPtr<UButton>`|Read|
|EntriesPanel|`TObjectPtr<UPanelWidget>`|Read|
|EntryWidgetClass|`TSubclassOf<UBaquBuildMenuEntryWidget>`|Read|
|TabsPanel|`TObjectPtr<UPanelWidget>`|Read|
|TabWidgetClass|`TSubclassOf<UBaquBuildMenuTabWidget>`|Read|
|TitleText|`TObjectPtr<UTextBlock>`|Read|

### ABaquBuildPreviewActor

[Wiki page](https://dct.alastairw.uk/classes/ABaquBuildPreviewActor)

| Variable | Type | Before |
|---|---|---|
|CubeMesh|`TObjectPtr<UStaticMesh>`||
|GhostMeshes|`TArray<TObjectPtr<UStaticMeshComponent> >`||
|GhostMID|`TObjectPtr<UMaterialInstanceDynamic>`||
|GridMID|`TObjectPtr<UMaterialInstanceDynamic>`||
|GridPlane|`TObjectPtr<UStaticMeshComponent>`||
|MarkerMID|`TObjectPtr<UMaterialInstanceDynamic>`||
|PlaneMesh|`TObjectPtr<UStaticMesh>`||
|Root|`TObjectPtr<USceneComponent>`||
|SnapMarkers|`TObjectPtr<UInstancedStaticMeshComponent>`||

### UBaquBuildSettings

[Wiki page](https://dct.alastairw.uk/classes/UBaquBuildSettings)

| Variable | Type | Before |
|---|---|---|
|AimIgnoredObjectChannels|`TArray<TEnumAsByte<ECollisionChannel> >`||
|BlockingObjectChannels|`TArray<TEnumAsByte<ECollisionChannel> >`||
|bPlayPlacePop|`bool`||
|bPlayRemoveShrink|`bool`||
|bRequireBuildZone|`bool`||
|bShowGrid|`bool`||
|bShowSnapPoints|`bool`||
|BuildManagerClass|`TSoftClassPtr<ABaquBuildManager> `||
|BuildModeMappingPriority|`int32`||
|BulkDestroyBudgetMs|`float`||
|BulkShrinkLimit|`int32`||
|bUseWorldGridOutsideVolumes|`bool`||
|CancelGamepadKey|`FKey`||
|CancelKey|`FKey`||
|ConfirmGamepadKey|`FKey`||
|ConfirmKey|`FKey`||
|CostFormat|`FText`||
|DefaultGridCellSize|`float`||
|DefaultPlaceEffect|`TSoftObjectPtr<UNiagaraSystem>`||
|DefaultPlaceSound|`TSoftObjectPtr<USoundBase>`||
|DefaultRemoveEffect|`TSoftObjectPtr<UNiagaraSystem>`||
|DefaultRemoveSound|`TSoftObjectPtr<USoundBase>`||
|FreeRotationStep|`float`||
|GhostMaterial|`TSoftObjectPtr<UMaterialInterface>`||
|GridMaterial|`TSoftObjectPtr<UMaterialInterface>`||
|GridVisualRadiusCells|`int32`||
|GroundObjectChannels|`TArray<TEnumAsByte<ECollisionChannel> >`||
|HUDWidgetClass|`TSoftClassPtr<UBaquBuildHUDWidget> `||
|InvalidColor|`FLinearColor`||
|MaxBuildDistance|`float`||
|MaxGroundSearchDistance|`float`||
|MaxTraceDistance|`float`||
|PlacePopDuration|`float`||
|PreviewInterpSpeed|`float`||
|RemoveColor|`FLinearColor`||
|RemoveShrinkDuration|`float`||
|RemoveShrinkSpin|`float`||
|RotateClockwiseGamepadKey|`FKey`||
|RotateClockwiseKey|`FKey`||
|RotateCounterClockwiseGamepadKey|`FKey`||
|RotateCounterClockwiseKey|`FKey`||
|SelectColor|`FLinearColor`||
|ServerDistanceTolerance|`float`||
|SnapColor|`FLinearColor`||
|TogglePlacementModeGamepadKey|`FKey`||
|TogglePlacementModeKey|`FKey`||
|ToggleRemoveToolGamepadKey|`FKey`||
|ToggleRemoveToolKey|`FKey`||
|TraceChannel|`TEnumAsByte<ECollisionChannel>`||
|ValidColor|`FLinearColor`||

### UBaquBuildUISettings

[Wiki page](https://dct.alastairw.uk/classes/UBaquBuildUISettings)

| Variable | Type | Before |
|---|---|---|
|bHotbarNumberKeys|`bool`||
|DefaultCatalog|`TSoftObjectPtr<UBaquBuildCatalog>`||
|HotbarNextKey|`FKey`||
|HotbarPreviousKey|`FKey`||
|HotbarToggleKey|`FKey`||
|HotbarWidgetClass|`TSoftClassPtr<UBaquBuildHotbarWidget> `||
|InputPriority|`int32`||
|MenuToggleGamepadKey|`FKey`||
|MenuToggleKey|`FKey`||
|MenuWidgetClass|`TSoftClassPtr<UBaquBuildMenuWidget> `||
|MoveToggleGamepadKey|`FKey`||
|MoveToggleKey|`FKey`||

### UBaquBuildValidator_MaxCount

[Wiki page](https://dct.alastairw.uk/classes/UBaquBuildValidator_MaxCount)

| Variable | Type | Before |
|---|---|---|
|MaxCount|`int32`||

### ABaquBuildZone

[Wiki page](https://dct.alastairw.uk/classes/ABaquBuildZone)

| Variable | Type | Before |
|---|---|---|
|Area|`TObjectPtr<UBoxComponent>`|Read|
|ZoneTags|`FGameplayTagContainer`|Read|

### UBaquSnapPointComponent

[Wiki page](https://dct.alastairw.uk/classes/UBaquSnapPointComponent)

| Variable | Type | Before |
|---|---|---|
|AllowedRotationStep|`float`|Read|
|bExclusive|`bool`|Read|
|SearchExtent|`FVector`|Read|
|SnapTags|`FGameplayTagContainer`|Read|

### UDCTAgentConsoleWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTAgentConsoleWidget)

| Variable | Type | Before |
|---|---|---|
|AgiSections|`TObjectPtr<UDCTAgiLabSections>`||
|AlignmentSlider|`TObjectPtr<UDCTSliderRow>`||
|AreaList|`TObjectPtr<UVerticalBox>`||
|AttentionCount|`TObjectPtr<UDCTMeterChip>`||
|AttentionEmpty|`TObjectPtr<UWidget>`||
|AttentionList|`TObjectPtr<UVerticalBox>`||
|AudienceRow|`TObjectPtr<UDCTSettingRow>`||
|AudienceSelector|`TObjectPtr<UDCTSelector>`||
|DataSelector|`TObjectPtr<UDCTSelector>`||
|DeleteModelButton|`TObjectPtr<UDCTButton>`||
|DetailBodies|`TArray<TObjectPtr<USizeBox> >`||
|DetailCards|`TArray<TObjectPtr<UBorder> >`||
|DetailEmpties|`TArray<TObjectPtr<UWidget> >`||
|DetailInfos|`TArray<TObjectPtr<UDCTInfoMark> >`||
|DetailScrolls|`TArray<TObjectPtr<UScrollBox> >`||
|DetailTiles|`TArray<TObjectPtr<UBorder> >`||
|DetailTitles|`TArray<TObjectPtr<UTextBlock> >`||
|DetailViews|`TArray<TObjectPtr<UWidget> >`||
|DraftFormBox|`TObjectPtr<USizeBox>`||
|DraftProductBox|`TObjectPtr<UWidget>`||
|DraftProductChips|`TObjectPtr<UDCTChipRow>`||
|DraftProductRow|`TObjectPtr<UDCTListRow>`||
|DraftSteps|`TObjectPtr<UWidgetSwitcher>`||
|FallbackModelNameLength|`int32`||
|FocusSelector|`TObjectPtr<UDCTSelector>`||
|ForecastBar|`TObjectPtr<UDCTStackedBar>`||
|ForecastBox|`TObjectPtr<USizeBox>`||
|ForecastChips|`TObjectPtr<UDCTChipRow>`||
|ForecastCompare|`TObjectPtr<UWidget>`||
|ForecastFacts|`TObjectPtr<UDCTFacts>`||
|ForecastInterval|`float`||
|ForecastLegend|`TObjectPtr<UDCTLegend>`||
|ForecastLuck|`TObjectPtr<UDCTGauge>`||
|ForecastNotes|`TObjectPtr<UDCTChipRow>`||
|ForecastResults|`TObjectPtr<UWidget>`||
|ForecastTable|`TObjectPtr<UDCTTable>`||
|ForecastTrainChips|`TObjectPtr<UDCTChipRow>`||
|GenerationSelector|`TObjectPtr<UDCTSelector>`||
|LabDefaultChip|`TObjectPtr<UDCTMeterChip>`||
|LabFineTuneDropdown|`TObjectPtr<UDCTDropdown>`||
|LabModelView|`TObjectPtr<UWidget>`||
|LabNameSection|`TObjectPtr<UDCTSettingSection>`||
|LabRecipe|`TObjectPtr<UDCTChipRow>`||
|LabTable|`TObjectPtr<UDCTTable>`||
|LabTrainButton|`TObjectPtr<UDCTButton>`||
|LabTrainingBar|`TObjectPtr<UDCTGauge>`||
|LabTrainingChips|`TObjectPtr<UDCTChipRow>`||
|LabTrainingFacts|`TObjectPtr<UDCTFacts>`||
|LabTrainingView|`TObjectPtr<UWidget>`||
|ListBodies|`TArray<TObjectPtr<USizeBox> >`||
|ListBoxes|`TArray<TObjectPtr<USizeBox> >`||
|ListCards|`TArray<TObjectPtr<UBorder> >`||
|ListEmpties|`TArray<TObjectPtr<UWidget> >`||
|ListPanels|`TArray<TObjectPtr<UVerticalBox> >`||
|ListScrolls|`TArray<TObjectPtr<UScrollBox> >`||
|ModelNameBox|`TObjectPtr<UDCTTextField>`||
|ModelNameSection|`TObjectPtr<UDCTSettingSection>`||
|ModelNameView|`TObjectPtr<UWidget>`||
|ModelSection|`TObjectPtr<UDCTSettingSection>`||
|ModelSelector|`TObjectPtr<UDCTSelector>`||
|NameBox|`TObjectPtr<UDCTTextField>`||
|NameSection|`TObjectPtr<UDCTSettingSection>`||
|NameView|`TObjectPtr<UWidget>`||
|OverviewBoxes|`TArray<TObjectPtr<USizeBox> >`||
|OverviewPanels|`TArray<TObjectPtr<UBorder> >`||
|OverviewWrap|`TObjectPtr<UWrapBox>`||
|PendingRackSettleSeconds|`float`||
|PendingStartTimeout|`float`||
|PlanRacksButton|`TObjectPtr<UDCTButton>`||
|PlanRushToggle|`TObjectPtr<UDCTToggle>`||
|PlanSection|`TObjectPtr<UDCTSettingSection>`||
|ProductFacts|`TObjectPtr<UDCTFacts>`||
|ProductImpact|`TObjectPtr<UDCTGauge>`||
|ProductImpactChips|`TObjectPtr<UDCTChipRow>`||
|ProductRateBar|`TObjectPtr<UDCTStackedBar>`||
|ProductRateLegend|`TObjectPtr<UDCTLegend>`||
|ProductRateText|`TObjectPtr<UTextBlock>`||
|ProductRetireButton|`TObjectPtr<UDCTButton>`||
|ProductsCodexButton|`TObjectPtr<UDCTButton>`||
|ProductUpdateButton|`TObjectPtr<UDCTButton>`||
|ProjectAutoToggle|`TObjectPtr<UDCTToggle>`||
|ProjectBar|`TObjectPtr<UDCTGauge>`||
|ProjectChips|`TObjectPtr<UDCTChipRow>`||
|ProjectFacts|`TObjectPtr<UDCTFacts>`||
|ProjectPlanCaption|`TObjectPtr<UTextBlock>`||
|ProjectRackChips|`TObjectPtr<UDCTChipRow>`||
|ProjectRackCount|`TObjectPtr<UDCTMeterChip>`||
|ProjectRacksButton|`TObjectPtr<UDCTButton>`||
|ProjectRackStepper|`TObjectPtr<UDCTStepper>`||
|ProjectRushToggle|`TObjectPtr<UDCTToggle>`||
|ProjectSettings|`TObjectPtr<UDCTSettingSection>`||
|ProjectsNewButton|`TObjectPtr<UDCTButton>`||
|ProjectStopButton|`TObjectPtr<UDCTButton>`||
|RackAutoToggle|`TObjectPtr<UDCTToggle>`||
|RackCount|`TObjectPtr<UDCTMeterChip>`||
|RackFacts|`TObjectPtr<UDCTChipRow>`||
|RackInfo|`TObjectPtr<UDCTInfoMark>`||
|RackList|`TObjectPtr<UVerticalBox>`||
|RackListEmpty|`TObjectPtr<UWidget>`||
|RackPreset|`TObjectPtr<UDCTSelector>`||
|RackPresetSection|`TObjectPtr<UDCTSettingSection>`||
|RackPresetView|`TObjectPtr<UWidget>`||
|RackRushToggle|`TObjectPtr<UDCTToggle>`||
|RackSection|`TObjectPtr<UDCTSettingSection>`||
|RenameBox|`TObjectPtr<UDCTTextField>`||
|RiskRow|`TObjectPtr<UDCTSettingRow>`||
|RiskSelector|`TObjectPtr<UDCTSelector>`||
|SetActiveButton|`TObjectPtr<UDCTButton>`||
|SituationCost|`TObjectPtr<UDCTMeterChip>`||
|SituationHeads|`TArray<TObjectPtr<UWidget> >`||
|SituationLists|`TArray<TObjectPtr<UVerticalBox> >`||
|SizeSelector|`TObjectPtr<UDCTSelector>`||
|SizeTable|`TObjectPtr<UDCTTable>`||
|StartFacts|`TObjectPtr<UDCTFacts>`||
|StepClickGuardSeconds|`float`||
|TrainRacksButton|`TObjectPtr<UDCTButton>`||
|TrainRushToggle|`TObjectPtr<UDCTToggle>`||
|TrainSizeSelector|`TObjectPtr<UDCTSelector>`||
|TypeBox|`TObjectPtr<UPanelWidget>`||
|TypeCards|`TArray<TObjectPtr<UDCTPictureCard> >`||
|TypeSlotsChip|`TObjectPtr<UDCTMeterChip>`||

### UDCTAgiComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTAgiComponent)

| Variable | Type | Before |
|---|---|---|
|State|`FDCTAgiState`||

### UDCTAgiPageWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTAgiPageWidget)

| Variable | Type | Before |
|---|---|---|
|ActionButton|`TObjectPtr<UDCTButton>`||
|ChipSize|`TObjectPtr<USizeBox>`||
|EndlessChip|`TObjectPtr<UDCTMeterChip>`||
|GoalText|`TObjectPtr<UTextBlock>`||
|LockedCard|`TObjectPtr<UBorder>`||
|LockedState|`TObjectPtr<UDCTLockedState>`||
|ReasonLine|`TObjectPtr<UDCTReasonLine>`||
|StageCard|`TObjectPtr<UBorder>`||
|StageChip|`TObjectPtr<UDCTMeterChip>`||
|StageChips|`TObjectPtr<UDCTChipRow>`||
|StageGauge|`TObjectPtr<UDCTGauge>`||
|StageIconBox|`TObjectPtr<UBorder>`||
|StageInfo|`TObjectPtr<UDCTInfoMark>`||
|StageTitle|`TObjectPtr<UTextBlock>`||
|StateSwitcher|`TObjectPtr<UWidgetSwitcher>`||
|Track|`TObjectPtr<UDCTStepIndicator>`||
|TrackCard|`TObjectPtr<UBorder>`||
|VersionInfo|`TObjectPtr<UDCTInfoMark>`||
|VersionTitle|`TObjectPtr<UTextBlock>`||

### UDCTAgiSettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTAgiSettings)

| Variable | Type | Before |
|---|---|---|
|bRushRun|`bool`||
|DataTokens|`int64`||
|LaunchDemandShare|`float`||
|LaunchUsers|`float`||
|LaunchWindowSeconds|`float`||
|LoadGraceSeconds|`float`||
|MaxValueBonus|`float`||
|ModelQuality|`float`||
|ModelSpeed|`float`||
|ResearchPoints|`float`||
|ResearchSlowHintSeconds|`float`||
|RunAlignment|`float`||
|RunAvailability|`float`||
|RunData|`int32`||
|RunFocus|`FName`||
|RunGeneration|`FName`||
|RunMaxRacks|`int32`||
|RunRepickSeconds|`float`||
|RunSeconds|`float`||
|RunSize|`int32`||
|RunTokens|`int64`||
|RunTokensPerSecond|`float`||
|UnlockLevel|`int32`||
|ValueBonusPerVersion|`float`||
|VersionScale|`float`||

### ADCTArcadeMachine

[Wiki page](https://dct.alastairw.uk/classes/ADCTArcadeMachine)

| Variable | Type | Before |
|---|---|---|
|Activity|`FDCTArcadeActivity`||
|DinoScores|`TArray<FDCTArcadeScoreEntry>`||
|Player1|`TObjectPtr<APlayerState>`||
|Player2|`TObjectPtr<APlayerState>`||
|Screen|`TObjectPtr<UWidgetComponent>`|Read|
|SnakeScores|`TArray<FDCTArcadeScoreEntry>`||
|VersusState|`FDCTArcadePongState`||
|ViewCamera|`TObjectPtr<UCameraComponent>`|Read|

### UDCTArcadeSettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTArcadeSettings)

| Variable | Type | Before |
|---|---|---|
|AccentColor|`FLinearColor`||
|AttractPageSeconds|`float`||
|BackgroundColor|`FLinearColor`||
|bGlow|`bool`||
|bHideOwnPawn|`bool`||
|bPlayer1OnRight|`bool`||
|bScanlines|`bool`||
|bUseViewCamera|`bool`||
|CameraBlendTime|`float`||
|ClockPingRate|`float`||
|DangerColor|`FLinearColor`||
|DinoAcceleration|`float`||
|DinoBirdChance|`float`||
|DinoBirdMinScore|`int32`||
|DinoFastFallScale|`float`||
|DinoGravity|`float`||
|DinoJumpBufferSeconds|`float`||
|DinoJumpCutSpeed|`float`||
|DinoJumpSpeed|`float`||
|DinoMaxGapSeconds|`float`||
|DinoMaxSpeed|`float`||
|DinoMinGapSeconds|`float`||
|DinoRestartDelay|`float`||
|DinoScorePerPixel|`float`||
|DinoStartSpeed|`float`||
|HighscoreSound|`TSoftObjectPtr<USoundBase>`||
|HitSound|`TSoftObjectPtr<USoundBase>`||
|IdleNetRate|`float`||
|IdleTimeoutSeconds|`float`||
|IdleWarningSeconds|`float`||
|JumpSound|`TSoftObjectPtr<USoundBase>`||
|KeepAliveSeconds|`float`||
|LoseSound|`TSoftObjectPtr<USoundBase>`||
|MaxDrawDistance|`float`||
|MaxHighscores|`int32`||
|MaxNameLength|`int32`||
|MilestoneSound|`TSoftObjectPtr<USoundBase>`||
|MoveSound|`TSoftObjectPtr<USoundBase>`||
|OpenWaitSeconds|`float`||
|PaddleSendRate|`float`||
|PongBallMaxSpeed|`float`||
|PongBallSpeedUp|`float`||
|PongBallStartSpeed|`float`||
|PongContactPinSeconds|`float`||
|PongContactSlack|`float`||
|PongContactTimeoutMax|`float`||
|PongCorrectionSeconds|`float`||
|PongCountdownSeconds|`float`||
|PongCpuError|`float`||
|PongCpuReaction|`float`||
|PongCpuSpeedFactor|`float`||
|PongHitForgiveness|`float`||
|PongLeaveConfirmSeconds|`float`||
|PongMaxBounceAngle|`float`||
|PongMaxTimeWarp|`float`||
|PongPaddleHeight|`float`||
|PongPaddleSpeed|`float`||
|PongPointsToWin|`int32`||
|PongReportSlack|`float`||
|PongServeDelay|`float`||
|PongViewDelayMax|`float`||
|PongViewMargin|`float`||
|PrimaryColor|`FLinearColor`||
|ReleaseDistance|`float`||
|RemoteRedrawRate|`float`||
|ScanlineStrength|`float`||
|ScoreSendRate|`float`||
|ScoreSound|`TSoftObjectPtr<USoundBase>`||
|ScoreTimeSlack|`float`||
|ScreenResolution|`FIntPoint`||
|SeatedNetRate|`float`||
|SecondaryColor|`FLinearColor`||
|SelectSound|`TSoftObjectPtr<USoundBase>`||
|ServerIdleSlackSeconds|`float`||
|SnakeGrowPerFood|`int32`||
|SnakeMinStepSeconds|`float`||
|SnakePointsPerFood|`int32`||
|SnakeRestartDelay|`float`||
|SnakeStartStepSeconds|`float`||
|SnakeStepDecrease|`float`||
|VersusCloseRedrawDistance|`float`||
|VersusCloseRedrawRate|`float`||
|VersusNetRate|`float`||
|VersusRedrawDistance|`float`||
|VersusRedrawRate|`float`||
|ViewDistance|`float`||
|ViewFieldOfView|`float`||
|ViewHeight|`float`||
|ViewLookHeight|`float`||
|WidgetClass|`TSoftClassPtr<UDCTArcadeWidget> `||
|WidgetZOrder|`int32`||

### UDCTArcadeWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTArcadeWidget)

| Variable | Type | Before |
|---|---|---|
|HintBar|`TObjectPtr<UWidget>`|Read|
|HintItems|`TArray<TObjectPtr<UWidget> >`||
|HintKeyBoxes|`TArray<TObjectPtr<UBorder> >`||
|HintKeys|`TArray<TObjectPtr<UTextBlock> >`||
|HintLabels|`TArray<TObjectPtr<UTextBlock> >`||
|IdlePanel|`TObjectPtr<UWidget>`|Read|
|IdleText|`TObjectPtr<UTextBlock>`|Read|
|TitleText|`TObjectPtr<UTextBlock>`|Read|

### UDCTAssetManager

[Wiki page](https://dct.alastairw.uk/classes/UDCTAssetManager)

| Variable | Type | Before |
|---|---|---|
|DemoExcludedPackages|`TArray<FString>`||

### UDCTAudioGallerySubsystem

[Wiki page](https://dct.alastairw.uk/classes/UDCTAudioGallerySubsystem)

| Variable | Type | Before |
|---|---|---|
|Component|`TObjectPtr<UAudioComponent>`||

### UDCTAudioSettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTAudioSettings)

| Variable | Type | Before |
|---|---|---|
|AmbienceClass|`TSoftObjectPtr<USoundClass>`||
|CableDropSound|`TSoftObjectPtr<USoundBase>`||
|CablePickUpSound|`TSoftObjectPtr<USoundBase>`||
|CablePlugSound|`TSoftObjectPtr<USoundBase>`||
|ClickSound|`TSoftObjectPtr<USoundBase>`||
|EffectsClass|`TSoftObjectPtr<USoundClass>`||
|ErrorSound|`TSoftObjectPtr<USoundBase>`||
|FlashlightSound|`TSoftObjectPtr<USoundBase>`||
|FootstepSound|`TSoftObjectPtr<USoundBase>`||
|GameMusic|`TSoftObjectPtr<USoundBase>`||
|GameTracks|`TArray<TSoftObjectPtr<USoundWave> >`||
|GrabSound|`TSoftObjectPtr<USoundBase>`||
|HallAmbience|`TSoftObjectPtr<USoundBase>`||
|HoverSound|`TSoftObjectPtr<USoundBase>`||
|InterfaceClass|`TSoftObjectPtr<USoundClass>`||
|JumpSound|`TSoftObjectPtr<USoundBase>`||
|LandSound|`TSoftObjectPtr<USoundBase>`||
|LevelUpSound|`TSoftObjectPtr<USoundBase>`||
|MailSound|`TSoftObjectPtr<USoundBase>`||
|MainMenuMusic|`TSoftObjectPtr<USoundBase>`||
|MenuCloseSound|`TSoftObjectPtr<USoundBase>`||
|MenuOpenSound|`TSoftObjectPtr<USoundBase>`||
|MinFootstepInterval|`float`||
|MinFootstepTravel|`float`||
|MinLandAirTime|`float`||
|MinLandDrop|`float`||
|MinLandInterval|`float`||
|MusicClass|`TSoftObjectPtr<USoundClass>`||
|MusicCrossfadeTime|`float`||
|MusicFadeInTime|`float`||
|MusicMinTrackTime|`float`||
|MusicTrackPlayer|`TSoftObjectPtr<USoundBase>`||
|PreloadEffectsFolder|`FDirectoryPath`||
|PreloadSoundFolders|`TArray<FDirectoryPath>`||
|ProjectDoneSound|`TSoftObjectPtr<USoundBase>`||
|ProjectFlopSound|`TSoftObjectPtr<USoundBase>`||
|ProjectViralSound|`TSoftObjectPtr<USoundBase>`||
|PurchaseSound|`TSoftObjectPtr<USoundBase>`||
|PutBackSound|`TSoftObjectPtr<USoundBase>`||
|RackOffSound|`TSoftObjectPtr<USoundBase>`||
|RackOnSound|`TSoftObjectPtr<USoundBase>`||
|SnapSound|`TSoftObjectPtr<USoundBase>`||
|SprintStride|`float`||
|TabSound|`TSoftObjectPtr<USoundBase>`||
|ToastSound|`TSoftObjectPtr<USoundBase>`||
|TrainingDoneSound|`TSoftObjectPtr<USoundBase>`||
|VolumeMix|`TSoftObjectPtr<USoundMix>`||
|WalkStride|`float`||
|WallBreakSound|`TSoftObjectPtr<USoundBase>`||

### UDCTAudioSubsystem

[Wiki page](https://dct.alastairw.uk/classes/UDCTAudioSubsystem)

| Variable | Type | Before |
|---|---|---|
|Ambience|`TObjectPtr<UAudioComponent>`||
|Music|`TObjectPtr<UAudioComponent>`||
|PlaylistTracks|`TArray<TObjectPtr<USoundWave> >`||
|TrackPlayer|`TObjectPtr<USoundBase>`||

### UDCTAutoTestSubsystem

[Wiki page](https://dct.alastairw.uk/classes/UDCTAutoTestSubsystem)

| Variable | Type | Before |
|---|---|---|
|SaveGamesWidget|`TObjectPtr<UDCTSaveGamesWidget>`||
|SettingsWidget|`TObjectPtr<UDCTSettingsWidget>`||

### UDCTBladeRegistryComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTBladeRegistryComponent)

| Variable | Type | Before |
|---|---|---|
|Blades|`FDCTBladeList`||
|Blueprints|`TArray<FDCTBladeBlueprint>`||

### UDCTBladeSettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTBladeSettings)

| Variable | Type | Before |
|---|---|---|
|ComputeColor|`FLinearColor`||
|DriveStorageFactor|`int32`||
|FaultyColor|`FLinearColor`||
|FaultyOutputFactor|`float`||
|InferenceColor|`FLinearColor`||
|MatchingRoleBonus|`float`||
|MaxBlades|`int32`||
|MaxBlueprintNameLength|`int32`||
|MaxBlueprints|`int32`||
|MaxKeepSpares|`int32`||
|MiningColor|`FLinearColor`||
|MiningRoleBonus|`float`||
|StorageColor|`FLinearColor`||
|WrongRolePenalty|`float`||

### UDCTBlueprintCard

[Wiki page](https://dct.alastairw.uk/classes/UDCTBlueprintCard)

| Variable | Type | Before |
|---|---|---|
|CancelHint|`TObjectPtr<UDCTKeyHint>`||
|PlaceHint|`TObjectPtr<UDCTKeyHint>`||
|Price|`TObjectPtr<UDCTMeterChip>`||
|RotateHint|`TObjectPtr<UDCTKeyHint>`||
|Status|`TObjectPtr<UTextBlock>`||
|StatusIcon|`TObjectPtr<UTextBlock>`||
|StatusRow|`TObjectPtr<UWidget>`||
|Title|`TObjectPtr<UTextBlock>`||
|UndoHint|`TObjectPtr<UDCTKeyHint>`||

### UDCTBlueprintComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTBlueprintComponent)

| Variable | Type | Before |
|---|---|---|
|Card|`TObjectPtr<UDCTBlueprintCard>`||
|ToolInput|`TObjectPtr<UInputComponent>`||
|Visuals|`TObjectPtr<ADCTBlueprintVisuals>`||

### UDCTBlueprintSaveDialog

[Wiki page](https://dct.alastairw.uk/classes/UDCTBlueprintSaveDialog)

| Variable | Type | Before |
|---|---|---|
|ColorSelector|`TObjectPtr<UDCTSelector>`||
|NameField|`TObjectPtr<UDCTTextField>`||
|Summary|`TObjectPtr<UTextBlock>`||

### ADCTBlueprintVisuals

[Wiki page](https://dct.alastairw.uk/classes/ADCTBlueprintVisuals)

| Variable | Type | Before |
|---|---|---|
|Looks|`TArray<TObjectPtr<UMaterialInstanceDynamic> >`||
|MeshComponents|`TArray<TObjectPtr<UInstancedStaticMeshComponent> >`||
|Slots|`TArray<TObjectPtr<UInstancedStaticMeshComponent> >`||

### ADCTBot

[Wiki page](https://dct.alastairw.uk/classes/ADCTBot)

| Variable | Type | Before |
|---|---|---|
|Battery|`float`||
|Body|`TObjectPtr<UStaticMeshComponent>`||
|BodyMaterial|`TObjectPtr<UMaterialInstanceDynamic>`||
|Cargo|`FDCTItemStack`||
|CargoMesh|`TObjectPtr<UInstancedStaticMeshComponent>`||
|Claw|`TObjectPtr<UStaticMeshComponent>`||
|Errand|`EDCTBotErrand`||
|ErrandItem|`FName`||
|Flight|`FDCTBotFlight`||
|PadIndex|`uint8`||
|PausedRunItem|`FName`||
|PausedRunUntil|`double`||
|Root|`TObjectPtr<USceneComponent>`||
|RotorAudio|`TObjectPtr<UAudioComponent>`||
|Rotors|`TArray<TObjectPtr<UStaticMeshComponent> >`||
|State|`EDCTBotState`||
|Station|`TObjectPtr<ADCTBotStation>`||
|Tether|`TObjectPtr<UStaticMeshComponent>`||
|WorkPoint|`FVector_NetQuantize`||
|WorkSerial|`uint8`||
|WorkTarget|`TObjectPtr<AActor>`||

### ADCTBotHub

[Wiki page](https://dct.alastairw.uk/classes/ADCTBotHub)

| Variable | Type | Before |
|---|---|---|
|bFreightPending|`bool`||
|GroundBotClass|`TSubclassOf<ADCTBot>`||
|Pallet|`TArray<FDCTHubCrate>`||
|PalletBox|`TObjectPtr<UDCTItemSlotComponent>`||
|PalletItems|`TObjectPtr<UInstancedStaticMeshComponent>`||
|Priority|`TArray<EDCTBotJobCategory>`||
|StockTargets|`TArray<FDCTHubStockTarget>`||
|UpgradeLevel|`uint8`||

### UDCTBotPanelWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTBotPanelWidget)

| Variable | Type | Before |
|---|---|---|
|AssignAllRow|`TObjectPtr<UDCTListRow>`||
|AutoAssignRow|`TObjectPtr<UDCTListRow>`||
|BinRow|`TObjectPtr<UDCTListRow>`||
|BladeRows|`TArray<TObjectPtr<UDCTListRow> >`||
|BotBox|`TObjectPtr<UVerticalBox>`||
|BotsCount|`TObjectPtr<UDCTMeterChip>`||
|BotScroll|`TObjectPtr<UScrollBox>`||
|BotsHeader|`TObjectPtr<UWidget>`||
|BotSize|`TObjectPtr<USizeBox>`||
|HubStockPart|`TObjectPtr<UVerticalBox>`||
|HubTabs|`TObjectPtr<UDCTSegmentTabs>`||
|IssueChips|`TObjectPtr<UDCTChipRow>`||
|MachineBox|`TObjectPtr<UVerticalBox>`||
|MachinesCount|`TObjectPtr<UDCTMeterChip>`||
|MachinesEmpty|`TObjectPtr<UWidget>`||
|MachinesInfo|`TObjectPtr<UDCTInfoMark>`||
|MagazineBox|`TObjectPtr<UVerticalBox>`||
|MagazineEmpty|`TObjectPtr<UWidget>`||
|MagazineEmptyLine|`TObjectPtr<UTextBlock>`||
|MagazineFill|`TObjectPtr<UDCTMeterChip>`||
|MagazineInfo|`TObjectPtr<UDCTInfoMark>`||
|PalletRow|`TObjectPtr<UDCTListRow>`||
|PriorityBox|`TObjectPtr<UVerticalBox>`||
|PriorityPart|`TObjectPtr<UVerticalBox>`||
|RenameRow|`TObjectPtr<UDCTListRow>`||
|SegmentScrolls|`TArray<TObjectPtr<UScrollBox> >`||
|SegmentSizes|`TArray<TObjectPtr<USizeBox> >`||
|SegmentStage|`TObjectPtr<UDCTFadePanel>`||
|SegmentViews|`TObjectPtr<UWidgetSwitcher>`||
|StateChip|`TObjectPtr<UDCTMeterChip>`||
|StationTabs|`TObjectPtr<UDCTSegmentTabs>`||
|StockSum|`TObjectPtr<UDCTMeterChip>`||
|StockTargetRows|`TArray<TObjectPtr<UDCTListRow> >`||
|StockWarning|`TObjectPtr<UDCTReasonLine>`||
|TaskInfo|`TObjectPtr<UDCTInfoMark>`||
|TaskRows|`TArray<TObjectPtr<UDCTListRow> >`||
|UpgradeBox|`TObjectPtr<USizeBox>`||
|UpgradeCount|`TObjectPtr<UDCTMeterChip>`||
|UpgradePart|`TObjectPtr<UVerticalBox>`||
|UpgradeRow|`TObjectPtr<UDCTListRow>`||
|UpgradeTrack|`TObjectPtr<UDCTStepIndicator>`||

### UDCTBotSettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTBotSettings)

| Variable | Type | Before |
|---|---|---|
|BinSpace|`int32`||
|BladesTaskLevel|`int32`||
|CarryMax|`int32`||
|ChargePerSecond|`float`||
|ChargingKW|`float`||
|CruiseHeight|`float`||
|CruiseSpeed|`float`||
|DockSound|`TSoftObjectPtr<USoundBase>`||
|DrivesTaskLevel|`int32`||
|FailedRunPause|`float`||
|FlightDrainPerSecond|`float`||
|HubBinSpace|`int32`||
|HubBladeTarget|`int32`||
|HubCruiseStep|`float`||
|HubDrones|`int32`||
|HubDroneSpeedFactor|`float`||
|HubDronesUpgrade|`int32`||
|HubFastChargeFactor|`float`||
|HubIdleKW|`float`||
|HubMagazineSpace|`int32`||
|HubMagazineTarget|`int32`||
|HubMaxTargets|`int32`||
|HubPalletCrates|`int32`||
|HubQuickHandsFactor|`float`||
|HubRange|`float`||
|HubRangeUpgraded|`float`||
|HubReturnAtFill|`float`||
|HubTargetsRefreshSeconds|`float`||
|HubUpgradeCosts|`TArray<int64>`||
|HubUrgentReturnDrones|`int32`||
|IdleKW|`float`||
|LogisticsTaskLevel|`int32`||
|MagazineSpace|`int32`||
|MagazineTarget|`int32`||
|MaxRange|`float`||
|MaxTargets|`int32`||
|MinBatteryToStart|`float`||
|NetworkTaskLevel|`int32`||
|PalletUnpackSeconds|`float`||
|PowerTaskLevel|`int32`||
|PredictiveConsumableFactor|`float`||
|PredictiveFilterWear|`float`||
|ReactorTaskLevel|`int32`||
|RotorSound|`TSoftObjectPtr<USoundBase>`||
|SealedTaskLevel|`int32`||
|StepSeconds|`float`||
|StepSound|`TSoftObjectPtr<USoundBase>`||
|ValvesTaskLevel|`int32`||
|VerticalSpeed|`float`||
|WorkDistance|`float`||
|WorkDrainPerSecond|`float`||

### ADCTBotStation

[Wiki page](https://dct.alastairw.uk/classes/ADCTBotStation)

| Variable | Type | Before |
|---|---|---|
|bAutoAssign|`bool`||
|bBinFull|`bool`||
|Bin|`TArray<FDCTItemStack>`||
|BinBox|`TObjectPtr<UDCTItemSlotComponent>`||
|BinItems|`TObjectPtr<UInstancedStaticMeshComponent>`||
|BotClass|`TSubclassOf<ADCTBot>`||
|Bots|`TArray<TObjectPtr<ADCTBot> >`||
|CustomName|`FString`||
|Inputs|`TObjectPtr<UDCTCableInputsComponent>`||
|JobsDone|`int32`||
|Magazine|`TArray<FDCTItemStack>`||
|MagazineBox|`TObjectPtr<UDCTItemSlotComponent>`||
|MagazineItems|`TObjectPtr<UInstancedStaticMeshComponent>`||
|Number|`int32`||
|Pad|`TObjectPtr<USceneComponent>`||
|Screen|`TObjectPtr<UWidgetComponent>`||
|Targets|`TArray<TObjectPtr<AActor> >`||

### UDCTBreakdownSettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTBreakdownSettings)

| Variable | Type | Before |
|---|---|---|
|AlarmInterval|`float`||
|AlarmLightColor|`FLinearColor`||
|AlarmLightIntensity|`float`||
|AlarmRepeats|`int32`||
|AlarmSound|`TSoftObjectPtr<USoundBase>`||
|AutoFlushSeconds|`float`||
|AutoResetSeconds|`float`||
|AutoSwapSeconds|`float`||
|bBladesInRackEvents|`bool`||
|bCableDamage|`bool`||
|bCableRiskByLayout|`bool`||
|bDriveFailures|`bool`||
|bEnabled|`bool`||
|BleedHoldSeconds|`float`||
|BleedSteamEffect|`TSoftObjectPtr<UNiagaraSystem>`||
|BlinkRate|`float`||
|bLoadScaledIncidents|`bool`||
|BlownFuseColor|`FLinearColor`||
|bRackAirFilters|`bool`||
|bRackOutages|`bool`||
|BreakerPullSeconds|`float`||
|BrokenSellShare|`float`||
|ButtonSound|`TSoftObjectPtr<USoundBase>`||
|bWaitForFirstProject|`bool`||
|bWeightedQuietPick|`bool`||
|CableCutHoldSeconds|`float`||
|CableDamageMeanMinutes|`float`||
|CableDamageMinLength|`float`||
|CableDamageSocketClearance|`float`||
|CableDamageToCutSeconds|`FVector2D`||
|CableRiskFreeCrossings|`int32`||
|CableRiskMaxCrossings|`int32`||
|CableRiskMaxLengthFactor|`float`||
|CableRiskMinLengthFactor|`float`||
|CableRiskPerCrossing|`float`||
|CableRiskReferenceMetres|`float`||
|CableRiskReferenceMinutes|`float`||
|CableRiskRefreshSeconds|`float`||
|CableWraps|`int32`||
|CleanCoolantColor|`FLinearColor`||
|CloggedAirFilterColor|`FLinearColor`||
|CloggedFilterCoolingShare|`float`||
|ConnectHoldSeconds|`float`||
|CoolantBand|`FVector2D`||
|CoolantDirtyLevel|`float`||
|CoolantDrainSeconds|`float`||
|CoolantDryLevel|`float`||
|CoolantFillSeconds|`float`||
|CoolantNormalLevel|`float`||
|CoolantStreamEffect|`TSoftObjectPtr<UNiagaraSystem>`||
|CoolingFailureEffect|`TSoftObjectPtr<UNiagaraSystem>`||
|CrankHoldSeconds|`float`||
|CrankSound|`TSoftObjectPtr<USoundBase>`||
|DamagedCableShare|`float`||
|DeviceGraceSeconds|`float`||
|DeviceIncidentTargetSeconds|`float`||
|DeviceReliability|`TArray<FDCTDeviceReliability>`||
|DirtyCoolantColor|`FLinearColor`||
|DirtyFilterColor|`FLinearColor`||
|DriveGraceSeconds|`float`||
|DriveMeanMinutes|`float`||
|ExtractHoldSeconds|`float`||
|ExtraOpenIncidentsPerExtraPlayer|`int32`||
|FailSound|`TSoftObjectPtr<USoundBase>`||
|FailStepSound|`TSoftObjectPtr<USoundBase>`||
|FailureColor|`FLinearColor`||
|FailureEffectRate|`FVector2D`||
|FastFixMinimum|`int64`||
|FastFixRevenueSeconds|`float`||
|FastFixSeconds|`float`||
|FirstProductGraceSeconds|`float`||
|FouledLoopCoolingShare|`float`||
|FullLoadRatio|`float`||
|HatchCloseSound|`TSoftObjectPtr<USoundBase>`||
|HatchOpenSound|`TSoftObjectPtr<USoundBase>`||
|HissEffect|`TSoftObjectPtr<UNiagaraSystem>`||
|HissSound|`TSoftObjectPtr<USoundBase>`||
|HoverStencil|`int32`||
|IdleIncidentMultiplier|`float`||
|IdleLoadIncidentFactor|`float`||
|IdleMinSecondsBetweenIncidents|`float`||
|IdleSeconds|`float`||
|IncidentGapScalePerExtraPlayer|`float`||
|LeverPullSeconds|`float`||
|LiquidRackFromTier|`int32`||
|LoadIncidentExponent|`float`||
|MaxLoadIncidentFactor|`float`||
|MaxOpenIncidents|`int32`||
|MaxOpenIncidentsCap|`int32`||
|MaxQuietSeconds|`float`||
|MaxQuietSecondsFewRacks|`float`||
|MeanMinutesBetweenIncidents|`float`||
|MinSecondsBetweenDriveFailures|`float`||
|MinSecondsBetweenFailures|`float`||
|MinSecondsBetweenFilterClogs|`float`||
|MinSecondsBetweenIncidents|`float`||
|MinSecondsBetweenLoopFouls|`float`||
|MinSecondsBetweenRackOutages|`float`||
|MinWarningSeconds|`float`||
|NextStepHintStencil|`int32`||
|OverloadIncidentMultiplier|`float`||
|PacingFromRacks|`int32`||
|PacingFullRacks|`int32`||
|PartInSound|`TSoftObjectPtr<USoundBase>`||
|PartOutSound|`TSoftObjectPtr<USoundBase>`||
|PourHoldSeconds|`float`||
|PowerFailureEffect|`TSoftObjectPtr<UNiagaraSystem>`||
|QuietFullRacks|`int32`||
|RackBootSeconds|`float`||
|RackEventTargetSeconds|`float`||
|RackFilterGraceSeconds|`float`||
|RackFilterMeanMinutes|`float`||
|RackFilterWearShape|`float`||
|RackGraceSeconds|`float`||
|RackLoopGraceSeconds|`float`||
|RackLoopMeanMinutes|`float`||
|RackMeanMinutesBetweenOutages|`float`||
|RackRestartHoldSeconds|`float`||
|RepairRaceGraceSeconds|`float`||
|RestartHoldSeconds|`float`||
|RestartSound|`TSoftObjectPtr<USoundBase>`||
|ServiceHoldSeconds|`float`||
|ServiceReach|`float`||
|ServiceSellShare|`float`||
|ServiceSound|`TSoftObjectPtr<USoundBase>`||
|SessionGraceSeconds|`float`||
|SparkEffect|`TSoftObjectPtr<UNiagaraSystem>`||
|SparkInterval|`FVector2D`||
|StartupCapacityShare|`float`||
|StartupSeconds|`float`||
|SuddenFailureShare|`float`||
|SwitchSound|`TSoftObjectPtr<USoundBase>`||
|SyncPeriodSeconds|`float`||
|SyncToleranceSeconds|`float`||
|TapeSound|`TSoftObjectPtr<USoundBase>`||
|ValveSound|`TSoftObjectPtr<USoundBase>`||
|ValveTurnSeconds|`float`||
|WarningCapacityShare|`float`||
|WarningColor|`FLinearColor`||
|WarningSound|`TSoftObjectPtr<USoundBase>`||
|WarningToFailureSeconds|`FVector2D`||
|WrapTurnSeconds|`float`||
|ZapSound|`TSoftObjectPtr<USoundBase>`||

### ADCTBufferTank

[Wiki page](https://dct.alastairw.uk/classes/ADCTBufferTank)

| Variable | Type | Before |
|---|---|---|
|BackupSeconds|`float`|Read|
|BandHigh|`TObjectPtr<UStaticMeshComponent>`|Read|
|BandLow|`TObjectPtr<UStaticMeshComponent>`|Read|
|bBridging|`bool`||
|bCharging|`bool`||
|BridgeKW|`float`||
|Charge|`float`||
|ChargeKW|`float`|Read|
|Dome|`TObjectPtr<UStaticMeshComponent>`|Read|
|LevelColumn|`TObjectPtr<UStaticMeshComponent>`|Read|
|LevelShownFrom|`float`|Read|
|Plinth|`TObjectPtr<UStaticMeshComponent>`|Read|
|Stage|`TObjectPtr<ADCTUtilityActor>`||

### UDCTBuildActionSettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTBuildActionSettings)

| Variable | Type | Before |
|---|---|---|
|bGrabKeyPutsDown|`bool`||
|bNoInteractionWhileHolding|`bool`||
|bShowLookHints|`bool`||
|bToastOnSell|`bool`||
|GrabGamepadKey|`FKey`||
|LookReach|`float`||
|LookRefreshInterval|`float`||
|SellGamepadKey|`FKey`||
|SellHoldSeconds|`float`||
|UpgradeGamepadKey|`FKey`||

### UDCTBuildHUDWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTBuildHUDWidget)

| Variable | Type | Before |
|---|---|---|
|BakedLayoutVersion|`int32`||
|BlueprintHint|`TObjectPtr<UDCTKeyHint>`||
|CancelHint|`TObjectPtr<UDCTKeyHint>`||
|CardPanel|`TObjectPtr<UWidget>`||
|EffectText|`TObjectPtr<UTextBlock>`||
|HintWrap|`TObjectPtr<UWrapBox>`||
|NameChips|`TObjectPtr<UDCTChipRow>`||
|PlaceHint|`TObjectPtr<UDCTKeyHint>`||
|PlacementChip|`TObjectPtr<UDCTMeterChip>`||
|PriceChip|`TObjectPtr<UDCTMeterChip>`||
|RotateHint|`TObjectPtr<UDCTKeyHint>`||
|StageChip|`TObjectPtr<UDCTMeterChip>`||
|StatusIcon|`TObjectPtr<UTextBlock>`||
|StatusRow|`TObjectPtr<UWidget>`||
|TitleIcon|`TObjectPtr<UTextBlock>`||
|TitleWrap|`TObjectPtr<UWrapBox>`||

### UDCTBuildPageWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTBuildPageWidget)

| Variable | Type | Before |
|---|---|---|
|BandBox|`TObjectPtr<USizeBox>`||
|CategoryChips|`TObjectPtr<UDCTFilterChips>`||
|CategoryScroll|`TObjectPtr<UScrollBox>`||
|ClearGroundButton|`TObjectPtr<UDCTButton>`||
|Grid|`TObjectPtr<UUniformGridPanel>`||
|GridFade|`TObjectPtr<UDCTFadePanel>`||
|HeldCatalog|`TObjectPtr<UBaquBuildCatalog>`||
|KeysInfo|`TObjectPtr<UDCTInfoMark>`||
|ScrollLeftButton|`TObjectPtr<UDCTButton>`||
|ScrollRightButton|`TObjectPtr<UDCTButton>`||
|SearchEmpty|`TObjectPtr<UWidget>`||
|SearchEmptyTitle|`TObjectPtr<UTextBlock>`||
|SearchField|`TObjectPtr<UDCTTextField>`||

### UDCTBuildStatsSettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTBuildStatsSettings)

| Variable | Type | Before |
|---|---|---|
|Table|`TSoftObjectPtr<UDCTBuildStatsTable>`||

### UDCTBuildStatsTable

[Wiki page](https://dct.alastairw.uk/classes/UDCTBuildStatsTable)

| Variable | Type | Before |
|---|---|---|
|Rows|`TMap<FName,FDCTBuildStats>`||

### UDCTButton

[Wiki page](https://dct.alastairw.uk/classes/UDCTButton)

| Variable | Type | Before |
|---|---|---|
|BadgeBorder|`TObjectPtr<UBorder>`||
|BadgeText|`TObjectPtr<UTextBlock>`||
|bCompact|`bool`|Read|
|bDangerIcon|`bool`|Read|
|bEllipsize|`bool`|Read|
|bLocked|`bool`|Read|
|Button|`TObjectPtr<UDCTStyledButton>`||
|ConfirmHint|`FText`||
|ControlSize|`EDCTControlSize`|Read|
|DisabledReason|`FText`|Read|
|Icon|`FName`|Read|
|IconText|`TObjectPtr<UTextBlock>`||
|IconWidget|`TObjectPtr<UWidget>`||
|ImageTexture|`TObjectPtr<UTexture>`||
|ImageWidget|`TObjectPtr<UImage>`||
|Kind|`EDCTButtonKind`|Read|
|Label|`FText`|Read|
|LabelColor|`FLinearColor`|Read|
|LabelText|`TObjectPtr<UTextBlock>`||
|LockRequirement|`FText`|Read|
|OwnTip|`FDCTTipContent`||
|Payload|`int32`|Read|
|SelectedKind|`EDCTButtonKind`|Read|

### ADCTCableDamage

[Wiki page](https://dct.alastairw.uk/classes/ADCTCableDamage)

| Variable | Type | Before |
|---|---|---|
|bCut|`bool`||
|bDormant|`bool`||
|bSevered|`bool`||
|Core|`TObjectPtr<UStaticMeshComponent>`|Read|
|Effect|`TObjectPtr<UNiagaraComponent>`|Read|
|Kind|`EDCTUtilityKind`||
|Rack|`TObjectPtr<ADCTServerRack>`||
|Radius|`float`||
|Sleeve|`TObjectPtr<UStaticMeshComponent>`|Read|
|TapeA|`TObjectPtr<UStaticMeshComponent>`|Read|
|TapeB|`TObjectPtr<UStaticMeshComponent>`|Read|
|TapeC|`TObjectPtr<UStaticMeshComponent>`|Read|
|TapeRoll|`TObjectPtr<UStaticMeshComponent>`|Read|
|Wraps|`uint8`||

### UDCTCableEditorComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTCableEditorComponent)

| Variable | Type | Before |
|---|---|---|
|AnswerTimeout|`float`||
|AutoRouteHoldSeconds|`float`||
|bDimOtherCables|`bool`||
|BlockedTileShare|`float`||
|DimColor|`FLinearColor`||
|DimStrength|`float`||
|GhostColor|`FLinearColor`||
|HandlePickDistance|`float`||
|InsertMarkSize|`float`||
|LockedColor|`FLinearColor`||
|LockRefreshSeconds|`float`||
|OutlineStencil|`int32`||
|PreviewDetourColor|`FLinearColor`||
|PreviewInvalidColor|`FLinearColor`||
|PreviewOkColor|`FLinearColor`||
|ReplicationTimeout|`float`||
|RunArrowLength|`float`||
|RunArrowWidth|`float`||
|SelectDistance|`float`||
|SelectKeepDistance|`float`||
|SocketEndColor|`FLinearColor`||
|StatusSeconds|`float`||
|UndoDepth|`int32`||
|Visuals|`TObjectPtr<ADCTCableEditorVisuals>`||

### ADCTCableEditorVisuals

[Wiki page](https://dct.alastairw.uk/classes/ADCTCableEditorVisuals)

| Variable | Type | Before |
|---|---|---|
|ArrowMaterials|`TArray<TObjectPtr<UMaterialInstanceDynamic> >`||
|ArrowPool|`TArray<TObjectPtr<UPrimitiveComponent> >`||
|BoxMaterials|`TArray<TObjectPtr<UMaterialInstanceDynamic> >`||
|BoxPool|`TArray<TObjectPtr<UPrimitiveComponent> >`||
|Materials|`TArray<TObjectPtr<UMaterialInstanceDynamic> >`||
|Pool|`TArray<TObjectPtr<UPrimitiveComponent> >`||
|PreviewRoute|`TObjectPtr<UDCTCableRouteComponent>`||

### UDCTCableInputsComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTCableInputsComponent)

| Variable | Type | Before |
|---|---|---|
|DisabledMask|`uint8`||
|LiveMask|`uint8`||
|States|`TArray<FDCTCableInputState>`||
|WaterQuality|`EDCTWaterQuality`||

### ADCTCableJunction

[Wiki page](https://dct.alastairw.uk/classes/ADCTCableJunction)

| Variable | Type | Before |
|---|---|---|
|BlockedSides|`uint8`||
|ChosenInputSide|`int32`||
|ClassCollar|`TObjectPtr<UStaticMeshComponent>`|Read|
|ClassCollarMID|`TObjectPtr<UMaterialInstanceDynamic>`||
|InMarkMID|`TObjectPtr<UMaterialInstanceDynamic>`||
|InputMarkColor|`FLinearColor`|Read|
|InputMarkDeadColor|`FLinearColor`|Read|
|InputMarkDeadGlow|`float`|Read|
|InputMarker|`TObjectPtr<UStaticMeshComponent>`|Read|
|InputMarkerColor|`FLinearColor`|Read|
|InputMarkFlow|`float`|Read|
|InputMarkGlow|`float`|Read|
|InputMarkMesh|`TObjectPtr<UStaticMesh>`|Read|
|OutMarkMID|`TObjectPtr<UMaterialInstanceDynamic>`||
|OutputMarkColor|`FLinearColor`|Read|
|OutputMarkGlow|`float`|Read|
|OutputMarkMesh|`TObjectPtr<UStaticMesh>`|Read|
|SideCheckSeconds|`float`||
|SideMarks|`TArray<TObjectPtr<UStaticMeshComponent> >`|Read|
|SidePorts|`TArray<TObjectPtr<UDCTCablePortComponent> >`|Read|
|SideReprobeSeconds|`float`||
|StageDial|`TObjectPtr<UWidgetComponent>`|Read|

### UDCTCablePortComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTCablePortComponent)

| Variable | Type | Before |
|---|---|---|
|bCatchSphere|`bool`||
|CatchSphere|`TObjectPtr<USphereComponent>`||
|CoolingSocketMesh|`TObjectPtr<UStaticMesh>`||
|DataSocketMesh|`TObjectPtr<UStaticMesh>`||
|Kind|`EDCTUtilityKind`|Read|
|MvSocketMesh|`TObjectPtr<UStaticMesh>`||
|PowerSocketMesh|`TObjectPtr<UStaticMesh>`||
|SocketMaterial|`TObjectPtr<UMaterialInstanceDynamic>`||

### UDCTCableRouteComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTCableRouteComponent)

| Variable | Type | Before |
|---|---|---|
|BaseMaterial|`TObjectPtr<UMaterialInterface>`||
|bAvoidObstacles|`bool`||
|bBlocksOtherCables|`bool`||
|BendRadius|`float`||
|BendSteps|`int32`||
|bShowClips|`bool`||
|CableMaterial|`TObjectPtr<UMaterialInstanceDynamic>`||
|ClipColor|`FLinearColor`||
|ClipLength|`float`||
|ClipMaterial|`TObjectPtr<UMaterialInstanceDynamic>`||
|ClipMesh|`TObjectPtr<UStaticMesh>`||
|Clips|`TArray<TObjectPtr<UStaticMeshComponent> >`||
|CoolingColor|`FLinearColor`||
|CoolingPlugColor|`FLinearColor`||
|CoolingRadius|`float`||
|CylinderMesh|`TObjectPtr<UStaticMesh>`||
|DataColor|`FLinearColor`||
|DataPlugColor|`FLinearColor`||
|DataRadius|`float`||
|DrainColor|`FLinearColor`||
|DrainPlugColor|`FLinearColor`||
|DrainRadius|`float`||
|HvColor|`FLinearColor`||
|HvPlugColor|`FLinearColor`||
|HvRadius|`float`||
|MaxSearchSteps|`int32`||
|MvColor|`FLinearColor`||
|MvPlugColor|`FLinearColor`||
|MvRadius|`float`||
|ObstacleCacheLifetime|`float`||
|ObstacleCheckHeight|`float`||
|ObstacleClearance|`float`||
|PlugMaterial|`TObjectPtr<UMaterialInstanceDynamic>`||
|PlugMesh|`TObjectPtr<UStaticMesh>`||
|Plugs|`TArray<TObjectPtr<UStaticMeshComponent> >`||
|PowerColor|`FLinearColor`||
|PowerPlugColor|`FLinearColor`||
|PowerRadius|`float`||
|SearchMargin|`float`||
|SocketClearance|`float`||
|Tube|`TObjectPtr<UDynamicMeshComponent>`||
|TubeSides|`int32`||
|TurnPenalty|`float`||
|WaterColor|`FLinearColor`||
|WaterPlugColor|`FLinearColor`||
|WaterRadius|`float`||

### UDCTCableSettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTCableSettings)

| Variable | Type | Before |
|---|---|---|
|AutoPointColor|`FLinearColor`||
|bCableMessRules|`bool`||
|bCablesThroughWalls|`bool`||
|bEditCablesInPlay|`bool`||
|bSocketNeedsSight|`bool`||
|bTripKicksNetwork|`bool`||
|BundleGap|`float`||
|BundleStepCost|`float`||
|CableWorkBudgetMs|`float`||
|ClipClearance|`float`||
|ClipEveryCells|`int32`||
|ClipMargin|`float`||
|CrossCost|`float`||
|DamageProofSplitterClass|`int32`||
|DetourSearchMargin|`float`||
|DialFaceDistance|`float`||
|DragColor|`FLinearColor`||
|EndCellCost|`float`||
|FencePassFrameColor|`FLinearColor`||
|FloorLaneWidth|`float`||
|FloorStepCost|`float`||
|GlassPassFrameColor|`FLinearColor`||
|GridDotColor|`FLinearColor`||
|GridDotRadius|`float`||
|GridDotSize|`float`||
|HandleBrightness|`float`||
|HandleGatherInterval|`float`||
|HandleHeight|`float`||
|HandleMaterial|`TSoftObjectPtr<UMaterialInterface>`||
|HandleMesh|`TSoftObjectPtr<UStaticMesh>`||
|HandleSize|`float`||
|HoseUnits|`int32`||
|HoverColor|`FLinearColor`||
|InsertColor|`FLinearColor`||
|InsertHandleSize|`float`||
|InterferenceColor|`FLinearColor`||
|InterferenceCost|`float`||
|InterferenceOutagePerCell|`float`||
|InvalidColor|`FLinearColor`||
|KindLooks|`TArray<FDCTCableKindLook>`||
|MaxInterferenceOutageFactor|`float`||
|MaxPoints|`int32`||
|MaxSplitterStages|`int32`||
|MaxWallBridgeCells|`int32`||
|MaxWallPassThickness|`float`||
|MaxWallShelfGap|`float`||
|MessMarkerSize|`float`||
|MinPointDistance|`float`||
|OverDeviceClearance|`float`||
|PileColor|`FLinearColor`||
|PipeOnCableShelfCost|`float`||
|PipeShelfCrossCost|`float`||
|PipeShelfLevelColors|`TArray<FLinearColor>`||
|PlanLogMilliseconds|`float`||
|PointColor|`FLinearColor`||
|PointReach|`float`||
|ProtectedUnplugHoldSeconds|`float`||
|RailingPassFrameColor|`FLinearColor`||
|RampSlope|`float`||
|RedrawBudgetMs|`float`||
|RiseCost|`float`||
|RiseLengthWeight|`float`||
|SearchMarginRetryFactor|`float`||
|SelfCrossingMinSeparation|`float`||
|ShapeSampleStep|`float`||
|ShelfClimbCost|`float`||
|ShelfFaceGap|`float`||
|ShelfHandleSize|`float`||
|ShelfLaneGlowCells|`int32`||
|ShelfLaneGlowColor|`FLinearColor`||
|ShelfLaneGlowPulseHz|`float`||
|ShelfLaneWidth|`float`||
|ShelfLevelClearance|`float`||
|ShelfLevelColors|`TArray<FLinearColor>`||
|ShelfLevelHeights|`TArray<float>`||
|ShelfMaxRows|`int32`||
|ShelfOffLevelCost|`float`||
|ShelfRampBelow|`float`||
|ShelfSocketClimbCost|`float`||
|ShelfStalkHeight|`float`||
|ShelfStepCost|`float`||
|ShelfTakeUpCells|`int32`||
|ShelfTakeUpMinCells|`int32`||
|ShortestTurnCost|`float`||
|SocketAimAngle|`float`||
|SocketAimDepth|`float`||
|SocketAimMaxRadius|`float`||
|SocketAimRadius|`float`||
|SocketAimSpacingShare|`float`||
|SocketAimStickiness|`float`||
|SocketCatchMaxRadius|`float`||
|SocketCatchRadius|`float`||
|SocketCellCost|`float`||
|SocketKneeCells|`int32`||
|SocketMinFacing|`float`||
|SocketOutlineStencil|`int32`||
|SocketSightTolerance|`float`||
|SocketTurnCost|`float`||
|SplitterSizeLevels|`TArray<int32>`||
|SplitterSizes|`TArray<float>`||
|SplitterUpgradeCosts|`TArray<int64>`||
|SplitterWarnShare|`float`||
|StackDropLane|`float`||
|StackLaneGap|`float`||
|StackLaneSwing|`float`||
|TidyFloorLength|`float`||
|TidyOutageFactor|`float`||
|TransitionLength|`float`||
|TrayCapacity|`int32`||
|TrayLevelHeights|`TArray<float>`||
|TripChance|`float`||
|TripCooldown|`float`||
|TripNoSprintSeconds|`float`||
|WallBridgeHeadroom|`float`||
|WallBridgeRefreshSeconds|`float`||
|WallBridgeStepCost|`float`||
|WallClimbNearSocketCells|`int32`||
|WallPassBrushColor|`FLinearColor`||
|WallPassCost|`float`||
|WallPassFrameColor|`FLinearColor`||
|WallPassFrameDepth|`float`||
|WallPassFrameWidth|`float`||
|WallPassMaterial|`TSoftObjectPtr<UMaterialInterface>`||
|WallPassPadding|`float`||
|WallShelfHeightCost|`float`||
|WallShelfHeights|`TArray<float>`||
|WallShelfStepCost|`float`||

### ADCTCableShelf

[Wiki page](https://dct.alastairw.uk/classes/ADCTCableShelf)

| Variable | Type | Before |
|---|---|---|
|bPipeShelf|`bool`|Read|
|CellMesh|`TObjectPtr<UStaticMesh>`|Read|
|CellParts|`TObjectPtr<UInstancedStaticMeshComponent>`||
|EndMesh|`TObjectPtr<UStaticMesh>`|Read|
|Ends|`TObjectPtr<UInstancedStaticMeshComponent>`||
|ItemRest|`TObjectPtr<UBoxComponent>`|Read|
|PostMesh|`TObjectPtr<UStaticMesh>`|Read|
|Posts|`TObjectPtr<UInstancedStaticMeshComponent>`||
|ShelfRailMesh|`TObjectPtr<UStaticMesh>`|Read|
|TopRails|`TObjectPtr<UInstancedStaticMeshComponent>`||

### ADCTCableTray

[Wiki page](https://dct.alastairw.uk/classes/ADCTCableTray)

| Variable | Type | Before |
|---|---|---|
|BedMesh|`TObjectPtr<UStaticMesh>`|Read|
|Beds|`TObjectPtr<UInstancedStaticMeshComponent>`||
|bGone|`bool`||
|Body|`TObjectPtr<UStaticMeshComponent>`|Read|
|Bounds|`TObjectPtr<UBoxComponent>`|Read|
|Cells|`int32`|Read|
|CellSize|`float`|Read|
|HangerEvery|`int32`|Read|
|HangerMesh|`TObjectPtr<UStaticMesh>`|Read|
|Hangers|`TObjectPtr<UInstancedStaticMeshComponent>`||
|Level|`int32`|Read|
|MaxRodLength|`float`|Read|
|RailMesh|`TObjectPtr<UStaticMesh>`|Read|
|Rails|`TObjectPtr<UInstancedStaticMeshComponent>`||
|RodMesh|`TObjectPtr<UStaticMesh>`|Read|
|Rods|`TObjectPtr<UInstancedStaticMeshComponent>`||

### UDCTCableWallPassSubsystem

[Wiki page](https://dct.alastairw.uk/classes/UDCTCableWallPassSubsystem)

| Variable | Type | Before |
|---|---|---|
|Materials|`TMap<uint8,TObjectPtr<UMaterialInstanceDynamic> >`||

### UDCTCarryComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTCarryComponent)

| Variable | Type | Before |
|---|---|---|
|Carried|`FDCTItemStack`||
|HandMesh|`TObjectPtr<UStaticMeshComponent>`||
|TakeCompartment|`int32`||
|TakeCount|`int32`||
|TakeSource|`TObjectPtr<AActor>`||
|TakeTime|`double`||
|ViewMesh|`TObjectPtr<UStaticMeshComponent>`||

### ADCTCharacter

[Wiki page](https://dct.alastairw.uk/classes/ADCTCharacter)

| Variable | Type | Before |
|---|---|---|
|BeanArt|`TObjectPtr<UStaticMeshComponent>`|Read|
|BeanBody|`TObjectPtr<UStaticMeshComponent>`|Read|
|BeanBottom|`TObjectPtr<UStaticMeshComponent>`|Read|
|BeanColorParameter|`FName`||
|BeanMaterial|`TObjectPtr<UMaterialInterface>`||
|BeanMID|`TObjectPtr<UMaterialInstanceDynamic>`||
|BeanRoot|`TObjectPtr<USceneComponent>`|Read|
|BeanTop|`TObjectPtr<UStaticMeshComponent>`|Read|
|BeanVisor|`TObjectPtr<UStaticMeshComponent>`|Read|
|bFlashlightOn|`bool`||
|BobBlendSpeed|`float`||
|BobCycleSprint|`float`||
|BobCycleWalk|`float`||
|BobGaitCycles|`float`||
|BobHorizontal|`float`||
|BobRoll|`float`||
|BobSprintScale|`float`||
|BobVertical|`float`||
|bWorking|`bool`||
|CableHandBone|`FName`||
|CarriedCable|`TObjectPtr<UDCTCableRouteComponent>`|Read|
|CarriedCablePoints|`TArray<FVector>`||
|CarriedCableSource|`TObjectPtr<ADCTUtilityActor>`||
|CarriedInputKind|`EDCTUtilityKind`||
|CarriedInputOwner|`TObjectPtr<AActor>`||
|CarriedOutlet|`int32`||
|Carry|`TObjectPtr<UDCTCarryComponent>`|Read|
|CharacterAnimSet|`TObjectPtr<UDCTCharacterAnimSet>`|Read|
|CharacterMaterial|`TObjectPtr<UMaterialInterface>`||
|CharacterMID|`TObjectPtr<UMaterialInstanceDynamic>`||
|FallbackBeanColor|`FLinearColor`||
|FallRescueDepth|`float`||
|FirstPersonCableOffset|`FVector`||
|FirstPersonCamera|`TObjectPtr<UCameraComponent>`|Read|
|Flashlight|`TObjectPtr<UPointLightComponent>`|Read|
|GamepadContext|`TObjectPtr<UInputMappingContext>`||
|GamepadDeadZone|`float`||
|GamepadLookSpeed|`FVector2D`||
|HeldConsumable|`EDCTConsumable`||
|HeldDrink|`TObjectPtr<UStaticMeshComponent>`|Read|
|HeldDrinkFirstPerson|`TObjectPtr<UStaticMeshComponent>`|Read|
|Interaction|`TObjectPtr<UInteractionComponent>`|Read|
|JumpAction|`TObjectPtr<UInputAction>`|Read|
|LandingDipMax|`float`||
|LandingDipPer100|`float`||
|LookAction|`TObjectPtr<UInputAction>`|Read|
|MoveAction|`TObjectPtr<UInputAction>`|Read|
|Outfit|`TObjectPtr<UDCTOutfitComponent>`|Read|
|Seating|`FDCTSeating`||
|Slap|`TObjectPtr<UDCTSlapComponent>`|Read|
|SpeedBoostEndTime|`float`||
|SpeedBoostMultiplier|`float`||
|SprintAction|`TObjectPtr<UInputAction>`|Read|
|SprintFieldOfViewBlendSpeed|`float`||
|SprintFieldOfViewKick|`float`||
|SprintToggleAction|`TObjectPtr<UInputAction>`||
|UnstuckMargin|`float`||
|UnstuckSearchRadius|`float`||
|VisorColor|`FLinearColor`||
|VisorMaterial|`TObjectPtr<UMaterialInterface>`||
|VisorMID|`TObjectPtr<UMaterialInstanceDynamic>`||
|WorkPart|`TObjectPtr<UDCTServicePartComponent>`||

### UDCTCharacterAnimInstance

[Wiki page](https://dct.alastairw.uk/classes/UDCTCharacterAnimInstance)

| Variable | Type | Before |
|---|---|---|
|AnimSet|`TObjectPtr<UDCTCharacterAnimSet>`||

### UDCTCharacterAnimSet

[Wiki page](https://dct.alastairw.uk/classes/UDCTCharacterAnimSet)

| Variable | Type | Before |
|---|---|---|
|AirBlendTime|`float`|Read|
|Build|`TObjectPtr<UAnimSequence>`|Read|
|CarryBlendTime|`float`|Read|
|CarryBones|`TArray<FName>`|Read|
|CarryCable|`TObjectPtr<UAnimSequence>`|Read|
|CarryHeavy|`TObjectPtr<UAnimSequence>`|Read|
|CarryItem|`TObjectPtr<UAnimSequence>`|Read|
|Cheer|`TObjectPtr<UAnimSequence>`|Read|
|DirectionBlendSpeed|`float`|Read|
|DirectionMinSpeed|`float`|Read|
|DrinkSip|`TObjectPtr<UAnimSequence>`|Read|
|Fall|`TObjectPtr<UAnimSequence>`|Read|
|FollowBones|`TArray<FDCTFollowBone>`|Read|
|HeadBone|`FName`|Read|
|HeavyCarryBones|`TArray<FName>`|Read|
|HeavyCarryLean|`float`|Read|
|HeavyCarryMass|`float`|Read|
|HoldDrink|`TObjectPtr<UAnimSequence>`|Read|
|Idle|`TObjectPtr<UAnimSequence>`|Read|
|Interact|`TObjectPtr<UAnimSequence>`|Read|
|Jump|`TObjectPtr<UAnimSequence>`|Read|
|Land|`TObjectPtr<UAnimSequence>`|Read|
|LandWeight|`float`|Read|
|LeanPerAcceleration|`float`|Read|
|LeftPupilBone|`FName`|Read|
|LookPitchHead|`float`|Read|
|LookPitchSpine|`float`|Read|
|MaxLean|`float`|Read|
|MaxLookPitch|`float`|Read|
|PourElbowPole|`FVector`|Read|
|PupilAsymmetry|`float`|Read|
|PupilBounce|`float`|Read|
|PupilDamping|`float`|Read|
|PupilGravity|`float`|Read|
|PupilInertia|`float`|Read|
|PupilLookPitch|`float`|Read|
|PupilMaxAngle|`float`|Read|
|PupilStepKick|`float`|Read|
|PupilStiffness|`float`|Read|
|PupilTurnInertia|`float`|Read|
|ReachBlendTime|`float`|Read|
|ReachBodyMargin|`float`|Read|
|ReachHandBone|`FName`|Read|
|ReachLowerBone|`FName`|Read|
|ReachMaxAngle|`float`|Read|
|ReachMaxDown|`float`|Read|
|ReachMaxIn|`float`|Read|
|ReachMaxOut|`float`|Read|
|ReachMaxUp|`float`|Read|
|ReachSeconds|`float`|Read|
|ReachStraighten|`float`|Read|
|ReachUpperBone|`FName`|Read|
|ReachWeight|`float`|Read|
|RightPupilBone|`FName`|Read|
|Run|`TObjectPtr<UAnimSequence>`|Read|
|RunCycleDistance|`float`|Read|
|RunLeft|`TObjectPtr<UAnimSequence>`|Read|
|RunRight|`TObjectPtr<UAnimSequence>`|Read|
|RunSideCycleDistance|`float`|Read|
|RunSpeed|`float`|Read|
|ShinBones|`TArray<FName>`|Read|
|SipBones|`TArray<FName>`|Read|
|Sit|`TObjectPtr<UAnimSequence>`|Read|
|SitArmBones|`TArray<FName>`|Read|
|SitArmPitch|`float`|Read|
|SitBlendTime|`float`|Read|
|SitShinPitch|`float`|Read|
|SitThighPitch|`float`|Read|
|SitType|`TObjectPtr<UAnimSequence>`|Read|
|SpineBone|`FName`|Read|
|SprintStrideScale|`float`|Read|
|ThighBones|`TArray<FName>`|Read|
|TypeBlendTime|`float`|Read|
|TypeBones|`TArray<FName>`|Read|
|UpperBodyBones|`TArray<FName>`|Read|
|Walk|`TObjectPtr<UAnimSequence>`|Read|
|WalkBackward|`TObjectPtr<UAnimSequence>`|Read|
|WalkBackwardCycleDistance|`float`|Read|
|WalkCycleDistance|`float`|Read|
|WalkLeft|`TObjectPtr<UAnimSequence>`|Read|
|WalkRight|`TObjectPtr<UAnimSequence>`|Read|
|WalkSideCycleDistance|`float`|Read|
|WalkSpeed|`float`|Read|
|WorkBlendTime|`float`|Read|
|WorkElbowPole|`FVector`|Read|
|WorkHandHeight|`FVector2D`|Read|
|WorkHandMove|`float`|Read|
|WorkHands|`FVector2D`|Read|
|WorkLean|`float`|Read|
|WorkLeftHandBone|`FName`|Read|
|WorkLeftLowerBone|`FName`|Read|
|WorkLeftUpperBone|`FName`|Read|
|WorkMoveSeconds|`float`|Read|
|WorkTurnSeconds|`float`|Read|

### UDCTCharacterMovementComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTCharacterMovementComponent)

| Variable | Type | Before |
|---|---|---|
|BackwardSpeedScale|`float`|Read|
|bPredictPush|`bool`|Read|
|bSoftPlayerCollision|`bool`|Read|
|PushActiveShare|`float`|Read|
|PushGap|`float`|Read|
|PushMaxSpeed|`float`|Read|
|PushSideStep|`float`|Read|
|PushStiffness|`float`|Read|
|PushTransfer|`float`|Read|
|SprintFadeAngle|`float`|Read|
|SprintMaxAngle|`float`|Read|
|SprintSpeed|`float`|Read|
|StrafeSpeedScale|`float`|Read|

### UDCTChipRow

[Wiki page](https://dct.alastairw.uk/classes/UDCTChipRow)

| Variable | Type | Before |
|---|---|---|
|bWrap|`bool`||
|Chips|`TArray<FDCTChipData>`||
|Line|`TObjectPtr<UHorizontalBox>`||
|MaxChips|`int32`||
|More|`FDCTChipParts`||
|Pool|`TArray<FDCTChipParts>`||
|WrapPanel|`TObjectPtr<UWrapBox>`||

### UDCTCinematicHelpWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTCinematicHelpWidget)

| Variable | Type | Before |
|---|---|---|
|Box|`TObjectPtr<UWidget>`||
|KeyboardTable|`TObjectPtr<UWidget>`||
|PadTable|`TObjectPtr<UWidget>`||
|ValueBoxes|`TArray<TObjectPtr<USizeBox> >`||
|ValueTexts|`TArray<TObjectPtr<UTextBlock> >`||

### UDCTCinematicSettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTCinematicSettings)

| Variable | Type | Before |
|---|---|---|
|bShowHelpOnStart|`bool`||
|bShowNametags|`bool`||
|bShowOwnNametag|`bool`||
|FastMultiplier|`float`||
|FieldOfViewStep|`float`||
|GamepadLookSpeed|`float`||
|HelpFadeSeconds|`float`||
|LookLag|`float`||
|MaxFieldOfView|`float`||
|MaxMoveLag|`float`||
|MaxSpeed|`float`||
|MinFieldOfView|`float`||
|MinSpeed|`float`||
|MouseLookScale|`float`||
|MoveLag|`float`||
|MoveSpeed|`float`||
|SlowMultiplier|`float`||
|SpeedStep|`float`||

### UDCTCloudComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTCloudComponent)

| Variable | Type | Before |
|---|---|---|
|Clock|`float`||
|Contracts|`TArray<FDCTCloudContract>`||
|Events|`TArray<FDCTCloudEvent>`||
|Offers|`TArray<FDCTCloudOffer>`||
|Stats|`FDCTCloudStats`||

### UDCTCloudPageWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTCloudPageWidget)

| Variable | Type | Before |
|---|---|---|
|AcceptButton|`TObjectPtr<UDCTButton>`||
|ContractBox|`TObjectPtr<UVerticalBox>`||
|ContractsCard|`TObjectPtr<UBorder>`||
|ContractsCount|`TObjectPtr<UDCTMeterChip>`||
|ContractsEmpty|`TObjectPtr<UWidget>`||
|DeclineButton|`TObjectPtr<UDCTButton>`||
|DetailBox|`TObjectPtr<USizeBox>`||
|DetailButtons|`TObjectPtr<UWidget>`||
|DetailCard|`TObjectPtr<UBorder>`||
|DetailContent|`TObjectPtr<USizeBox>`||
|DetailIcon|`TObjectPtr<UBorder>`||
|DetailScroll|`TObjectPtr<UScrollBox>`||
|DetailSwitcher|`TObjectPtr<UWidgetSwitcher>`||
|DetailTitle|`TObjectPtr<UTextBlock>`||
|EndButton|`TObjectPtr<UDCTButton>`||
|Groups|`TArray<FDCTCloudFactGroup>`||
|ListBox|`TObjectPtr<USizeBox>`||
|ListContent|`TObjectPtr<USizeBox>`||
|ListScroll|`TObjectPtr<UScrollBox>`||
|LockedCard|`TObjectPtr<UBorder>`||
|LockedState|`TObjectPtr<UDCTLockedState>`||
|MarketChips|`TObjectPtr<UDCTChipRow>`||
|OfferBox|`TObjectPtr<UVerticalBox>`||
|OffersCard|`TObjectPtr<UBorder>`||
|OffersCount|`TObjectPtr<UDCTMeterChip>`||
|OffersEmpty|`TObjectPtr<UWidget>`||
|OffersFit|`TObjectPtr<UDCTMeterChip>`||
|OffersFitCompact|`TObjectPtr<UDCTMeterChip>`||
|PauseButton|`TObjectPtr<UDCTButton>`||
|ProgressBar|`TObjectPtr<UDCTPaintedBar>`||
|ProgressLeft|`TObjectPtr<UTextBlock>`||
|RackChips|`TObjectPtr<UDCTChipRow>`||
|RacksCount|`TObjectPtr<UDCTMeterChip>`||
|Reason|`TObjectPtr<UDCTReasonLine>`||
|SlaGauge|`TObjectPtr<UDCTGauge>`||
|SlaValue|`TObjectPtr<UTextBlock>`||
|SourceRows|`TObjectPtr<UWidget>`||
|SourceSection|`TObjectPtr<UDCTSettingSection>`||
|SourceSelector|`TObjectPtr<UDCTSelector>`||
|SparesChip|`TObjectPtr<UDCTMeterChip>`||
|SparesChipCompact|`TObjectPtr<UDCTMeterChip>`||
|SparesRow|`TObjectPtr<UWidget>`||
|StateChips|`TObjectPtr<UDCTChipRow>`||
|StateSwitcher|`TObjectPtr<UWidgetSwitcher>`||
|TopSwitcher|`TObjectPtr<UWidgetSwitcher>`||

### UDCTCloudSettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTCloudSettings)

| Variable | Type | Before |
|---|---|---|
|AskQuantileMax|`float`|Read|
|AskQuantileMin|`float`|Read|
|AskTpsShare|`float`|Read|
|BaseMaxOffers|`int32`|Read|
|BookSeconds|`float`|Read|
|bPickCheapestRacks|`bool`|Read|
|CancelFeeShare|`float`|Read|
|CancelRepLoss|`float`|Read|
|CompetitorTakePerMinute|`float`|Read|
|CompletionBonusShare|`float`|Read|
|Customers|`TArray<FDCTCloudCustomer>`|Read|
|EnterpriseTeaserWeight|`float`|Read|
|FallbackTokensPerTier|`TArray<float>`|Read|
|FirstOfferSeconds|`float`|Read|
|FiveNinesBonus|`float`|Read|
|Kinds|`TArray<FDCTCloudKindDef>`|Read|
|LoadGraceSeconds|`float`|Read|
|MaxContracts|`int32`|Read|
|MaxOffersPerStar|`float`|Read|
|MaxPauseSeconds|`float`|Read|
|MaxRackShare|`float`|Read|
|MinCompanyRacks|`int32`|Read|
|OfferEveryMaxMinutes|`float`|Read|
|OfferEveryMinMinutes|`float`|Read|
|OfferExpiryMaxMinutes|`float`|Read|
|OfferExpiryMinMinutes|`float`|Read|
|OfferRatePerStar|`float`|Read|
|PausePenaltyShare|`float`|Read|
|PayMax|`float`|Read|
|PayMin|`float`|Read|
|PenaltySharePerPoint|`float`|Read|
|RepGain|`float`|Read|
|RepLoss|`float`|Read|
|RepPayPerStar|`float`|Read|
|RepSizePerStar|`float`|Read|
|SlaLevels|`TArray<float>`|Read|
|SlaPayFactors|`TArray<float>`|Read|
|SlaWarnAfterSeconds|`float`|Read|
|SpareDelaySeconds|`float`|Read|
|SpareGroup|`int32`|Read|
|SpareMinReputation|`float`|Read|
|StartReputation|`float`|Read|
|StepSeconds|`float`|Read|
|StorageMin|`int64`|Read|
|StorageStep|`int64`|Read|
|TerminateAfterShare|`float`|Read|
|TerminateMarginPoints|`float`|Read|
|TerminateRepLoss|`float`|Read|
|TokensPerSecondStep|`float`|Read|

### UDCTCodexPageWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTCodexPageWidget)

| Variable | Type | Before |
|---|---|---|
|ActionButton|`TObjectPtr<UDCTButton>`||
|ChainBar|`TObjectPtr<UDCTStackedBar>`||
|ChainChips|`TObjectPtr<UDCTFilterChips>`||
|ColumnsBox|`TObjectPtr<UWidget>`||
|CompanyBox|`TObjectPtr<UWidget>`||
|CountChip|`TObjectPtr<UDCTMeterChip>`||
|DetailScroll|`TObjectPtr<UScrollBox>`||
|DetailSize|`TObjectPtr<USizeBox>`||
|EmptyBox|`TObjectPtr<UWidget>`||
|ExtraRows|`TObjectPtr<UVerticalBox>`||
|ExtrasBox|`TObjectPtr<UWidget>`||
|ExtrasCaption|`TObjectPtr<UTextBlock>`||
|ExtrasHeader|`TObjectPtr<UWidget>`||
|ExtraSteps|`TObjectPtr<UDCTStepIndicator>`||
|FlowBox|`TObjectPtr<UWidget>`||
|FlowRows|`TObjectPtr<UVerticalBox>`||
|FlowSteps|`TObjectPtr<UDCTStepIndicator>`||
|HeldCatalog|`TObjectPtr<UBaquBuildCatalog>`||
|HowCard|`TObjectPtr<UBorder>`||
|LessonBox|`TObjectPtr<UVerticalBox>`||
|ListBox|`TObjectPtr<USizeBox>`||
|ListCard|`TObjectPtr<UBorder>`||
|ListScroll|`TObjectPtr<UScrollBox>`||
|ListSize|`TObjectPtr<USizeBox>`||
|ListTile|`TObjectPtr<UBorder>`||
|ListTitle|`TObjectPtr<UTextBlock>`||
|LiveRow|`TObjectPtr<UDCTListRow>`||
|LockRow|`TObjectPtr<UDCTListRow>`||
|MilestoneBox|`TObjectPtr<UVerticalBox>`||
|NodesCaption|`TObjectPtr<UTextBlock>`||
|NodesHeader|`TObjectPtr<UWidget>`||
|Picture|`TObjectPtr<UDCTPictureCard>`||
|StepBoxes|`TArray<TObjectPtr<UWidget> >`||
|StepNodes|`TArray<TObjectPtr<UDCTStepNode> >`||
|StepTexts|`TArray<TObjectPtr<UDCTRichText> >`||
|ThingsBox|`TObjectPtr<UWidget>`||
|ThingsGrid|`TObjectPtr<UUniformGridPanel>`||

### UDCTCodexSettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTCodexSettings)

| Variable | Type | Before |
|---|---|---|
|Chains|`TArray<FDCTCodexChain>`|Read|

### UDCTColumnFrame

[Wiki page](https://dct.alastairw.uk/classes/UDCTColumnFrame)

| Variable | Type | Before |
|---|---|---|
|Body|`TObjectPtr<UVerticalBox>`||
|BodyScroll|`TObjectPtr<UScrollBox>`||
|BodyWidth|`TObjectPtr<USizeBox>`||
|ColumnBox|`TObjectPtr<USizeBox>`||
|ColumnCloseButton|`TObjectPtr<UDCTStyledButton>`||
|ColumnGlyph|`TObjectPtr<UTextBlock>`||
|ColumnHeight|`float`||
|ColumnPad|`TObjectPtr<UBorder>`||
|ColumnPanel|`TObjectPtr<UDCTFadePanel>`||
|ColumnSize|`EDCTDialogSize`||
|ColumnTile|`TObjectPtr<UBorder>`||
|ColumnTitle|`TObjectPtr<UTextBlock>`||
|HeaderSlot|`TObjectPtr<UHorizontalBox>`||

### ADCTCombiner

[Wiki page](https://dct.alastairw.uk/classes/ADCTCombiner)

| Variable | Type | Before |
|---|---|---|
|ArtTint|`FLinearColor`|Read|
|GhostSockets|`TArray<TObjectPtr<UStaticMeshComponent> >`|Read|
|InDeadMID|`TObjectPtr<UMaterialInstanceDynamic>`||
|Inlets|`TArray<TObjectPtr<ADCTCombinerInlet> >`||
|InLiveMID|`TObjectPtr<UMaterialInstanceDynamic>`||
|InputMarks|`TArray<TObjectPtr<UStaticMeshComponent> >`|Read|
|OutMID|`TObjectPtr<UMaterialInstanceDynamic>`||
|OutputMark|`TObjectPtr<UStaticMeshComponent>`|Read|

### ADCTCombinerInlet

[Wiki page](https://dct.alastairw.uk/classes/ADCTCombinerInlet)

| Variable | Type | Before |
|---|---|---|
|Combiner|`TObjectPtr<ADCTCombiner>`||
|Slot|`int32`||

### UDCTComputePageWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTComputePageWidget)

| Variable | Type | Before |
|---|---|---|
|CardBorders|`TArray<TObjectPtr<UBorder> >`||
|CardRow|`TObjectPtr<UWrapBox>`||
|GroupBox|`TObjectPtr<UVerticalBox>`||
|MainSize|`TObjectPtr<USizeBox>`||
|MarketBox|`TObjectPtr<UVerticalBox>`||
|MarketEmpty|`TObjectPtr<UWidget>`||
|MarketEmptyIcon|`TObjectPtr<UTextBlock>`||
|MarketEmptyLine|`TObjectPtr<UTextBlock>`||
|MarketEmptyTitle|`TObjectPtr<UTextBlock>`||
|ModeBar|`TObjectPtr<UDCTStackedBar>`||
|ModeLegend|`TObjectPtr<UDCTLegend>`||
|MoveCard|`TObjectPtr<UBorder>`||
|MoveRow|`TObjectPtr<UDCTListRow>`||
|NoMoveRow|`TObjectPtr<UDCTListRow>`||
|RacksChip|`TObjectPtr<UDCTMeterChip>`||
|SideSize|`TObjectPtr<USizeBox>`||
|SpeedChip|`TObjectPtr<UDCTMeterChip>`||
|SwapBox|`TObjectPtr<UVerticalBox>`||
|SwapPart|`TObjectPtr<UVerticalBox>`||
|SwitchChips|`TObjectPtr<UDCTChipRow>`||

### UDCTComputeSettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTComputeSettings)

| Variable | Type | Before |
|---|---|---|
|BoardUpdateSeconds|`float`||
|HintCheckSeconds|`float`||
|HintCooldownSeconds|`float`||
|HintHoldSeconds|`float`||
|HintRatio|`float`||
|MiningWarmupSeconds|`float`||
|ReferenceValuePerTokPerMin|`TArray<float>`||

### UDCTConsumableComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTConsumableComponent)

| Variable | Type | Before |
|---|---|---|
|Amount|`float`||
|Capacity|`float`|Read|
|Item|`FName`|Read|
|Mode|`EDCTConsumableMode`|Read|
|Out|`uint8`||
|OutStatus|`FText`|Read|
|ReturnState|`EDCTItemState`|Read|
|ServiceBelow|`float`|Read|
|StartAmount|`float`|Read|
|TakePrompt|`FText`|Read|
|TakeSeconds|`float`|Read|
|TakeSerial|`uint8`||
|TakeUsedSeconds|`float`|Read|
|UseNormal|`FVector`|Read|
|UsePoint|`FVector`|Read|
|UseSeconds|`float`|Read|
|UseSerial|`uint8`||

### ADCTCoolingTower

[Wiki page](https://dct.alastairw.uk/classes/ADCTCoolingTower)

| Variable | Type | Before |
|---|---|---|
|ClearanceMarginCm|`float`|Read|
|ClearanceZone|`TObjectPtr<UStaticMeshComponent>`|Read|
|FanBlades|`TObjectPtr<UStaticMeshComponent>`|Read|
|FanDeck|`TObjectPtr<UStaticMeshComponent>`|Read|
|FillPackFullLoadMinutes|`float`|Read|
|FullLoadKW|`float`|Read|
|HardWaterWearFactor|`float`|Read|
|LouverBack|`TObjectPtr<UStaticMeshComponent>`|Read|
|LouverLeft|`TObjectPtr<UStaticMeshComponent>`|Read|
|LouverRight|`TObjectPtr<UStaticMeshComponent>`|Read|
|MakeupShare|`float`|Read|
|PackHatch|`TObjectPtr<UStaticMeshComponent>`|Read|
|ServedCapacityKW|`float`|Read|
|ServedCoolers|`int32`||
|ServedKW|`float`||
|WornCapacityShare|`float`|Read|

### UDCTCursorWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTCursorWidget)

| Variable | Type | Before |
|---|---|---|
|bScaleWithUI|`bool`|Read|
|CursorBox|`TObjectPtr<USizeBox>`|Read|
|CursorImage|`TObjectPtr<UImage>`|Read|
|CursorSize|`float`|Read|
|CursorTexture|`TSoftObjectPtr<UTexture2D>`|Read|
|HotSpot|`FVector2D`|Read|
|Tint|`FLinearColor`|Read|

### UDCTDataAIPageWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTDataAIPageWidget)

| Variable | Type | Before |
|---|---|---|
|BlockBoxes|`TArray<TObjectPtr<UWidget> >`||
|BlockMarks|`TArray<TObjectPtr<UWidget> >`||
|BlockNodes|`TArray<TObjectPtr<UDCTStepNode> >`||
|BlockTexts|`TArray<TObjectPtr<UTextBlock> >`||
|BodyScroll|`TObjectPtr<UScrollBox>`||
|BodySize|`TObjectPtr<USizeBox>`||
|CountChip|`TObjectPtr<UDCTMeterChip>`||
|FilterChips|`TObjectPtr<UDCTFilterChips>`||
|LinkButton|`TObjectPtr<UDCTButton>`||
|ListBox|`TObjectPtr<USizeBox>`||
|ListCard|`TObjectPtr<UBorder>`||
|ListEmpty|`TObjectPtr<UWidget>`||
|ListEmptyLine|`TObjectPtr<UTextBlock>`||
|ListEmptyTitle|`TObjectPtr<UTextBlock>`||
|MailBox|`TObjectPtr<UVerticalBox>`||
|MailScroll|`TObjectPtr<UScrollBox>`||
|MailSize|`TObjectPtr<USizeBox>`||
|MetaText|`TObjectPtr<UTextBlock>`||
|ReaderBox|`TObjectPtr<UWidget>`||
|ReaderCard|`TObjectPtr<UBorder>`||
|ReaderEmpty|`TObjectPtr<UWidget>`||
|ReaderEmptyLine|`TObjectPtr<UTextBlock>`||
|ReaderTile|`TObjectPtr<UBorder>`||
|ReplayButton|`TObjectPtr<UDCTButton>`||
|SubjectText|`TObjectPtr<UTextBlock>`||

### UDCTDataAISettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTDataAISettings)

| Variable | Type | Before |
|---|---|---|
|AgiLaunchLateSeconds|`float`||
|AgiLaunchLateShare|`float`||
|AgiRunSlowSeconds|`float`||
|AssistantName|`FString`||
|GapBetweenLines|`float`||
|Lines|`TSoftObjectPtr<UDataTable>`||
|MaxQueueWait|`float`||
|MaxRoundHold|`float`||
|MiningNegativeSeconds|`float`||
|MusicDuck|`float`||
|NetworkShareHint|`float`||
|OverdriveReadyDelay|`float`||
|ResumeDelay|`float`||
|RoundHoldPriority|`int32`||
|SecondsPerCharacter|`float`||
|SettleTime|`float`||
|SubtitleHoldTime|`float`||
|TechStalledSeconds|`float`||
|VoiceClass|`TSoftObjectPtr<USoundClass>`||
|VoiceEffects|`TSoftObjectPtr<USoundEffectSourcePresetChain>`||
|VoiceGain|`float`||

### UDCTDataAISubsystem

[Wiki page](https://dct.alastairw.uk/classes/UDCTDataAISubsystem)

| Variable | Type | Before |
|---|---|---|
|LinesTable|`TObjectPtr<UDataTable>`||
|LoadedVoices|`TArray<TObjectPtr<USoundBase> >`||
|VoiceComponent|`TObjectPtr<UAudioComponent>`||
|VoiceEffects|`TObjectPtr<USoundEffectSourcePresetChain>`||

### ADCTDecorActor

[Wiki page](https://dct.alastairw.uk/classes/ADCTDecorActor)

| Variable | Type | Before |
|---|---|---|
|ArtMesh|`TObjectPtr<UStaticMeshComponent>`|Read|

### ADCTDecorLamp

[Wiki page](https://dct.alastairw.uk/classes/ADCTDecorLamp)

| Variable | Type | Before |
|---|---|---|
|bOn|`bool`||
|BulbMaterial|`TObjectPtr<UMaterialInstanceDynamic>`||
|Lamp|`TObjectPtr<UPointLightComponent>`|Read|
|ShadeMaterial|`TObjectPtr<UMaterialInstanceDynamic>`||

### UDCTDecorSettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTDecorSettings)

| Variable | Type | Before |
|---|---|---|
|bCurtainSwing|`bool`||
|Coffee|`FDCTConsumableSpec`||
|CurtainBendStiffness|`float`||
|CurtainBodyMargin|`float`||
|CurtainCheckInterval|`float`||
|CurtainDamping|`float`||
|CurtainMaxBend|`float`||
|CurtainMaxSideSwing|`float`||
|CurtainMaxSwing|`float`||
|CurtainMaxSwingSpeed|`float`||
|CurtainPushCarry|`float`||
|CurtainStiffness|`float`||
|CurtainWakeDistance|`float`||
|FirstPersonOffset|`FVector`||
|FirstPersonRotation|`FRotator`||
|ForearmBone|`FName`||
|HandBone|`FName`||
|HandGripAlong|`float`||
|HandOffset|`FVector`||
|HandRotation|`FRotator`||
|HeldScale|`float`||
|LampBrightness|`float`||
|LampColor|`FLinearColor`||
|LampFalloffExponent|`float`||
|LampMaxDrawDistance|`float`||
|LampRadius|`float`||
|LampShadeGlow|`float`||
|SeatCapsuleHeight|`float`||
|SipInterval|`float`||
|SipSeconds|`float`||
|Soda|`FDCTConsumableSpec`||
|StandUpDistance|`float`||
|ThirdPersonSipDelay|`float`||
|ThirdPersonSipInterval|`float`||
|ThirdPersonSipSeconds|`float`||
|Water|`FDCTConsumableSpec`||

### ADCTDeliveryPort

[Wiki page](https://dct.alastairw.uk/classes/ADCTDeliveryPort)

| Variable | Type | Before |
|---|---|---|
|Beacon|`TObjectPtr<UStaticMeshComponent>`||
|Body|`TObjectPtr<UStaticMeshComponent>`||
|DeliveredMask|`uint8`||
|DeliverySerial|`uint8`||
|HatchClearance|`float`||
|HatchPoint|`FVector`||
|HatchX|`float`||
|KeepClearAbove|`float`||
|KeepClearFront|`float`||
|ReturnFlap|`TObjectPtr<UStaticMeshComponent>`||
|ReturnsBox|`TObjectPtr<UDCTItemSlotComponent>`||
|ReturnSerial|`uint8`||
|Root|`TObjectPtr<USceneComponent>`||
|Screen|`TObjectPtr<UWidgetComponent>`||
|Shutter|`TObjectPtr<UStaticMeshComponent>`||
|ShutterClosed|`FVector`||
|ShutterHoldSeconds|`float`||
|ShutterTravel|`float`||
|SlotBoxes|`TArray<TObjectPtr<UDCTItemSlotComponent> >`||
|SlotItems|`TArray<TObjectPtr<UInstancedStaticMeshComponent> >`||
|Tray|`TArray<FDCTItemStack>`||
|TrayMaxHeight|`float`||
|TraySlotArea|`FVector2D`||
|TraySlotCenters|`TArray<FVector>`||

### UDCTDetailPanel

[Wiki page](https://dct.alastairw.uk/classes/UDCTDetailPanel)

| Variable | Type | Before |
|---|---|---|
|Body|`FText`||
|BodyText|`TObjectPtr<UDCTRichText>`||
|CardBorder|`TObjectPtr<UBorder>`||
|ChipRow|`TObjectPtr<UDCTChipRow>`||
|Chips|`TArray<FDCTChipData>`||
|Icon|`FName`||
|IconBorder|`TObjectPtr<UBorder>`||
|IconColor|`FLinearColor`||
|RootBox|`TObjectPtr<USizeBox>`||
|Title|`FText`||
|TitleText|`TObjectPtr<UTextBlock>`||

### UDCTDialogLayer

[Wiki page](https://dct.alastairw.uk/classes/UDCTDialogLayer)

| Variable | Type | Before |
|---|---|---|
|Bodies|`TObjectPtr<UWidgetSwitcher>`||
|BodyPanel|`TObjectPtr<UDCTFadePanel>`||
|BodyScroll|`TObjectPtr<UScrollBox>`||
|BodyWidth|`TObjectPtr<USizeBox>`||
|BoxPanel|`TObjectPtr<UDCTFadePanel>`||
|BoxSize|`TObjectPtr<USizeBox>`||
|ButtonRow|`TObjectPtr<UHorizontalBox>`||
|CloseButton|`TObjectPtr<UDCTStyledButton>`||
|ConfirmChips|`TObjectPtr<UDCTChipRow>`||
|ConfirmFacts|`TObjectPtr<UDCTFacts>`||
|ConfirmOption|`TObjectPtr<UVerticalBox>`||
|ConfirmOptionHit|`TObjectPtr<UBorder>`||
|ConfirmOptionText|`TObjectPtr<UTextBlock>`||
|ConfirmOptionToggle|`TObjectPtr<UDCTToggle>`||
|ConfirmPicture|`TObjectPtr<UTexture>`||
|Host|`EDCTDialogHost`||
|ReasonLine|`TObjectPtr<UDCTReasonLine>`||
|Scrim|`TObjectPtr<UBorder>`||
|Steps|`TObjectPtr<UDCTStepIndicator>`||
|StepsBox|`TObjectPtr<USizeBox>`||
|SubjectGlyph|`TObjectPtr<UTextBlock>`||
|SubjectImage|`TObjectPtr<UImage>`||
|SubjectRow|`TObjectPtr<UWidget>`||
|SubjectText|`TObjectPtr<UTextBlock>`||
|SubjectTile|`TObjectPtr<UBorder>`||
|TitleGlyph|`TObjectPtr<UTextBlock>`||
|TitleText|`TObjectPtr<UTextBlock>`||
|TitleTile|`TObjectPtr<UBorder>`||

### ADCTDispenser

[Wiki page](https://dct.alastairw.uk/classes/ADCTDispenser)

| Variable | Type | Before |
|---|---|---|
|Consumable|`EDCTConsumable`|Read|
|PreparingFor|`TObjectPtr<APlayerState>`||

### ADCTDistributor

[Wiki page](https://dct.alastairw.uk/classes/ADCTDistributor)

| Variable | Type | Before |
|---|---|---|
|bInputLive|`bool`||
|InputCablePoints|`TArray<FVector>`||
|InputOutlet|`int32`||
|InputPort|`TObjectPtr<UDCTCablePortComponent>`|Read|
|InputRoute|`TObjectPtr<UDCTCableRouteComponent>`|Read|
|InputSource|`TObjectPtr<ADCTUtilityActor>`||
|SplitterClass|`uint8`||
|StackCollar|`TObjectPtr<UStaticMeshComponent>`|Read|
|StackNavBlocker|`TObjectPtr<UNavModifierComponent>`||
|StackPoint|`TObjectPtr<UBaquSnapPointComponent>`|Read|

### ADCTDistributor12

[Wiki page](https://dct.alastairw.uk/classes/ADCTDistributor12)

| Variable | Type | Before |
|---|---|---|
|StandInParts|`TArray<TObjectPtr<UStaticMeshComponent> >`|Read|

### ADCTDriveModule

[Wiki page](https://dct.alastairw.uk/classes/ADCTDriveModule)

| Variable | Type | Before |
|---|---|---|
|SledMeshes|`TSoftObjectPtr<UStaticMesh>[2]`||

### UDCTDropdown

[Wiki page](https://dct.alastairw.uk/classes/UDCTDropdown)

| Variable | Type | Before |
|---|---|---|
|Anchor|`TObjectPtr<UMenuAnchor>`||
|DisabledReason|`FText`||
|Field|`TObjectPtr<UDCTStyledButton>`||
|FieldBox|`TObjectPtr<USizeBox>`||
|FieldRow|`TObjectPtr<UWidget>`||
|FieldWidth|`float`||
|List|`TObjectPtr<UDCTDropdownList>`||
|Options|`TArray<FDCTOption>`||
|OwnTip|`FDCTTipContent`||
|Selected|`int32`||
|ValueText|`TObjectPtr<UTextBlock>`||

### UDCTDropdownList

[Wiki page](https://dct.alastairw.uk/classes/UDCTDropdownList)

| Variable | Type | Before |
|---|---|---|
|RowButtons|`TArray<TObjectPtr<UDCTPayloadButton> >`||
|RowChecks|`TArray<TObjectPtr<UWidget> >`||
|RowGlyphs|`TArray<TObjectPtr<UTextBlock> >`||
|RowIcons|`TArray<TObjectPtr<UWidget> >`||
|RowLabels|`TArray<TObjectPtr<UTextBlock> >`||
|Rows|`TObjectPtr<UVerticalBox>`||
|Scroll|`TObjectPtr<UScrollBox>`||

### UDCTEffectsSettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTEffectsSettings)

| Variable | Type | Before |
|---|---|---|
|FlopEffect|`TSoftObjectPtr<UNiagaraSystem>`||
|LevelUpEffect|`TSoftObjectPtr<UNiagaraSystem>`||
|OverheatEffect|`TSoftObjectPtr<UNiagaraSystem>`||
|OverloadSparkInterval|`FVector2D`||
|PayoutEffect|`TSoftObjectPtr<UNiagaraSystem>`||
|SparksEffect|`TSoftObjectPtr<UNiagaraSystem>`||
|TrainingEffect|`TSoftObjectPtr<UNiagaraSystem>`||
|ViralEffect|`TSoftObjectPtr<UNiagaraSystem>`||

### ADCTEmployee

[Wiki page](https://dct.alastairw.uk/classes/ADCTEmployee)

| Variable | Type | Before |
|---|---|---|
|Accessory|`TObjectPtr<UStaticMeshComponent>`||
|AccessoryMID|`TObjectPtr<UMaterialInstanceDynamic>`||
|AnimSet|`TObjectPtr<UDCTCharacterAnimSet>`||
|bHoldingCup|`bool`||
|BodyMaterial|`TObjectPtr<UMaterialInterface>`||
|BodyMID|`TObjectPtr<UMaterialInstanceDynamic>`||
|bTyping|`bool`||
|BubbleText|`FText`||
|BubbleUntil|`float`||
|bWorkingAt|`bool`||
|CarriedItem|`TObjectPtr<UStaticMeshComponent>`||
|Carry|`TObjectPtr<UDCTCarryComponent>`||
|CheerCount|`uint8`||
|Cup|`TObjectPtr<UStaticMeshComponent>`||
|Desk|`TObjectPtr<ADCTWorkstation>`||
|EmployeeId|`int32`||
|GestureCount|`uint8`||
|Hair|`TObjectPtr<UStaticMeshComponent>`||
|HairMID|`TObjectPtr<UMaterialInstanceDynamic>`||
|HideFrom|`float`||
|Lanyard|`TObjectPtr<USkeletalMeshComponent>`||
|Outfit|`TObjectPtr<UDCTOutfitComponent>`||
|Pose|`EDCTEmployeePose`||
|SeatLocation|`FVector_NetQuantize10`||
|SeatYaw|`float`||
|ShowFrom|`float`||
|Tag|`TObjectPtr<UWidgetComponent>`||
|WorkPoint|`FVector_NetQuantize10`||

### UDCTEmployeeTagWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTEmployeeTagWidget)

| Variable | Type | Before |
|---|---|---|
|BubbleBox|`TObjectPtr<UBorder>`||
|BubbleIcon|`TObjectPtr<UTextBlock>`||
|BubbleText|`TObjectPtr<UTextBlock>`||
|LevelPips|`TArray<TObjectPtr<UImage> >`||
|NameBox|`TObjectPtr<UBorder>`||
|NameText|`TObjectPtr<UTextBlock>`||
|RoleIcon|`TObjectPtr<UTextBlock>`||

### UDCTFacts

[Wiki page](https://dct.alastairw.uk/classes/UDCTFacts)

| Variable | Type | Before |
|---|---|---|
|Columns|`int32`||
|Facts|`TArray<FDCTFact>`||
|Grid|`TObjectPtr<UGridPanel>`||
|MaxRows|`int32`||
|RowPool|`TArray<FDCTFactRow>`||

### UDCTFanSpinComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTFanSpinComponent)

| Variable | Type | Before |
|---|---|---|
|CustomDataIndex|`int32`|Read|
|MaxRevPerSecond|`float`|Read|
|Mesh|`TObjectPtr<UStaticMeshComponent>`||
|MinLoadShare|`float`|Read|
|PollInterval|`float`|Read|
|SpinDownSeconds|`float`|Read|
|SpinUpAfterSeconds|`float`|Read|
|SpinUpSeconds|`float`|Read|
|WorldPositionOffsetDisableDistance|`int32`|Read|

### ADCTFedMachine

[Wiki page](https://dct.alastairw.uk/classes/ADCTFedMachine)

| Variable | Type | Before |
|---|---|---|
|Inputs|`TObjectPtr<UDCTCableInputsComponent>`|Read|

### UDCTFinanceChart

[Wiki page](https://dct.alastairw.uk/classes/UDCTFinanceChart)

| Variable | Type | Before |
|---|---|---|
|ColumnGap|`float`|Read|
|CurrentColumnOpacity|`float`|Read|
|LineThickness|`float`|Read|
|MinScale|`float`|Read|

### UDCTFinanceComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTFinanceComponent)

| Variable | Type | Before |
|---|---|---|
|bLogMinuteSummary|`bool`|Read|
|Current|`FDCTFinanceMinute`||
|History|`TArray<FDCTFinanceMinute>`||
|HistoryMinutes|`int32`|Read|
|Totals|`FDCTFinanceMinute`||

### UDCTFinancePageWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTFinancePageWidget)

| Variable | Type | Before |
|---|---|---|
|Chart|`TObjectPtr<UDCTFinanceChart>`||
|ChartArea|`TObjectPtr<UGridPanel>`||
|ChartCard|`TObjectPtr<UBorder>`||
|ChartCell|`TObjectPtr<USizeBox>`||
|CoolingSummary|`TObjectPtr<UTextBlock>`||
|CoolingTable|`TObjectPtr<UDCTTable>`||
|CostsCard|`TObjectPtr<UBorder>`||
|ExpenseLegend|`TObjectPtr<UDCTFinanceLegend>`||
|ExpenseLegendCell|`TObjectPtr<USizeBox>`||
|FinanceWindowMinutes|`int32`||
|IncomeLegend|`TObjectPtr<UDCTFinanceLegend>`||
|IncomeLegendCell|`TObjectPtr<USizeBox>`||
|LedgerCard|`TObjectPtr<UBorder>`||
|LedgerCell|`TObjectPtr<USizeBox>`||
|LedgerTable|`TObjectPtr<UDCTTable>`||
|MiddleArea|`TObjectPtr<UGridPanel>`||
|PowerSummary|`TObjectPtr<UTextBlock>`||
|PowerTable|`TObjectPtr<UDCTTable>`||
|ProductRows|`TObjectPtr<UVerticalBox>`||
|ProductsCard|`TObjectPtr<UBorder>`||
|ProductsCell|`TObjectPtr<USizeBox>`||
|ProductsCount|`TObjectPtr<UTextBlock>`||
|ProductsEmpty|`TObjectPtr<UWidget>`||
|ProductsEmptyLine|`TObjectPtr<UTextBlock>`||
|RackSummary|`TObjectPtr<UTextBlock>`||
|RackTable|`TObjectPtr<UDCTTable>`||
|ReadoutArea|`TObjectPtr<UGridPanel>`||
|ReadoutCell|`TObjectPtr<USizeBox>`||
|ReadoutNet|`TObjectPtr<UTextBlock>`||
|ReadoutTitle|`TObjectPtr<UTextBlock>`||

### ADCTFloorRepeaterShelf

[Wiki page](https://dct.alastairw.uk/classes/ADCTFloorRepeaterShelf)

| Variable | Type | Before |
|---|---|---|
|Arrows|`TObjectPtr<UStaticMeshComponent>`|Read|
|Tunnel|`TObjectPtr<UStaticMeshComponent>`|Read|

### UDCTFooterHints

[Wiki page](https://dct.alastairw.uk/classes/UDCTFooterHints)

| Variable | Type | Before |
|---|---|---|
|HintBoxes|`TArray<TObjectPtr<USizeBox> >`||
|Hints|`TArray<TObjectPtr<UDCTKeyHint> >`||

### UDCTFoundPlatformDialog

[Wiki page](https://dct.alastairw.uk/classes/UDCTFoundPlatformDialog)

| Variable | Type | Before |
|---|---|---|
|Facts|`TObjectPtr<UDCTFacts>`||
|NameField|`TObjectPtr<UDCTTextField>`||

### UDCTFrameBase

[Wiki page](https://dct.alastairw.uk/classes/UDCTFrameBase)

| Variable | Type | Before |
|---|---|---|
|Dialogs|`TObjectPtr<UDCTDialogLayer>`||
|FooterHints|`TObjectPtr<UDCTFooterHints>`||
|Shield|`TObjectPtr<UBorder>`||
|StatusLine|`TObjectPtr<UDCTStatusLine>`||
|TipLayer|`TObjectPtr<UDCTTipLayer>`||

### ADCTFreightDock

[Wiki page](https://dct.alastairw.uk/classes/ADCTFreightDock)

| Variable | Type | Before |
|---|---|---|
|DropSpots|`TArray<FVector2D>`||
|GateDistance|`float`||
|KeepClearMargin|`float`||
|Marker|`TObjectPtr<UStaticMeshComponent>`||
|PadExtent|`FVector2D`||
|PadHeight|`float`||
|Root|`TObjectPtr<USceneComponent>`||
|ServedOrder|`int32`||
|Stage|`int32`||
|TruckRearOffset|`float`||
|UnloadHeight|`float`||
|WallThickness|`float`||

### ADCTFreightTruck

[Wiki page](https://dct.alastairw.uk/classes/ADCTFreightTruck)

| Variable | Type | Before |
|---|---|---|
|ArriveSeconds|`float`||
|Body|`TObjectPtr<UStaticMeshComponent>`||
|DepartTime|`double`||
|EngineSound|`TObjectPtr<UAudioComponent>`||
|FarLocation|`FVector_NetQuantize10`||
|LeaveSeconds|`float`||
|Root|`TObjectPtr<USceneComponent>`||
|StartTime|`double`||
|StopLocation|`FVector_NetQuantize10`||
|WheelRadius|`float`||
|Yaw|`float`||

### UDCTFriendEntryWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTFriendEntryWidget)

| Variable | Type | Before |
|---|---|---|
|BakedLayoutVersion|`int32`||
|FriendRow|`TObjectPtr<UDCTListRow>`||

### UDCTFriendsPanelWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTFriendsPanelWidget)

| Variable | Type | Before |
|---|---|---|
|BakedLayoutVersion|`int32`||
|FriendRows|`TObjectPtr<UVerticalBox>`||
|FriendRowsBox|`TObjectPtr<USizeBox>`||
|FriendScroll|`TObjectPtr<UScrollBox>`||
|NobodyLine|`TObjectPtr<UTextBlock>`||
|NobodyState|`TObjectPtr<UWidget>`||
|NoSteamLine|`TObjectPtr<UTextBlock>`||
|NoSteamState|`TObjectPtr<UWidget>`||
|OnlineToggle|`TObjectPtr<UDCTToggle>`||
|RefreshAction|`TObjectPtr<UDCTButton>`||
|ShownFriends|`TArray<FBaquFriendInfo>`||
|SteamAction|`TObjectPtr<UDCTButton>`||
|TestFriends|`TArray<FBaquFriendInfo>`||
|ToolbarLabel|`TObjectPtr<UTextBlock>`||

### ADCTGameState

[Wiki page](https://dct.alastairw.uk/classes/ADCTGameState)

| Variable | Type | Before |
|---|---|---|
|Agi|`TObjectPtr<UDCTAgiComponent>`|Read|
|Blades|`TObjectPtr<UDCTBladeRegistryComponent>`|Read|
|bModdedGame|`bool`||
|Cloud|`TObjectPtr<UDCTCloudComponent>`|Read|
|CompanyMoney|`int64`||
|CompanyTokens|`int64`||
|Finance|`TObjectPtr<UDCTFinanceComponent>`|Read|
|FinanceWindowSeconds|`float`|Read|
|FirstRackBonusTokens|`int64`|Read|
|FoundingMoney|`int64`||
|FoundingWindowSeconds|`float`|Read|
|GrabLockCheckInterval|`float`|Read|
|GrabLocks|`TArray<FDCTGrabLock>`||
|Guide|`TObjectPtr<UDCTGuideComponent>`|Read|
|Infrastructure|`TObjectPtr<UDCTInfrastructureComponent>`|Read|
|Loan|`TObjectPtr<UDCTLoanComponent>`|Read|
|Mail|`TObjectPtr<UDCTMailComponent>`|Read|
|Market|`TObjectPtr<UDCTMarketComponent>`|Read|
|MaxFoundingPlayers|`int32`|Read|
|MaxGrabLockSeconds|`float`|Read|
|Mining|`TObjectPtr<UDCTMiningComponent>`|Read|
|ModelLab|`TObjectPtr<UDCTModelLabComponent>`|Read|
|NetNeutralPerMinute|`float`|Read|
|OfflineStorageTokens|`int64`||
|OnlineStorageTokens|`int64`||
|Overdrive|`TObjectPtr<UDCTOverdriveComponent>`|Read|
|Platform|`TObjectPtr<UDCTPlatformComponent>`|Read|
|Progression|`TObjectPtr<UDCTProgressionComponent>`|Read|
|ProjectManager|`TObjectPtr<UDCTProjectManagerComponent>`|Read|
|Staff|`TObjectPtr<UDCTStaffComponent>`|Read|
|StartingMoney|`int64`|Read|
|StartingMoneyPerExtraPlayer|`int64`|Read|
|StartingTokens|`int64`|Read|
|StorageFullToastInterval|`float`|Read|
|Supplies|`TObjectPtr<UDCTSupplyComponent>`|Read|
|TimeStop|`FDCTTimeStop`||
|TimeStopReminderSeconds|`float`|Read|
|TimeStopToggleCooldown|`float`|Read|
|TokenStallPerSecond|`float`||
|TokenStorage|`int64`||
|TotalAutomaticIncome|`int64`||
|TotalRunningCosts|`int64`||
|TotalTokenResale|`int64`||
|Wardrobe|`TObjectPtr<UDCTWardrobeComponent>`|Read|

### UDCTGauge

[Wiki page](https://dct.alastairw.uk/classes/UDCTGauge)

| Variable | Type | Before |
|---|---|---|
|Bar|`TObjectPtr<UDCTPaintedBar>`||
|BarWidth|`float`||
|Height|`float`||
|IconText|`TObjectPtr<UTextBlock>`||
|IconWidget|`TObjectPtr<UWidget>`||
|ValueBox|`TObjectPtr<USizeBox>`||
|ValueText|`TObjectPtr<UTextBlock>`||

### UDCTGraphicsSettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTGraphicsSettings)

| Variable | Type | Before |
|---|---|---|
|BackgroundFrameRateLimit|`int32`||
|bAutoDetectOnFirstStart|`bool`||
|bLowerQualityAfterGpuCrash|`bool`||
|bShowCinematicPreset|`bool`||
|bShowFoliageQuality|`bool`||
|CompatibilityQualityLevel|`int32`||
|DefaultAntiAliasingMethod|`TEnumAsByte<EAntiAliasingMethod>`||
|DefaultFrameRateLimit|`int32`||
|DefaultFrameRateLimitMax|`int32`||
|DefaultQualityLevel|`int32`||
|FrameRateLimits|`TArray<int32>`||
|GpuCrashMaxAgeDays|`int32`||
|IntegratedGpuMaxQuality|`int32`||
|LowPresetAntiAliasingMethod|`TEnumAsByte<EAntiAliasingMethod>`||
|MaxAutoDetectQuality|`int32`||
|MaxResolutionScale|`float`||
|MenuFrameRateLimit|`int32`||
|MinimizedFrameRateLimit|`int32`||
|MinResolutionScale|`float`||
|ResolutionScaleStep|`float`||
|SteamDeckQualityLevel|`int32`||

### UDCTGuideComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTGuideComponent)

| Variable | Type | Before |
|---|---|---|
|BuiltDefinitions|`TArray<FName>`||

### UDCTGuideLayerWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTGuideLayerWidget)

| Variable | Type | Before |
|---|---|---|
|DistanceBox|`TObjectPtr<USizeBox>`||
|DistanceChip|`FDCTChipParts`||
|LevelUpBanner|`TObjectPtr<UDCTLevelUpBannerWidget>`||
|MarkerArrow|`TObjectPtr<UWidget>`||
|MarkerArrowLeft|`TObjectPtr<UWidget>`||
|MarkerGlyph|`TObjectPtr<UTextBlock>`||
|MarkerPointer|`TObjectPtr<UWidget>`||
|MarkerPointerUp|`TObjectPtr<UWidget>`||
|MarkerRoot|`TObjectPtr<UWidget>`||
|MarkerText|`TObjectPtr<UDCTRichText>`||
|MarkerTextBox|`TObjectPtr<UWidget>`||
|PoachBanner|`TObjectPtr<UDCTPoachBannerWidget>`||
|TutorialMarkerDistanceFrom|`float`|Read|
|TutorialMarkerFadeDistance|`float`|Read|
|TutorialMarkerHideDistance|`float`|Read|
|TutorialMarkerLift|`float`|Read|
|TutorialSocketHideDistance|`float`|Read|

### UDCTGuideSettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTGuideSettings)

| Variable | Type | Before |
|---|---|---|
|bMilestones|`bool`||
|bNewTags|`bool`||
|bTutorialOutline|`bool`||
|CheckSeconds|`float`||
|FallbackMinutes|`float`||
|IncomeReferencePerMinute|`TArray<float>`||
|LevelUpBannerFadeSeconds|`float`||
|LevelUpBannerItems|`int32`||
|LevelUpBannerQueue|`int32`||
|LevelUpBannerSeconds|`float`||
|LevelUpBannerWidth|`float`||
|LocationPictureHeight|`float`||
|Milestones|`TArray<FDCTMilestoneDef>`||
|MilestoneSound|`TSoftObjectPtr<USoundBase>`||
|MoneyRounding|`int64`||
|NewTagFromLevel|`int32`||
|NextLevelChipItems|`int32`||
|NextLevelChipRefreshSeconds|`float`||
|SummaryToastFrom|`int32`||
|TutorialOutlineStencil|`int32`||

### UDCTHardwareCatalog

[Wiki page](https://dct.alastairw.uk/classes/UDCTHardwareCatalog)

| Variable | Type | Before |
|---|---|---|
|CloudModeLevel|`int32`|Read|
|MaxCableLength|`float`|Read|
|MinCoolingFactor|`float`|Read|
|MiningModeLevel|`int32`|Read|
|MinPowerFactor|`float`|Read|
|MinRamFactor|`float`|Read|
|Parts|`TArray<FDCTHardwarePart>`|Read|
|SlotLayout|`TArray<EDCTPartCategory>`|Read|
|ThrottleSlope|`float`|Read|
|UncooledFactor|`float`|Read|

### ADCTHardwareModule

[Wiki page](https://dct.alastairw.uk/classes/ADCTHardwareModule)

| Variable | Type | Before |
|---|---|---|
|Accent|`TObjectPtr<UStaticMeshComponent>`|Read|
|AccentMID|`TObjectPtr<UMaterialInstanceDynamic>`||
|ArtMesh|`TObjectPtr<UStaticMeshComponent>`|Read|
|BlockoutParts|`TArray<TObjectPtr<UStaticMeshComponent> >`|Read|
|Body|`TObjectPtr<UStaticMeshComponent>`|Read|
|BodyColor|`FLinearColor`||
|BodyMID|`TObjectPtr<UMaterialInstanceDynamic>`||
|Category|`EDCTPartCategory`|Read|
|FanSpin|`TObjectPtr<UDCTFanSpinComponent>`|Read|
|PartId|`FName`||
|Rack|`TObjectPtr<ADCTServerRack>`||

### UDCTHostModsWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTHostModsWidget)

| Variable | Type | Before |
|---|---|---|
|DoneButton|`TObjectPtr<UDCTButton>`||
|IntroText|`TObjectPtr<UTextBlock>`||
|RowBox|`TObjectPtr<UVerticalBox>`||
|SubscribeButton|`TObjectPtr<UDCTButton>`||

### ADCTHUD

[Wiki page](https://dct.alastairw.uk/classes/ADCTHUD)

| Variable | Type | Before |
|---|---|---|
|AgentConsoleWidget|`TObjectPtr<UDCTAgentConsoleWidget>`||
|AgentConsoleWidgetClass|`TSubclassOf<UDCTAgentConsoleWidget>`||
|BotPanelWidget|`TObjectPtr<UDCTBotPanelWidget>`||
|BotPanelWidgetClass|`TSubclassOf<UDCTBotPanelWidget>`||
|ChainSymbols|`TObjectPtr<UDCTLineSymbolsWidget>`||
|CinematicCamera|`TObjectPtr<ADCTCinematicCamera>`||
|CinematicHelp|`TObjectPtr<UDCTCinematicHelpWidget>`||
|CinematicInputBlocker|`TObjectPtr<UInputComponent>`||
|CompanyMenuWidget|`TObjectPtr<UDCTCompanyMenuWidget>`||
|CompanyMenuWidgetClass|`TSubclassOf<UDCTCompanyMenuWidget>`||
|CoopLayer|`TObjectPtr<UDCTCoopLayerWidget>`||
|GuideLayer|`TObjectPtr<UDCTGuideLayerWidget>`||
|GuideLayerClass|`TSubclassOf<UDCTGuideLayerWidget>`||
|HUDWidget|`TObjectPtr<UDCTHUDWidget>`||
|HUDWidgetClass|`TSubclassOf<UDCTHUDWidget>`||
|LineSymbols|`TObjectPtr<UDCTLineSymbolsWidget>`||
|QuickWheel|`TObjectPtr<UDCTQuickWheelWidget>`||
|RackCameraBlendTime|`float`||
|RackServiceWidget|`TObjectPtr<UDCTRackServiceWidget>`||
|RackServiceWidgetClass|`TSubclassOf<UDCTRackServiceWidget>`||
|RackViewCamera|`TObjectPtr<ADCTRackViewCamera>`||
|RackViewCameraClass|`TSubclassOf<ADCTRackViewCamera>`||
|SettingsWidgetClass|`TSubclassOf<UDCTSettingsWidget>`||
|SubtitleWidget|`TObjectPtr<UDCTSubtitleWidget>`||
|SubtitleWidgetClass|`TSubclassOf<UDCTSubtitleWidget>`||
|WardrobeWidget|`TObjectPtr<UDCTWardrobeWidget>`||
|WardrobeWidgetClass|`TSubclassOf<UDCTWardrobeWidget>`||
|WorkbenchWidget|`TObjectPtr<UDCTWorkbenchWidget>`||
|WorkbenchWidgetClass|`TSubclassOf<UDCTWorkbenchWidget>`||

### UDCTHudAimCard

[Wiki page](https://dct.alastairw.uk/classes/UDCTHudAimCard)

| Variable | Type | Before |
|---|---|---|
|ActionBox|`TObjectPtr<UWrapBox>`||
|ActionHints|`TArray<TObjectPtr<UDCTKeyHint> >`||
|ActionPlaces|`TArray<TObjectPtr<UWidget> >`||
|DetailText|`TObjectPtr<UTextBlock>`||
|HintRow|`TObjectPtr<UWidget>`||
|HintText|`TObjectPtr<UTextBlock>`||
|MathRow|`TObjectPtr<UWidget>`||
|MathText|`TObjectPtr<UTextBlock>`||
|MaxBox|`TObjectPtr<USizeBox>`||
|NameGlyph|`TObjectPtr<UTextBlock>`||
|NameRow|`TObjectPtr<UWidget>`||
|NameText|`TObjectPtr<UTextBlock>`||
|PriceChip|`FDCTChipParts`||
|ReasonGlyph|`TObjectPtr<UTextBlock>`||
|ReasonRow|`TObjectPtr<UWidget>`||
|ReasonText|`TObjectPtr<UTextBlock>`||

### UDCTHudAlertsDock

[Wiki page](https://dct.alastairw.uk/classes/UDCTHudAlertsDock)

| Variable | Type | Before |
|---|---|---|
|DockBox|`TObjectPtr<USizeBox>`||
|HintPlaces|`TArray<TObjectPtr<USizeBox> >`||
|IncidentDistance|`TObjectPtr<UTextBlock>`||
|IncidentKey|`TObjectPtr<UDCTKeyHint>`||
|IncidentKeyStrip|`TObjectPtr<UWidget>`||
|IncidentRow|`TObjectPtr<UDCTHudIncidentRow>`||
|IncidentTrailingBox|`TObjectPtr<UWidget>`||
|KeyHints|`TArray<TObjectPtr<UDCTKeyHint> >`||
|LightChips|`TArray<TObjectPtr<UDCTMeterChip> >`||
|LightPlaces|`TArray<TObjectPtr<USizeBox> >`||
|Places|`TArray<TObjectPtr<UDCTFadePanel> >`||
|ProjectBox|`TObjectPtr<UVerticalBox>`||
|Ticker|`TObjectPtr<UDCTMarketTickerWidget>`||

### UDCTHudCableCard

[Wiki page](https://dct.alastairw.uk/classes/UDCTHudCableCard)

| Variable | Type | Before |
|---|---|---|
|CardBox|`TObjectPtr<USizeBox>`||
|DeltaChip|`FDCTChipParts`||
|FactRow|`TObjectPtr<UDCTChipRow>`||
|HoldBar|`TObjectPtr<UProgressBar>`||
|KeyBox|`TObjectPtr<UWrapBox>`||
|KeyHints|`TArray<TObjectPtr<UDCTKeyHint> >`||
|KeyPlaces|`TArray<TObjectPtr<UWidget> >`||
|KindGlyph|`TObjectPtr<UTextBlock>`||
|LengthGauge|`TObjectPtr<UDCTGauge>`||
|LockBox|`TObjectPtr<USizeBox>`||
|LockChip|`FDCTChipParts`||
|RouteText|`TObjectPtr<UTextBlock>`||
|StatusGlyph|`TObjectPtr<UTextBlock>`||
|StatusText|`TObjectPtr<UTextBlock>`||
|TitleText|`TObjectPtr<UTextBlock>`||

### UDCTHudChainCard

[Wiki page](https://dct.alastairw.uk/classes/UDCTHudChainCard)

| Variable | Type | Before |
|---|---|---|
|Arrows|`TArray<TObjectPtr<UTextBlock> >`||
|FixBox|`TObjectPtr<UBorder>`||
|FixGlyph|`TObjectPtr<UTextBlock>`||
|FixText|`TObjectPtr<UTextBlock>`||
|HeadBox|`TObjectPtr<UBorder>`||
|HeadDetail|`TObjectPtr<UTextBlock>`||
|HeadGlyph|`TObjectPtr<UTextBlock>`||
|HeadLead|`TObjectPtr<UTextBlock>`||
|HeadWord|`TObjectPtr<UTextBlock>`||
|HeadWrap|`TObjectPtr<UWrapBox>`||
|Links|`TArray<TObjectPtr<UTextBlock> >`||
|NameText|`TObjectPtr<UTextBlock>`||
|OffHint|`TObjectPtr<UDCTKeyHint>`||
|RowBars|`TArray<TObjectPtr<UBorder> >`||
|RowKind|`TArray<TObjectPtr<UTextBlock> >`||
|RowLinks|`TArray<TObjectPtr<UWrapBox> >`||
|Rows|`TArray<TObjectPtr<UBorder> >`||
|RowState|`TArray<TObjectPtr<UTextBlock> >`||
|RowWord|`TArray<TObjectPtr<UTextBlock> >`||

### UDCTHudCompanyCard

[Wiki page](https://dct.alastairw.uk/classes/UDCTHudCompanyCard)

| Variable | Type | Before |
|---|---|---|
|CardBox|`TObjectPtr<USizeBox>`||
|MailBadge|`TObjectPtr<UBorder>`||
|MailDigits|`TObjectPtr<UTextBlock>`||
|MailPart|`TObjectPtr<UWidget>`||
|MenuKey|`TObjectPtr<UDCTKeyBadge>`||
|MenuKeyBox|`TObjectPtr<USizeBox>`||
|MoreText|`TObjectPtr<UTextBlock>`||
|Ring|`TObjectPtr<UDCTRing>`||
|TitleColumn|`TObjectPtr<USizeBox>`||
|TitleText|`TObjectPtr<UTextBlock>`||
|UnlockGlyphs|`TArray<TObjectPtr<UTextBlock> >`||
|UnlockIcons|`TArray<TObjectPtr<UWidget> >`||
|UnlockStrip|`TObjectPtr<UWidget>`||

### UDCTHudGoalCard

[Wiki page](https://dct.alastairw.uk/classes/UDCTHudGoalCard)

| Variable | Type | Before |
|---|---|---|
|Body|`TObjectPtr<UWidget>`||
|Card|`TObjectPtr<UBorder>`||
|CardBox|`TObjectPtr<USizeBox>`||
|CounterBox|`TObjectPtr<USizeBox>`||
|CounterText|`TObjectPtr<UTextBlock>`||
|EssentialsText|`TObjectPtr<UTextBlock>`||
|FoldKeyText|`TObjectPtr<UDCTRichText>`||
|GoalText|`TObjectPtr<UDCTRichText>`||
|HeadlineBox|`TObjectPtr<USizeBox>`||
|HeadlineText|`TObjectPtr<UDCTRichText>`||
|NextUpText|`TObjectPtr<UTextBlock>`||
|StepLabels|`TArray<TObjectPtr<UTextBlock> >`||
|StepRows|`TArray<TObjectPtr<USizeBox> >`||
|Steps|`TObjectPtr<UDCTStepIndicator>`||
|StepsRow|`TObjectPtr<UWidget>`||
|TileBox|`TObjectPtr<UBorder>`||
|TileGlyph|`TObjectPtr<UTextBlock>`||
|TitleBox|`TObjectPtr<USizeBox>`||
|TitleText|`TObjectPtr<UTextBlock>`||

### UDCTHudModeChip

[Wiki page](https://dct.alastairw.uk/classes/UDCTHudModeChip)

| Variable | Type | Before |
|---|---|---|
|Chip|`TObjectPtr<UDCTModeChip>`||

### UDCTHUDWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTHUDWidget)

| Variable | Type | Before |
|---|---|---|
|AimCard|`TObjectPtr<UDCTHudAimCard>`|Read|
|AlertsDock|`TObjectPtr<UDCTHudAlertsDock>`|Read|
|BakedLayoutVersion|`int32`||
|CableCard|`TObjectPtr<UDCTHudCableCard>`|Read|
|ChainCard|`TObjectPtr<UDCTHudChainCard>`||
|CompanyCard|`TObjectPtr<UDCTHudCompanyCard>`|Read|
|Crosshair|`TObjectPtr<UWidget>`|Read|
|GoalCard|`TObjectPtr<UDCTHudGoalCard>`|Read|
|KpiStrip|`TObjectPtr<UDCTKpiStrip>`|Read|
|ModeChip|`TObjectPtr<UDCTHudModeChip>`|Read|
|OverdriveTile|`TObjectPtr<UDCTKpiTile>`|Read|
|TimeStopTile|`TObjectPtr<UDCTKpiTile>`|Read|

### UDCTIconBadge

[Wiki page](https://dct.alastairw.uk/classes/UDCTIconBadge)

| Variable | Type | Before |
|---|---|---|
|BadgeBox|`TObjectPtr<UBorder>`||
|BadgeText|`TObjectPtr<UTextBlock>`||
|Color|`FLinearColor`||
|Concept|`FName`||
|Glyph|`TObjectPtr<UTextBlock>`||
|Icon|`FName`||
|Tile|`TObjectPtr<UBorder>`||

### UDCTInfoMark

[Wiki page](https://dct.alastairw.uk/classes/UDCTInfoMark)

| Variable | Type | Before |
|---|---|---|
|bKeepSpace|`bool`||
|Glyph|`TObjectPtr<UTextBlock>`||
|IconSize|`float`||
|Tip|`FDCTTipContent`||

### UDCTInfrastructureComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTInfrastructureComponent)

| Variable | Type | Before |
|---|---|---|
|bOutputRuleExplained|`bool`||
|CableDropSlack|`float`||
|CableLockSeconds|`float`||
|CableMeta|`TArray<FDCTCableMeta>`||
|CablesPerRefundedDistributor|`int32`||
|CoolantManifoldRefund|`int64`||
|CoolingCapacityKW|`float`||
|CoolingCostPerSecond|`float`||
|HardwareCatalog|`TObjectPtr<UDCTHardwareCatalog>`||
|HeatKW|`float`||
|PowerCapacityKW|`float`||
|PowerCostPerSecond|`float`||
|PowerDemandKW|`float`||
|PowerDistributorRefund|`int64`||
|PulledCables|`TArray<FDCTPulledCable>`||
|RacksRunning|`int32`||
|RacksThrottled|`int32`||
|RacksTotal|`int32`||
|ThrottleLogEnter|`float`||
|ThrottleLogLeave|`float`||

### UDCTInteractionPromptWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTInteractionPromptWidget)

| Variable | Type | Before |
|---|---|---|
|BakedLayoutVersion|`int32`||
|KeyHint|`TObjectPtr<UDCTKeyHint>`||
|ObjectText|`TObjectPtr<UTextBlock>`||
|PromptPanel|`TObjectPtr<UBorder>`||
|TextWrap|`TObjectPtr<UWrapBox>`||

### UDCTInviteFriendsWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTInviteFriendsWidget)

| Variable | Type | Before |
|---|---|---|
|FriendsPanel|`TObjectPtr<UBaquFriendsPanelWidget>`|Read|
|FriendsPanelClass|`TSubclassOf<UBaquFriendsPanelWidget>`||
|LobbyChip|`TObjectPtr<UDCTMeterChip>`||

### ADCTItemPile

[Wiki page](https://dct.alastairw.uk/classes/ADCTItemPile)

| Variable | Type | Before |
|---|---|---|
|Body|`TObjectPtr<UBoxComponent>`||
|LaunchDelay|`float`||
|LaunchSpin|`FVector_NetQuantize10`||
|LaunchVelocity|`FVector_NetQuantize10`||
|Mesh|`TObjectPtr<UStaticMeshComponent>`||
|SpawnServerTime|`double`||
|Stack|`FDCTItemStack`||

### UDCTItemSlotComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTItemSlotComponent)

| Variable | Type | Before |
|---|---|---|
|Slot|`int32`|Read|

### UDCTKeyBadge

[Wiki page](https://dct.alastairw.uk/classes/UDCTKeyBadge)

| Variable | Type | Before |
|---|---|---|
|Action|`EDCTInputAction`|Read|
|bHold|`bool`|Read|
|bKeepSpace|`bool`|Read|
|bPadOnly|`bool`|Read|
|CapHeight|`float`|Read|
|KeyBox|`TObjectPtr<UBorder>`||
|KeySize|`TObjectPtr<USizeBox>`||
|KeyText|`TObjectPtr<UTextBlock>`||
|RawKeys|`TArray<FKey>`|Read|
|RawLabel|`FText`|Read|

### UDCTKeyBindControl

[Wiki page](https://dct.alastairw.uk/classes/UDCTKeyBindControl)

| Variable | Type | Before |
|---|---|---|
|BindingId|`FName`||
|CaptureRow|`TObjectPtr<UWidget>`||
|ChangedDot|`TObjectPtr<UBorder>`||
|DisabledReason|`FText`||
|KeyButton|`TObjectPtr<UDCTStyledButton>`||
|KeyLabelBox|`TObjectPtr<UWidget>`||
|KeyText|`TObjectPtr<UTextBlock>`||
|NoPadText|`TObjectPtr<UTextBlock>`||
|OwnTip|`FDCTTipContent`||
|PadBadge|`TObjectPtr<UDCTKeyBadge>`||

### ADCTKeyboardStation

[Wiki page](https://dct.alastairw.uk/classes/ADCTKeyboardStation)

| Variable | Type | Before |
|---|---|---|
|InteractionBox|`TObjectPtr<UBoxComponent>`|Read|
|KeyboardMaterials|`TArray<TObjectPtr<UMaterialInstanceDynamic> >`||
|KeyboardMesh|`TObjectPtr<UStaticMeshComponent>`|Read|
|Occupant|`TObjectPtr<APlayerState>`||
|Root|`TObjectPtr<USceneComponent>`|Read|
|StationNumber|`int32`||
|ViewCamera|`TObjectPtr<UCameraComponent>`|Read|

### UDCTKeyHint

[Wiki page](https://dct.alastairw.uk/classes/UDCTKeyHint)

| Variable | Type | Before |
|---|---|---|
|Action|`EDCTInputAction`|Read|
|Badge|`TObjectPtr<UDCTKeyBadge>`||
|bHold|`bool`|Read|
|bKeepSpace|`bool`|Read|
|CompactGlyph|`TObjectPtr<UTextBlock>`||
|CompactIconBox|`TObjectPtr<UWidget>`||
|HoldBar|`TObjectPtr<UProgressBar>`||
|HoldBarBox|`TObjectPtr<UWidget>`||
|Label|`FText`|Read|
|LabelText|`TObjectPtr<UTextBlock>`||
|ValueChip|`TObjectPtr<UBorder>`||
|ValueGlyph|`TObjectPtr<UTextBlock>`||
|ValueIcon|`TObjectPtr<UWidget>`||
|ValueText|`TObjectPtr<UTextBlock>`||

### UDCTKeyLegend

[Wiki page](https://dct.alastairw.uk/classes/UDCTKeyLegend)

| Variable | Type | Before |
|---|---|---|
|Columns|`int32`||
|Entries|`TArray<FDCTKeyLegendEntry>`||
|EntryBadges|`TArray<TObjectPtr<UDCTKeyBadge> >`||
|EntryLabels|`TArray<TObjectPtr<UTextBlock> >`||
|EntryRows|`TArray<TObjectPtr<UHorizontalBox> >`||
|MaxEntries|`int32`||
|WrapPanel|`TObjectPtr<UWrapBox>`||
|WrapWidth|`float`||

### UDCTKitGalleryColumn

[Wiki page](https://dct.alastairw.uk/classes/UDCTKitGalleryColumn)

| Variable | Type | Before |
|---|---|---|
|ColumnButtons|`TArray<TObjectPtr<UDCTButton> >`||
|PlayerRows|`TArray<TObjectPtr<UDCTListRow> >`||

### UDCTKitGalleryPanel

[Wiki page](https://dct.alastairw.uk/classes/UDCTKitGalleryPanel)

| Variable | Type | Before |
|---|---|---|
|Issues|`TObjectPtr<UDCTChipRow>`||
|PartRows|`TArray<TObjectPtr<UDCTListRow> >`||
|SlotCells|`TArray<TObjectPtr<UDCTSlotCell> >`||

### UDCTKitProbeWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTKitProbeWidget)

| Variable | Type | Before |
|---|---|---|
|ProbeButtons|`TArray<TObjectPtr<UDCTButton> >`||
|ProbeCard|`TObjectPtr<UBorder>`||
|ProbeSection|`TObjectPtr<UDCTSettingSection>`||
|ProbeSegments|`TObjectPtr<UDCTSegmentTabs>`||
|ProbeSelector|`TObjectPtr<UDCTSelector>`||
|ProbeSteps|`TObjectPtr<UDCTStepIndicator>`||
|ProbeTable|`TObjectPtr<UDCTTable>`||
|ProbeTile|`TObjectPtr<UDCTKpiTile>`||
|ProbeToggle|`TObjectPtr<UDCTToggle>`||

### UDCTKpiStrip

[Wiki page](https://dct.alastairw.uk/classes/UDCTKpiStrip)

| Variable | Type | Before |
|---|---|---|
|Columns|`int32`||
|RowBox|`TObjectPtr<UVerticalBox>`||
|Rows|`TArray<TObjectPtr<UHorizontalBox> >`||
|Size|`EDCTKpiSize`||
|Specs|`TArray<FDCTKpiSpec>`||
|Tiles|`TArray<TObjectPtr<UDCTKpiTile> >`||

### UDCTKpiTile

[Wiki page](https://dct.alastairw.uk/classes/UDCTKpiTile)

| Variable | Type | Before |
|---|---|---|
|Bar|`TObjectPtr<UDCTPaintedBar>`||
|BarBox|`TObjectPtr<USizeBox>`||
|CaptionGlyph|`TObjectPtr<UTextBlock>`||
|CaptionIcon|`TObjectPtr<UWidget>`||
|CaptionText|`TObjectPtr<UTextBlock>`||
|CornerBox|`TObjectPtr<UBorder>`||
|CornerGlyph|`TObjectPtr<UTextBlock>`||
|DeltaBox|`TObjectPtr<USizeBox>`||
|DeltaChip|`FDCTChipParts`||
|HeightBox|`TObjectPtr<USizeBox>`||
|Size|`EDCTKpiSize`||
|Spec|`FDCTKpiSpec`||
|StateGlyph|`TObjectPtr<UTextBlock>`||
|StateIcon|`TObjectPtr<UWidget>`||
|TileBox|`TObjectPtr<UBorder>`||
|TileGlyph|`TObjectPtr<UTextBlock>`||
|TileWidget|`TObjectPtr<UWidget>`||
|UnitText|`TObjectPtr<UTextBlock>`||
|ValueRow|`TObjectPtr<USizeBox>`||
|ValueText|`TObjectPtr<UTextBlock>`||

### UDCTLegend

[Wiki page](https://dct.alastairw.uk/classes/UDCTLegend)

| Variable | Type | Before |
|---|---|---|
|Entries|`TArray<FDCTLegendEntry>`||
|Form|`EDCTLegendForm`||
|ListBox|`TObjectPtr<UVerticalBox>`||
|MaxEntries|`int32`||
|WrapPanel|`TObjectPtr<UWrapBox>`||

### UDCTLevelUpBannerWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTLevelUpBannerWidget)

| Variable | Type | Before |
|---|---|---|
|BannerBox|`TObjectPtr<USizeBox>`||
|BonusText|`TObjectPtr<UTextBlock>`||
|ChipRow|`TObjectPtr<UDCTChipRow>`||
|TitleText|`TObjectPtr<UTextBlock>`||

### ADCTLineRepeater

[Wiki page](https://dct.alastairw.uk/classes/ADCTLineRepeater)

| Variable | Type | Before |
|---|---|---|
|InMarkMID|`TObjectPtr<UMaterialInstanceDynamic>`||
|InputMark|`TObjectPtr<UStaticMeshComponent>`|Read|
|OutMarkMID|`TObjectPtr<UMaterialInstanceDynamic>`||
|OutputMark|`TObjectPtr<UStaticMeshComponent>`|Read|

### UDCTLineSymbolsWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTLineSymbolsWidget)

| Variable | Type | Before |
|---|---|---|
|FarSize|`float`||
|MaxSymbols|`int32`||
|NearSize|`float`||
|SymbolRange|`float`||

### UDCTListRow

[Wiki page](https://dct.alastairw.uk/classes/UDCTListRow)

| Variable | Type | Before |
|---|---|---|
|BadgeBox|`TObjectPtr<UBorder>`||
|BadgeText|`TObjectPtr<UTextBlock>`||
|Cells|`TArray<FDCTRowCellParts>`||
|ChipHolder|`TObjectPtr<UWidget>`||
|ChipRow|`TObjectPtr<UDCTChipRow>`||
|Columns|`TArray<FDCTRowColumn>`||
|HeadBox|`TObjectPtr<UHorizontalBox>`||
|LeadingBox|`TObjectPtr<USizeBox>`||
|LeadingDot|`TObjectPtr<UBorder>`||
|LeadingGlyph|`TObjectPtr<UTextBlock>`||
|LeadingPicture|`TObjectPtr<UImage>`||
|LeadingStack|`TObjectPtr<UOverlay>`||
|LeadingTileBox|`TObjectPtr<UBorder>`||
|MainBox|`TObjectPtr<UVerticalBox>`||
|MetaText|`TObjectPtr<UTextBlock>`||
|ProgressBars|`TArray<TObjectPtr<UDCTPaintedBar> >`||
|ProgressCells|`TObjectPtr<UHorizontalBox>`||
|ProgressValueBoxes|`TArray<TObjectPtr<USizeBox> >`||
|ProgressValues|`TArray<TObjectPtr<UTextBlock> >`||
|RootBox|`TObjectPtr<USizeBox>`||
|RowSize|`EDCTRowSize`||
|SecondLine|`TObjectPtr<UHorizontalBox>`||
|StateGlyphs|`TArray<TObjectPtr<UTextBlock> >`||
|StateSlots|`TArray<TObjectPtr<USizeBox> >`||
|TitleChip|`FDCTChipParts`||
|TitleLine|`TObjectPtr<UHorizontalBox>`||
|TitleText|`TObjectPtr<UTextBlock>`||
|TrailingBox|`TObjectPtr<USizeBox>`||
|TrailingChip|`FDCTChipParts`||
|TrailingKind|`EDCTRowTrailing`||
|TrailingStack|`TObjectPtr<UOverlay>`||
|TrailingWidget|`TObjectPtr<UWidget>`||

### UDCTLoadingScreenSettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTLoadingScreenSettings)

| Variable | Type | Before |
|---|---|---|
|BackgroundDim|`float`||
|BackgroundImage|`TSoftObjectPtr<UTexture2D>`||
|BackgroundImages|`TArray<TSoftObjectPtr<UTexture2D> >`||
|bEnabled|`bool`||
|FadeOutSeconds|`float`||
|MaxShowSeconds|`float`||
|MenuLobbyWaitSeconds|`float`||
|MinShowSeconds|`float`||
|NoTravelTimeoutSeconds|`float`||
|SettleSeconds|`float`||
|TipIcons|`TArray<FName>`||
|Tips|`TArray<FText>`||
|TipSeconds|`float`||

### UDCTLoadingScreenSubsystem

[Wiki page](https://dct.alastairw.uk/classes/UDCTLoadingScreenSubsystem)

| Variable | Type | Before |
|---|---|---|
|Background|`TObjectPtr<UTexture2D>`||
|Backgrounds|`TArray<TObjectPtr<UTexture2D> >`||

### UDCTLoanComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTLoanComponent)

| Variable | Type | Before |
|---|---|---|
|Loan|`FDCTLoan`||

### UDCTLoanPageWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTLoanPageWidget)

| Variable | Type | Before |
|---|---|---|
|AmountSelector|`TObjectPtr<UDCTSelector>`||
|BodyFade|`TObjectPtr<UDCTFadePanel>`||
|BodySwitcher|`TObjectPtr<UWidgetSwitcher>`||
|CostBar|`TObjectPtr<UDCTStackedBar>`||
|CostCard|`TObjectPtr<UBorder>`||
|CostCell|`TObjectPtr<USizeBox>`||
|CostFacts|`TObjectPtr<UDCTFacts>`||
|CostLegend|`TObjectPtr<UDCTLegend>`||
|LoanCard|`TObjectPtr<UBorder>`||
|LoanCell|`TObjectPtr<USizeBox>`||
|LoanFacts|`TObjectPtr<UDCTFacts>`||
|LoanSection|`TObjectPtr<UDCTSettingSection>`||
|LockedCard|`TObjectPtr<UBorder>`||
|LockedState|`TObjectPtr<UDCTLockedState>`||
|NextBox|`TObjectPtr<UVerticalBox>`||
|NextRow|`TObjectPtr<UDCTListRow>`||
|OpenArea|`TObjectPtr<UGridPanel>`||
|RepayButton|`TObjectPtr<UDCTButton>`||
|RepayReason|`TObjectPtr<UDCTReasonLine>`||
|TakeButton|`TObjectPtr<UDCTButton>`||
|TakeReason|`TObjectPtr<UDCTReasonLine>`||
|TermSelector|`TObjectPtr<UDCTSelector>`||

### UDCTLoanSettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTLoanSettings)

| Variable | Type | Before |
|---|---|---|
|AmountShares|`TArray<float>`|Read|
|CreditLines|`TArray<int64>`|Read|
|EarlyRepayRebate|`float`|Read|
|LateInterestPerMinute|`float`|Read|
|MaxRevenueShare|`float`|Read|
|Plans|`TArray<FDCTLoanPlan>`|Read|

### UDCTLobbyEntryWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTLobbyEntryWidget)

| Variable | Type | Before |
|---|---|---|
|BakedLayoutVersion|`int32`||
|LobbyRow|`TObjectPtr<UDCTListRow>`||

### ADCTLocation

[Wiki page](https://dct.alastairw.uk/classes/ADCTLocation)

| Variable | Type | Before |
|---|---|---|
|bLightsAffectTranslucency|`bool`|Read|
|bOverheadCollision|`bool`|Read|
|bShellCollision|`bool`|Read|
|bShowInEditor|`bool`||
|BuildGrid|`TObjectPtr<ABaquBuildGrid>`|Read|
|BuildZone|`TObjectPtr<ABaquBuildZone>`|Read|
|Entrance|`FVector`|Read|
|Height|`float`|Read|
|LightColor|`FLinearColor`|Read|
|LightDrop|`float`|Read|
|LightGrid|`FIntPoint`|Read|
|LightIntensity|`float`|Read|
|LightRadius|`float`|Read|
|Lights|`TArray<TObjectPtr<URectLightComponent> >`|Read|
|LightSourceSize|`FVector2D`|Read|
|LocationName|`FText`|Read|
|MaxShadowedLightsByQuality|`TArray<int32>`|Read|
|OverheadColliders|`TArray<TObjectPtr<UBoxComponent> >`|Read|
|ShadowedLights|`int32`|Read|
|Shell|`TObjectPtr<UStaticMeshComponent>`|Read|
|Size|`FVector2D`|Read|
|Stage|`int32`|Read|
|Walls|`TArray<TObjectPtr<UBoxComponent> >`|Read|
|WallThickness|`float`|Read|

### UDCTLocationsPageWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTLocationsPageWidget)

| Variable | Type | Before |
|---|---|---|
|LocationCards|`TArray<TObjectPtr<UDCTLocationCard> >`||
|LocationSelector|`TObjectPtr<UDCTSelector>`||
|MilestoneBoxes|`TArray<TObjectPtr<USizeBox> >`||
|MilestoneCard|`TObjectPtr<UBorder>`||
|MilestoneCount|`TObjectPtr<UDCTMeterChip>`||
|MilestoneRows|`TArray<TObjectPtr<UDCTListRow> >`||
|PurchaseAnswerTimeout|`float`||

### UDCTLockedState

[Wiki page](https://dct.alastairw.uk/classes/UDCTLockedState)

| Variable | Type | Before |
|---|---|---|
|ActionButton|`TObjectPtr<UDCTButton>`||
|ActionIcon|`FName`||
|ActionLabel|`FText`||
|ActionReason|`FText`||
|bActionEnabled|`bool`||
|bCardBody|`bool`||
|ButtonRow|`TObjectPtr<UWidget>`||
|CodexButton|`TObjectPtr<UDCTButton>`||
|CodexId|`FName`||
|FeatureColor|`FLinearColor`||
|FeatureIcon|`FName`||
|FeatureInfo|`FDCTTipContent`||
|FeatureTitle|`FText`||
|GainChips|`TObjectPtr<UDCTChipRow>`||
|Gains|`TArray<FDCTChipData>`||
|HeroBox|`TObjectPtr<UBorder>`||
|HeroGlyph|`TObjectPtr<UTextBlock>`||
|InfoMark|`TObjectPtr<UDCTInfoMark>`||
|LockGlyph|`TObjectPtr<UTextBlock>`||
|MaxGains|`int32`||
|MaxRequirements|`int32`||
|RequirementChips|`TObjectPtr<UDCTChipRow>`||
|Requirements|`TArray<FDCTRequirement>`||
|TitleText|`TObjectPtr<UTextBlock>`||

### UDCTMachineScreenWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTMachineScreenWidget)

| Variable | Type | Before |
|---|---|---|
|BarBox|`TObjectPtr<UWidget>`||
|DetailText|`TObjectPtr<UTextBlock>`||
|Frame|`TObjectPtr<UBorder>`||
|IconGlyph|`TObjectPtr<UTextBlock>`||
|LoadBar|`TObjectPtr<UProgressBar>`||
|PanelSizes|`TArray<float>`||
|PipRow|`TObjectPtr<UHorizontalBox>`||
|StageBadge|`TObjectPtr<UBorder>`||
|StageBadgeText|`TObjectPtr<UTextBlock>`||
|StatusChip|`TObjectPtr<UBorder>`||
|StatusText|`TObjectPtr<UTextBlock>`||
|StripSizes|`TArray<float>`||
|TitleText|`TObjectPtr<UTextBlock>`||
|ValueText|`TObjectPtr<UTextBlock>`||

### UDCTMailComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTMailComponent)

| Variable | Type | Before |
|---|---|---|
|GuideLessonMaxHold|`float`||
|GuideLessonPatience|`float`||
|IncidentAfterLessonSeconds|`float`||
|KeyLessonPatience|`float`||
|Lesson|`FDCTLessonState`||
|LessonGapSeconds|`float`||
|LessonOldPartRadius|`float`||
|LessonReturnSeconds|`float`||
|Mails|`TArray<FDCTMail>`||
|MaxMails|`int32`||
|MinTutorialGap|`float`||
|NegativeWarningCooldown|`float`||
|OptionalStepPatience|`float`||
|OverlayLessonLevel|`int32`||
|PanelNote|`FDCTPanelNote`||
|PanelNoteSeconds|`float`||
|TechNoSparesSeconds|`float`||
|TutorialInterval|`float`||
|TutorialStep|`int32`||
|WelcomeDelay|`float`||

### ADCTMainframe

[Wiki page](https://dct.alastairw.uk/classes/ADCTMainframe)

| Variable | Type | Before |
|---|---|---|
|BayLedBlinkRate|`float`||
|BayLedFaulty|`FLinearColor`||
|BayLedOk|`FLinearColor`||
|BladeRepair|`TObjectPtr<UDCTRepairComponent>`|Read|
|bSwapByGroupColor|`bool`||
|SwapReference|`FDCTBlade`||

### UDCTMainframeBaysWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTMainframeBaysWidget)

| Variable | Type | Before |
|---|---|---|
|BringChip|`TObjectPtr<UDCTMeterChip>`||
|Cells|`TArray<TObjectPtr<UDCTSlotCell> >`||
|CountChip|`TObjectPtr<UDCTMeterChip>`||
|DetailBox|`TObjectPtr<USizeBox>`||
|DetailCard|`TObjectPtr<UBorder>`||
|DetailChips|`TObjectPtr<UDCTChipRow>`||
|DetailGlyph|`TObjectPtr<UTextBlock>`||
|DetailLines|`TObjectPtr<UVerticalBox>`||
|DetailName|`TObjectPtr<UTextBlock>`||
|DetailSize|`TObjectPtr<UDCTMeterChip>`||
|DetailTile|`TObjectPtr<UWidget>`||
|DetailTileBox|`TObjectPtr<UBorder>`||
|FitChip|`TObjectPtr<UDCTMeterChip>`||
|HoldBox|`TObjectPtr<USizeBox>`||
|HoldHint|`TObjectPtr<UDCTKeyHint>`||
|KeysCaption|`TObjectPtr<UTextBlock>`||
|RoleBox|`TObjectPtr<USizeBox>`||
|RoleChips|`TObjectPtr<UDCTChipRow>`||
|Strip|`TObjectPtr<UHorizontalBox>`||
|SwapSelector|`TObjectPtr<UDCTSelector>`||
|TapBox|`TObjectPtr<USizeBox>`||
|TapHint|`TObjectPtr<UDCTKeyHint>`||

### UDCTMainframeScreenWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTMainframeScreenWidget)

| Variable | Type | Before |
|---|---|---|
|BayIcons|`TArray<TObjectPtr<UTextBlock> >`||
|BayNumbers|`TArray<TObjectPtr<UTextBlock> >`||
|BayTiles|`TArray<TObjectPtr<UBorder> >`||

### UDCTMainframeSettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTMainframeSettings)

| Variable | Type | Before |
|---|---|---|
|bBladeFailures|`bool`||
|BladeGraceSeconds|`float`||
|BladeMeanMinutes|`float`||
|ChassisWatts|`float`||
|MinSecondsBetweenBladeFailures|`float`||
|RackWeight|`int32`||
|SupplyEfficiency|`float`||
|SupplyWatts|`float`||

### UDCTMainMenuWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTMainMenuWidget)

| Variable | Type | Before |
|---|---|---|
|ActionsWidth|`float`|Read|
|BakedLayoutVersion|`int32`||
|BuildLabel|`FText`|Read|
|ContinueAction|`TObjectPtr<UDCTButton>`||
|ContinueChips|`TObjectPtr<UDCTChipRow>`||
|ContinueMeta|`TObjectPtr<UWidget>`||
|ContinueName|`TObjectPtr<UTextBlock>`||
|DiscordButton|`TObjectPtr<UButton>`|Read|
|DiscordDetailText|`TObjectPtr<UTextBlock>`||
|FindLobbiesAction|`TObjectPtr<UDCTButton>`||
|FooterBox|`TObjectPtr<USizeBox>`||
|FooterHints|`TObjectPtr<UDCTFooterHints>`||
|GameTitle|`FText`|Read|
|GameTitleAccent|`FText`|Read|
|IntroSeconds|`float`|Read|
|InviteFriendsAction|`TObjectPtr<UDCTButton>`||
|InviteFriendsWidgetClass|`TSubclassOf<UDCTInviteFriendsWidget>`||
|LeaveLobbyAction|`TObjectPtr<UDCTButton>`||
|LoadGameAction|`TObjectPtr<UDCTButton>`||
|LobbyActions|`TObjectPtr<UGridPanel>`||
|LobbyEmptyLine|`TObjectPtr<UTextBlock>`||
|LobbyEmptyState|`TObjectPtr<UWidget>`||
|LobbyListBox|`TObjectPtr<USizeBox>`||
|LobbyRows|`TObjectPtr<UVerticalBox>`||
|LobbyRowsBox|`TObjectPtr<USizeBox>`||
|LobbyScroll|`TObjectPtr<UScrollBox>`||
|LobbyStateChip|`TObjectPtr<UDCTMeterChip>`||
|ModsAction|`TObjectPtr<UDCTButton>`||
|NavBox|`TObjectPtr<USizeBox>`||
|NavPanel|`TObjectPtr<UDCTFadePanel>`||
|NewGameAction|`TObjectPtr<UDCTButton>`||
|PatchNotesAction|`TObjectPtr<UDCTButton>`||
|PlayerNameText|`TObjectPtr<UTextBlock>`||
|PlayerPicture|`TObjectPtr<UImage>`||
|QuitAction|`TObjectPtr<UDCTButton>`||
|ReadyAction|`TObjectPtr<UDCTButton>`||
|ReviewAction|`TObjectPtr<UDCTButton>`||
|SaveGamesWidgetClass|`TSubclassOf<UDCTSaveGamesWidget>`||
|SettingsAction|`TObjectPtr<UDCTButton>`||
|SettingsWidgetClass|`TSubclassOf<UDCTSettingsWidget>`||
|SquadBox|`TObjectPtr<USizeBox>`||
|SquadCountChip|`TObjectPtr<UDCTMeterChip>`||
|SquadPad|`TObjectPtr<UBorder>`||
|SquadPanel|`TObjectPtr<UDCTFadePanel>`||
|SquadRows|`TObjectPtr<UVerticalBox>`||
|SquadWidth|`float`|Read|
|StateGlyph|`TObjectPtr<UTextBlock>`||
|StateLabel|`TObjectPtr<UTextBlock>`||
|StateRow|`TObjectPtr<UWidget>`||
|SteamRetryAction|`TObjectPtr<UDCTButton>`||
|TaglineText|`TObjectPtr<UTextBlock>`||
|TipLayer|`TObjectPtr<UDCTTipLayer>`||
|VersionText|`TObjectPtr<UTextBlock>`|Read|
|VisibilitySelector|`TObjectPtr<UDCTSelector>`||
|WishlistAction|`TObjectPtr<UDCTButton>`||

### UDCTMarketComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTMarketComponent)

| Variable | Type | Before |
|---|---|---|
|ActiveEvents|`TArray<FDCTMarketEvent>`||
|RecentEvents|`TArray<FDCTMarketEvent>`||
|ReplicatedClock|`float`||

### UDCTMarketSettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTMarketSettings)

| Variable | Type | Before |
|---|---|---|
|AnnounceWindowSeconds|`float`||
|bEnabled|`bool`||
|CloudLevel|`int32`||
|Events|`TArray<FDCTMarketEventDef>`||
|MaxActiveEvents|`int32`||
|MaxEffect|`float`||
|MaxIntervalMinutes|`float`||
|MaxRecentEvents|`int32`||
|MinEffect|`float`||
|MinIntervalMinutes|`float`||
|MinLevel|`int32`||
|RecentMinutes|`float`||

### UDCTMarketTickerWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTMarketTickerWidget)

| Variable | Type | Before |
|---|---|---|
|CaptionBox|`TObjectPtr<UWidget>`||
|Look|`EDCTMarketTickerLook`||
|MarketChips|`TArray<TObjectPtr<UDCTMeterChip> >`||
|MoreChip|`TObjectPtr<UDCTMeterChip>`||
|RefreshInterval|`float`||

### UDCTMenuBase

[Wiki page](https://dct.alastairw.uk/classes/UDCTMenuBase)

| Variable | Type | Before |
|---|---|---|
|BakedLayoutVersion|`int32`||
|GamepadOnlyWidgets|`TArray<TObjectPtr<UWidget> >`||

### ADCTMenuCable

[Wiki page](https://dct.alastairw.uk/classes/ADCTMenuCable)

| Variable | Type | Before |
|---|---|---|
|EndActor|`TObjectPtr<AActor>`|Read|
|EndDrop|`float`|Read|
|EndEnd|`EDCTMenuCableEnd`|Read|
|EndPlug|`TObjectPtr<UStaticMeshComponent>`|Read|
|EndSocket|`FName`|Read|
|Kind|`EDCTUtilityKind`|Read|
|Material|`TObjectPtr<UMaterialInstanceDynamic>`||
|PlugMaterial|`TObjectPtr<UMaterialInstanceDynamic>`||
|Radius|`float`|Read|
|RingSpacing|`float`|Read|
|Sides|`int32`|Read|
|Spline|`TObjectPtr<USplineComponent>`|Read|
|StartEnd|`EDCTMenuCableEnd`|Read|
|StartPlug|`TObjectPtr<UStaticMeshComponent>`|Read|
|Tube|`TObjectPtr<UProceduralMeshComponent>`|Read|

### ADCTMenuCamera

[Wiki page](https://dct.alastairw.uk/classes/ADCTMenuCamera)

| Variable | Type | Before |
|---|---|---|
|DriftAmplitude|`FVector`|Read|
|DriftPeriod|`float`|Read|
|SwayDegrees|`FVector2D`|Read|

### UDCTMenuKpiScreenWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTMenuKpiScreenWidget)

| Variable | Type | Before |
|---|---|---|
|BalanceValue|`TObjectPtr<UTextBlock>`||
|CaptionSize|`float`||
|NetPerMinute|`float`||
|NetValue|`TObjectPtr<UTextBlock>`||
|StartBalance|`int64`||
|StartTokens|`int64`||
|TokensPerSecond|`float`||
|TokensValue|`TObjectPtr<UTextBlock>`||
|ValueSize|`float`||

### UDCTMenuRackScreenWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTMenuRackScreenWidget)

| Variable | Type | Before |
|---|---|---|
|LoadBar|`TObjectPtr<UProgressBar>`||
|RateValue|`TObjectPtr<UTextBlock>`||

### UDCTMenuScreenWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTMenuScreenWidget)

| Variable | Type | Before |
|---|---|---|
|BalanceValue|`TObjectPtr<UTextBlock>`||
|Bars|`TArray<TObjectPtr<USizeBox> >`||
|ChartHeight|`float`||
|ComputeValue|`TObjectPtr<UTextBlock>`||
|ProjectBars|`TArray<TObjectPtr<UProgressBar> >`||
|ProjectPercents|`TArray<TObjectPtr<UTextBlock> >`||
|TokensValue|`TObjectPtr<UTextBlock>`||

### UDCTMenuShotsSubsystem

[Wiki page](https://dct.alastairw.uk/classes/UDCTMenuShotsSubsystem)

| Variable | Type | Before |
|---|---|---|
|Dialog|`TObjectPtr<UUserWidget>`||

### UDCTMeterChip

[Wiki page](https://dct.alastairw.uk/classes/UDCTMeterChip)

| Variable | Type | Before |
|---|---|---|
|bSlim|`bool`||
|Data|`FDCTChipData`||
|Parts|`FDCTChipParts`||

### ADCTMicroReactor

[Wiki page](https://dct.alastairw.uk/classes/ADCTMicroReactor)

| Variable | Type | Before |
|---|---|---|
|GlowRing|`TObjectPtr<UStaticMeshComponent>`|Read|
|GlowRingMID|`TObjectPtr<UMaterialInstanceDynamic>`||
|WarningSigns|`TArray<TObjectPtr<UStaticMeshComponent> >`|Read|

### UDCTMiningComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTMiningComponent)

| Variable | Type | Before |
|---|---|---|
|Racks|`TArray<FDCTMiningRack>`||
|State|`FDCTMiningState`||

### UDCTMiningPageWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTMiningPageWidget)

| Variable | Type | Before |
|---|---|---|
|AllRacksSection|`TObjectPtr<UDCTSettingSection>`||
|AllRacksSelector|`TObjectPtr<UDCTSelector>`||
|CoinCards|`TArray<FDCTCoinCard>`||
|CoinGrid|`TObjectPtr<UGridPanel>`||
|LockedCard|`TObjectPtr<UBorder>`||
|LockedState|`TObjectPtr<UDCTLockedState>`||
|MaxRackRows|`int32`|Read|
|OutlookCard|`TObjectPtr<UBorder>`||
|OutlookLines|`TArray<TObjectPtr<UTextBlock> >`||
|RackBox|`TObjectPtr<UVerticalBox>`||
|RackRefreshSeconds|`float`|Read|
|RacksCard|`TObjectPtr<UBorder>`||
|RacksCount|`TObjectPtr<UDCTMeterChip>`||
|RacksEmpty|`TObjectPtr<UWidget>`||
|RacksEmptyAction|`TObjectPtr<UDCTButton>`||
|RacksEmptyLine|`TObjectPtr<UTextBlock>`||
|RacksMore|`TObjectPtr<UTextBlock>`||
|SlippageLine|`TObjectPtr<UTextBlock>`||
|StateSwitcher|`TObjectPtr<UWidgetSwitcher>`||

### UDCTMiningSettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTMiningSettings)

| Variable | Type | Before |
|---|---|---|
|bEnabled|`bool`|Read|
|bSalesGiveXP|`bool`|Read|
|Coins|`TArray<FDCTCoinDef>`|Read|
|CoinSwitchSeconds|`float`|Read|
|DifficultyGrowth|`float`|Read|
|DifficultyStepSeconds|`float`|Read|
|FoundCost|`int64`|Read|
|HistorySamples|`int32`|Read|
|HistoryStepSeconds|`float`|Read|
|LogIntervalSeconds|`float`|Read|
|MarketDayMinutes|`float`|Read|
|MaxRackEntries|`int32`|Read|
|MaxSlippage|`float`|Read|
|MaxWalk|`float`|Read|
|MinNetworkMegahash|`float`|Read|
|NetworkFloorRacks|`float`|Read|
|NetworkScaleByLevel|`TArray<float>`|Read|
|NetworkUpdateSeconds|`float`|Read|
|PriceImpactShare|`float`|Read|
|PriceStepSeconds|`float`|Read|
|RateSmoothingSeconds|`float`|Read|
|ReferenceMegahashPerKW|`float`|Read|
|RegimeSwitchPerMinute|`float`|Read|
|SlippageFreeShare|`float`|Read|
|SlippageSlope|`float`|Read|
|TokensPerMegahash|`float`|Read|
|WattFactorMax|`float`|Read|
|WattFactorMin|`float`|Read|

### ADCTMiniReactor

[Wiki page](https://dct.alastairw.uk/classes/ADCTMiniReactor)

| Variable | Type | Before |
|---|---|---|
|ArtTint|`FLinearColor`||

### UDCTModBuildableDefinition

[Wiki page](https://dct.alastairw.uk/classes/UDCTModBuildableDefinition)

| Variable | Type | Before |
|---|---|---|
|Base|`TObjectPtr<UBaquBuildableDefinition>`||
|ModId|`FString`||

### UDCTModeChip

[Wiki page](https://dct.alastairw.uk/classes/UDCTModeChip)

| Variable | Type | Before |
|---|---|---|
|IconGlyph|`TObjectPtr<UTextBlock>`||
|IconPart|`TObjectPtr<UWidget>`||
|KeyBoxes|`TArray<TObjectPtr<USizeBox> >`||
|KeyHints|`TArray<TObjectPtr<UDCTKeyHint> >`||
|LabelText|`TObjectPtr<UTextBlock>`||
|MetaText|`TObjectPtr<UTextBlock>`||
|Surface|`TObjectPtr<UBorder>`||
|TileBox|`TObjectPtr<UBorder>`||
|TileGlyph|`TObjectPtr<UTextBlock>`||
|TileLetter|`TObjectPtr<UTextBlock>`||
|TilePart|`TObjectPtr<UWidget>`||
|TrailingGlyph|`TObjectPtr<UTextBlock>`||
|TrailingPart|`TObjectPtr<UWidget>`||
|TrailingText|`TObjectPtr<UTextBlock>`||
|ValueBoxes|`TArray<TObjectPtr<USizeBox> >`||
|ValueChips|`TArray<FDCTChipParts>`||

### UDCTModelCatalog

[Wiki page](https://dct.alastairw.uk/classes/UDCTModelCatalog)

| Variable | Type | Before |
|---|---|---|
|AlignmentFlopSwing|`float`|Read|
|AlignmentViralSwing|`float`|Read|
|BaseModelName|`FString`|Read|
|DataSets|`TArray<FDCTModelOption>`|Read|
|EconomyVersion|`int32`|Read|
|Focuses|`TArray<FDCTModelFocus>`|Read|
|GenerationLead|`float`|Read|
|Generations|`TArray<FDCTModelGeneration>`|Read|
|NamePrefixes|`TArray<FString>`|Read|
|NameSuffixes|`TArray<FString>`|Read|
|QualityRollSpread|`float`|Read|
|Sizes|`TArray<FDCTModelOption>`|Read|
|XPPerTrainingToken|`float`|Read|

### UDCTModelLabComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTModelLabComponent)

| Variable | Type | Before |
|---|---|---|
|ActiveModelId|`int32`||
|Catalog|`TObjectPtr<UDCTModelCatalog>`||
|FineTuneModelId|`int32`||
|MaxNameLength|`int32`||
|Models|`TArray<FDCTAIModel>`||

### UDCTModMissingDialog

[Wiki page](https://dct.alastairw.uk/classes/UDCTModMissingDialog)

| Variable | Type | Before |
|---|---|---|
|IntroText|`TObjectPtr<UTextBlock>`||
|ManualText|`TObjectPtr<UTextBlock>`||
|RowBox|`TObjectPtr<UVerticalBox>`||

### UDCTModPickerDialog

[Wiki page](https://dct.alastairw.uk/classes/UDCTModPickerDialog)

| Variable | Type | Before |
|---|---|---|
|AchievementsRow|`TObjectPtr<UWidget>`||
|AchievementsText|`TObjectPtr<UTextBlock>`||
|Browser|`TObjectPtr<UDCTWorkshopBrowser>`||
|EmptyAction|`TObjectPtr<UDCTButton>`||
|EmptyLine|`TObjectPtr<UTextBlock>`||
|EmptyState|`TObjectPtr<UWidget>`||
|ModRowBox|`TObjectPtr<UVerticalBox>`||
|NeedsRow|`TObjectPtr<UWidget>`||
|NeedsText|`TObjectPtr<UTextBlock>`||
|Tabs|`TObjectPtr<UDCTSegmentTabs>`||
|Views|`TObjectPtr<UWidgetSwitcher>`||

### UDCTMoveCableGuard

[Wiki page](https://dct.alastairw.uk/classes/UDCTMoveCableGuard)

| Variable | Type | Before |
|---|---|---|
|Visuals|`TObjectPtr<ADCTCableEditorVisuals>`||

### UDCTMoveInDialog

[Wiki page](https://dct.alastairw.uk/classes/UDCTMoveInDialog)

| Variable | Type | Before |
|---|---|---|
|CostGauge|`TObjectPtr<UDCTGauge>`||
|FactChips|`TObjectPtr<UDCTChipRow>`||
|PictureImage|`TObjectPtr<UImage>`||
|StaysText|`TObjectPtr<UTextBlock>`||
|WallsBox|`TObjectPtr<UWidget>`||
|WallsOptionText|`TObjectPtr<UTextBlock>`||
|WallsText|`TObjectPtr<UTextBlock>`||
|WallsToggle|`TObjectPtr<UDCTToggle>`||

### UDCTNavRail

[Wiki page](https://dct.alastairw.uk/classes/UDCTNavRail)

| Variable | Type | Before |
|---|---|---|
|Accent|`FLinearColor`||
|CaptionBoxes|`TArray<TObjectPtr<USizeBox> >`||
|HeadBox|`TObjectPtr<USizeBox>`||
|ItemBox|`TObjectPtr<UVerticalBox>`||
|Items|`TArray<TObjectPtr<UDCTRailItem> >`||
|List|`TObjectPtr<UScrollBox>`||
|LogoBox|`TObjectPtr<UBorder>`||
|LogoGlyph|`TObjectPtr<UTextBlock>`||
|LogoIcon|`FName`||
|LogoTile|`TObjectPtr<UWidget>`||
|NameText|`TObjectPtr<UTextBlock>`||
|WidthBox|`TObjectPtr<USizeBox>`||
|WindowName|`FText`||

### UDCTNotificationWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTNotificationWidget)

| Variable | Type | Before |
|---|---|---|
|BakedLayoutVersion|`int32`||
|CardPool|`TArray<TObjectPtr<UDCTToastCard> >`||
|DCTToastList|`TObjectPtr<UCanvasPanel>`|Read|
|MainMenuToastOffset|`FVector2D`|Read|

### ADCTOpsScreen

[Wiki page](https://dct.alastairw.uk/classes/ADCTOpsScreen)

| Variable | Type | Before |
|---|---|---|
|ArtMesh|`TObjectPtr<UStaticMeshComponent>`|Read|
|Console|`TObjectPtr<UStaticMeshComponent>`|Read|
|ConsoleCollision|`TObjectPtr<UBoxComponent>`|Read|
|Display|`TObjectPtr<UWidgetComponent>`|Read|
|DisplayRedrawRate|`float`||
|DisplayResolution|`FIntPoint`||
|Frame|`TObjectPtr<UStaticMeshComponent>`|Read|
|FrameColor|`FLinearColor`||
|Glow|`TObjectPtr<URectLightComponent>`|Read|
|HubAnchors|`TArray<TObjectPtr<USceneComponent> >`|Read|
|HubClass|`TSubclassOf<ADCTNetworkHub>`|Read|
|KeyboardAnchors|`TArray<TObjectPtr<USceneComponent> >`|Read|
|KeyboardClass|`TSubclassOf<ADCTKeyboardStation>`|Read|

### UDCTOpsScreenWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTOpsScreenWidget)

| Variable | Type | Before |
|---|---|---|
|BakedLayoutVersion|`int32`||
|CountChip|`TObjectPtr<UDCTMeterChip>`||
|EmptyKey|`TObjectPtr<UDCTKeyBadge>`||
|EmptyState|`TObjectPtr<UWidget>`||
|HintKey|`TObjectPtr<UDCTKeyBadge>`||
|HintLabel|`TObjectPtr<UTextBlock>`||
|IdleChip|`TObjectPtr<UDCTMeterChip>`||
|KpiTiles|`TArray<TObjectPtr<UDCTKpiTile> >`||
|LostChip|`TObjectPtr<UDCTMeterChip>`||
|MarketTicker|`TObjectPtr<UDCTMarketTickerWidget>`||
|MaxProjectRows|`int32`||
|MoreChip|`TObjectPtr<UDCTMeterChip>`||
|OverdriveTile|`TObjectPtr<UDCTKpiTile>`||
|PlayersChip|`TObjectPtr<UDCTMeterChip>`||
|PlayersSize|`TObjectPtr<USizeBox>`||
|QueueForecastInterval|`float`||
|RefreshInterval|`float`||
|ResultBox|`TObjectPtr<UWidget>`||
|ResultGlyph|`TObjectPtr<UTextBlock>`||
|ResultMoney|`TObjectPtr<UDCTMeterChip>`||
|ResultName|`TObjectPtr<UTextBlock>`||
|ResultOutcome|`TObjectPtr<UDCTMeterChip>`||
|RowsBox|`TObjectPtr<UVerticalBox>`||
|StateChip|`TObjectPtr<UDCTMeterChip>`||
|StateSize|`TObjectPtr<USizeBox>`||
|StoppedSize|`TObjectPtr<USizeBox>`||
|StoppedText|`TObjectPtr<UTextBlock>`||

### UDCTOutfitComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTOutfitComponent)

| Variable | Type | Before |
|---|---|---|
|SkinnedPieces|`TArray<TObjectPtr<USkeletalMeshComponent> >`||
|StaticPieces|`TArray<TObjectPtr<UStaticMeshComponent> >`||

### UDCTOutfitSettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTOutfitSettings)

| Variable | Type | Before |
|---|---|---|
|BackdropGlow|`float`||
|EmployeeBody|`TSoftObjectPtr<USkeletalMesh>`||
|EmployeeItemChance|`float`||
|EmployeeMaxPrice|`int64`||
|EmployeeTopChance|`float`||
|ExposureBias|`float`||
|FillLight|`float`||
|IdleAnimation|`TSoftObjectPtr<UAnimSequence>`||
|Items|`TArray<FDCTOutfitItem>`||
|KeyLight|`float`||
|Lanyard|`TSoftObjectPtr<USkeletalMesh>`||
|LanyardTop|`TSoftObjectPtr<USkeletalMesh>`||
|Palette|`TArray<FDCTOutfitColor>`||
|PlayerBody|`TSoftObjectPtr<USkeletalMesh>`||
|PortraitBackdrop|`FLinearColor`||
|PortraitSize|`int32`||
|PreviewBackdrop|`FLinearColor`||
|PreviewSize|`FIntPoint`||
|RimLight|`float`||
|StudioLocation|`FVector`||

### UDCTOverdriveComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTOverdriveComponent)

| Variable | Type | Before |
|---|---|---|
|ShownState|`FDCTOverdriveState`||
|State|`FDCTOverdriveState`||

### UDCTOverdriveSettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTOverdriveSettings)

| Variable | Type | Before |
|---|---|---|
|AccuracyWeight|`float`||
|ApproachSeconds|`float`||
|bHideOwnPawn|`bool`||
|bPauseWithoutWork|`bool`||
|bStationCamera|`bool`||
|BurstSeconds|`float`||
|CameraBlendTime|`float`||
|ChargeExponent|`float`||
|ChargePerRound|`float`||
|CooldownSeconds|`float`||
|CountdownSeconds|`float`||
|CountdownSound|`TSoftObjectPtr<USoundBase>`||
|DoubleNoteChance|`float`||
|EarlyResultTolerance|`float`||
|EndedSound|`TSoftObjectPtr<USoundBase>`||
|EndInterval|`float`||
|GigMinimum|`int64`||
|GigRevenueSeconds|`float`||
|GoodCredit|`float`||
|GoodSound|`TSoftObjectPtr<USoundBase>`||
|GoodWindow|`float`||
|GoSound|`TSoftObjectPtr<USoundBase>`||
|HintIdleSeconds|`float`||
|HintLineId|`FName`||
|IdleKeyboardColor|`FLinearColor`||
|JoinWindowSeconds|`float`||
|KeyboardColorParameter|`FName`||
|LeadInSeconds|`float`||
|LeadOutSeconds|`float`||
|LoadMultiplier|`float`||
|MaxPlayerDistance|`float`||
|MaxResultDelay|`float`||
|MaxSameLaneInRow|`int32`||
|MaxStrength|`float`||
|MinHitsForReward|`int32`||
|MinNoteGap|`float`||
|MinScoreToCharge|`float`||
|MinViewDistance|`float`||
|MissSound|`TSoftObjectPtr<USoundBase>`||
|PerfectSound|`TSoftObjectPtr<USoundBase>`||
|PerfectWindow|`float`||
|ResultHoldSeconds|`float`||
|ResultSound|`TSoftObjectPtr<USoundBase>`||
|ResyncInterval|`float`||
|RoundSeconds|`float`||
|SpeedBonus|`float`||
|StartedLineId|`FName`||
|StartedSound|`TSoftObjectPtr<USoundBase>`||
|StartInterval|`float`||
|StrayPenalty|`float`||
|StreakWeight|`float`||
|StrengthPerExtraPlayer|`float`||
|TempoCurve|`float`||
|TickInterval|`float`||
|ViewDistance|`float`||
|ViewFieldOfView|`float`||
|ViewHeight|`float`||
|ViewLateralShare|`float`||
|ViewLookHeight|`float`||
|ViewProbeRadius|`float`||
|WidgetClass|`TSoftClassPtr<UDCTOverdriveWidget> `||
|WidgetZOrder|`int32`||

### UDCTOverdriveWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTOverdriveWidget)

| Variable | Type | Before |
|---|---|---|
|AccuracyValue|`TObjectPtr<UTextBlock>`|Read|
|Callbacks|`TArray<TObjectPtr<UDCTUICallback> >`||
|CloseButton|`TObjectPtr<UDCTButton>`|Read|
|CountdownText|`TObjectPtr<UTextBlock>`|Read|
|DoneButton|`TObjectPtr<UDCTButton>`|Read|
|FeedbackFadeSeconds|`float`||
|FeedbackText|`TObjectPtr<UTextBlock>`|Read|
|HitRing|`TObjectPtr<UWidget>`|Read|
|HowToText|`TObjectPtr<UTextBlock>`|Read|
|LaneButtonKeys|`TArray<TObjectPtr<UTextBlock> >`||
|LaneButtons|`TArray<TObjectPtr<UDCTStyledButton> >`||
|LaneHeight|`float`||
|LeaveHint|`TObjectPtr<UDCTKeyHint>`|Read|
|MissedNoteSeconds|`float`||
|NoteBoxes|`TArray<TObjectPtr<UBorder> >`||
|NoteGlyphs|`TArray<TObjectPtr<UTextBlock> >`||
|NoteLayer|`TObjectPtr<UOverlay>`|Read|
|NoteLetters|`TArray<TObjectPtr<UTextBlock> >`||
|NotePoolSize|`int32`||
|NoteSize|`float`||
|NoteViews|`TArray<TObjectPtr<UWidget> >`||
|PanelFrame|`TObjectPtr<UWidget>`|Read|
|PanelWidth|`float`||
|PlayPage|`TObjectPtr<UWidget>`|Read|
|ResultButtonWidth|`float`||
|ResultCooldown|`TObjectPtr<UTextBlock>`|Read|
|ResultDetails|`TObjectPtr<UTextBlock>`|Read|
|ResultEffect|`TObjectPtr<UTextBlock>`|Read|
|ResultInputDelay|`float`||
|ResultPage|`TObjectPtr<UWidget>`|Read|
|ResultSeconds|`TObjectPtr<UTextBlock>`|Read|
|RingX|`float`||
|RoundBar|`TObjectPtr<UProgressBar>`|Read|
|StatusText|`TObjectPtr<UTextBlock>`|Read|
|StreakValue|`TObjectPtr<UTextBlock>`|Read|
|SubtitleClearance|`float`||
|SubtitleText|`TObjectPtr<UTextBlock>`|Read|
|TimeValue|`TObjectPtr<UTextBlock>`|Read|

### UDCTOverlayLegendWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTOverlayLegendWidget)

| Variable | Type | Before |
|---|---|---|
|BackBadge|`TObjectPtr<UDCTKeyBadge>`||
|BackPart|`TObjectPtr<UWidget>`||
|BackText|`TObjectPtr<UTextBlock>`||
|ChipRow|`TObjectPtr<UHorizontalBox>`||
|Chips|`TArray<FDCTChipParts>`||
|Colors|`TObjectPtr<UDCTLegend>`||
|KeysBox|`TObjectPtr<UWidget>`||
|NextBadge|`TObjectPtr<UDCTKeyBadge>`||
|NextText|`TObjectPtr<UTextBlock>`||
|OffBadge|`TObjectPtr<UDCTKeyBadge>`||
|OffPart|`TObjectPtr<UWidget>`||
|OffText|`TObjectPtr<UTextBlock>`||
|Panel|`TObjectPtr<UWidget>`||
|TitleText|`TObjectPtr<UTextBlock>`||

### UDCTOverlaySettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTOverlaySettings)

| Variable | Type | Before |
|---|---|---|
|ChipsRefreshSeconds|`float`||
|DrainAccent|`float`||
|GreenBelow|`float`||
|LabelZOrder|`int32`||
|OffNoticeSeconds|`float`||
|OtherLineColor|`FLinearColor`||
|OtherLineDim|`float`||
|RackFallbackCenter|`FVector`||
|RackFallbackExtent|`FVector`||
|RackTintOpacity|`float`||
|RackTintPaddingCm|`float`||
|RefreshSeconds|`float`||
|StageTextAboveCm|`float`||
|StageTextFallbackHeightCm|`float`||
|StageTextMaxDistanceCm|`float`||
|StageTextSizeCm|`float`||
|TintMaterial|`TSoftObjectPtr<UMaterialInterface>`||
|YellowBelow|`float`||

### ADCTOverlayVisuals

[Wiki page](https://dct.alastairw.uk/classes/ADCTOverlayVisuals)

| Variable | Type | Before |
|---|---|---|
|CubeMesh|`TObjectPtr<UStaticMesh>`||
|DiscMesh|`TObjectPtr<UStaticMesh>`||
|Labels|`TArray<TObjectPtr<UTextRenderComponent> >`||
|RackLooks|`TArray<TObjectPtr<UMaterialInstanceDynamic> >`||
|RackSlots|`TArray<TObjectPtr<UInstancedStaticMeshComponent> >`||
|ShapeGroups|`TArray<TObjectPtr<UInstancedStaticMeshComponent> >`||
|ShapeLooks|`TArray<TObjectPtr<UMaterialInstanceDynamic> >`||

### UDCTOverviewPageWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTOverviewPageWidget)

| Variable | Type | Before |
|---|---|---|
|Areas|`TObjectPtr<UGridPanel>`||
|CoolingRow|`TObjectPtr<UDCTListRow>`||
|DatacenterCard|`TObjectPtr<UBorder>`||
|DatacenterCell|`TObjectPtr<USizeBox>`||
|LocationRow|`TObjectPtr<UDCTListRow>`||
|ModelRow|`TObjectPtr<UDCTListRow>`||
|PlatformRow|`TObjectPtr<UDCTListRow>`||
|PowerRow|`TObjectPtr<UDCTListRow>`||
|ProjectRows|`TObjectPtr<UVerticalBox>`||
|ProjectsCard|`TObjectPtr<UBorder>`||
|ProjectsCell|`TObjectPtr<USizeBox>`||
|ProjectsCount|`TObjectPtr<UTextBlock>`||
|ProjectsEmpty|`TObjectPtr<UWidget>`||
|ProjectsEmptyLine|`TObjectPtr<UTextBlock>`||
|TeamCard|`TObjectPtr<UBorder>`||
|TeamCell|`TObjectPtr<USizeBox>`||
|TeamTable|`TObjectPtr<UDCTTable>`||

### UDCTPageHeader

[Wiki page](https://dct.alastairw.uk/classes/UDCTPageHeader)

| Variable | Type | Before |
|---|---|---|
|Actions|`TArray<FDCTHeaderAction>`||
|ActionStack|`TObjectPtr<UOverlay>`||
|bPill|`bool`||
|CloseButton|`TObjectPtr<UDCTStyledButton>`||
|HeightBox|`TObjectPtr<USizeBox>`||
|Pill|`TObjectPtr<UDCTStatusPill>`||
|SubtitleText|`TObjectPtr<UTextBlock>`||
|TileBox|`TObjectPtr<UBorder>`||
|TileGlyph|`TObjectPtr<UTextBlock>`||
|TileWidget|`TObjectPtr<UWidget>`||
|TitleBox|`TObjectPtr<USizeBox>`||
|TitleText|`TObjectPtr<UTextBlock>`||

### UDCTPageRoot

[Wiki page](https://dct.alastairw.uk/classes/UDCTPageRoot)

| Variable | Type | Before |
|---|---|---|
|bHolder|`bool`||
|Content|`TObjectPtr<UVerticalBox>`||
|ContentMode|`EDCTContentMode`||
|ContentSize|`TObjectPtr<USizeBox>`||
|KpiBox|`TObjectPtr<USizeBox>`||
|Kpis|`TObjectPtr<UDCTKpiStrip>`||
|Level2|`TObjectPtr<UWidget>`||
|PageId|`FName`||
|Scroll|`TObjectPtr<UScrollBox>`||

### UDCTPageWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTPageWidget)

| Variable | Type | Before |
|---|---|---|
|BakedLayoutVersion|`int32`||

### UDCTPaintedBar

[Wiki page](https://dct.alastairw.uk/classes/UDCTPaintedBar)

| Variable | Type | Before |
|---|---|---|
|BarHeight|`float`||
|BarWidth|`float`||

### ADCTPartPreviewActor

[Wiki page](https://dct.alastairw.uk/classes/ADCTPartPreviewActor)

| Variable | Type | Before |
|---|---|---|
|GhostOpacity|`float`|Read|

### UDCTPauseMenuWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTPauseMenuWidget)

| Variable | Type | Before |
|---|---|---|
|BackToLobbyAction|`TObjectPtr<UDCTButton>`||
|BakedLayoutVersion|`int32`||
|CinematicAction|`TObjectPtr<UDCTButton>`||
|Dialogs|`TObjectPtr<UDCTDialogLayer>`||
|DiscordBox|`TObjectPtr<USizeBox>`||
|DiscordButton|`TObjectPtr<UButton>`|Read|
|DiscordCardWidth|`float`|Read|
|DiscordDetailText|`TObjectPtr<UTextBlock>`||
|DiscordPanel|`TObjectPtr<UDCTFadePanel>`||
|FooterHints|`TObjectPtr<UDCTFooterHints>`||
|InviteAction|`TObjectPtr<UDCTButton>`||
|InviteFriendsWidgetClass|`TSubclassOf<UDCTInviteFriendsWidget>`||
|LeaveGameAction|`TObjectPtr<UDCTButton>`||
|PauseBody|`TObjectPtr<UVerticalBox>`||
|PauseBodyWidth|`TObjectPtr<USizeBox>`||
|PauseColumn|`TObjectPtr<UDCTFadePanel>`||
|PauseColumnBox|`TObjectPtr<USizeBox>`||
|PauseGlyph|`TObjectPtr<UTextBlock>`||
|PauseHeaderSlot|`TObjectPtr<UHorizontalBox>`||
|PausePad|`TObjectPtr<UBorder>`||
|PauseScroll|`TObjectPtr<UScrollBox>`||
|PauseTile|`TObjectPtr<UBorder>`||
|PlayerCountChip|`TObjectPtr<UDCTMeterChip>`||
|PlayerRows|`TObjectPtr<UVerticalBox>`||
|ResumeAction|`TObjectPtr<UDCTButton>`||
|ReviewAction|`TObjectPtr<UDCTButton>`||
|RunningChip|`TObjectPtr<UDCTMeterChip>`||
|SaveGameAction|`TObjectPtr<UDCTButton>`||
|SettingsAction|`TObjectPtr<UDCTButton>`||
|SettingsWidgetClass|`TSubclassOf<UDCTSettingsWidget>`||
|StatusLine|`TObjectPtr<UDCTStatusLine>`||
|TipLayer|`TObjectPtr<UDCTTipLayer>`||
|UnstuckAction|`TObjectPtr<UDCTButton>`||

### UDCTPersonCard

[Wiki page](https://dct.alastairw.uk/classes/UDCTPersonCard)

| Variable | Type | Before |
|---|---|---|
|ActionButton|`TObjectPtr<UDCTButton>`||
|ActivityBar|`TObjectPtr<UDCTPaintedBar>`||
|ActivityGlyph|`TObjectPtr<UTextBlock>`||
|ActivityIconBox|`TObjectPtr<UWidget>`||
|ActivityText|`TObjectPtr<UTextBlock>`||
|ChipRow|`TObjectPtr<UDCTChipRow>`||
|Data|`FDCTPersonCardData`||
|GaugeParts|`TArray<FDCTPersonGaugeParts>`||
|JobText|`TObjectPtr<UTextBlock>`||
|NameText|`TObjectPtr<UTextBlock>`||
|NumberRow|`TObjectPtr<UDCTChipRow>`||
|PortraitImage|`TObjectPtr<UImage>`||
|PortraitPlaceholder|`TObjectPtr<UWidget>`||
|RootBox|`TObjectPtr<USizeBox>`||
|StarsOff|`TObjectPtr<UTextBlock>`||
|StarsOn|`TObjectPtr<UTextBlock>`||
|TimerBox|`TObjectPtr<UWidget>`||
|TimerGlyph|`TObjectPtr<UTextBlock>`||
|TimerText|`TObjectPtr<UTextBlock>`||
|Variant|`EDCTPersonVariant`||

### UDCTPictureCard

[Wiki page](https://dct.alastairw.uk/classes/UDCTPictureCard)

| Variable | Type | Before |
|---|---|---|
|ActionBox|`TObjectPtr<USizeBox>`||
|ActionButton|`TObjectPtr<UDCTButton>`||
|ChipBox|`TObjectPtr<USizeBox>`||
|ChipRow|`TObjectPtr<UDCTChipRow>`||
|Column|`TObjectPtr<UVerticalBox>`||
|CornerBase|`TObjectPtr<UBorder>`||
|CornerChip|`FDCTChipParts`||
|Data|`FDCTPictureCardData`||
|DescriptionBox|`TObjectPtr<USizeBox>`||
|DescriptionText|`TObjectPtr<UTextBlock>`||
|FallbackBox|`TObjectPtr<UBorder>`||
|FallbackGlyph|`TObjectPtr<UTextBlock>`||
|Layout|`EDCTPictureCardLayout`||
|LockBadge|`TObjectPtr<UBorder>`||
|MaxChips|`int32`||
|NewDot|`TObjectPtr<UBorder>`||
|Picture|`TObjectPtr<UImage>`||
|PictureBox|`TObjectPtr<USizeBox>`||
|RequirementBox|`TObjectPtr<USizeBox>`||
|RequirementChips|`TArray<FDCTChipParts>`||
|RootBox|`TObjectPtr<USizeBox>`||
|StarBox|`TObjectPtr<UWidget>`||
|StarGlyph|`TObjectPtr<UTextBlock>`||
|StatCaptions|`TArray<TObjectPtr<UTextBlock> >`||
|StatCells|`TArray<TObjectPtr<UWidget> >`||
|StatsBox|`TObjectPtr<UWidget>`||
|StatValues|`TArray<TObjectPtr<UTextBlock> >`||
|TaglineBox|`TObjectPtr<USizeBox>`||
|TaglineText|`TObjectPtr<UTextBlock>`||
|TitleBox|`TObjectPtr<USizeBox>`||
|TitleText|`TObjectPtr<UTextBlock>`||

### UDCTPlatformComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTPlatformComponent)

| Variable | Type | Before |
|---|---|---|
|State|`FDCTPlatformState`||

### UDCTPlatformPageWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTPlatformPageWidget)

| Variable | Type | Before |
|---|---|---|
|BuildingRow|`TObjectPtr<UDCTListRow>`||
|CampaignReason|`TObjectPtr<UDCTReasonLine>`||
|CampaignRow|`TObjectPtr<UDCTListRow>`||
|CampaignSection|`TObjectPtr<UDCTSettingSection>`||
|CampaignSizeSelector|`TObjectPtr<UDCTSelector>`||
|CampaignStart|`TObjectPtr<UDCTButton>`||
|CampaignTypeSelector|`TObjectPtr<UDCTSelector>`||
|CapacitySection|`TObjectPtr<UDCTSettingSection>`||
|CapacityShare|`TObjectPtr<UTextBlock>`||
|CapacitySlider|`TObjectPtr<UDCTSliderRow>`||
|Cards|`TObjectPtr<UGridPanel>`||
|DemandFacts|`TObjectPtr<UDCTFacts>`||
|DevFacts|`TObjectPtr<UDCTFacts>`||
|ForecastFacts|`TObjectPtr<UDCTFacts>`||
|LockedCard|`TObjectPtr<UBorder>`||
|LockedState|`TObjectPtr<UDCTLockedState>`||
|MarketChips|`TObjectPtr<UDCTChipRow>`||
|MarketingCard|`TObjectPtr<UBorder>`||
|MarketingCell|`TObjectPtr<USizeBox>`||
|MarketingInfo|`TObjectPtr<UDCTInfoMark>`||
|ModelRow|`TObjectPtr<UDCTListRow>`||
|NoStaffChip|`TObjectPtr<UDCTMeterChip>`||
|PlatformCard|`TObjectPtr<UBorder>`||
|PlatformCell|`TObjectPtr<USizeBox>`||
|PlatformTitle|`TObjectPtr<UTextBlock>`||
|StateSwitcher|`TObjectPtr<UWidgetSwitcher>`||
|StatusChip|`TObjectPtr<UDCTMeterChip>`||
|TeamFacts|`TObjectPtr<UDCTFacts>`||
|VersionChip|`TObjectPtr<UDCTMeterChip>`||

### UDCTPlatformSettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTPlatformSettings)

| Variable | Type | Before |
|---|---|---|
|BaseDemand|`float`||
|BasePrice|`float`||
|bEnabled|`bool`||
|CampaignSizes|`TArray<FDCTCampaignSize>`||
|CampaignTypes|`TArray<FDCTCampaignType>`||
|CapacityStep|`float`||
|CareBonusMax|`float`||
|CareHalfPoints|`float`||
|ChurnPerMinute|`float`||
|Features|`TArray<FDCTPlatformFeature>`||
|FoundCost|`int64`||
|GrowthPerMinute|`float`||
|LevelDemandScale|`TArray<float>`||
|LevelPriceScale|`TArray<float>`||
|MaintenanceBase|`float`||
|MaintenancePer10kUsers|`float`||
|MaintenanceScaleByLevel|`TArray<float>`||
|MaxCapacityShare|`float`||
|MinGrowthPerMinute|`float`||
|MinTokensPerUserFactor|`float`||
|OrganicCoreShare|`float`||
|OrganicHypeMinutes|`float`||
|OrganicUsersPerPoint|`float`||
|QualityExponentDemand|`float`||
|QualityExponentPrice|`float`||
|ReachSpread|`float`||
|ShrinkPerMinute|`float`||
|SmallPlatformRevenue|`float`||
|SponsorHalfPoints|`float`||
|SponsorMaxPerMinute|`float`||
|SprintBaseCost|`float`||
|SprintCostGrowth|`float`||
|SprintDemandBonus|`float`||
|SprintTokenCut|`float`||
|StabilityApproachPerMinute|`float`||
|StabilityDemandAtZero|`float`||
|StabilityFloor|`float`||
|StabilityRecoverPerMinute|`float`||
|StabilityWarning|`float`||
|StartUsers|`float`||
|SupportHalfPoints|`float`||
|SupportMaxPerMinute|`float`||
|TokenCutPriceShare|`float`||
|TokensPerUser|`float`||

### ADCTPlayerController

[Wiki page](https://dct.alastairw.uk/classes/ADCTPlayerController)

| Variable | Type | Before |
|---|---|---|
|Arcade|`TObjectPtr<UDCTArcadeComponent>`|Read|
|Blueprints|`TObjectPtr<UDCTBlueprintComponent>`|Read|
|BuildActions|`TObjectPtr<UDCTBuildActionsComponent>`|Read|
|Builder|`TObjectPtr<UBaquBuilderComponent>`|Read|
|BuildMenu|`TObjectPtr<UBaquBuildMenuComponent>`|Read|
|CableAddCornerGamepadKey|`FKey`||
|CableAutoRouteGamepadKey|`FKey`||
|CableEditor|`TObjectPtr<UDCTCableEditorComponent>`|Read|
|CableNextGamepadKey|`FKey`||
|CablePointGamepadKey|`FKey`||
|CablePointsGamepadKey|`FKey`||
|CablePrevGamepadKey|`FKey`||
|CableRemovePointGamepadKey|`FKey`||
|CableUndoGamepadKey|`FKey`||
|ChainInfoGamepadKey|`FKey`||
|CompanyMenuGamepadKey|`FKey`||
|CompanyMenuKey|`FKey`||
|CopyRackGamepadKey|`FKey`||
|FlashlightGamepadKey|`FKey`||
|KeyboardContext|`TObjectPtr<UInputMappingContext>`||
|KeyboardMappingContext|`TSoftObjectPtr<UInputMappingContext>`||
|KeyboardMappingPriority|`int32`||
|OverlayAction|`TObjectPtr<UInputAction>`||
|OverlayNextGamepadKey|`FKey`||
|OverlayPrevGamepadKey|`FKey`||
|PauseGamepadKey|`FKey`||
|PlayBackGamepadKey|`FKey`||
|WallPlacement|`TObjectPtr<UDCTWallPlacementComponent>`||
|Whiteboard|`TObjectPtr<UDCTWhiteboardComponent>`|Read|

### UDCTPlayerSlotWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTPlayerSlotWidget)

| Variable | Type | Before |
|---|---|---|
|BakedLayoutVersion|`int32`||
|OpenSlotRow|`TObjectPtr<UDCTListRow>`||
|PlayerRow|`TObjectPtr<UDCTListRow>`||

### ADCTPlayerState

[Wiki page](https://dct.alastairw.uk/classes/ADCTPlayerState)

| Variable | Type | Before |
|---|---|---|
|Outfit|`FDCTOutfit`||
|Stats|`FDCTPlayerStats`||

### UDCTPoachBannerWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTPoachBannerWidget)

| Variable | Type | Before |
|---|---|---|
|BannerBox|`TObjectPtr<USizeBox>`||
|NameBox|`TObjectPtr<USizeBox>`||
|NameText|`TObjectPtr<UTextBlock>`||
|RivalBox|`TObjectPtr<USizeBox>`||
|RivalText|`TObjectPtr<UTextBlock>`||
|RoleGlyph|`TObjectPtr<UTextBlock>`||
|TimeRing|`TObjectPtr<UDCTRing>`||

### ADCTPortraitStudio

[Wiki page](https://dct.alastairw.uk/classes/ADCTPortraitStudio)

| Variable | Type | Before |
|---|---|---|
|Accessory|`TObjectPtr<UStaticMeshComponent>`||
|Backdrop|`TObjectPtr<UStaticMeshComponent>`||
|BackdropLight|`TObjectPtr<UPointLightComponent>`||
|BackdropMID|`TObjectPtr<UMaterialInstanceDynamic>`||
|Body|`TObjectPtr<USkeletalMeshComponent>`||
|BodyMID|`TObjectPtr<UMaterialInstanceDynamic>`||
|Capture|`TObjectPtr<USceneCaptureComponent2D>`||
|FillLight|`TObjectPtr<UPointLightComponent>`||
|Hair|`TObjectPtr<UStaticMeshComponent>`||
|KeyLight|`TObjectPtr<UPointLightComponent>`||
|Lanyard|`TObjectPtr<USkeletalMeshComponent>`||
|Outfit|`TObjectPtr<UDCTOutfitComponent>`||
|RimLight|`TObjectPtr<UPointLightComponent>`||
|Root|`TObjectPtr<USceneComponent>`||
|Turntable|`TObjectPtr<USceneComponent>`||

### UDCTPortraitSubsystem

[Wiki page](https://dct.alastairw.uk/classes/UDCTPortraitSubsystem)

| Variable | Type | Before |
|---|---|---|
|Cache|`TMap<FString,TObjectPtr<UTextureRenderTarget2D> >`||
|LiveStudio|`TObjectPtr<ADCTPortraitStudio>`||
|PreviewTarget|`TObjectPtr<UTextureRenderTarget2D>`||
|StillStudio|`TObjectPtr<ADCTPortraitStudio>`||

### UDCTProgressionCatalog

[Wiki page](https://dct.alastairw.uk/classes/UDCTProgressionCatalog)

| Variable | Type | Before |
|---|---|---|
|BuildableUnlocks|`TArray<FDCTBuildableUnlock>`|Read|
|CoopXPGainScale|`TArray<float>`|Read|
|EconomyVersion|`int32`|Read|
|FeatureUnlocks|`TArray<FDCTFeatureUnlock>`|Read|
|HallStages|`TArray<FDCTHallStage>`|Read|
|Levels|`TArray<FDCTCompanyLevel>`|Read|
|MilestoneXP|`TMap<FName,float>`|Read|
|NewTypeLaunchXP|`float`|Read|
|ProjectTypeUnlocks|`TArray<FDCTProjectTypeUnlock>`|Read|
|XPPerDollar|`float`|Read|
|XPPerExpectedDollar|`float`|Read|
|XPPerTrainingToken|`float`|Read|

### UDCTProgressionComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTProgressionComponent)

| Variable | Type | Before |
|---|---|---|
|Catalog|`TObjectPtr<UDCTProgressionCatalog>`||
|HallStage|`int32`||
|Level|`int32`||
|XP|`int64`||
|XPMarks|`TArray<FName>`||

### UDCTProgressPageWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTProgressPageWidget)

| Variable | Type | Before |
|---|---|---|
|AgiBar|`TObjectPtr<UDCTGauge>`||
|AgiCard|`TObjectPtr<UBorder>`||
|AgiChip|`TObjectPtr<UDCTMeterChip>`||
|AgiStage|`TObjectPtr<UTextBlock>`||
|AgiStageNumber|`TObjectPtr<UTextBlock>`||
|AgiValue|`TObjectPtr<UTextBlock>`||
|BandCells|`TArray<TObjectPtr<UWidget> >`||
|BandChips|`TArray<TObjectPtr<UDCTMeterChip> >`||
|BandIcons|`TArray<TObjectPtr<UWidget> >`||
|BandNames|`TArray<TObjectPtr<UTextBlock> >`||
|BandPictureBoxes|`TArray<TObjectPtr<USizeBox> >`||
|BandPictures|`TArray<TObjectPtr<UImage> >`||
|BandRowBox|`TObjectPtr<USizeBox>`||
|ChapterCard|`TObjectPtr<UBorder>`||
|ChapterChip|`TObjectPtr<UDCTMeterChip>`||
|ChapterGlyphs|`TArray<TObjectPtr<UTextBlock> >`||
|ChapterLabels|`TArray<TObjectPtr<UTextBlock> >`||
|ChapterRows|`TArray<TObjectPtr<UWidget> >`||
|ChapterTitleText|`TObjectPtr<UTextBlock>`||
|GoalCard|`TObjectPtr<UBorder>`||
|GoalChip|`TObjectPtr<UDCTMeterChip>`||
|GoalEmpty|`TObjectPtr<UWidget>`||
|GoalEmptyButton|`TObjectPtr<UDCTButton>`||
|GoalEmptyLine|`TObjectPtr<UTextBlock>`||
|GoalText|`TObjectPtr<UDCTRichText>`||
|GoalTile|`TObjectPtr<UBorder>`||
|GoalTitle|`TObjectPtr<UTextBlock>`||
|LevelBonusChip|`TObjectPtr<UDCTMeterChip>`||
|LevelCard|`TObjectPtr<UBorder>`||
|LevelEmpty|`TObjectPtr<UWidget>`||
|LevelEmptyLine|`TObjectPtr<UTextBlock>`||
|LevelStateChip|`TObjectPtr<UDCTMeterChip>`||
|LevelTile|`TObjectPtr<UBorder>`||
|LevelTitle|`TObjectPtr<UTextBlock>`||
|MainBox|`TObjectPtr<USizeBox>`||
|PlaqueBar|`TObjectPtr<UDCTGauge>`||
|PlaqueButton|`TObjectPtr<UDCTButton>`||
|PlaqueCard|`TObjectPtr<UBorder>`||
|PlaqueChip|`TObjectPtr<UDCTMeterChip>`||
|PlaqueSteps|`TObjectPtr<UDCTStepIndicator>`||
|Roadmap|`TObjectPtr<UDCTStepIndicator>`||
|RoadmapCard|`TObjectPtr<UBorder>`||
|SectionBoxes|`TArray<TObjectPtr<UVerticalBox> >`||
|SectionCounts|`TArray<TObjectPtr<UTextBlock> >`||
|SectionTiles|`TArray<TObjectPtr<UWrapBox> >`||
|SideBox|`TObjectPtr<USizeBox>`||

### UDCTProjectCatalog

[Wiki page](https://dct.alastairw.uk/classes/UDCTProjectCatalog)

| Variable | Type | Before |
|---|---|---|
|AudiencePremiumPerMinute|`float`|Read|
|Audiences|`TArray<FDCTAudienceLevel>`|Read|
|bFirstLaunchNoFlop|`bool`|Read|
|DeclineWarningMomentum|`float`|Read|
|DefaultSettings|`FDCTProjectSettings`|Read|
|EconomyVersion|`int32`|Read|
|EffortLevels|`TArray<FDCTSetupLevel>`|Read|
|FirstLaunchSize|`int32`|Read|
|FirstLocationSpeedScale|`float`|Read|
|FirstLocationValueScale|`float`|Read|
|FlopPayoutRange|`FVector2D`|Read|
|FlopShield|`TArray<float>`|Read|
|LaunchPayoutShare|`float`|Read|
|LuckGain|`float`|Read|
|LuckGuarantee|`float`|Read|
|LuckInitial|`float`|Read|
|LuckMaxViral|`float`|Read|
|LuckStart|`float`|Read|
|MaxCoreShare|`float`|Read|
|MaxFlopChance|`float`|Read|
|MaxMarketingShare|`float`|Read|
|MaxProductSlots|`int32`|Read|
|MaxSpread|`float`|Read|
|MaxTemperature|`float`|Read|
|MaxViralChance|`float`|Read|
|MaxViralPlusFlop|`float`|Read|
|MinViralMultiplier|`float`|Read|
|NamePrefixes|`TArray<FString>`|Read|
|OverwhelmedFlopPerStep|`float`|Read|
|OverwhelmedRevenuePerStep|`float`|Read|
|PriceRounding|`int32`|Read|
|ProductSlotsBase|`int32`|Read|
|ProductSlotsPerExtraPlayer|`int32`|Read|
|ProductSlotsPerLevel|`int32`|Read|
|PromptLevels|`TArray<FDCTSetupLevel>`|Read|
|RecommendedMaxEtaSeconds|`float`|Read|
|ReferenceLaunchShare|`float`|Read|
|RiskLevels|`TArray<FDCTRiskLevel>`|Read|
|SavedProductRateCapMultiple|`float`|Read|
|Sizes|`TArray<FDCTProjectSize>`|Read|
|TemperatureMissPenalty|`float`|Read|
|TokenOverflowPrice|`float`|Read|
|TokenPileWarnMinutes|`float`|Read|
|TokenPileWarnShare|`float`|Read|
|TokenStorageBuiltIn|`int64`|Read|
|TokenStorageMin|`int64`|Read|
|TokenStorageMinutes|`float`|Read|
|TypeRiskHighSwing|`float`|Read|
|TypeRiskMediumSwing|`float`|Read|
|Types|`TArray<FDCTProjectType>`|Read|
|UpdateCostShare|`float`|Read|
|UpdateFlopClockRestart|`float`|Read|
|UpdateFullImpactLost|`float`|Read|
|UpdateImpactMin|`float`|Read|
|UpdateMinBudgetShare|`float`|Read|
|UpdateReadyImpact|`float`|Read|
|UpdateReadyMinRate|`float`|Read|
|UpdateReadyRevenueShare|`float`|Read|
|UpdateReadyToastCooldown|`float`|Read|
|UpdateValueShare|`float`|Read|
|UpdateWorkShare|`float`|Read|
|ViralCapFloor|`float`|Read|
|ViralCapMinutes|`float`|Read|
|ViralPayoutRange|`FVector2D`|Read|
|VoiceCooldownGlobal|`float`|Read|
|VoiceCooldownProduct|`float`|Read|

### UDCTProjectManagerComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTProjectManagerComponent)

| Variable | Type | Before |
|---|---|---|
|AgentsOnline|`int32`||
|AgentsWorking|`int32`||
|AutoAssignInterval|`float`||
|Catalog|`TObjectPtr<UDCTProjectCatalog>`||
|ComputeSummary|`FDCTComputeSummary`||
|EconomyLogInterval|`float`||
|History|`TArray<FDCTProjectResult>`||
|Luck|`FDCTLuckState`||
|MaxActiveProjects|`int32`||
|MaxHistory|`int32`||
|MaxNameLength|`int32`||
|Products|`TArray<FDCTProduct>`||
|Projects|`TArray<FDCTProject>`||
|RacksOffline|`int32`||
|SimulationInterval|`float`||
|TokenPileHintSeconds|`float`||
|TokensPerSecond|`float`||

### ADCTPropActor

[Wiki page](https://dct.alastairw.uk/classes/ADCTPropActor)

| Variable | Type | Before |
|---|---|---|
|Mesh|`TObjectPtr<UStaticMeshComponent>`|Read|

### UDCTQuickBuildPrefs

[Wiki page](https://dct.alastairw.uk/classes/UDCTQuickBuildPrefs)

| Variable | Type | Before |
|---|---|---|
|Favourites|`TArray<FName>`||
|Recent|`TArray<FName>`||

### UDCTQuickSearchDialog

[Wiki page](https://dct.alastairw.uk/classes/UDCTQuickSearchDialog)

| Variable | Type | Before |
|---|---|---|
|EmptyLine|`TObjectPtr<UWidget>`||
|EmptyText|`TObjectPtr<UTextBlock>`||
|Field|`TObjectPtr<UDCTTextField>`||
|ResultBox|`TObjectPtr<UVerticalBox>`||
|SectionRows|`TArray<TObjectPtr<UVerticalBox> >`||
|Sections|`TArray<TObjectPtr<UWidget> >`||

### UDCTRackScreenWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTRackScreenWidget)

| Variable | Type | Before |
|---|---|---|
|BakedLayoutVersion|`int32`||
|BottomRow|`TObjectPtr<UHorizontalBox>`||
|CellIcons|`TArray<TObjectPtr<UTextBlock> >`||
|CellPanels|`TArray<TObjectPtr<UBorder> >`||
|CellValues|`TArray<TObjectPtr<UTextBlock> >`||
|CpuIcon|`TObjectPtr<UTextBlock>`||
|GpuPips|`TArray<TObjectPtr<UBorder> >`||
|IssueChips|`TArray<TObjectPtr<UBorder> >`||
|IssueIcons|`TArray<TObjectPtr<UTextBlock> >`||
|IssueMoreText|`TObjectPtr<UTextBlock>`||
|IssueTexts|`TArray<TObjectPtr<UTextBlock> >`||
|NameText|`TObjectPtr<UTextBlock>`||
|PsuIcon|`TObjectPtr<UTextBlock>`||
|PsuText|`TObjectPtr<UTextBlock>`||
|RamIcon|`TObjectPtr<UTextBlock>`||
|RamText|`TObjectPtr<UTextBlock>`||
|RefreshInterval|`float`||
|StatusChip|`TObjectPtr<UBorder>`||
|StatusIcon|`TObjectPtr<UTextBlock>`||
|StatusText|`TObjectPtr<UTextBlock>`||
|TierText|`TObjectPtr<UTextBlock>`||
|UnitText|`TObjectPtr<UTextBlock>`||
|ValueBar|`TObjectPtr<UProgressBar>`||
|ValueText|`TObjectPtr<UTextBlock>`||
|WorkIcon|`TObjectPtr<UTextBlock>`||
|WorkRow|`TObjectPtr<UHorizontalBox>`||
|WorkText|`TObjectPtr<UTextBlock>`||

### UDCTRackServiceWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTRackServiceWidget)

| Variable | Type | Before |
|---|---|---|
|Bays|`TObjectPtr<UDCTMainframeBaysWidget>`||
|bPreviewUnavailableParts|`bool`||
|bShowPartPreview|`bool`||
|ClassPages|`TObjectPtr<UWidgetSwitcher>`||
|ClassPanel|`TObjectPtr<UDCTFadePanel>`||
|CountChip|`TObjectPtr<UDCTMeterChip>`||
|GraphicBox|`TObjectPtr<USizeBox>`||
|GraphicPages|`TObjectPtr<UWidgetSwitcher>`||
|GroupSelector|`TObjectPtr<UDCTSelector>`||
|HardwareRow|`TObjectPtr<UHorizontalBox>`||
|IssueChips|`TObjectPtr<UDCTChipRow>`||
|LimitDetail|`TObjectPtr<UTextBlock>`||
|LimitGlyph|`TObjectPtr<UTextBlock>`||
|LimitLead|`TObjectPtr<UTextBlock>`||
|LimitRow|`TObjectPtr<UWidget>`||
|LimitWord|`TObjectPtr<UTextBlock>`||
|ModeSelector|`TObjectPtr<UDCTSelector>`||
|PartList|`TObjectPtr<UVerticalBox>`||
|PartListBox|`TObjectPtr<USizeBox>`||
|PartPreview|`TObjectPtr<ADCTPartPreviewActor>`||
|PartPreviewClass|`TSubclassOf<ADCTPartPreviewActor>`||
|PartsColumn|`TObjectPtr<UVerticalBox>`||
|PartScroll|`TObjectPtr<UScrollBox>`||
|PowerButton|`TObjectPtr<UDCTButton>`||
|RenameButton|`TObjectPtr<UDCTButton>`||
|RenameField|`TObjectPtr<UDCTTextField>`||
|SelectedRow|`TObjectPtr<UDCTRackSelectedRow>`||
|StandardCells|`TArray<TObjectPtr<UDCTSlotCell> >`||
|StateChip|`TObjectPtr<UDCTMeterChip>`||
|StorageCells|`TArray<TObjectPtr<UDCTSlotCell> >`||
|TierChip|`TObjectPtr<UDCTMeterChip>`||
|UpgradeBox|`TObjectPtr<USizeBox>`||
|WorkChip|`TObjectPtr<UDCTMeterChip>`||
|WorkSection|`TObjectPtr<UDCTSettingSection>`||

### ADCTRackViewCamera

[Wiki page](https://dct.alastairw.uk/classes/ADCTRackViewCamera)

| Variable | Type | Before |
|---|---|---|
|bHideCablesOfHidden|`bool`||
|Cutaway|`TObjectPtr<UMaterialInstanceDynamic>`||
|CutawayFadeSpeed|`float`||
|CutawayMaterial|`TSoftObjectPtr<UMaterialInterface>`||
|OccluderFrontMargin|`float`||
|OccluderScreenInset|`float`||
|OccluderSearchRadius|`float`||
|PivotHeight|`float`||
|RackStencil|`int32`||
|RevealTime|`float`||
|RoomMargin|`float`||
|UnhideDelay|`float`||
|WallCutMargin|`float`||

### ADCTRadiationNavActor

[Wiki page](https://dct.alastairw.uk/classes/ADCTRadiationNavActor)

| Variable | Type | Before |
|---|---|---|
|Extra|`TArray<TObjectPtr<UDCTRadiationNavComponent> >`||
|Nav|`TObjectPtr<UDCTRadiationNavComponent>`||

### ADCTRadiationOverlay

[Wiki page](https://dct.alastairw.uk/classes/ADCTRadiationOverlay)

| Variable | Type | Before |
|---|---|---|
|DoseTexture|`TObjectPtr<UTexture2D>`||
|EntranceFrame|`TObjectPtr<UProceduralMeshComponent>`||
|EntranceLook|`TObjectPtr<UMaterialInstanceDynamic>`||
|Gradient|`TObjectPtr<UProceduralMeshComponent>`||
|GradientLook|`TObjectPtr<UMaterialInstanceDynamic>`||
|RedCells|`TObjectPtr<UInstancedStaticMeshComponent>`||
|RedLook|`TObjectPtr<UMaterialInstanceDynamic>`||
|YellowCells|`TObjectPtr<UInstancedStaticMeshComponent>`||
|YellowLook|`TObjectPtr<UMaterialInstanceDynamic>`||

### UDCTRadiationSettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTRadiationSettings)

| Variable | Type | Before |
|---|---|---|
|bGradientOverlay|`bool`||
|EntranceClearHalfCm|`float`||
|EntranceLineCm|`float`||
|EntranceOpacity|`float`||
|FalloffSquareMeters|`float`||
|GhostUpdateSeconds|`float`||
|GlowColor|`FLinearColor`||
|GlowOffFactor|`float`||
|GradientMaterial|`TSoftObjectPtr<UMaterialInterface>`||
|GradientPeakDose|`float`||
|MaxGridCells|`int32`||
|NavAboveFloorCm|`float`||
|NavBelowFloorCm|`float`||
|NavEnteringCost|`float`||
|NavTravelCost|`float`||
|OverlayHeightCm|`float`||
|OverlayMaterial|`TSoftObjectPtr<UMaterialInterface>`||
|PlaceSampleStepCm|`float`||
|ReactorStrength|`float`||
|RedColor|`FLinearColor`||
|RedCoreColor|`FLinearColor`||
|RedDose|`float`||
|RedOpacity|`float`||
|RedOpacityRange|`FVector2D`||
|ShieldFactor|`float`||
|SignColor|`FLinearColor`||
|SourceCheckSeconds|`float`||
|YellowColor|`FLinearColor`||
|YellowDose|`float`||
|YellowMoodPenalty|`float`||
|YellowOpacity|`float`||
|YellowOpacityRange|`FVector2D`||
|ZoneEdgeOpacity|`float`||

### ADCTRadiationShield

[Wiki page](https://dct.alastairw.uk/classes/ADCTRadiationShield)

| Variable | Type | Before |
|---|---|---|
|PieceSize|`FVector`|Read|
|StandIn|`TObjectPtr<UStaticMeshComponent>`|Read|

### UDCTRailItem

[Wiki page](https://dct.alastairw.uk/classes/UDCTRailItem)

| Variable | Type | Before |
|---|---|---|
|BadgeBox|`TObjectPtr<UBorder>`||
|BadgeText|`TObjectPtr<UTextBlock>`||
|Button|`TObjectPtr<UDCTStyledButton>`||
|IconGlyph|`TObjectPtr<UTextBlock>`||
|LabelText|`TObjectPtr<UTextBlock>`||
|Page|`FDCTRailPage`||
|SelectedBar|`TObjectPtr<UImage>`||
|WidthBox|`TObjectPtr<USizeBox>`||

### UDCTReasonLine

[Wiki page](https://dct.alastairw.uk/classes/UDCTReasonLine)

| Variable | Type | Before |
|---|---|---|
|Content|`TObjectPtr<UWidget>`||
|Icon|`FName`||
|IconText|`TObjectPtr<UTextBlock>`||
|Lines|`int32`||
|Reason|`FText`||
|ReasonText|`TObjectPtr<UTextBlock>`||
|State|`EDCTUIState`||
|WrapWidth|`float`||

### ADCTRecycleBin

[Wiki page](https://dct.alastairw.uk/classes/ADCTRecycleBin)

| Variable | Type | Before |
|---|---|---|
|FlapPivot|`FVector`||
|Mouth|`TObjectPtr<USceneComponent>`||
|MouthPoint|`FVector`||
|ReturnFlap|`TObjectPtr<UStaticMeshComponent>`||
|ReturnSerial|`uint8`||

### UDCTRenameDialog

[Wiki page](https://dct.alastairw.uk/classes/UDCTRenameDialog)

| Variable | Type | Before |
|---|---|---|
|NameField|`TObjectPtr<UDCTTextField>`||
|Summary|`TObjectPtr<UTextBlock>`||

### UDCTRepairComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTRepairComponent)

| Variable | Type | Before |
|---|---|---|
|BleedSteam|`TObjectPtr<UNiagaraComponent>`||
|DrainStream|`TObjectPtr<UNiagaraComponent>`||
|FillStream|`TObjectPtr<UNiagaraComponent>`||
|Ghost|`TObjectPtr<UStaticMeshComponent>`||
|GhostMaterial|`TObjectPtr<UMaterialInstanceDynamic>`||
|PourStream|`TObjectPtr<UNiagaraComponent>`||
|State|`FDCTRepairState`||
|Stock|`FDCTKitStock`||

### ADCTRepeaterShelf

[Wiki page](https://dct.alastairw.uk/classes/ADCTRepeaterShelf)

| Variable | Type | Before |
|---|---|---|
|Arrows|`TObjectPtr<UStaticMeshComponent>`|Read|
|Tunnel|`TObjectPtr<UStaticMeshComponent>`|Read|

### UDCTRing

[Wiki page](https://dct.alastairw.uk/classes/UDCTRing)

| Variable | Type | Before |
|---|---|---|
|Box|`TObjectPtr<USizeBox>`||
|CenterGlyph|`TObjectPtr<UTextBlock>`||
|CenterIconBox|`TObjectPtr<UWidget>`||
|CenterText|`TObjectPtr<UTextBlock>`||
|Diameter|`float`||

### ADCTSeat

[Wiki page](https://dct.alastairw.uk/classes/ADCTSeat)

| Variable | Type | Before |
|---|---|---|
|Occupants|`TArray<TObjectPtr<APawn> >`||
|Seats|`TArray<FTransform>`|Read|

### UDCTSelector

[Wiki page](https://dct.alastairw.uk/classes/UDCTSelector)

| Variable | Type | Before |
|---|---|---|
|bFillWidth|`bool`||
|bPips|`bool`||
|bShortForm|`bool`||
|CommitDelay|`float`||
|ControlSize|`EDCTControlSize`||
|DisplayOnlyLabel|`FText`||
|IconBox|`TObjectPtr<UWidget>`||
|IconText|`TObjectPtr<UTextBlock>`||
|NextBox|`TObjectPtr<UBorder>`||
|NextGlyph|`TObjectPtr<UTextBlock>`||
|Options|`TArray<FDCTOption>`||
|PipRow|`TObjectPtr<UHorizontalBox>`||
|Pips|`TArray<TObjectPtr<UBorder> >`||
|PrevBox|`TObjectPtr<UBorder>`||
|PrevGlyph|`TObjectPtr<UTextBlock>`||
|Selected|`int32`||
|ShortChip|`TObjectPtr<UBorder>`||
|ShortText|`TObjectPtr<UTextBlock>`||
|ValueBox|`TObjectPtr<UBorder>`||
|ValueRow|`TObjectPtr<UWidget>`||
|ValueSize|`TObjectPtr<USizeBox>`||
|ValueText|`TObjectPtr<UTextBlock>`||
|ValueWidth|`float`||
|WrapMode|`int32`||

### UDCTSellAllDialog

[Wiki page](https://dct.alastairw.uk/classes/UDCTSellAllDialog)

| Variable | Type | Before |
|---|---|---|
|AfterChips|`TObjectPtr<UDCTChipRow>`||
|Numbers|`TObjectPtr<UDCTKpiStrip>`||
|StayChips|`TObjectPtr<UDCTChipRow>`||
|TeamLine|`TObjectPtr<UWidget>`||

### ADCTServerRack

[Wiki page](https://dct.alastairw.uk/classes/ADCTServerRack)

| Variable | Type | Before |
|---|---|---|
|ArtMesh|`TObjectPtr<UStaticMeshComponent>`|Read|
|AssignedProjectId|`int32`||
|bAssignmentPinned|`bool`||
|bFilterService|`bool`||
|bPoweredOn|`bool`||
|bStartPoweredOn|`bool`||
|ColorParameter|`FName`||
|CoolingCablePoints|`TArray<FVector>`||
|CoolingOutlet|`int32`||
|CoolingPort|`TObjectPtr<UDCTCablePortComponent>`|Read|
|CoolingRoute|`TObjectPtr<UDCTCableRouteComponent>`|Read|
|CoolingSource|`TObjectPtr<ADCTUtilityActor>`||
|CustomRackName|`FString`||
|DataCablePoints|`TArray<FVector>`||
|DataOutlet|`int32`||
|DataPort|`TObjectPtr<UDCTCablePortComponent>`|Read|
|DataRoute|`TObjectPtr<UDCTCableRouteComponent>`|Read|
|DataSource|`TObjectPtr<ADCTUtilityActor>`||
|FanLoadIdle|`float`|Read|
|FanLoadOverheating|`float`|Read|
|FanLoadTraining|`float`|Read|
|FanLoadWorking|`float`|Read|
|FanSound|`TObjectPtr<UAudioComponent>`|Read|
|FilterRepair|`TObjectPtr<UDCTRepairComponent>`|Read|
|FrameColor|`FLinearColor`||
|FrameParts|`TArray<TObjectPtr<UStaticMeshComponent> >`|Read|
|FrontDoor|`TObjectPtr<UStaticMeshComponent>`|Read|
|GlowMIDs|`TArray<TObjectPtr<UMaterialInstanceDynamic> >`||
|GlowOffFactor|`float`||
|GlowParameter|`FName`||
|HeatFactor|`float`|Read|
|LedColorCloud|`FLinearColor`||
|LedColorMining|`FLinearColor`||
|LedColorOff|`FLinearColor`||
|LedColorOn|`FLinearColor`||
|LedColorPowerFailure|`FLinearColor`||
|LedColorProblem|`FLinearColor`||
|LedColorThrottled|`FLinearColor`||
|LedColorWorking|`FLinearColor`||
|LedMID|`TObjectPtr<UMaterialInstanceDynamic>`||
|LightIntensityOn|`float`||
|LoopLines|`TObjectPtr<UDCTCableInputsComponent>`|Read|
|LoopRepair|`TObjectPtr<UDCTRepairComponent>`|Read|
|ModeReadyAt|`double`||
|ModeWarmupHeld|`float`||
|NetworkState|`EDCTRackNetwork`||
|OutageFactor|`float`|Read|
|OverheatEffect|`TObjectPtr<UNiagaraComponent>`|Read|
|PendingRackMode|`EDCTRackMode`||
|PowerCablePoints|`TArray<FVector>`||
|PowerFailurePulseRate|`float`||
|PowerOutlet|`int32`||
|PowerPort|`TObjectPtr<UDCTCablePortComponent>`|Read|
|PowerRoute|`TObjectPtr<UDCTCableRouteComponent>`|Read|
|PowerSource|`TObjectPtr<ADCTUtilityActor>`||
|ProblemBlinkRate|`float`||
|RackBody|`TObjectPtr<UStaticMeshComponent>`|Read|
|RackGroup|`uint8`||
|RackMode|`EDCTRackMode`||
|RackName|`FText`|Read|
|RackTier|`int32`|Read|
|Repair|`TObjectPtr<UDCTRepairComponent>`|Read|
|Runtime|`FDCTRackRuntime`||
|Screen|`TObjectPtr<UWidgetComponent>`|Read|
|ScreenBezel|`TObjectPtr<UStaticMeshComponent>`|Read|
|ScreenFarDistance|`float`||
|ScreenRedrawFar|`float`||
|ScreenRedrawNear|`float`||
|ServiceCamera|`TObjectPtr<UCameraComponent>`|Read|
|SlotPoints|`TArray<TObjectPtr<UBaquSnapPointComponent> >`|Read|
|Slots|`TArray<FName>`||
|StatusLed|`TObjectPtr<UStaticMeshComponent>`|Read|
|StatusLight|`TObjectPtr<UPointLightComponent>`|Read|
|StatusLightFadeRange|`float`||
|StatusLightMaxDrawDistance|`float`||
|ThrottledAlternateRate|`float`||
|TierClass|`TSubclassOf<ADCTServerRack>`||
|TrainingEffect|`TObjectPtr<UNiagaraComponent>`|Read|
|WorkingPulse|`float`||

### ADCTServerWorkbench

[Wiki page](https://dct.alastairw.uk/classes/ADCTServerWorkbench)

| Variable | Type | Before |
|---|---|---|
|Bench|`FDCTBenchState`||
|bOccupiedByTechnician|`bool`|Read|
|BurnInAim|`TObjectPtr<UDCTServicePartComponent>`||
|ButtonLamp|`TObjectPtr<UStaticMeshComponent>`||
|ButtonLampMaterial|`TObjectPtr<UMaterialInstanceDynamic>`||
|CableGhost|`TObjectPtr<UStaticMeshComponent>`||
|CableGhostMaterial|`TObjectPtr<UMaterialInstanceDynamic>`||
|Chassis|`TObjectPtr<UDCTServicePartComponent>`||
|ClosedMeshL|`TObjectPtr<UStaticMesh>`||
|ClosedMeshS|`TObjectPtr<UStaticMesh>`||
|CpuMesh|`TObjectPtr<UStaticMesh>`||
|DriveMesh|`TObjectPtr<UStaticMesh>`||
|FlashLed|`TObjectPtr<UStaticMeshComponent>`||
|Ghost|`TObjectPtr<UStaticMeshComponent>`||
|GhostMaterial|`TObjectPtr<UMaterialInstanceDynamic>`||
|GpuMesh|`TObjectPtr<UStaticMesh>`||
|Harness|`TObjectPtr<UStaticMeshComponent>`||
|HarnessAim|`TObjectPtr<UDCTServicePartComponent>`||
|Holders|`TArray<TObjectPtr<UDCTServicePartComponent> >`||
|HoodLeds|`TArray<TObjectPtr<UStaticMeshComponent> >`||
|Inputs|`TObjectPtr<UDCTCableInputsComponent>`||
|Kit|`TObjectPtr<UDCTRepairComponent>`||
|KitRoot|`TObjectPtr<USceneComponent>`||
|LedMaterials|`TArray<TObjectPtr<UMaterialInstanceDynamic> >`||
|Number|`int32`||
|OpenMeshL|`TObjectPtr<UStaticMesh>`||
|OpenMeshS|`TObjectPtr<UStaticMesh>`||
|RamMesh|`TObjectPtr<UStaticMesh>`||
|RoleKnob|`TObjectPtr<UDCTServicePartComponent>`||
|Screen|`TObjectPtr<UWidgetComponent>`||
|TechnicianName|`FString`||
|TrayParts|`TArray<TObjectPtr<UDCTServicePartComponent> >`||
|UserName|`FString`||
|UserState|`TObjectPtr<APlayerState>`||
|ViewCamera|`TObjectPtr<UCameraComponent>`||

### UDCTServicePartComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTServicePartComponent)

| Variable | Type | Before |
|---|---|---|
|bAimAsBox|`bool`|Read|
|bInteractive|`bool`|Read|
|Index|`int32`|Read|
|Part|`EDCTServicePart`|Read|
|PartMID|`TObjectPtr<UMaterialInstanceDynamic>`||

### UDCTSettingRow

[Wiki page](https://dct.alastairw.uk/classes/UDCTSettingRow)

| Variable | Type | Before |
|---|---|---|
|LockChip|`TObjectPtr<UDCTChipRow>`||
|Spec|`FDCTSettingRowSpec`||

### UDCTSettingSection

[Wiki page](https://dct.alastairw.uk/classes/UDCTSettingSection)

| Variable | Type | Before |
|---|---|---|
|bIcons|`bool`||
|bStackedRows|`bool`||
|Columns|`int32`||
|ColumnWidths|`TArray<float>`||
|LabelColumnMin|`float`||

### UDCTSettingsWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTSettingsWidget)

| Variable | Type | Before |
|---|---|---|
|ControlsBox|`TObjectPtr<UVerticalBox>`|Read|
|DetailPanels|`TArray<TObjectPtr<UDCTDetailPanel> >`||
|FormAreas|`TArray<TObjectPtr<USizeBox> >`||
|FormScrolls|`TArray<TObjectPtr<UScrollBox> >`||
|FormSizes|`TArray<TObjectPtr<USizeBox> >`||
|GraphicsBox|`TObjectPtr<UVerticalBox>`|Read|
|InterfaceBox|`TObjectPtr<UVerticalBox>`|Read|
|KeysBox|`TObjectPtr<UVerticalBox>`|Read|
|SoundBox|`TObjectPtr<UVerticalBox>`|Read|

### UDCTSidePanelFrame

[Wiki page](https://dct.alastairw.uk/classes/UDCTSidePanelFrame)

| Variable | Type | Before |
|---|---|---|
|BackButton|`TObjectPtr<UDCTButton>`||
|FooterActions|`TObjectPtr<UDCTFadePanel>`||
|FooterDivider|`TObjectPtr<UWidget>`||
|HeaderBox|`TObjectPtr<USizeBox>`||
|HeaderChips|`TObjectPtr<UHorizontalBox>`||
|HeaderDivider|`TObjectPtr<UWidget>`||
|HeaderGlyph|`TObjectPtr<UTextBlock>`||
|HeaderTile|`TObjectPtr<UBorder>`||
|HeaderTitle|`TObjectPtr<UTextBlock>`||
|HeaderTitleRow|`TObjectPtr<UHorizontalBox>`||
|HeaderTrailing|`TObjectPtr<UHorizontalBox>`||
|KpiBox|`TObjectPtr<USizeBox>`||
|KpiStrip|`TObjectPtr<UDCTKpiStrip>`||
|PanelBox|`TObjectPtr<USizeBox>`||
|PanelCloseButton|`TObjectPtr<UDCTStyledButton>`||
|PanelPad|`TObjectPtr<UBorder>`||
|PrimaryBox|`TObjectPtr<USizeBox>`||
|PrimaryButton|`TObjectPtr<UDCTButton>`||
|ReasonLine|`TObjectPtr<UDCTReasonLine>`||
|Sections|`TObjectPtr<UVerticalBox>`||
|SectionScroll|`TObjectPtr<UScrollBox>`||
|SectionSize|`TObjectPtr<USizeBox>`||
|TopRowBox|`TObjectPtr<USizeBox>`||

### UDCTSlapArmComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTSlapArmComponent)

| Variable | Type | Before |
|---|---|---|
|Sleeve|`TObjectPtr<USkeletalMeshComponent>`||

### UDCTSlapComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTSlapComponent)

| Variable | Type | Before |
|---|---|---|
|FirstPersonArm|`TObjectPtr<UDCTSlapArmComponent>`||

### UDCTSlapSettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTSlapSettings)

| Variable | Type | Before |
|---|---|---|
|AimSlack|`float`||
|bHitVignette|`bool`||
|BoostSeconds|`float`||
|bShowFirstPersonArm|`bool`||
|CooldownSeconds|`float`||
|EffectSortPriority|`int32`||
|EffectSurfaceOffset|`float`||
|EmployeeWorkFactor|`float`||
|FirstPersonArmOffset|`FVector`||
|FirstPersonArmRadius|`float`||
|FirstPersonArmTail|`float`||
|FirstPersonEdgeMargin|`float`||
|FirstPersonMinEyeDistance|`float`||
|FirstPersonStumpRadius|`float`||
|FirstPersonSweepYaw|`float`||
|FlinchRoll|`float`||
|FlinchSeconds|`float`||
|FlinchYaw|`float`||
|HandSurfaceGap|`float`||
|HitMaxHeight|`float`||
|HitMinHeight|`float`||
|ImpactSeconds|`float`||
|KnockRoll|`float`||
|KnockSeconds|`float`||
|KnockYaw|`float`||
|MoodDrop|`float`||
|MoodTargetDrop|`float`||
|Range|`float`||
|RangeSlack|`float`||
|ShakeDegrees|`float`||
|ShakeFrequency|`float`||
|ShakeOffset|`float`||
|ShakeSeconds|`float`||
|SlapEffect|`TSoftObjectPtr<UNiagaraSystem>`||
|SlapperCooldown|`float`||
|SlapSound|`TSoftObjectPtr<USoundBase>`||
|StaggerRoll|`float`||
|StaggerSeconds|`float`||
|StaggerYaw|`float`||
|SwingMinEyeDistance|`float`||
|SwingSeconds|`float`||
|VignetteFadeIn|`float`||
|VignetteSeconds|`float`||
|VignetteSideStrength|`float`||
|VignetteStrength|`float`||
|WindUpSeconds|`float`||

### UDCTSliderRow

[Wiki page](https://dct.alastairw.uk/classes/UDCTSliderRow)

| Variable | Type | Before |
|---|---|---|
|bApplyOnRelease|`bool`||
|Bar|`TObjectPtr<UProgressBar>`||
|bTicks|`bool`||
|Color|`FLinearColor`||
|MaxGlyph|`TObjectPtr<UTextBlock>`||
|MaxIcon|`FName`||
|MaxIconBox|`TObjectPtr<UWidget>`||
|MaxTip|`FText`||
|MaxValue|`float`||
|MinGlyph|`TObjectPtr<UTextBlock>`||
|MinIcon|`FName`||
|MinIconBox|`TObjectPtr<UWidget>`||
|MinTip|`FText`||
|MinValue|`float`||
|StepSize|`float`||
|Thumb|`TObjectPtr<UBorder>`||
|ThumbSize|`TObjectPtr<UWidget>`||
|TickInterval|`float`||
|TickLayer|`TObjectPtr<UOverlay>`||
|TickMarks|`TArray<TObjectPtr<UWidget> >`||
|TrackSize|`TObjectPtr<USizeBox>`||
|TrackWidth|`float`||
|Value|`float`||
|ValueBox|`TObjectPtr<UBorder>`||
|ValueSize|`TObjectPtr<USizeBox>`||
|ValueText|`TObjectPtr<UTextBlock>`||
|WidestTemplate|`FText`||

### UDCTSlotCell

[Wiki page](https://dct.alastairw.uk/classes/UDCTSlotCell)

| Variable | Type | Before |
|---|---|---|
|BadgeText|`TObjectPtr<UTextBlock>`||
|bPartsFocusable|`bool`||
|bVertical|`bool`||
|FitBox|`TObjectPtr<UWidget>`||
|FitGlyph|`TObjectPtr<UTextBlock>`||
|HealthBar|`TObjectPtr<UDCTPaintedBar>`||
|IconBox|`TObjectPtr<UWidget>`||
|IconGlyph|`TObjectPtr<UTextBlock>`||
|LabelText|`TObjectPtr<UTextBlock>`||
|MarkBox|`TObjectPtr<UWidget>`||
|MarkGlyph|`TObjectPtr<UTextBlock>`||
|MaxParts|`int32`||
|NumberText|`TObjectPtr<UTextBlock>`||
|PartCells|`TArray<TObjectPtr<UDCTSlotPartCell> >`||
|PartRow|`TObjectPtr<UHorizontalBox>`||
|RootBox|`TObjectPtr<USizeBox>`||
|TileBorder|`TObjectPtr<UBorder>`||
|TileBox|`TObjectPtr<UWidget>`||
|TileGlyph|`TObjectPtr<UTextBlock>`||
|ValueText|`TObjectPtr<UTextBlock>`||

### UDCTSlotPartCell

[Wiki page](https://dct.alastairw.uk/classes/UDCTSlotPartCell)

| Variable | Type | Before |
|---|---|---|
|bFocusStop|`bool`||
|Face|`TObjectPtr<UBorder>`||
|GlyphBox|`TObjectPtr<UWidget>`||
|GlyphText|`TObjectPtr<UTextBlock>`||
|Index|`int32`||
|LabelText|`TObjectPtr<UTextBlock>`||
|SizeBox|`TObjectPtr<USizeBox>`||

### UDCTSoundBankSubsystem

[Wiki page](https://dct.alastairw.uk/classes/UDCTSoundBankSubsystem)

| Variable | Type | Before |
|---|---|---|
|Kept|`TArray<TObjectPtr<UObject> >`||
|KeptOnUse|`TSet<TObjectPtr<UObject> >`||

### UDCTSparkline

[Wiki page](https://dct.alastairw.uk/classes/UDCTSparkline)

| Variable | Type | Before |
|---|---|---|
|Box|`TObjectPtr<USizeBox>`||
|DotSize|`float`||
|Height|`float`||
|LineThickness|`float`||

### UDCTStackedBar

[Wiki page](https://dct.alastairw.uk/classes/UDCTStackedBar)

| Variable | Type | Before |
|---|---|---|
|Bar|`TObjectPtr<UDCTPaintedBar>`||
|BarWidth|`float`||
|Height|`float`||

### UDCTStaffComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTStaffComponent)

| Variable | Type | Before |
|---|---|---|
|Candidates|`TArray<FDCTStaffCandidate>`||
|Clock|`float`||
|Employees|`TArray<FDCTStaffMember>`||
|HackathonReadyAt|`float`||
|HackathonUntil|`float`||
|OpsLog|`TArray<FDCTOpsLogEntry>`||
|OpsReserves|`TArray<FDCTOpsCoinReserve>`||
|PizzaReadyAt|`float`||
|PizzaUntil|`float`||
|Poach|`FDCTPoachOffer`||
|Policy|`FDCTStaffPolicy`||
|Summary|`FDCTStaffSummary`||
|ViralBoost|`float`||

### UDCTStaffPageWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTStaffPageWidget)

| Variable | Type | Before |
|---|---|---|
|BuildDeskButton|`TObjectPtr<UDCTButton>`||
|BusyBox|`TObjectPtr<UWidget>`||
|BusyList|`TObjectPtr<UVerticalBox>`||
|CandidatePanels|`TArray<TObjectPtr<UWrapBox> >`||
|EventBorders|`TArray<TObjectPtr<UBorder> >`||
|EventButtons|`TArray<TObjectPtr<UDCTButton> >`||
|EventCards|`TArray<TObjectPtr<USizeBox> >`||
|EventChips|`TArray<TObjectPtr<UDCTChipRow> >`||
|EventReasons|`TArray<TObjectPtr<UDCTReasonLine> >`||
|EventRings|`TArray<TObjectPtr<UDCTRing> >`||
|FactTables|`TArray<TObjectPtr<UDCTFacts> >`||
|FeatureList|`TObjectPtr<UVerticalBox>`||
|FormArea|`TObjectPtr<USizeBox>`||
|FormBorders|`TArray<TObjectPtr<UBorder> >`||
|FormChips|`TArray<TObjectPtr<UDCTMeterChip> >`||
|FormHireButtons|`TArray<TObjectPtr<UDCTButton> >`||
|FormLocked|`TArray<TObjectPtr<UDCTLockedState> >`||
|FormOpenParts|`TArray<TObjectPtr<UWidget> >`||
|FormStage|`TObjectPtr<UDCTFadePanel>`||
|GoHireButton|`TObjectPtr<UDCTButton>`||
|HandsOffChips|`TObjectPtr<UDCTFilterChips>`||
|HeadhuntButton|`TObjectPtr<UDCTButton>`||
|HireDeskChip|`TObjectPtr<UDCTMeterChip>`||
|HireGrid|`TObjectPtr<UGridPanel>`||
|HireNextChip|`TObjectPtr<UDCTMeterChip>`||
|HireToolbar|`TObjectPtr<UWrapBox>`||
|KeptBox|`TObjectPtr<UWidget>`||
|KeptChips|`TObjectPtr<UDCTChipRow>`||
|NoDevelopersButton|`TObjectPtr<UDCTButton>`||
|NoDevelopersChip|`TObjectPtr<UDCTMeterChip>`||
|NoDevelopersRow|`TObjectPtr<UWidget>`||
|NoPlatformBorder|`TObjectPtr<UBorder>`||
|NoPlatformCard|`TObjectPtr<UWidget>`||
|NoPlatformState|`TObjectPtr<UDCTLockedState>`||
|OpsLogBox|`TObjectPtr<UWidget>`||
|OpsLogTable|`TObjectPtr<UDCTTable>`||
|PlatformBorder|`TObjectPtr<UBorder>`||
|PlatformCard|`TObjectPtr<USizeBox>`||
|PlatformFacts|`TObjectPtr<UDCTFacts>`||
|PlatformName|`TObjectPtr<UTextBlock>`||
|PlatformVersion|`TObjectPtr<UDCTMeterChip>`||
|PoachBorder|`TObjectPtr<UBorder>`||
|PoachCard|`TObjectPtr<UWidget>`||
|PoachCounterButton|`TObjectPtr<UDCTButton>`||
|PoachFacts|`TObjectPtr<UDCTFacts>`||
|PoachFactsBox|`TObjectPtr<USizeBox>`||
|PoachLetButton|`TObjectPtr<UDCTButton>`||
|PoachPerson|`TObjectPtr<UDCTPersonCard>`||
|PoachRing|`TObjectPtr<UDCTRing>`||
|ResearchBox|`TObjectPtr<UWidget>`||
|ResearchRow|`TObjectPtr<UDCTListRow>`||
|RoadmapBorder|`TObjectPtr<UBorder>`||
|RoadmapCard|`TObjectPtr<USizeBox>`||
|RoadmapGrid|`TObjectPtr<UGridPanel>`||
|RoleBodies|`TArray<TObjectPtr<USizeBox> >`||
|RoleBorders|`TArray<TObjectPtr<UBorder> >`||
|RoleCards|`TArray<TObjectPtr<USizeBox> >`||
|RoleCounts|`TArray<TObjectPtr<UDCTMeterChip> >`||
|RoleEmpty|`TArray<TObjectPtr<UWidget> >`||
|RoleEmptyLines|`TArray<TObjectPtr<UTextBlock> >`||
|RoleListBorder|`TObjectPtr<UBorder>`||
|RoleListBox|`TObjectPtr<USizeBox>`||
|RoleLocked|`TArray<TObjectPtr<UDCTLockedState> >`||
|RuleDetail|`TObjectPtr<UDCTDetailPanel>`||
|RuleForms|`TObjectPtr<UWidgetSwitcher>`||
|RuleRoleRows|`TArray<TObjectPtr<UDCTListRow> >`||
|RuleRows|`TArray<TObjectPtr<UDCTSettingRow> >`||
|RuleSections|`TArray<TObjectPtr<UDCTSettingSection> >`||
|RuleStatusBoxes|`TArray<TObjectPtr<UWidget> >`||
|SegmentContents|`TArray<TObjectPtr<USizeBox> >`||
|Segments|`TObjectPtr<UDCTSegmentTabs>`||
|SegmentScrolls|`TArray<TObjectPtr<UScrollBox> >`||
|SegmentStage|`TObjectPtr<UDCTFadePanel>`||
|SegmentSwitcher|`TObjectPtr<UWidgetSwitcher>`||
|SparesEmpty|`TObjectPtr<UWidget>`||
|SparesEmptyLine|`TObjectPtr<UTextBlock>`||
|SparesList|`TObjectPtr<UVerticalBox>`||
|TeamEmpty|`TObjectPtr<UWidget>`||
|TeamEmptyLine|`TObjectPtr<UTextBlock>`||
|TeamGrid|`TObjectPtr<UWrapBox>`||

### UDCTStaffSettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTStaffSettings)

| Variable | Type | Before |
|---|---|---|
|AgiSavingWorkFactor|`float`||
|ArcadeMood|`float`||
|ArcadeRefillPerMinute|`float`||
|BaldChance|`float`||
|BaseMood|`float`||
|bEnabled|`bool`||
|BreakBelow|`float`||
|BreakRadius|`float`||
|BreakUntil|`float`||
|CandidateMinutes|`float`||
|CandidatesPerRole|`int32`||
|CoffeeMakeSeconds|`float`||
|CoffeeMood|`float`||
|CoffeeRefillPerMinute|`float`||
|DecorMood|`float`||
|DecorMoodMax|`float`||
|DecorRadius|`float`||
|DeskNapRefillPerMinute|`float`||
|EmployeeClass|`TSoftClassPtr<ADCTEmployee> `||
|EmployeeMesh|`TSoftObjectPtr<USkeletalMesh>`||
|EnergyDrainPerMinute|`float`||
|EventEarningsShare|`float`||
|ExhaustedBelow|`float`||
|FineTuneMax|`float`||
|FineTunePerPoint|`float`||
|FirstNames|`TArray<FString>`||
|HackathonBaseCost|`int64`||
|HackathonCooldownMinutes|`float`||
|HackathonCostPerPerson|`int64`||
|HackathonEnergy|`float`||
|HackathonLevel|`int32`||
|HackathonOutput|`float`||
|HackathonSeconds|`float`||
|HairColors|`TArray<FLinearColor>`||
|HairMeshes|`TArray<TSoftObjectPtr<UStaticMesh> >`||
|HeadhunterCost|`int64`||
|HireFeeMinutes|`float`||
|LaunchMaxWorkSeconds|`float`||
|LaunchMinIdleRacks|`int32`||
|Levels|`TArray<FDCTStaffLevelDef>`||
|MoodApproachPerMinute|`float`||
|MoodBoostMinutes|`float`||
|MoodFactorMax|`float`||
|MoodFactorMin|`float`||
|NoCopilotFactor|`float`||
|OfflineMoodPenalty|`float`||
|OpsBusyRackFactor|`float`||
|OpsCoinSwitchRatio|`float`||
|OpsDoneShowSeconds|`float`||
|OpsGroupCooldownSeconds|`float`||
|OpsHoldSeconds|`float`||
|OpsIdleTokenShare|`float`||
|OpsKeepShares|`TArray<float>`||
|OpsLogSize|`int32`||
|OpsMaxSlippage|`float`||
|OpsMinProjectRacks|`int32`||
|OpsMinSaleDollars|`int64`||
|OpsMinSaleMinutes|`float`||
|OpsPlanSeconds|`float`||
|OpsSaleCooldownSeconds|`float`||
|OpsScanSeconds|`float`||
|OpsSellGains|`TArray<float>`||
|OpsSlaLimits|`TArray<float>`||
|OpsSlaMargin|`float`||
|OpsSwitchRatios|`TArray<float>`||
|OpsUptimeMinutes|`float`||
|PizzaBaseCost|`int64`||
|PizzaCooldownMinutes|`float`||
|PizzaCostPerPerson|`int64`||
|PizzaLevel|`int32`||
|PizzaMood|`float`||
|PizzaOutput|`float`||
|PizzaSeconds|`float`||
|PlanSeconds|`float`||
|PoachCounterMood|`float`||
|PoachCounterRaise|`float`||
|PoachDecisionSeconds|`float`||
|PoachLevel|`int32`||
|PoachLoyalMinutes|`float`||
|PoachMeanMinutes|`float`||
|PoachRareChance|`float`||
|PoachRareFromPay|`float`||
|QuietUpdateSeconds|`float`||
|QuitAfterMinutes|`float`||
|QuitBelow|`float`||
|QuitChancePerMinute|`float`||
|RichTokenShare|`float`||
|RichWorkFactor|`float`||
|RivalNames|`TArray<FString>`||
|Roles|`TArray<FDCTStaffRoleDef>`||
|SalaryCapFactor|`float`||
|SeatMood|`float`||
|SeatRefillPerMinute|`float`||
|SeveranceMinutes|`float`||
|StarOutputBase|`float`||
|StarOutputStep|`float`||
|StarSalaryBase|`float`||
|StarSalaryStep|`float`||
|StepSeconds|`float`||
|TagDistance|`float`||
|TechBenchRestSeconds|`float`||
|TechDoneShowSeconds|`float`||
|TechFloorOffset|`float`||
|TechHandReach|`float`||
|TechPlanSeconds|`float`||
|TechReachRadius|`float`||
|TechRetrySeconds|`float`||
|TechScanSeconds|`float`||
|TechStallSeconds|`float`||
|TechStoreAttempts|`int32`||
|TiredMoodPenalty|`float`||
|TokenReserveShares|`TArray<float>`||
|TrainingBoostMax|`float`||
|TrainingBoostPerPoint|`float`||
|Traits|`TArray<FDCTStaffTraitDef>`||
|UpdateCycleSeconds|`float`||
|UpdateHypeLostShares|`TArray<float>`||
|UpdateMaxWorkSeconds|`float`||
|UpdateMinWorkSeconds|`float`||
|UpdateTokenWaitSeconds|`float`||
|ViralMood|`float`||
|WalkSpeed|`float`||

### UDCTStatusLine

[Wiki page](https://dct.alastairw.uk/classes/UDCTStatusLine)

| Variable | Type | Before |
|---|---|---|
|MessageIcon|`TObjectPtr<UTextBlock>`||
|MessageRow|`TObjectPtr<UWidget>`||
|MessageText|`TObjectPtr<UTextBlock>`||
|PinHint|`TObjectPtr<UDCTKeyHint>`||
|SpeakingBox|`TObjectPtr<UWidget>`||
|SpeakingName|`TObjectPtr<UTextBlock>`||
|ValueBox|`TObjectPtr<UWidget>`||
|ValueChip|`TObjectPtr<UBorder>`||
|ValueText|`TObjectPtr<UTextBlock>`||
|WaveBars|`TArray<TObjectPtr<UWidget> >`||

### UDCTStatusPill

[Wiki page](https://dct.alastairw.uk/classes/UDCTStatusPill)

| Variable | Type | Before |
|---|---|---|
|Button|`TObjectPtr<UDCTStyledButton>`||
|MoneyText|`TObjectPtr<UTextBlock>`||
|PillBox|`TObjectPtr<USizeBox>`||
|Ring|`TObjectPtr<UDCTRing>`||

### UDCTSteamShotsSubsystem

[Wiki page](https://dct.alastairw.uk/classes/UDCTSteamShotsSubsystem)

| Variable | Type | Before |
|---|---|---|
|KeyArtLights|`TArray<TObjectPtr<AActor> >`||
|KeyArtLook|`TObjectPtr<UMaterialInstanceDynamic>`||
|KeyArtProps|`TArray<TObjectPtr<AActor> >`||
|Mates|`TArray<TObjectPtr<ADCTCharacter> >`||
|MateStates|`TArray<TObjectPtr<ADCTPlayerState> >`||
|PosedDrones|`TArray<TObjectPtr<AActor> >`||
|ShotCamera|`TObjectPtr<ACameraActor>`||

### UDCTStepIndicator

[Wiki page](https://dct.alastairw.uk/classes/UDCTStepIndicator)

| Variable | Type | Before |
|---|---|---|
|bVertical|`bool`||
|Cells|`TArray<TObjectPtr<UWidget> >`||
|Current|`int32`||
|LabelBoxes|`TArray<TObjectPtr<USizeBox> >`||
|Labels|`TArray<TObjectPtr<UTextBlock> >`||
|LinesAfter|`TArray<TObjectPtr<UImage> >`||
|LinesBefore|`TArray<TObjectPtr<UImage> >`||
|MaxSteps|`int32`||
|Nodes|`TArray<TObjectPtr<UDCTStepNode> >`||
|Steps|`TArray<FDCTStep>`||
|VerticalCanvas|`TObjectPtr<UCanvasPanel>`||
|VerticalSize|`TObjectPtr<USizeBox>`||

### UDCTStepNode

[Wiki page](https://dct.alastairw.uk/classes/UDCTStepNode)

| Variable | Type | Before |
|---|---|---|
|Circle|`TObjectPtr<UBorder>`||
|GlyphText|`TObjectPtr<UTextBlock>`||
|Index|`int32`||
|NumberText|`TObjectPtr<UTextBlock>`||

### UDCTStepper

[Wiki page](https://dct.alastairw.uk/classes/UDCTStepper)

| Variable | Type | Before |
|---|---|---|
|ControlSize|`EDCTControlSize`||
|MaxValue|`int32`||
|MinusBox|`TObjectPtr<UBorder>`||
|MinusGlyph|`TObjectPtr<UTextBlock>`||
|MinusTip|`FText`||
|MinValue|`int32`||
|PlusBox|`TObjectPtr<UBorder>`||
|PlusGlyph|`TObjectPtr<UTextBlock>`||
|PlusTip|`FText`||
|StepSize|`int32`||
|Value|`int32`||
|ValueBox|`TObjectPtr<UBorder>`||
|ValueSize|`TObjectPtr<USizeBox>`||
|ValueTemplate|`FText`||
|ValueText|`TObjectPtr<UTextBlock>`||
|ZeroLabel|`FText`||

### ADCTStorageRack

[Wiki page](https://dct.alastairw.uk/classes/ADCTStorageRack)

| Variable | Type | Before |
|---|---|---|
|BayLedBlinkRate|`float`||
|BayLedDegraded|`FLinearColor`||
|BayLedFailed|`FLinearColor`||
|BayLedOk|`FLinearColor`||
|BayLedRebuilding|`FLinearColor`||
|ChassisWatts|`float`|Read|
|DriveRepair|`TObjectPtr<UDCTRepairComponent>`|Read|
|RebuildingBays|`int32`||
|SledLightMIDs|`TArray<TObjectPtr<UMaterialInstanceDynamic> >`||
|SledLights|`TArray<TObjectPtr<UStaticMeshComponent> >`|Read|

### UDCTStorageScreenWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTStorageScreenWidget)

| Variable | Type | Before |
|---|---|---|
|SledBlocks|`TArray<TObjectPtr<UBorder> >`||
|SledGlyphs|`TArray<TObjectPtr<UTextBlock> >`||
|SledMarks|`TArray<TObjectPtr<UWidget> >`||
|SledNumbers|`TArray<TObjectPtr<UTextBlock> >`||

### ADCTStripCurtain

[Wiki page](https://dct.alastairw.uk/classes/ADCTStripCurtain)

| Variable | Type | Before |
|---|---|---|
|StripPieces|`TArray<TObjectPtr<UStaticMeshComponent> >`|Read|

### UDCTStyledButton

[Wiki page](https://dct.alastairw.uk/classes/UDCTStyledButton)

| Variable | Type | Before |
|---|---|---|
|bSelected|`bool`|Read|
|Kind|`EDCTButtonKind`|Read|

### ADCTSubstation

[Wiki page](https://dct.alastairw.uk/classes/ADCTSubstation)

| Variable | Type | Before |
|---|---|---|
|ArtTint|`FLinearColor`|Read|
|ClearanceMarginCm|`float`|Read|
|ClearanceZone|`TObjectPtr<UStaticMeshComponent>`|Read|

### UDCTSubtitleWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTSubtitleWidget)

| Variable | Type | Before |
|---|---|---|
|BakedLayoutVersion|`int32`||
|DataAINameText|`TObjectPtr<UTextBlock>`|Read|
|DataAIPanel|`TObjectPtr<UWidget>`|Read|
|DataAIText|`TObjectPtr<UTextBlock>`|Read|
|DataAITextBox|`TObjectPtr<USizeBox>`|Read|

### UDCTSuppliesPageWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTSuppliesPageWidget)

| Variable | Type | Before |
|---|---|---|
|BulkDiscount|`TObjectPtr<UDCTMeterChip>`||
|BulkNoDock|`TObjectPtr<UDCTMeterChip>`||
|CartArea|`TObjectPtr<USizeBox>`||
|CartCard|`TObjectPtr<UBorder>`||
|CartCell|`TObjectPtr<USizeBox>`||
|CartClearButton|`TObjectPtr<UDCTButton>`||
|CartCount|`TObjectPtr<UDCTMeterChip>`||
|CartEmptyState|`TObjectPtr<UWidget>`||
|CartEmptyText|`TObjectPtr<UTextBlock>`||
|CartEtaParcel|`TObjectPtr<UDCTMeterChip>`||
|CartEtaTruck|`TObjectPtr<UDCTMeterChip>`||
|CartOptions|`TObjectPtr<UDCTSettingSection>`||
|CartProblemsButton|`TObjectPtr<UDCTButton>`||
|CartReason|`TObjectPtr<UDCTReasonLine>`||
|CartTiles|`TObjectPtr<UWrapBox>`||
|CartTileScroll|`TObjectPtr<UScrollBox>`||
|CartTotal|`TObjectPtr<UTextBlock>`||
|CratesCard|`TObjectPtr<UBorder>`||
|CratesCell|`TObjectPtr<USizeBox>`||
|DeliveryCard|`TObjectPtr<UBorder>`||
|DeliveryCell|`TObjectPtr<USizeBox>`||
|DeliveryCount|`TObjectPtr<UDCTMeterChip>`||
|DeliveryEmpty|`TObjectPtr<UWidget>`||
|DeliveryGrid|`TObjectPtr<UGridPanel>`||
|DeliveryList|`TObjectPtr<UVerticalBox>`||
|DeliveryShopButton|`TObjectPtr<UDCTButton>`||
|ExpressRow|`TObjectPtr<UDCTSettingRow>`||
|ExpressToggle|`TObjectPtr<UDCTToggle>`||
|HubRow|`TObjectPtr<UDCTSettingRow>`||
|HubToggle|`TObjectPtr<UDCTToggle>`||
|ItemPictures|`TMap<FName,TObjectPtr<UTexture2D> >`||
|OrderButton|`TObjectPtr<UDCTButton>`||
|PartsCard|`TObjectPtr<UBorder>`||
|PartsCell|`TObjectPtr<USizeBox>`||
|RestockCratesLocked|`TObjectPtr<UDCTLockedState>`||
|RestockGrid|`TObjectPtr<UGridPanel>`||
|RestockLists|`TArray<TObjectPtr<UVerticalBox> >`||
|RestockLocked|`TObjectPtr<UDCTLockedState>`||
|RestockLockedCard|`TObjectPtr<UBorder>`||
|RestockSearch|`TObjectPtr<UDCTTextField>`||
|RestockSections|`TArray<TObjectPtr<UVerticalBox> >`||
|ReturnsCard|`TObjectPtr<UBorder>`||
|ReturnsCell|`TObjectPtr<USizeBox>`||
|ReturnsTable|`TObjectPtr<UDCTTable>`||
|SegmentBody|`TObjectPtr<UDCTFadePanel>`||
|Segments|`TObjectPtr<UDCTSegmentTabs>`||
|SegmentSwitcher|`TObjectPtr<UWidgetSwitcher>`||
|ShopBulkLocked|`TObjectPtr<UDCTLockedState>`||
|ShopCard|`TObjectPtr<UBorder>`||
|ShopCartButton|`TObjectPtr<UDCTButton>`||
|ShopCell|`TObjectPtr<USizeBox>`||
|ShopCounts|`TArray<TObjectPtr<UDCTMeterChip> >`||
|ShopFilter|`TObjectPtr<UDCTFilterChips>`||
|ShopGrid|`TObjectPtr<UGridPanel>`||
|ShopListFade|`TObjectPtr<UDCTFadePanel>`||
|ShopLists|`TArray<TObjectPtr<UVerticalBox> >`||
|ShopListSize|`TObjectPtr<USizeBox>`||
|ShopScroll|`TObjectPtr<UScrollBox>`||
|ShopSearch|`TObjectPtr<UDCTTextField>`||
|ShopSections|`TArray<TObjectPtr<UVerticalBox> >`||

### UDCTSupplyComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTSupplyComponent)

| Variable | Type | Before |
|---|---|---|
|bParcelMoveUnlocked|`bool`||
|Orders|`TArray<FDCTSupplyOrder>`||
|Restock|`TArray<FDCTRestockRule>`||

### UDCTSupplySettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTSupplySettings)

| Variable | Type | Before |
|---|---|---|
|AngularDamping|`float`||
|bCoolersNeedWater|`bool`||
|BladeReturnShare|`float`||
|Bounce|`float`||
|BulkDiscount|`float`||
|CrateDeposit|`int64`||
|CrateMaxMass|`float`||
|DeliveryPortClass|`TSoftClassPtr<ADCTDeliveryPort> `||
|DeliveryPortTransform|`FTransform`||
|DeliverySound|`TSoftObjectPtr<USoundBase>`||
|ExpressDeliverySeconds|`float`||
|ExpressFee|`int64`||
|FilteredWaterIncidentFactor|`float`||
|FreightDeliverySeconds|`float`||
|FreightDockCapacity|`int32`||
|FreightDockClass|`TSoftClassPtr<ADCTFreightDock> `||
|FreightExpressDeliverySeconds|`float`||
|FreightSpots|`TArray<FDCTFreightSpot>`||
|FreightTruckClass|`TSoftClassPtr<ADCTFreightTruck> `||
|Friction|`float`||
|ImpactSoundSpeed|`float`||
|Items|`TArray<FDCTSupplyItemDef>`||
|KickStrength|`float`||
|LinearDamping|`float`||
|MadeFloorMaterial|`TObjectPtr<UPhysicalMaterial>`||
|MaxItemsPerOrder|`int32`||
|MaxRestockCrates|`int32`||
|MaxRestockTarget|`int32`||
|MinConsumableMinutes|`float`||
|MinWaterPressure|`float`||
|NewReturnShare|`float`||
|ParcelStationDefinition|`TSoftObjectPtr<UBaquBuildableDefinition>`||
|ParcelStationUnlockPrice|`int64`||
|PhysicalMaterial|`TSoftObjectPtr<UPhysicalMaterial>`||
|PickUpRadius|`float`||
|PickUpSound|`TSoftObjectPtr<USoundBase>`||
|PourSaltSound|`TSoftObjectPtr<USoundBase>`||
|PourSound|`TSoftObjectPtr<USoundBase>`||
|PureWaterIncidentFactor|`float`||
|PutDownSound|`TSoftObjectPtr<USoundBase>`||
|RestockCheckSeconds|`float`||
|RestockFromHallStage|`int32`||
|ReturnSound|`TSoftObjectPtr<USoundBase>`||
|SewerFromHallStage|`int32`||
|SewerTransform|`FTransform`||
|ShutterSound|`TSoftObjectPtr<USoundBase>`||
|StandardDeliverySeconds|`float`||
|ThrowScatter|`float`||
|ThrowSeconds|`float`||
|TreatedWaterIncidentFactor|`float`||
|TruckApproachDistance|`float`||
|TruckArriveSeconds|`float`||
|TruckGateGap|`float`||
|TruckInset|`float`||
|TruckLeaveSeconds|`float`||
|TruckUnloadInterval|`float`||
|TruckWaitSeconds|`float`||
|WaterMainFromHallStage|`int32`||
|WaterMainTransform|`FTransform`||
|WaterPerCoolingKW|`float`||
|WrongWaterShare|`float`||

### ADCTSupplyShelf

[Wiki page](https://dct.alastairw.uk/classes/ADCTSupplyShelf)

| Variable | Type | Before |
|---|---|---|
|BeamDepth|`float`||
|BeamRest|`float`||
|ClearHeight|`float`||
|Compartments|`TArray<FDCTShelfCompartment>`||
|CompartmentSpace|`int32`||
|DeckClearHeight|`float`||
|LevelHeights|`TArray<float>`||
|MaxKinds|`int32`||
|NavBlock|`TObjectPtr<UNavModifierComponent>`||
|PutGhost|`TObjectPtr<UInstancedStaticMeshComponent>`||
|PutGhostMaterial|`TObjectPtr<UMaterialInstanceDynamic>`||
|SlotArea|`FVector2D`||
|SlotBoxes|`TArray<TObjectPtr<UDCTItemSlotComponent> >`||
|SlotOffsetY|`float`||
|StackItems|`TArray<TObjectPtr<UInstancedStaticMeshComponent> >`||
|TabDepth|`float`||
|TabRest|`float`||

### UDCTSurfaceLeaf

[Wiki page](https://dct.alastairw.uk/classes/UDCTSurfaceLeaf)

| Variable | Type | Before |
|---|---|---|
|Surface|`TObjectPtr<UBorder>`||
|SurfaceBar|`TObjectPtr<UImage>`||
|SurfaceContent|`TObjectPtr<UDCTFadePanel>`||
|SurfacePendingLine|`TObjectPtr<UImage>`||

### UDCTTabBar

[Wiki page](https://dct.alastairw.uk/classes/UDCTTabBar)

| Variable | Type | Before |
|---|---|---|
|bMulti|`bool`||
|Buttons|`TArray<TObjectPtr<UDCTTabButton> >`||
|NextBadge|`TObjectPtr<UDCTKeyBadge>`||
|Options|`TArray<FDCTOption>`||
|PrevBadge|`TObjectPtr<UDCTKeyBadge>`||
|Selected|`int32`||
|TriggerBox|`TObjectPtr<UWidget>`||
|WrapPanel|`TObjectPtr<UWrapBox>`||

### UDCTTabButton

[Wiki page](https://dct.alastairw.uk/classes/UDCTTabButton)

| Variable | Type | Before |
|---|---|---|
|BadgeBox|`TObjectPtr<UBorder>`||
|BadgeText|`TObjectPtr<UTextBlock>`||
|bMulti|`bool`||
|Button|`TObjectPtr<UDCTStyledButton>`||
|CheckBox|`TObjectPtr<UWidget>`||
|CheckGlyph|`TObjectPtr<UTextBlock>`||
|IconBox|`TObjectPtr<UWidget>`||
|IconGlyph|`TObjectPtr<UTextBlock>`||
|Index|`int32`||
|LabelText|`TObjectPtr<UTextBlock>`||
|Look|`EDCTTabLook`||
|Option|`FDCTOption`||
|Underline|`TObjectPtr<UImage>`||

### UDCTTable

[Wiki page](https://dct.alastairw.uk/classes/UDCTTable)

| Variable | Type | Before |
|---|---|---|
|bDense|`bool`||
|bTotal|`bool`||
|Columns|`TArray<FDCTColumn>`||
|HeaderBox|`TObjectPtr<USizeBox>`||
|HeaderCells|`TArray<TObjectPtr<USizeBox> >`||
|HeaderTexts|`TArray<TObjectPtr<UTextBlock> >`||
|RowBox|`TObjectPtr<UVerticalBox>`||
|TotalRow|`TObjectPtr<UDCTTableRow>`||

### UDCTTableRow

[Wiki page](https://dct.alastairw.uk/classes/UDCTTableRow)

| Variable | Type | Before |
|---|---|---|
|bTotal|`bool`||
|Cells|`TArray<FDCTTableCell>`||
|Columns|`TArray<FDCTColumn>`||
|Divider|`TObjectPtr<UImage>`||
|Height|`float`||

### UDCTTextField

[Wiki page](https://dct.alastairw.uk/classes/UDCTTextField)

| Variable | Type | Before |
|---|---|---|
|bCounter|`bool`||
|bStatus|`bool`||
|ButtonGlyph|`TObjectPtr<UTextBlock>`||
|ButtonIcon|`FName`||
|ButtonSize|`TObjectPtr<UWidget>`||
|ButtonTip|`FText`||
|Caption|`FText`||
|CaptionBox|`TObjectPtr<UWidget>`||
|CaptionText|`TObjectPtr<UTextBlock>`||
|CounterSize|`TObjectPtr<USizeBox>`||
|CounterText|`TObjectPtr<UTextBlock>`||
|DisabledReason|`FText`||
|FieldSize|`TObjectPtr<USizeBox>`||
|FieldWidth|`float`||
|IconButton|`TObjectPtr<UDCTStyledButton>`||
|MaxChars|`int32`||
|OwnTip|`FDCTTipContent`||
|Placeholder|`FText`||
|StatusGlyph|`TObjectPtr<UTextBlock>`||
|StatusLabel|`TObjectPtr<UTextBlock>`||
|StatusRow|`TObjectPtr<UWidget>`||
|StatusSize|`TObjectPtr<USizeBox>`||
|StatusState|`EDCTUIState`||
|StatusText|`FText`||
|TextBox|`TObjectPtr<UEditableTextBox>`||
|Value|`FText`||

### UDCTTile

[Wiki page](https://dct.alastairw.uk/classes/UDCTTile)

| Variable | Type | Before |
|---|---|---|
|Button|`TObjectPtr<UDCTStyledButton>`||
|SizeBox|`TObjectPtr<USizeBox>`||

### UDCTTipLayer

[Wiki page](https://dct.alastairw.uk/classes/UDCTTipLayer)

| Variable | Type | Before |
|---|---|---|
|Canvas|`TObjectPtr<UCanvasPanel>`||
|TipWidget|`TObjectPtr<UDCTTooltipWidget>`||

### UDCTToastCard

[Wiki page](https://dct.alastairw.uk/classes/UDCTToastCard)

| Variable | Type | Before |
|---|---|---|
|IconBorder|`TObjectPtr<UBorder>`||
|MessageText|`TObjectPtr<UTextBlock>`||
|Surface|`TObjectPtr<UBorder>`||
|ValueBox|`TObjectPtr<UWidget>`||
|ValueChip|`FDCTChipParts`||
|WidthBox|`TObjectPtr<USizeBox>`||

### UDCTToggle

[Wiki page](https://dct.alastairw.uk/classes/UDCTToggle)

| Variable | Type | Before |
|---|---|---|
|bOn|`bool`||
|CheckGlyph|`TObjectPtr<UTextBlock>`||
|Knob|`TObjectPtr<UBorder>`||
|KnobSize|`TObjectPtr<UWidget>`||
|Track|`TObjectPtr<UBorder>`||

### UDCTTooltipSubsystem

[Wiki page](https://dct.alastairw.uk/classes/UDCTTooltipSubsystem)

| Variable | Type | Before |
|---|---|---|
|Converted|`TArray<FDCTConvertedTooltip>`||

### UDCTTooltipWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTTooltipWidget)

| Variable | Type | Before |
|---|---|---|
|BodyText|`TObjectPtr<UTextBlock>`||
|CodexLine|`TObjectPtr<UWidget>`||
|CodexText|`TObjectPtr<UTextBlock>`||
|Column|`TObjectPtr<UVerticalBox>`||
|KeyHolder|`TObjectPtr<UVerticalBox>`||
|KeyPool|`TArray<FDCTTooltipKey>`||
|ReasonHolder|`TObjectPtr<UVerticalBox>`||
|ReasonIcon|`TObjectPtr<UTextBlock>`||
|ReasonText|`TObjectPtr<UTextBlock>`||
|RichBody|`TObjectPtr<UDCTRichText>`||
|RichHolder|`TObjectPtr<UVerticalBox>`||
|RowHolder|`TObjectPtr<UVerticalBox>`||
|RowPool|`TArray<FDCTTooltipRow>`||
|TitleText|`TObjectPtr<UTextBlock>`||

### ADCTTransformer

[Wiki page](https://dct.alastairw.uk/classes/ADCTTransformer)

| Variable | Type | Before |
|---|---|---|
|Efficiency|`float`|Read|
|OverloadSeconds|`float`||
|TripSeconds|`float`|Read|

### UDCTUISettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTUISettings)

| Variable | Type | Before |
|---|---|---|
|Style|`TSoftObjectPtr<UDCTUIStyle>`||

### UDCTUIShotsSubsystem

[Wiki page](https://dct.alastairw.uk/classes/UDCTUIShotsSubsystem)

| Variable | Type | Before |
|---|---|---|
|CableRacks|`TArray<TObjectPtr<ADCTServerRack> >`||
|LanesCombiner|`TObjectPtr<ADCTCombiner>`||
|LanesDistributor|`TObjectPtr<ADCTDistributor>`||
|LanesSwitch|`TObjectPtr<ADCTDistributor>`||
|LineupRack|`TObjectPtr<ADCTServerRack>`||
|LookPump|`TObjectPtr<AActor>`||
|LookRack|`TObjectPtr<ADCTServerRack>`||
|MarketingRack|`TObjectPtr<ADCTServerRack>`||
|OutlineRack|`TObjectPtr<ADCTServerRack>`||
|Rack|`TObjectPtr<ADCTServerRack>`||
|SettingsDialog|`TObjectPtr<UDCTSettingsWidget>`||
|ShotActors|`TArray<TObjectPtr<AActor> >`||
|ShotDesk|`TObjectPtr<ADCTWorkstation>`||
|UpgradeRack|`TObjectPtr<ADCTServerRack>`||

### UDCTUIStyle

[Wiki page](https://dct.alastairw.uk/classes/UDCTUIStyle)

| Variable | Type | Before |
|---|---|---|
|Accent|`FLinearColor`|Read|
|AccentBright|`FLinearColor`|Read|
|Backdrop|`FLinearColor`|Read|
|BackdropBlur|`float`|Read|
|BadgeHeight|`float`|Read|
|BarHeightL|`float`|Read|
|BarHeightM|`float`|Read|
|BarHeightS|`float`|Read|
|BarTweenTime|`float`|Read|
|BodySize|`float`|Read|
|bStyleAllTooltips|`bool`|Read|
|BuildableImages|`TMap<FName,TObjectPtr<UTexture2D> >`|Read|
|Buttons|`TMap<EDCTButtonKind,FDCTButtonColors>`|Read|
|CaptionLetterSpacing|`int32`|Read|
|CaptionSize|`float`|Read|
|CardPadding|`float`|Read|
|CardPaddingCompact|`float`|Read|
|CatAutomation|`FLinearColor`|Read|
|CategoryIcons|`TMap<FString,FName>`|Read|
|CatLiquid|`FLinearColor`|Read|
|ChipHeight|`float`|Read|
|ChipRadius|`float`|Read|
|CjkLineFactor|`float`|Read|
|CompactMoneyFrom|`int64`|Read|
|ComputeIdle|`FLinearColor`|Read|
|ComputeSegmentColors|`TArray<FLinearColor>`|Read|
|Concepts|`TMap<FName,FDCTConceptLook>`|Read|
|ControlHeight|`float`|Read|
|ControlHeightLarge|`float`|Read|
|ControlHeightSmall|`float`|Read|
|CornerRadius|`float`|Read|
|Danger|`FLinearColor`|Read|
|Discord|`FLinearColor`|Read|
|FinanceGroupColors|`TMap<FName,FLinearColor>`|Read|
|FocusOutline|`FLinearColor`|Read|
|FocusOutlineWidth|`float`|Read|
|FocusScrollTime|`float`|Read|
|FontBold|`TObjectPtr<UFontFace>`|Read|
|FontDisplay|`TObjectPtr<UFontFace>`|Read|
|FontDisplayHeavy|`TObjectPtr<UFontFace>`|Read|
|FontIcons|`TObjectPtr<UFontFace>`|Read|
|FontMedium|`TObjectPtr<UFontFace>`|Read|
|FontRegular|`TObjectPtr<UFontFace>`|Read|
|FontSemiBold|`TObjectPtr<UFontFace>`|Read|
|FooterHeight|`float`|Read|
|Gap|`float`|Read|
|HallImages|`TArray<TObjectPtr<UTexture2D> >`|Read|
|HeaderHeight|`float`|Read|
|HeadingSize|`float`|Read|
|IconBadgeSize|`float`|Read|
|IconFont|`TObjectPtr<UFont>`|Read|
|IconGlyphs|`TMap<FName,FString>`|Read|
|IconInkAllowance|`float`|Read|
|IconLarge|`float`|Read|
|IconMedium|`float`|Read|
|IconSmall|`float`|Read|
|IconTileHero|`float`|Read|
|IconTileLarge|`float`|Read|
|IconTileMedium|`float`|Read|
|IconTileSmall|`float`|Read|
|InputFill|`FLinearColor`|Read|
|InputOutline|`FLinearColor`|Read|
|InputSelection|`FLinearColor`|Read|
|InputSelectionRadius|`float`|Read|
|KeyCapHeight|`float`|Read|
|KpiChipBarWidth|`float`|Read|
|KpiChipBarWidthCompact|`float`|Read|
|KpiHeight|`float`|Read|
|KpiHeightChip|`float`|Read|
|KpiHeightM|`float`|Read|
|KpiHeightMCompact|`float`|Read|
|KpiHeightS|`float`|Read|
|Lab|`FLinearColor`|Read|
|LabelColumnMin|`float`|Read|
|LabelColumnMinCompact|`float`|Read|
|LabText|`FLinearColor`|Read|
|LevelImages|`TArray<TObjectPtr<UTexture2D> >`|Read|
|LocationImages|`TArray<TObjectPtr<UTexture2D> >`|Read|
|Logo|`TObjectPtr<UTexture2D>`|Read|
|MaxMenuWidth|`float`|Read|
|MicroSize|`float`|Read|
|Mining|`FLinearColor`|Read|
|ModeChipHeight|`float`|Read|
|ModeCloud|`FLinearColor`|Read|
|ModeMining|`FLinearColor`|Read|
|ModeProjects|`FLinearColor`|Read|
|Money|`FLinearColor`|Read|
|NumberCulture|`FString`|Read|
|NumberSize|`float`|Read|
|OpenFadeTime|`float`|Read|
|OpenSettleFrames|`int32`|Read|
|PageFadeTime|`float`|Read|
|PageHeaderHeight|`float`|Read|
|PageHeaderHeightCompact|`float`|Read|
|PageTitleSize|`float`|Read|
|PageTitleSizeCompact|`float`|Read|
|Panels|`TMap<EDCTPanelKind,FDCTPanelColors>`|Read|
|ProjectTypeIcons|`TMap<FName,FName>`|Read|
|RailLabelWidth|`float`|Read|
|RailWidth|`float`|Read|
|RailWidthMax|`float`|Read|
|RowHeight|`float`|Read|
|RowHeightDense|`float`|Read|
|RowHeightHud|`float`|Read|
|RowHeightL|`float`|Read|
|RowHeightM|`float`|Read|
|RowHeightS|`float`|Read|
|ScreenMargin|`float`|Read|
|ScreenMarginCompact|`float`|Read|
|ScrollbarThickness|`float`|Read|
|ScrollGutter|`float`|Read|
|SegmentHeight|`float`|Read|
|SettingRowMinHeight|`float`|Read|
|SidePanelWidth|`float`|Read|
|SidePanelWidthCompact|`float`|Read|
|SliderThumb|`float`|Read|
|SliderTrack|`float`|Read|
|SmallCornerRadius|`float`|Read|
|SmallSize|`float`|Read|
|SpaceL|`float`|Read|
|SpaceM|`float`|Read|
|SpaceS|`float`|Read|
|SpaceXL|`float`|Read|
|SpaceXS|`float`|Read|
|SpaceXXL|`float`|Read|
|StackedBarHeight|`float`|Read|
|StepNodeSize|`float`|Read|
|SubheadingSize|`float`|Read|
|Success|`FLinearColor`|Read|
|Text|`FLinearColor`|Read|
|TextMuted|`FLinearColor`|Read|
|TextOnBright|`FLinearColor`|Read|
|TextScale|`float`|Read|
|TextSubtle|`FLinearColor`|Read|
|TitleSize|`float`|Read|
|ToastInTime|`float`|Read|
|ToastOutTime|`float`|Read|
|ToggleSize|`FVector2D`|Read|
|Tokens|`FLinearColor`|Read|
|TooltipBodySize|`float`|Read|
|TooltipFallbackTitleChars|`int32`|Read|
|TooltipMaxWidth|`float`|Read|
|TooltipPadding|`FMargin`|Read|
|TooltipPanel|`EDCTPanelKind`|Read|
|TooltipSummonDelay|`float`|Read|
|TooltipTitleSize|`float`|Read|
|UIFont|`TObjectPtr<UFont>`|Read|
|ValueMSize|`float`|Read|
|ValueMSizeCompact|`float`|Read|
|ValueSSize|`float`|Read|
|Warning|`FLinearColor`|Read|
|WindowNameSize|`float`|Read|
|XP|`FLinearColor`|Read|
|ZDataAI|`int32`|Read|
|ZGuide|`int32`|Read|
|ZHud|`int32`|Read|
|ZHudOverlay|`int32`|Read|
|ZMenus|`int32`|Read|
|ZSystem|`int32`|Read|
|ZToasts|`int32`|Read|

### UDCTUpgradeSettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTUpgradeSettings)

| Variable | Type | Before |
|---|---|---|
|Chains|`TArray<FDCTUpgradeChain>`||

### ADCTUps

[Wiki page](https://dct.alastairw.uk/classes/ADCTUps)

| Variable | Type | Before |
|---|---|---|
|BackupSeconds|`float`|Read|
|BatteryDrawKW|`float`||
|bOnBattery|`bool`||
|Charge|`float`||
|ChargeKW|`float`|Read|
|Consumable|`TObjectPtr<UDCTConsumableComponent>`|Read|
|Drawers|`TArray<TObjectPtr<UStaticMeshComponent> >`|Read|
|DrawerTravel|`float`|Read|
|LoadKW|`float`||
|Packs|`TArray<TObjectPtr<UStaticMeshComponent> >`|Read|
|WearPerFullDischarge|`float`|Read|

### ADCTUtilityActor

[Wiki page](https://dct.alastairw.uk/classes/ADCTUtilityActor)

| Variable | Type | Before |
|---|---|---|
|AlarmLight|`TObjectPtr<UPointLightComponent>`|Read|
|AlarmLightFadeRange|`float`|Read|
|AlarmLightMaxDrawDistance|`float`|Read|
|ArtMesh|`TObjectPtr<UStaticMeshComponent>`|Read|
|bCanBreak|`bool`|Read|
|BlockoutMaterial|`TObjectPtr<UMaterialInterface>`||
|BlockoutParts|`TArray<TObjectPtr<UStaticMeshComponent> >`|Read|
|Body|`TObjectPtr<UStaticMeshComponent>`|Read|
|BodyColor|`FLinearColor`||
|BodyMID|`TObjectPtr<UMaterialInstanceDynamic>`||
|CablePort|`TObjectPtr<UDCTCablePortComponent>`|Read|
|CapacityKW|`float`|Read|
|ColorParameter|`FName`||
|Condition|`EDCTDeviceCondition`||
|CostPerKWSecond|`float`|Read|
|CustomName|`FString`||
|DeviceName|`FText`|Read|
|FailureEffect|`TObjectPtr<UNiagaraComponent>`|Read|
|FanSpin|`TObjectPtr<UDCTFanSpinComponent>`|Read|
|HeatEffect|`TObjectPtr<UNiagaraComponent>`|Read|
|HeatEffectRate|`FVector2D`|Read|
|HeatEffectSystem|`TSoftObjectPtr<UNiagaraSystem>`|Read|
|IdleCostPerSecond|`float`|Read|
|Kind|`EDCTUtilityKind`|Read|
|LedMID|`TObjectPtr<UMaterialInstanceDynamic>`||
|MaxConnections|`int32`|Read|
|MinHeatLoad|`float`|Read|
|OutletPorts|`TArray<TObjectPtr<UDCTCablePortComponent> >`|Read|
|Repair|`TObjectPtr<UDCTRepairComponent>`|Read|
|Runtime|`FDCTUtilityRuntime`||
|Screen|`TObjectPtr<UWidgetComponent>`|Read|
|ScreenBezel|`TObjectPtr<UStaticMeshComponent>`|Read|
|ScreenFarDistance|`float`||
|ScreenLayout|`EDCTMachineScreenLayout`|Read|
|ScreenRedrawFar|`float`||
|ScreenRedrawNear|`float`||
|ServiceTier|`int32`|Read|
|StatusLed|`TObjectPtr<UStaticMeshComponent>`|Read|
|StatusText|`TObjectPtr<UTextRenderComponent>`|Read|
|WaterPressure|`float`||
|WorkEffect|`TObjectPtr<UNiagaraComponent>`|Read|
|WorkEffectRate|`FVector2D`|Read|
|WorkEffectSystem|`TSoftObjectPtr<UNiagaraSystem>`|Read|
|WorkSound|`TObjectPtr<UAudioComponent>`|Read|

### UDCTValueControl

[Wiki page](https://dct.alastairw.uk/classes/UDCTValueControl)

| Variable | Type | Before |
|---|---|---|
|ConfirmHint|`FText`||
|DisabledReason|`FText`||
|FadedParts|`TArray<TObjectPtr<UWidget> >`||
|OwnTip|`FDCTTipContent`||
|RingWidget|`TObjectPtr<UWidget>`||
|ZoneWidgets|`TArray<TObjectPtr<UWidget> >`||

### UDCTVFXGallerySubsystem

[Wiki page](https://dct.alastairw.uk/classes/UDCTVFXGallerySubsystem)

| Variable | Type | Before |
|---|---|---|
|Component|`TObjectPtr<UNiagaraComponent>`||
|Machine|`TObjectPtr<AActor>`||
|MachineEffects|`TArray<TObjectPtr<UNiagaraComponent> >`||

### ADCTWallPlaque

[Wiki page](https://dct.alastairw.uk/classes/ADCTWallPlaque)

| Variable | Type | Before |
|---|---|---|
|HangHeight|`float`|Read|
|MountHeight|`float`|Read|
|WallCells|`int32`|Read|

### UDCTWallProjectRow

[Wiki page](https://dct.alastairw.uk/classes/UDCTWallProjectRow)

| Variable | Type | Before |
|---|---|---|
|NameText|`TObjectPtr<UTextBlock>`||
|PercentText|`TObjectPtr<UTextBlock>`||
|ProgressBar|`TObjectPtr<UDCTPaintedBar>`||
|RacksText|`TObjectPtr<UTextBlock>`||
|RushIcon|`TObjectPtr<UWidget>`||
|StatusChip|`TObjectPtr<UDCTMeterChip>`||
|TypeBox|`TObjectPtr<UBorder>`||
|ValueGlyph|`TObjectPtr<UTextBlock>`||
|ValueIcon|`TObjectPtr<UWidget>`||
|ValueText|`TObjectPtr<UTextBlock>`||

### ADCTWallRevenueBoard

[Wiki page](https://dct.alastairw.uk/classes/ADCTWallRevenueBoard)

| Variable | Type | Before |
|---|---|---|
|Screen|`TObjectPtr<UWidgetComponent>`|Read|

### ADCTWallShelf

[Wiki page](https://dct.alastairw.uk/classes/ADCTWallShelf)

| Variable | Type | Before |
|---|---|---|
|SpacerMesh|`TObjectPtr<UStaticMesh>`|Read|
|Spacers|`TObjectPtr<UInstancedStaticMeshComponent>`||

### ADCTWallSign

[Wiki page](https://dct.alastairw.uk/classes/ADCTWallSign)

| Variable | Type | Before |
|---|---|---|
|HangHeight|`float`|Read|
|MountHeight|`float`|Read|
|WallCells|`int32`|Read|

### ADCTWardrobe

[Wiki page](https://dct.alastairw.uk/classes/ADCTWardrobe)

| Variable | Type | Before |
|---|---|---|
|DoorL|`TObjectPtr<UStaticMeshComponent>`|Read|
|DoorLHinge|`FVector`|Read|
|DoorR|`TObjectPtr<UStaticMeshComponent>`|Read|
|DoorRHinge|`FVector`|Read|
|DoorSpeed|`float`|Read|
|OpenAngle|`float`|Read|
|Users|`uint8`||

### UDCTWardrobeComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTWardrobeComponent)

| Variable | Type | Before |
|---|---|---|
|Owned|`TArray<FName>`||

### UDCTWardrobeWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTWardrobeWidget)

| Variable | Type | Before |
|---|---|---|
|BuyButton|`TObjectPtr<UDCTButton>`||
|CardSize|`FVector2D`||
|ChipOwned|`TObjectPtr<UBorder>`||
|ChipPlayers|`TObjectPtr<UBorder>`||
|ChipWorn|`TObjectPtr<UBorder>`||
|CloseButton|`TObjectPtr<UDCTButton>`||
|ColorButtons|`TArray<TObjectPtr<UDCTPayloadButton> >`||
|ColorLabel|`TObjectPtr<UTextBlock>`||
|ColorRow|`TObjectPtr<UWrapBox>`||
|ItemChips|`TObjectPtr<UHorizontalBox>`||
|ItemDescription|`TObjectPtr<UTextBlock>`||
|ItemGrid|`TObjectPtr<UWrapBox>`||
|ItemName|`TObjectPtr<UTextBlock>`||
|PreviewImage|`TObjectPtr<UImage>`||
|SlotButtons|`TArray<TObjectPtr<UDCTButton> >`||
|StripButton|`TObjectPtr<UDCTButton>`||
|SubtitleText|`TObjectPtr<UTextBlock>`||
|TakeOffButton|`TObjectPtr<UDCTButton>`||
|WearButton|`TObjectPtr<UDCTButton>`||
|WearingText|`TObjectPtr<UTextBlock>`||
|WindowHeight|`float`||
|WindowWidth|`float`||

### ADCTWaterFilter

[Wiki page](https://dct.alastairw.uk/classes/ADCTWaterFilter)

| Variable | Type | Before |
|---|---|---|
|Cartridge|`TObjectPtr<UStaticMeshComponent>`|Read|

### ADCTWaterMain

[Wiki page](https://dct.alastairw.uk/classes/ADCTWaterMain)

| Variable | Type | Before |
|---|---|---|
|Budget|`FDCTWaterBudgetState`||

### ADCTWaterStage

[Wiki page](https://dct.alastairw.uk/classes/ADCTWaterStage)

| Variable | Type | Before |
|---|---|---|
|bWorking|`bool`||
|Consumable|`TObjectPtr<UDCTConsumableComponent>`|Read|
|InMarkDeadMID|`TObjectPtr<UMaterialInstanceDynamic>`||
|InMarkLiveMID|`TObjectPtr<UMaterialInstanceDynamic>`||
|InputQuality|`EDCTWaterQuality`||
|Inputs|`TObjectPtr<UDCTCableInputsComponent>`|Read|
|OutMarkMID|`TObjectPtr<UMaterialInstanceDynamic>`||
|PowerKW|`float`|Read|
|Problem|`EDCTWaterStageProblem`||
|Served|`int32`||
|ServedLoad|`float`||
|SocketMarkComponents|`TArray<TObjectPtr<UStaticMeshComponent> >`||
|WearPerChange|`float`|Read|
|WearPerMachineMinute|`float`|Read|

### ADCTWaterTreatment

[Wiki page](https://dct.alastairw.uk/classes/ADCTWaterTreatment)

| Variable | Type | Before |
|---|---|---|
|LidOpenAngle|`float`|Read|
|LidOpenSeconds|`float`|Read|
|RegenerationSeconds|`float`|Read|
|RegenerationStart|`float`||
|SaltFill|`TObjectPtr<UStaticMeshComponent>`|Read|
|SaltLid|`TObjectPtr<UStaticMeshComponent>`|Read|

### UDCTWhatsNewWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTWhatsNewWidget)

| Variable | Type | Before |
|---|---|---|
|DoneButton|`TObjectPtr<UDCTButton>`||
|NotesBox|`TObjectPtr<UVerticalBox>`||
|NoteTexts|`TArray<TObjectPtr<UTextBlock> >`||
|VersionLabel|`TObjectPtr<UTextBlock>`||

### ADCTWhiteboard

[Wiki page](https://dct.alastairw.uk/classes/ADCTWhiteboard)

| Variable | Type | Before |
|---|---|---|
|BackSurface|`TObjectPtr<UWidgetComponent>`|Read|
|bBackFace|`bool`|Read|
|bModelDoodles|`bool`|Read|
|FaceCenter|`FVector`|Read|
|FaceSize|`FVector2D`|Read|
|FrontSurface|`TObjectPtr<UWidgetComponent>`|Read|
|Strokes|`FDCTWhiteboardStrokeArray`||
|ViewCamera|`TObjectPtr<UCameraComponent>`|Read|

### UDCTWhiteboardDrawWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTWhiteboardDrawWidget)

| Variable | Type | Before |
|---|---|---|
|ClearButton|`TObjectPtr<UDCTPayloadButton>`|Read|
|ClearLabel|`TObjectPtr<UTextBlock>`|Read|
|ColorButtons|`TArray<TObjectPtr<UDCTPayloadButton> >`||
|ColorSwatches|`TArray<TObjectPtr<UBorder> >`||
|CursorRingThickness|`float`||
|DoneButton|`TObjectPtr<UDCTPayloadButton>`|Read|
|DoneHint|`TObjectPtr<UDCTKeyHint>`|Read|
|DrawArea|`TObjectPtr<UWidget>`|Read|
|EraserButton|`TObjectPtr<UDCTPayloadButton>`|Read|
|HowToText|`TObjectPtr<UTextBlock>`|Read|
|PanelFrame|`TObjectPtr<UWidget>`|Read|
|SubtitleClearance|`float`||
|SwatchSize|`float`||
|UndoButton|`TObjectPtr<UDCTPayloadButton>`|Read|
|WidthButtons|`TArray<TObjectPtr<UDCTPayloadButton> >`||
|WidthDotSizes|`TArray<float>`||

### UDCTWhiteboardSettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTWhiteboardSettings)

| Variable | Type | Before |
|---|---|---|
|bDefaultDoodles|`bool`||
|bHideOwnPawn|`bool`||
|BoardColor|`FLinearColor`||
|CameraBlendTime|`float`||
|ClearConfirmSeconds|`float`||
|ClearSound|`TSoftObjectPtr<USoundBase>`||
|DefaultColor|`int32`||
|DefaultWidth|`int32`||
|EraserRadius|`float`||
|GamepadCursorSpeed|`float`||
|LocalStrokeTimeout|`float`||
|MarkerColorNames|`TArray<FString>`||
|MarkerColors|`TArray<FLinearColor>`||
|MarkerWidths|`TArray<float>`||
|MaxDrawDistance|`float`||
|MaxErasePointsPerSecond|`float`||
|MaxPiecesPerBoard|`int32`||
|MaxPointsPerBatch|`int32`||
|MaxPointsPerBoard|`int32`||
|MaxPointsPerSecond|`float`||
|MaxReplicatedBytes|`int32`||
|MinCommandInterval|`float`||
|MinPointSpacing|`float`||
|MinViewDistance|`float`||
|PixelsPerCm|`float`||
|PointsPerChunk|`int32`||
|RedrawRate|`float`||
|RoundJointAngle|`float`||
|SendInterval|`float`||
|SurfaceMaterial|`TSoftObjectPtr<UMaterialInterface>`||
|SurfaceTint|`FLinearColor`||
|ToolbarScreenShare|`float`||
|ToolSound|`TSoftObjectPtr<USoundBase>`||
|UndoSound|`TSoftObjectPtr<USoundBase>`||
|ViewFieldOfView|`float`||
|ViewMargin|`float`||
|ViewProbeRadius|`float`||
|WidgetClass|`TSoftClassPtr<UDCTWhiteboardDrawWidget> `||
|WidgetZOrder|`int32`||

### UDCTWindowFrame

[Wiki page](https://dct.alastairw.uk/classes/UDCTWindowFrame)

| Variable | Type | Before |
|---|---|---|
|FooterBox|`TObjectPtr<USizeBox>`||
|FooterRail|`TObjectPtr<USizeBox>`||
|FrameBox|`TObjectPtr<USizeBox>`||
|Header|`TObjectPtr<UDCTPageHeader>`||
|HeaderSize|`TObjectPtr<USizeBox>`||
|Pages|`TObjectPtr<UWidgetSwitcher>`||
|PagesHint|`TObjectPtr<UDCTKeyHint>`||
|PagesHintBox|`TObjectPtr<UWidget>`||
|Rail|`TObjectPtr<UDCTNavRail>`||
|RailBox|`TObjectPtr<USizeBox>`||

### UDCTWorkbenchSettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTWorkbenchSettings)

| Variable | Type | Before |
|---|---|---|
|AutoAbandonSeconds|`float`||
|AutoBuildSeconds|`float`||
|AutoCableSeconds|`float`||
|AutoRepairSwapSeconds|`float`||
|BladeLLevel|`int32`||
|BladeSLevel|`int32`||
|BurnInSeconds|`float`||
|FanTurnsPerSecond|`float`||
|FitSeconds|`float`||
|FlashSeconds|`float`||
|HandOverReach|`float`||
|HarnessHoldSeconds|`float`||
|IdleKW|`float`||
|LockReleaseDistance|`float`||
|RepairBurnInSeconds|`float`||
|ViewReach|`float`||
|WorkKW|`float`||
|WorkSpotDistance|`float`||

### UDCTWorkbenchWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTWorkbenchWidget)

| Variable | Type | Before |
|---|---|---|
|AssemblyBox|`TObjectPtr<UWidget>`||
|AssemblyStop|`TObjectPtr<UDCTButton>`||
|BladeBox|`TObjectPtr<UWidget>`||
|BladeRow|`TObjectPtr<UDCTListRow>`||
|BlueprintCount|`TObjectPtr<UDCTMeterChip>`||
|BlueprintEmpty|`TObjectPtr<UWidget>`||
|BlueprintEmptyLine|`TObjectPtr<UTextBlock>`||
|BlueprintFacts|`TObjectPtr<UDCTFacts>`||
|BlueprintForm|`TObjectPtr<UDCTSettingSection>`||
|BlueprintHeader|`TObjectPtr<UWidget>`||
|BlueprintList|`TObjectPtr<UVerticalBox>`||
|BlueprintSubject|`TObjectPtr<UDCTListRow>`||
|BurnInBar|`TObjectPtr<UDCTPaintedBar>`||
|BurnInMeter|`TObjectPtr<UWidget>`||
|BurnInPaused|`TObjectPtr<UDCTMeterChip>`||
|BurnInTime|`TObjectPtr<UTextBlock>`||
|CellsL|`TArray<TObjectPtr<UDCTSlotCell> >`||
|CellsS|`TArray<TObjectPtr<UDCTSlotCell> >`||
|ChassisBox|`TObjectPtr<UWidget>`||
|ChassisLevel|`TObjectPtr<UDCTMeterChip>`||
|ChassisSelector|`TObjectPtr<UDCTSelector>`||
|CheckHints|`TArray<TObjectPtr<UDCTKeyHint> >`||
|CheckLabels|`TArray<TObjectPtr<UTextBlock> >`||
|Checklist|`TObjectPtr<UDCTStepIndicator>`||
|ColorSelector|`TObjectPtr<UDCTSelector>`||
|FitCount|`TObjectPtr<UTextBlock>`||
|FlashBar|`TObjectPtr<UDCTPaintedBar>`||
|FlashBox|`TObjectPtr<UWidget>`||
|FlashButton|`TObjectPtr<UDCTButton>`||
|FlashChoice|`TObjectPtr<UWidget>`||
|FlashMeter|`TObjectPtr<UWidget>`||
|FlashPaused|`TObjectPtr<UDCTMeterChip>`||
|FlashRole|`TObjectPtr<UDCTSelector>`||
|FlashTime|`TObjectPtr<UTextBlock>`||
|GapHeaders|`TArray<TObjectPtr<UWidget> >`||
|GraphicBox|`TObjectPtr<USizeBox>`||
|GraphicL|`TObjectPtr<UWidget>`||
|GraphicS|`TObjectPtr<UWidget>`||
|HandsBox|`TObjectPtr<UWidget>`||
|HandsFlash|`TObjectPtr<UDCTButton>`||
|HandsFlashBox|`TObjectPtr<UWidget>`||
|HandsRole|`TObjectPtr<UDCTSelector>`||
|HandsRow|`TObjectPtr<UDCTListRow>`||
|KeepStepper|`TObjectPtr<UDCTStepper>`||
|LegendRow|`TObjectPtr<UWidget>`||
|PartList|`TObjectPtr<UVerticalBox>`||
|PartsCaption|`TObjectPtr<UTextBlock>`||
|PartsCount|`TObjectPtr<UDCTMeterChip>`||
|PartsHead|`TObjectPtr<USizeBox>`||
|PartsStop|`TObjectPtr<UDCTButton>`||
|RoleBox|`TObjectPtr<UWidget>`||
|RoleChips|`TObjectPtr<UDCTChipRow>`||
|RoleChipsBox|`TObjectPtr<USizeBox>`||
|RoleSelector|`TObjectPtr<UDCTSelector>`||
|SaveBladeBox|`TObjectPtr<UWidget>`||
|SaveBladeButton|`TObjectPtr<UDCTButton>`||
|SaveLastButton|`TObjectPtr<UDCTButton>`||
|SaveName|`TObjectPtr<UDCTTextField>`||
|SaveSubject|`TObjectPtr<UDCTListRow>`||
|StateChip|`TObjectPtr<UDCTMeterChip>`||
|StepBodies|`TArray<TObjectPtr<USizeBox> >`||
|StepHead|`TObjectPtr<UWidget>`||
|StepIndicator|`TObjectPtr<UDCTStepIndicator>`||
|StepPages|`TObjectPtr<UWidgetSwitcher>`||
|StepPanel|`TObjectPtr<UDCTFadePanel>`||
|StepScrolls|`TArray<TObjectPtr<UScrollBox> >`||
|TakeFaulty|`TObjectPtr<UDCTButton>`||
|TechnicianRow|`TObjectPtr<UDCTListRow>`||

### UDCTWorkScreenWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTWorkScreenWidget)

| Variable | Type | Before |
|---|---|---|
|AppStatus|`TObjectPtr<UTextBlock>`||
|AppTitle|`TObjectPtr<UTextBlock>`||
|CaptionStrip|`TObjectPtr<UBorder>`||
|CaptionText|`TObjectPtr<UTextBlock>`||
|Cards|`TArray<TObjectPtr<UBorder> >`||
|ChartBars|`TArray<TObjectPtr<USizeBox> >`||
|ChartFills|`TArray<TObjectPtr<UBorder> >`||
|CodeTokenFills|`TArray<TObjectPtr<UBorder> >`||
|CodeTokens|`TArray<TObjectPtr<USizeBox> >`||
|Header|`TObjectPtr<UBorder>`||
|Pages|`TObjectPtr<UWidgetSwitcher>`||

### ADCTWorkstation

[Wiki page](https://dct.alastairw.uk/classes/ADCTWorkstation)

| Variable | Type | Before |
|---|---|---|
|ApproachPoint|`TObjectPtr<USceneComponent>`||
|Chair|`TObjectPtr<UStaticMeshComponent>`||
|FreeAccent|`FLinearColor`|Read|
|Inputs|`TObjectPtr<UDCTCableInputsComponent>`||
|Number|`int32`||
|PowerKW|`float`|Read|
|Screen|`TObjectPtr<UWidgetComponent>`||
|SeatPoint|`TObjectPtr<USceneComponent>`||
|WorkScreen|`TObjectPtr<UWidgetComponent>`||

## Structs

### FBaquGridInfo

| Variable | Type | Before |
|---|---|---|
|CellSize|`float`|Read|
|GridTransform|`FTransform`|Read|

### FBaquPlacedBuildable

| Variable | Type | Before |
|---|---|---|
|Actor|`TObjectPtr<AActor>`|Read|
|BuiltBy|`TObjectPtr<APlayerState>`|Read|
|Definition|`TObjectPtr<UBaquBuildableDefinition>`|Read|
|NetPose|`FBaquPlacedPose`||
|PaidCost|`int64`|Read|
|PlacedScale|`FVector`|Read|
|SnapPoint|`TObjectPtr<UBaquSnapPointComponent>`|Read|
|Source|`TObjectPtr<UObject>`|Read|
|SourceData|`int32`|Read|
|Transform|`FTransform`|Read|

### FBaquPlacedPose

| Variable | Type | Before |
|---|---|---|
|PlacedScale|`FVector`||
|Transform|`FTransform`||

### FBaquPlacementRules

| Variable | Type | Before |
|---|---|---|
|bAlignToSurface|`bool`|Read|
|bAllowFree|`bool`|Read|
|bAllowGrid|`bool`|Read|
|bAllowStacking|`bool`|Read|
|bCheckOverlap|`bool`|Read|
|bIgnoreSnapOwnerOverlap|`bool`|Read|
|bIgnoreZones|`bool`|Read|
|bRequireGround|`bool`|Read|
|bRequireSnapPoint|`bool`|Read|
|bSupportsBuilding|`bool`|Read|
|FreeRotationStep|`float`|Read|
|GridSubdivisions|`int32`|Read|
|MaxBuildDistanceOverride|`float`|Read|
|MaxGroundSlope|`float`|Read|
|OverlapTolerance|`float`|Read|
|RequiredZoneTags|`FGameplayTagContainer`|Read|
|SnapSearchRadius|`float`|Read|
|SnapTags|`FGameplayTagContainer`|Read|

### FBaquPlacementState

| Variable | Type | Before |
|---|---|---|
|bHasTarget|`bool`|Read|
|Check|`FBaquBuildCheck`|Read|
|RemoveTarget|`TObjectPtr<AActor>`|Read|
|Request|`FBaquBuildRequest`|Read|
|SelectTarget|`TObjectPtr<AActor>`|Read|

### FDCTActionState

| Variable | Type | Before |
|---|---|---|
|bEnabled|`bool`||
|bPending|`bool`||
|bVisible|`bool`||
|Label|`FText`||
|Reason|`FText`||

### FDCTAgiState

| Variable | Type | Before |
|---|---|---|
|bLaunchMissed|`bool`|Read|
|Clock|`double`|Read|
|Completed|`int32`|Read|
|LaunchBestUsers|`float`|Read|
|LaunchEndsAt|`double`|Read|
|LaunchStartUsers|`float`|Read|
|ResearchAtStageStart|`double`|Read|
|ResearchPoints|`double`|Read|
|RunMeasured|`float`|Read|
|RunProjectId|`int32`|Read|
|RunRacks|`int32`|Read|
|RunRacksAway|`int32`|Read|
|RunRacksUp|`int32`|Read|
|RunSeconds|`float`|Read|
|RunTps|`float`|Read|
|RunUp|`float`|Read|
|Stage|`uint8`|Read|
|Version|`int32`|Read|

### FDCTAIModel

| Variable | Type | Before |
|---|---|---|
|bAgi|`bool`|Read|
|Benchmark|`float`|Read|
|FineTune|`float`|Read|
|FineTuneLimit|`float`|Read|
|Flop|`float`|Read|
|GenerationId|`FName`|Read|
|Id|`int32`|Read|
|Luck|`float`|Read|
|Name|`FString`|Read|
|Quality|`float`|Read|
|Settings|`FDCTModelResearchSettings`|Read|
|Speed|`float`|Read|
|Tier|`int32`|Read|
|TrainedBy|`FString`|Read|
|TrainingTokens|`int64`|Read|
|ValueRules|`int32`|Read|
|Viral|`float`|Read|

### FDCTArcadeActivity

| Variable | Type | Before |
|---|---|---|
|Aux|`int32`||
|Game|`EDCTArcadeGame`||
|Mode|`EDCTArcadeMode`||
|Score|`int32`||
|Serial|`int32`||

### FDCTArcadePongSegment

| Variable | Type | Before |
|---|---|---|
|ContactPaddle|`float`||
|StartTime|`double`||
|VelX|`float`||
|VelY|`float`||
|X|`float`||
|Y|`float`||

### FDCTArcadePongState

| Variable | Type | Before |
|---|---|---|
|Ball|`FDCTArcadePongSegment`||
|CountdownEndTime|`double`||
|Hits|`uint8`||
|MatchId|`int32`||
|Paddle1|`float`||
|Paddle2|`float`||
|PaddleTime1|`double`||
|PaddleTime2|`double`||
|Phase|`EDCTArcadePongPhase`||
|PointTime|`double`||
|Ready|`uint8`||
|Score1|`uint8`||
|Score2|`uint8`||

### FDCTArcadeScoreEntry

| Variable | Type | Before |
|---|---|---|
|Name|`FString`||
|Score|`int32`||

### FDCTAudienceLevel

| Variable | Type | Before |
|---|---|---|
|Color|`FLinearColor`|Read|
|CoreDecayMultiplier|`float`|Read|
|CoreShareDelta|`float`|Read|
|DisplayName|`FText`|Read|
|HypeDecayMultiplier|`float`|Read|
|Icon|`FName`|Read|
|Id|`FName`|Read|
|LaunchShareDelta|`float`|Read|
|LongText|`FText`|Read|
|ShortText|`FText`|Read|

### FDCTBadge

| Variable | Type | Before |
|---|---|---|
|Count|`int32`||
|Kind|`EDCTBadgeKind`||
|Tone|`EDCTUIState`||

### FDCTBarSegment

| Variable | Type | Before |
|---|---|---|
|Color|`FLinearColor`||
|Label|`FText`||
|Value|`FText`||
|Weight|`float`||

### FDCTBenchRequest

| Variable | Type | Before |
|---|---|---|
|Action|`EDCTBenchAction`||
|Blueprint|`FName`||
|Part|`FName`||
|Role|`EDCTBladeRole`||
|Size|`EDCTBladeSize`||
|Slot|`int32`||
|Text|`FString`||
|Value|`int32`||

### FDCTBenchState

| Variable | Type | Before |
|---|---|---|
|bAuto|`bool`||
|BladeId|`int32`||
|Blueprint|`FName`||
|bSwapped|`bool`||
|FailedPart|`FName`||
|Holders|`TArray<FName>`||
|Job|`EDCTBenchJob`||
|LastBladeId|`int32`||
|LastStep|`EDCTBenchStep`||
|MarkedSlot|`int32`||
|Phase|`EDCTBenchPhase`||
|Role|`EDCTBladeRole`||
|Serial|`uint8`||
|Size|`EDCTBladeSize`||
|TimerEnd|`double`||
|TimerLeft|`float`||
|TimerTotal|`float`||
|Tray|`TArray<FName>`||

### FDCTBlade

| Variable | Type | Before |
|---|---|---|
|bBurnedIn|`bool`|Read|
|Blueprint|`FName`|Read|
|FailedSlot|`int32`|Read|
|Id|`int32`|Read|
|Parts|`TArray<FName>`|Read|
|PriceVersion|`uint8`||
|Role|`EDCTBladeRole`|Read|
|Size|`EDCTBladeSize`|Read|

### FDCTBladeBlueprint

| Variable | Type | Before |
|---|---|---|
|ColorTag|`uint8`|Read|
|DisplayName|`FString`|Read|
|KeepSpares|`int32`|Read|
|Name|`FName`|Read|
|Parts|`TArray<FName>`|Read|
|Role|`EDCTBladeRole`|Read|
|Size|`EDCTBladeSize`|Read|

### FDCTBladeEntry

| Variable | Type | Before |
|---|---|---|
|Blade|`FDCTBlade`||

### FDCTBladeList

| Variable | Type | Before |
|---|---|---|
|Items|`TArray<FDCTBladeEntry>`||

### FDCTBlueprintFile

| Variable | Type | Before |
|---|---|---|
|Blueprints|`TArray<FDCTBuildBlueprint>`||
|Version|`int32`||

### FDCTBlueprintLink

| Variable | Type | Before |
|---|---|---|
|Consumer|`int32`||
|Kind|`EDCTUtilityKind`||
|Outlet|`int32`||
|Points|`TArray<FVector>`||
|Source|`int32`||

### FDCTBlueprintPiece

| Variable | Type | Before |
|---|---|---|
|bHasBox|`bool`||
|BoxCenter|`FVector`||
|BoxExtent|`FVector`||
|Carriers|`TArray<int32>`||
|Definition|`FSoftObjectPath`||
|Offset|`FVector`||
|Owner|`int32`||
|PriceFactor|`int32`||
|SnapPoint|`FName`||
|SplitterClass|`int32`||
|Yaw|`float`||

### FDCTBotFlight

| Variable | Type | Before |
|---|---|---|
|bLinear|`bool`||
|EndYaw|`float`||
|Points|`TArray<FVector>`||
|Serial|`uint8`||
|StartTime|`double`||
|Times|`TArray<float>`||

### FDCTBotHubRequest

| Variable | Type | Before |
|---|---|---|
|Action|`EDCTBotHubAction`||
|Category|`EDCTBotJobCategory`||
|Item|`FName`||
|Percent|`int32`||

### FDCTBuildableUnlock

| Variable | Type | Before |
|---|---|---|
|Definition|`TSoftObjectPtr<UBaquBuildableDefinition>`|Read|
|Level|`int32`|Read|

### FDCTBuildBlueprint

| Variable | Type | Before |
|---|---|---|
|Color|`int32`||
|Links|`TArray<FDCTBlueprintLink>`||
|Name|`FString`||
|Pieces|`TArray<FDCTBlueprintPiece>`||
|Size|`FVector2D`||

### FDCTBuildStats

| Variable | Type | Before |
|---|---|---|
|CapacityKW|`float`||
|Cooling|`EDCTBuildCooling`||
|CostPerKWSecond|`float`||
|IdleCostPerSecond|`float`||
|Kind|`EDCTUtilityKind`||
|NativeClass|`TSoftClassPtr<AActor> `||
|RackTier|`uint8`||

### FDCTButtonColors

| Variable | Type | Before |
|---|---|---|
|Fill|`FLinearColor`|Read|
|FillHovered|`FLinearColor`|Read|
|FillPressed|`FLinearColor`|Read|
|Outline|`FLinearColor`|Read|
|OutlineHovered|`FLinearColor`|Read|
|Text|`FLinearColor`|Read|

### FDCTCableEditInfo

| Variable | Type | Before |
|---|---|---|
|bHandLaid|`bool`|Read|
|bValid|`bool`|Read|
|Corners|`int32`|Read|
|Crossings|`int32`|Read|
|EditorName|`FText`|Read|
|Keys|`TArray<FDCTCableKeyHintEntry>`|Read|
|Kind|`EDCTUtilityKind`|Read|
|LoadText|`FText`|Read|
|MaxLength|`float`|Read|
|PlannedLength|`float`|Read|
|PreviewLength|`float`|Read|
|Route|`FText`|Read|
|Severity|`EDCTCableEditSeverity`|Read|
|StageText|`FText`|Read|
|StatusText|`FText`|Read|
|Title|`FText`|Read|
|ToolState|`EDCTCableToolState`|Read|

### FDCTCableInputState

| Variable | Type | Before |
|---|---|---|
|Kind|`EDCTUtilityKind`||
|Outlet|`int32`||
|Points|`TArray<FVector>`||
|Source|`TObjectPtr<ADCTUtilityActor>`||

### FDCTCableKeyHintEntry

| Variable | Type | Before |
|---|---|---|
|Action|`EDCTInputAction`|Read|
|bHold|`bool`|Read|
|Label|`FText`|Read|

### FDCTCableKindLook

| Variable | Type | Before |
|---|---|---|
|bOverrideColor|`bool`||
|bOverridePlugColor|`bool`||
|bOverrideSocketColor|`bool`||
|Color|`FLinearColor`||
|Kind|`EDCTUtilityKind`||
|PlugColor|`FLinearColor`||
|PlugMesh|`TSoftObjectPtr<UStaticMesh>`||
|Radius|`float`||
|SocketColor|`FLinearColor`||
|SocketMesh|`TSoftObjectPtr<UStaticMesh>`||
|TubeMaterial|`TSoftObjectPtr<UMaterialInterface>`||

### FDCTCableMeta

| Variable | Type | Before |
|---|---|---|
|bHandLaid|`bool`|Read|
|Consumer|`TObjectPtr<AActor>`|Read|
|Editor|`TObjectPtr<APlayerState>`|Read|
|HeldCorners|`TArray<FVector>`|Read|
|Kind|`EDCTUtilityKind`|Read|
|LockExpires|`float`||
|PlayerCorners|`TArray<FVector>`||
|RetryCorners|`TArray<FVector>`||
|Revision|`int32`|Read|

### FDCTCableRouteReport

| Variable | Type | Before |
|---|---|---|
|bFloorOnlyUsed|`bool`|Read|
|bHasBlockedPoint|`bool`|Read|
|BlockedPoint|`FVector`|Read|
|BlockerName|`FText`|Read|
|bSearchLimit|`bool`|Read|
|bShortestUsed|`bool`|Read|
|bSocketBlocked|`bool`|Read|
|bWalledIn|`bool`|Read|
|Corners|`int32`|Read|
|DetourRanges|`TArray<FIntPoint>`|Read|
|FoldIndex|`int32`|Read|
|InputCorners|`int32`|Read|
|KeptCorners|`int32`|Read|
|MaxLength|`float`|Read|
|MergedIntoSockets|`int32`|Read|
|PlannedLength|`float`|Read|
|Result|`EDCTCableEditResult`|Read|
|SkippedPoints|`TArray<int32>`|Read|

### FDCTCampaign

| Variable | Type | Before |
|---|---|---|
|Cost|`int64`|Read|
|Done|`float`|Read|
|Size|`int32`|Read|
|Type|`int32`|Read|
|Work|`float`|Read|

### FDCTCampaignBoost

| Variable | Type | Before |
|---|---|---|
|AgeSeconds|`float`||
|HypeMinutes|`float`||
|Users|`float`||

### FDCTCampaignResult

| Variable | Type | Before |
|---|---|---|
|NewUsers|`float`||
|Outcome|`EDCTCampaignOutcome`||
|Reach|`float`||
|Size|`int32`||
|Type|`int32`||

### FDCTCampaignSize

| Variable | Type | Before |
|---|---|---|
|Cost|`int64`|Read|
|DisplayName|`FText`|Read|
|Reach|`float`|Read|
|UnlockLevel|`int32`|Read|
|Work|`float`|Read|

### FDCTCampaignType

| Variable | Type | Before |
|---|---|---|
|Color|`FLinearColor`|Read|
|CoreShare|`float`|Read|
|CostMultiplier|`float`|Read|
|DisplayName|`FText`|Read|
|FlopChance|`float`|Read|
|FlopMultiplier|`float`|Read|
|HypeMinutes|`float`|Read|
|Icon|`FName`|Read|
|Id|`FName`|Read|
|LaunchShare|`float`|Read|
|ShortText|`FText`|Read|
|ViralChance|`float`|Read|
|ViralMultiplier|`float`|Read|
|WorkMultiplier|`float`|Read|

### FDCTCardHeaderSpec

| Variable | Type | Before |
|---|---|---|
|Icon|`FName`||
|IconColor|`FLinearColor`||
|Info|`FDCTTipContent`||
|Title|`FText`||

### FDCTChipData

| Variable | Type | Before |
|---|---|---|
|Color|`FLinearColor`||
|Fraction|`float`||
|Icon|`FName`||
|Label|`FText`||
|State|`EDCTUIState`||
|Tip|`FDCTTipContent`||
|Tone|`EDCTChipTone`||
|Value|`FText`||

### FDCTChipParts

| Variable | Type | Before |
|---|---|---|
|Bar|`TObjectPtr<UDCTPaintedBar>`||
|Direction|`TObjectPtr<UTextBlock>`||
|Icon|`TObjectPtr<UTextBlock>`||
|Label|`TObjectPtr<UTextBlock>`||
|Surface|`TObjectPtr<UBorder>`||
|Value|`TObjectPtr<UTextBlock>`||

### FDCTCloudContract

| Variable | Type | Before |
|---|---|---|
|AcceptedBy|`FString`|Read|
|AcceptedByKey|`FString`||
|bPaused|`bool`|Read|
|bSlaWarned|`bool`|Read|
|CheckpointLosses|`int32`|Read|
|Earned|`int64`|Read|
|EarnedExact|`double`||
|LiveAvailability|`float`|Read|
|MeasuredSeconds|`float`|Read|
|Offer|`FDCTCloudOffer`|Read|
|PaidProgress|`float`|Read|
|PausedSeconds|`float`|Read|
|PauseFees|`int64`|Read|
|Progress|`float`|Read|
|Racks|`TArray<FDCTCloudRackSlot>`|Read|
|SpareSwaps|`int32`|Read|
|StartedAt|`float`|Read|
|StorageShare|`float`|Read|
|UpSeconds|`float`|Read|

### FDCTCloudCustomer

| Variable | Type | Before |
|---|---|---|
|Kinds|`TArray<EDCTCloudKind>`|Read|
|Name|`FText`|Read|

### FDCTCloudEvent

| Variable | Type | Before |
|---|---|---|
|Customer|`uint8`||
|Id|`int32`||
|Kind|`EDCTCloudEventKind`||
|Money|`int64`||
|Money2|`int64`||
|OfferId|`int32`||
|OfferKind|`EDCTCloudKind`||
|OtherRack|`TObjectPtr<ADCTServerRack>`||
|Rack|`TObjectPtr<ADCTServerRack>`||
|Value|`float`||
|Value2|`float`||
|Who|`FString`||

### FDCTCloudFactGroup

| Variable | Type | Before |
|---|---|---|
|Caption|`TObjectPtr<UTextBlock>`||
|Cell|`TObjectPtr<USizeBox>`||
|Facts|`TObjectPtr<UDCTFacts>`||
|Info|`TObjectPtr<UDCTInfoMark>`||
|Room|`TObjectPtr<USizeBox>`||

### FDCTCloudKindDef

| Variable | Type | Before |
|---|---|---|
|bNetworkDouble|`bool`|Read|
|bPausable|`bool`|Read|
|CheckpointSeconds|`float`|Read|
|Demand|`EDCTCloudDemand`|Read|
|MaxMinutes|`float`|Read|
|MaxRacks|`int32`|Read|
|MinLevel|`int32`|Read|
|MinMinutes|`float`|Read|
|MinRacks|`int32`|Read|
|MinReputation|`float`|Read|
|PayFactor|`float`|Read|
|RepFactor|`float`|Read|
|SlaChoices|`TArray<float>`|Read|
|StorageSecondsPerTps|`float`|Read|
|TierBelowBestHigh|`int32`|Read|
|TierBelowBestLow|`int32`|Read|
|Weight|`float`|Read|

### FDCTCloudOffer

| Variable | Type | Before |
|---|---|---|
|CompletionBonus|`int64`|Read|
|Customer|`uint8`|Read|
|Demand|`EDCTCloudDemand`|Read|
|DurationSeconds|`float`|Read|
|EstimatedRacks|`int32`|Read|
|ExpiresAt|`float`|Read|
|Id|`int32`|Read|
|Kind|`EDCTCloudKind`|Read|
|MinStorage|`int64`|Read|
|MinTier|`int32`|Read|
|MinTokensPerSecond|`float`|Read|
|PayPerMinute|`int64`|Read|
|Racks|`int32`|Read|
|RepGain|`float`|Read|
|RepLoss|`float`|Read|
|Sla|`float`|Read|
|TokensPerSecond|`float`|Read|

### FDCTCloudRackSlot

| Variable | Type | Before |
|---|---|---|
|bSpare|`bool`|Read|
|bUp|`bool`|Read|
|Delivered|`float`|Read|
|DownSeconds|`float`||
|PreviousMode|`EDCTRackMode`|Read|
|Rack|`TObjectPtr<ADCTServerRack>`|Read|

### FDCTCloudStats

| Variable | Type | Before |
|---|---|---|
|Breached|`int32`|Read|
|Cancelled|`int32`|Read|
|FiveNines|`int32`|Read|
|Fulfilled|`int32`|Read|
|Reputation|`float`|Read|
|Streak|`int32`|Read|
|TotalEarned|`int64`|Read|
|TotalPenalties|`int64`|Read|

### FDCTCodexChain

| Variable | Type | Before |
|---|---|---|
|bColorOfKind|`bool`|Read|
|bFlow|`bool`|Read|
|ColorKind|`EDCTUtilityKind`|Read|
|Extras|`TArray<FDCTCodexNode>`|Read|
|ExtrasCaption|`FText`|Read|
|Icon|`FName`|Read|
|Id|`FName`|Read|
|Nodes|`TArray<FDCTCodexNode>`|Read|
|NodesCaption|`FText`|Read|
|Subtitle|`FText`|Read|
|Title|`FText`|Read|

### FDCTCodexNode

| Variable | Type | Before |
|---|---|---|
|ArrowKind|`EDCTUtilityKind`|Read|
|ArrowLabel|`FText`|Read|
|bArrowOfKind|`bool`|Read|
|bNameFromDefinition|`bool`|Read|
|Definitions|`TArray<FName>`|Read|
|FallbackLevel|`int32`|Read|
|Icon|`FName`|Read|
|Id|`FName`|Read|
|Lessons|`TArray<EDCTLesson>`|Read|
|Milestones|`TArray<FName>`|Read|
|Name|`FText`|Read|
|OpsPage|`FName`|Read|
|Page|`FName`|Read|
|PageSub|`FName`|Read|
|Role|`EDCTStaffRole`|Read|
|Steps|`TArray<FDCTCodexStep>`|Read|
|System|`EDCTCodexSystem`|Read|
|Tip|`FText`|Read|

### FDCTCodexStep

| Variable | Type | Before |
|---|---|---|
|Icon|`FName`|Read|
|Path|`FName`|Read|
|Text|`FText`|Read|

### FDCTCoinCard

| Variable | Type | Before |
|---|---|---|
|Border|`TObjectPtr<UBorder>`||
|Cell|`TObjectPtr<USizeBox>`||
|Change|`TObjectPtr<UDCTMeterChip>`||
|Chart|`TObjectPtr<UDCTSparkline>`||
|Divider|`TObjectPtr<UWidget>`||
|Facts|`TObjectPtr<UDCTFacts>`||
|Info|`TObjectPtr<UDCTInfoMark>`||
|Price|`TObjectPtr<UTextBlock>`||
|PriceHalf|`TObjectPtr<USizeBox>`||
|Sell|`TObjectPtr<UDCTButton>`||
|SellShare|`TObjectPtr<UDCTSelector>`||
|Signal|`TObjectPtr<UDCTMeterChip>`||
|WalletHalf|`TObjectPtr<USizeBox>`||

### FDCTCoinDef

| Variable | Type | Before |
|---|---|---|
|BasePrice|`float`|Read|
|BlockReward|`float`|Read|
|bPaysPerWatt|`bool`|Read|
|DailyVolumeMinutes|`float`|Read|
|DisplayName|`FText`|Read|
|HalvingDifficulty|`float`|Read|
|HalvingFadeMinutes|`float`|Read|
|HalvingMinutes|`float`|Read|
|HalvingPumpMax|`float`|Read|
|HalvingPumpMin|`float`|Read|
|HalvingRampMinutes|`float`|Read|
|HalvingRecovery|`float`|Read|
|HalvingReward|`float`|Read|
|Icon|`FName`|Read|
|Id|`FName`|Read|
|NetworkShare|`float`|Read|
|RegimeDrift|`float`|Read|
|Reversion|`float`|Read|
|RewardGrowthPerMinute|`float`|Read|
|ShortText|`FText`|Read|
|Ticker|`FText`|Read|
|ValueFactor|`float`|Read|
|Volatility|`float`|Read|

### FDCTColumn

| Variable | Type | Before |
|---|---|---|
|Align|`TEnumAsByte<EHorizontalAlignment>`||
|Header|`FText`||
|Icon|`FName`||
|Kind|`EDCTRowCell`||
|MaxLines|`int32`||
|Template|`FString`||
|Value|`float`||
|Width|`EDCTColumnWidth`||

### FDCTCompanyLevel

| Variable | Type | Before |
|---|---|---|
|Description|`FText`|Read|
|RewardMoney|`int64`|Read|
|Title|`FText`|Read|
|XPRequired|`int64`|Read|

### FDCTComputeSummary

| Variable | Type | Before |
|---|---|---|
|Effective|`float`|Read|
|Idle|`float`|Read|
|LostCooling|`float`|Read|
|LostFailure|`float`|Read|
|LostPower|`float`|Read|
|OverdriveWorkBonus|`float`|Read|
|RacksOffline|`int32`|Read|
|RacksOnline|`int32`|Read|
|RacksWorking|`int32`|Read|
|Spec|`float`|Read|
|Working|`float`|Read|

### FDCTConceptLook

| Variable | Type | Before |
|---|---|---|
|Color|`FLinearColor`|Read|
|Icon|`FName`|Read|

### FDCTConsumableSpec

| Variable | Type | Before |
|---|---|---|
|ActionText|`FText`||
|BoostName|`FText`||
|BoostSeconds|`float`||
|DrinkSeconds|`float`||
|GripPoint|`FVector`||
|Mesh|`TSoftObjectPtr<UStaticMesh>`||
|Name|`FText`||
|PrepareSeconds|`float`||
|Price|`int64`||
|SpeedMultiplier|`float`||

### FDCTConvertedTooltip

| Variable | Type | Before |
|---|---|---|
|Tip|`TObjectPtr<UDCTTooltipWidget>`||

### FDCTDataAILine

| Variable | Type | Before |
|---|---|---|
|Cooldown|`float`|Read|
|CooldownGroup|`FName`|Read|
|Line|`FText`|Read|
|Priority|`int32`|Read|
|Voice|`TSoftObjectPtr<USoundBase>`|Read|
|When|`FString`||

### FDCTDeviceAlert

| Variable | Type | Before |
|---|---|---|
|Actor|`TObjectPtr<AActor>`|Read|
|bOverloaded|`bool`|Read|
|bRackOutage|`bool`|Read|
|CableKind|`EDCTUtilityKind`|Read|
|Cause|`EDCTAlertCause`|Read|
|Condition|`EDCTDeviceCondition`|Read|
|Device|`TObjectPtr<ADCTUtilityActor>`|Read|
|Hint|`FText`|Read|
|LoadRatio|`float`|Read|
|Message|`FText`|Read|
|Racks|`int32`|Read|
|SecondsLeft|`float`|Read|
|Tokens|`int64`|Read|

### FDCTDeviceReliability

| Variable | Type | Before |
|---|---|---|
|DeviceClass|`TSoftClassPtr<ADCTUtilityActor> `||
|ReliabilityMultiplier|`float`||

### FDCTDialogButton

| Variable | Type | Before |
|---|---|---|
|Icon|`FName`||
|Id|`FName`||
|Kind|`EDCTButtonKind`||
|Label|`FText`||
|Reason|`FText`||

### FDCTDialogSpec

| Variable | Type | Before |
|---|---|---|
|Size|`EDCTDialogSize`||
|WishHeight|`float`||

### FDCTEmployeeLook

| Variable | Type | Before |
|---|---|---|
|Body|`FLinearColor`|Read|
|Hair|`uint8`|Read|
|HairColor|`FLinearColor`|Read|
|Outfit|`FDCTOutfit`|Read|

### FDCTEmptySpec

| Variable | Type | Before |
|---|---|---|
|ActionIcon|`FName`||
|ActionLabel|`FText`||
|bLarge|`bool`||
|Icon|`FName`||
|Line|`FText`||
|Title|`FText`||
|WrapWidth|`float`||

### FDCTFact

| Variable | Type | Before |
|---|---|---|
|bReserved|`bool`||
|bTotal|`bool`||
|Fill|`float`||
|FillColor|`FLinearColor`||
|Icon|`FName`||
|Key|`FName`||
|Label|`FText`||
|Marker|`float`||
|State|`EDCTUIState`||
|Tip|`FDCTTipContent`||
|Value|`FText`||
|ValueColor|`FLinearColor`||
|Warn|`float`||

### FDCTFactRow

| Variable | Type | Before |
|---|---|---|
|Bar|`TObjectPtr<UDCTPaintedBar>`||
|Divider|`TObjectPtr<UImage>`||
|Icon|`TObjectPtr<UTextBlock>`||
|IconBox|`TObjectPtr<UWidget>`||
|Label|`TObjectPtr<UTextBlock>`||
|Root|`TObjectPtr<USizeBox>`||
|State|`TObjectPtr<UTextBlock>`||
|StateBox|`TObjectPtr<UWidget>`||
|Value|`TObjectPtr<UTextBlock>`||
|ValueBox|`TObjectPtr<USizeBox>`||

### FDCTFeatureUnlock

| Variable | Type | Before |
|---|---|---|
|Id|`FName`|Read|
|Level|`int32`|Read|
|Name|`FText`|Read|

### FDCTFinanceMinute

| Variable | Type | Before |
|---|---|---|
|Cloud|`int64`|Read|
|Construction|`int64`|Read|
|Cooling|`int64`|Read|
|Hardware|`int64`|Read|
|InvestorBonus|`int64`|Read|
|Location|`int64`|Read|
|Marketing|`int64`|Read|
|Mining|`int64`|Read|
|Minute|`int32`|Read|
|Other|`int64`|Read|
|Platform|`int64`|Read|
|Power|`int64`|Read|
|Products|`int64`|Read|
|Sales|`int64`|Read|
|Staff|`int64`|Read|
|Supplies|`int64`|Read|

### FDCTFinanceSaveData

| Variable | Type | Before |
|---|---|---|
|bValid|`bool`||
|Current|`FDCTFinanceMinute`||
|ElapsedSeconds|`double`||
|History|`TArray<FDCTFinanceMinute>`||
|Totals|`FDCTFinanceMinute`||

### FDCTFollowBone

| Variable | Type | Before |
|---|---|---|
|Bone|`FName`|Read|
|Share|`float`|Read|
|Source|`FName`|Read|

### FDCTFreightSpot

| Variable | Type | Before |
|---|---|---|
|GateDistance|`float`|Read|
|HallStage|`int32`|Read|
|Local|`FTransform`|Read|

### FDCTGrabLock

| Variable | Type | Before |
|---|---|---|
|Actor|`TObjectPtr<AActor>`||
|Holder|`TObjectPtr<APlayerState>`||
|HolderController|`TWeakObjectPtr<APlayerController>`||
|Since|`double`||

### FDCTHallStage

| Variable | Type | Before |
|---|---|---|
|Cost|`int64`|Read|
|Description|`FText`|Read|
|DisplayName|`FText`|Read|
|MainsFlowLPerMin|`float`|Read|
|RequiredLevel|`int32`|Read|

### FDCTHardwarePart

| Variable | Type | Before |
|---|---|---|
|BuildDefinition|`TObjectPtr<UBaquBuildableDefinition>`|Read|
|Category|`EDCTPartCategory`|Read|
|Color|`FLinearColor`|Read|
|CpuMultiplier|`float`|Read|
|DisplayName|`FText`|Read|
|FailWeight|`float`|Read|
|FaultTolerance|`int32`|Read|
|HashRate|`float`|Read|
|Id|`FName`|Read|
|MaxGpus|`int32`|Read|
|Mesh|`TObjectPtr<UStaticMesh>`|Read|
|PowerWatts|`float`|Read|
|Price|`int64`|Read|
|PsuCapacityWatts|`float`|Read|
|PsuEfficiency|`float`|Read|
|RamGB|`float`|Read|
|RamNeedGB|`float`|Read|
|RebuildSeconds|`float`|Read|
|ShortName|`FText`|Read|
|SpareItem|`FName`|Read|
|StorageTokens|`int64`|Read|
|Tier|`int32`|Read|
|TokensPerSecond|`float`|Read|

### FDCTHeaderAction

| Variable | Type | Before |
|---|---|---|
|Action|`FDCTPageAction`||
|Button|`TObjectPtr<UDCTButton>`||
|PageId|`FName`||
|State|`FDCTActionState`||

### FDCTHubCrate

| Variable | Type | Before |
|---|---|---|
|Content|`FName`||
|Crate|`FName`||
|Left|`int32`||

### FDCTHubStockTarget

| Variable | Type | Before |
|---|---|---|
|Item|`FName`||
|Percent|`uint8`||

### FDCTItemStack

| Variable | Type | Before |
|---|---|---|
|Count|`int32`|Read|
|Instance|`int32`|Read|
|Item|`FName`|Read|
|State|`EDCTItemState`|Read|

### FDCTKeyLegendEntry

| Variable | Type | Before |
|---|---|---|
|Actions|`TArray<EDCTInputAction>`||
|bHold|`bool`||
|Keys|`TArray<FKey>`||
|Label|`FText`||
|PadKeys|`TArray<FKey>`||

### FDCTKitStock

| Variable | Type | Before |
|---|---|---|
|Bays|`TArray<FDCTItemStack>`||
|bCanisterSwappedIn|`bool`||
|bHasCanister|`bool`||
|bSewerConnected|`bool`||
|bTreatedWater|`bool`||
|bWaterConnected|`bool`||
|Canister|`EDCTItemState`||
|CanisterFill|`float`||
|InstalledFuse|`FName`||
|Magazine0|`FName`||
|Magazine1|`FName`||
|Spent0|`FName`||
|Spent1|`FName`||
|WaterQuality|`EDCTWaterQuality`||

### FDCTKpiSpec

| Variable | Type | Before |
|---|---|---|
|bBar|`bool`||
|bClickable|`bool`||
|bDelta|`bool`||
|bUnit|`bool`||
|Caption|`FText`||
|Color|`FLinearColor`||
|Concept|`FName`||
|Icon|`FName`||
|ValueTemplate|`FString`||

### FDCTLegendEntry

| Variable | Type | Before |
|---|---|---|
|Dot|`TObjectPtr<UImage>`||
|Label|`TObjectPtr<UTextBlock>`||
|Row|`TObjectPtr<UWidget>`||
|Value|`TObjectPtr<UTextBlock>`||

### FDCTLessonState

| Variable | Type | Before |
|---|---|---|
|bReturn|`bool`|Read|
|Lesson|`EDCTLesson`|Read|
|Target|`TObjectPtr<AActor>`|Read|

### FDCTLoan

| Variable | Type | Before |
|---|---|---|
|ElapsedSeconds|`float`|Read|
|Paid|`int64`|Read|
|Principal|`int64`|Read|
|TermSeconds|`float`|Read|
|TotalDue|`int64`|Read|

### FDCTLoanPlan

| Variable | Type | Before |
|---|---|---|
|FeeShare|`float`|Read|
|Minutes|`float`|Read|

### FDCTLuckState

| Variable | Type | Before |
|---|---|---|
|bFirstLaunchDone|`bool`|Read|
|FlopStreak|`int32`|Read|
|Meter|`float`|Read|

### FDCTMail

| Variable | Type | Before |
|---|---|---|
|Body|`FText`|Read|
|Category|`EDCTMailCategory`|Read|
|Id|`int32`|Read|
|Lesson|`EDCTLesson`|Read|
|LineId|`FName`|Read|
|Sender|`FString`|Read|
|Subject|`FText`|Read|
|Time|`float`|Read|

### FDCTMarketEffectValue

| Variable | Type | Before |
|---|---|---|
|Effect|`EDCTMarketEffect`||
|Multiplier|`float`||

### FDCTMarketEvent

| Variable | Type | Before |
|---|---|---|
|Coin|`EDCTMarketEffect`||
|EndAt|`float`||
|EventId|`FName`||
|Serial|`int32`||
|StartAt|`float`||

### FDCTMarketEventDef

| Variable | Type | Before |
|---|---|---|
|BonusCloudOffers|`int32`||
|bRandomCoin|`bool`||
|Description|`FText`||
|DisplayName|`FText`||
|Icon|`FName`||
|Id|`FName`||
|Phases|`TArray<FDCTMarketPhase>`||
|Weight|`float`||

### FDCTMarketPhase

| Variable | Type | Before |
|---|---|---|
|Description|`FText`||
|Effects|`TArray<FDCTMarketEffectValue>`||
|Minutes|`float`||
|RampInMinutes|`float`||
|RecoverMinutes|`float`||
|Title|`FText`||

### FDCTMilestoneDef

| Variable | Type | Before |
|---|---|---|
|Check|`EDCTMilestoneCheck`||
|CodexNode|`FName`||
|Hint|`FText`||
|HintPath|`FName`||
|Icon|`FName`||
|Id|`FName`||
|Location|`int32`||
|Param|`FName`||
|Reward|`EDCTMilestoneReward`||
|RewardAmount|`float`||
|RewardItem|`FName`||
|Target|`double`||
|Title|`FText`||

### FDCTMilestoneNotice

| Variable | Type | Before |
|---|---|---|
|Id|`FName`||
|Item|`FName`||
|Money|`int64`||
|XP|`int64`||

### FDCTMiningCoin

| Variable | Type | Before |
|---|---|---|
|BestSaleMultiple|`float`|Read|
|BoostLog|`float`||
|BoostTargetLog|`float`||
|CoinsPerMinute|`float`|Read|
|CostBasis|`double`|Read|
|Difficulty|`float`|Read|
|DifficultyLog|`float`||
|HalvingPumpLog|`float`|Read|
|Halvings|`int32`|Read|
|History|`TArray<float>`|Read|
|HistoryCount|`int32`|Read|
|HistoryHead|`int32`|Read|
|Id|`FName`|Read|
|LastHalvingAt|`float`|Read|
|NetworkBase|`float`|Read|
|NextHalvingAt|`float`|Read|
|OwnHash|`float`|Read|
|PowerPerMinute|`float`|Read|
|Price|`float`|Read|
|Racks|`int32`|Read|
|Regime|`uint8`|Read|
|SoldRecently|`double`|Read|
|TotalMined|`double`|Read|
|TotalProceeds|`int64`|Read|
|TotalSold|`double`|Read|
|ValueIndex|`float`|Read|
|ValuePerMinute|`float`|Read|
|VolumeHash|`float`|Read|
|Walk|`float`||
|Wallet|`double`|Read|

### FDCTMiningRack

| Variable | Type | Before |
|---|---|---|
|Coin|`uint8`||
|CoinReadyAt|`float`||
|Rack|`TObjectPtr<ADCTServerRack>`||

### FDCTMiningState

| Variable | Type | Before |
|---|---|---|
|bFounded|`bool`|Read|
|Clock|`float`|Read|
|Coins|`TArray<FDCTMiningCoin>`|Read|
|HistoryAccumulator|`float`||
|PriceAccumulator|`float`||
|PriceSteps|`int32`||
|Seed|`int32`||
|TotalProceeds|`int64`|Read|

### FDCTModeChipData

| Variable | Type | Before |
|---|---|---|
|bTile|`bool`||
|Chips|`TArray<FDCTChipData>`||
|ChipTemplates|`TArray<FText>`||
|Color|`FLinearColor`||
|Icon|`FName`||
|Keys|`TArray<FDCTModeChipKey>`||
|Label|`FText`||
|Meta|`FText`||
|Mode|`FName`||
|TileText|`FText`||
|Tone|`EDCTUIState`||
|TrailingCount|`FText`||
|TrailingIcon|`FName`||

### FDCTModeChipKey

| Variable | Type | Before |
|---|---|---|
|Action|`EDCTInputAction`||
|Icon|`FName`||
|Label|`FText`||

### FDCTModelEffect

| Variable | Type | Before |
|---|---|---|
|Flop|`float`|Read|
|Quality|`float`|Read|
|Speed|`float`|Read|
|Viral|`float`|Read|

### FDCTModelFocus

| Variable | Type | Before |
|---|---|---|
|Description|`FText`|Read|
|DisplayName|`FText`|Read|
|FocusBonus|`float`|Read|
|Id|`FName`|Read|
|OffFocusMalus|`float`|Read|
|ProjectTypes|`TArray<FName>`|Read|

### FDCTModelGeneration

| Variable | Type | Before |
|---|---|---|
|BaseTokens|`int64`|Read|
|BaseWork|`int64`|Read|
|Description|`FText`|Read|
|DisplayName|`FText`|Read|
|Flop|`float`|Read|
|Id|`FName`|Read|
|MaxRacks|`int32`|Read|
|Quality|`float`|Read|
|RequiredLevel|`int32`|Read|
|Speed|`float`|Read|
|VersionTag|`FString`|Read|
|Viral|`float`|Read|

### FDCTModelOption

| Variable | Type | Before |
|---|---|---|
|CostMultiplier|`float`|Read|
|Description|`FText`|Read|
|DisplayName|`FText`|Read|
|QualityBonus|`float`|Read|
|SpeedMultiplier|`float`|Read|
|WorkMultiplier|`float`|Read|

### FDCTModelResearchSettings

| Variable | Type | Before |
|---|---|---|
|Alignment|`float`|Read|
|Data|`uint8`|Read|
|Focus|`FName`|Read|
|Size|`uint8`|Read|

### FDCTModInfo

| Variable | Type | Before |
|---|---|---|
|bHasContent|`bool`||
|bHasLua|`bool`||
|DataFiles|`int32`||
|Errors|`TArray<FString>`||
|Folder|`FString`||
|Manifest|`FDCTModManifest`||
|Source|`EDCTModSource`||
|Warnings|`TArray<FString>`||

### FDCTModManifest

| Variable | Type | Before |
|---|---|---|
|Author|`FString`||
|bEnabled|`bool`||
|bGameplay|`bool`||
|Content|`FString`||
|Description|`FString`||
|Descriptions|`TMap<FString,FString>`||
|GameVersion|`FString`||
|Id|`FString`||
|LoadAfter|`TArray<FString>`||
|LuaMain|`FString`||
|Multiplayer|`EDCTModMultiplayer`||
|Name|`FString`||
|Requires|`TMap<FString,FString>`||
|Scripts|`TArray<FString>`||
|Settings|`TArray<FDCTModSetting>`||
|Tags|`TArray<FString>`||
|Version|`FString`||

### FDCTModMissingContext

| Variable | Type | Before |
|---|---|---|
|Slot|`FString`||

### FDCTModPickerContext

| Variable | Type | Before |
|---|---|---|
|Ids|`TArray<FString>`||
|Slot|`FString`||
|Tab|`int32`||

### FDCTModSetting

| Variable | Type | Before |
|---|---|---|
|Default|`FString`||
|Help|`FString`||
|Key|`FString`||
|Label|`FString`||
|Max|`double`||
|Min|`double`||
|Options|`TArray<FString>`||
|Step|`double`||
|Type|`FString`||
|Unit|`FString`||

### FDCTOpsCoinReserve

| Variable | Type | Before |
|---|---|---|
|Coin|`FName`||
|Held|`double`||
|LastWallet|`double`||
|Reserve|`double`||

### FDCTOpsLogEntry

| Variable | Type | Before |
|---|---|---|
|Action|`EDCTOpsAction`||
|Amount|`double`||
|bFirstSale|`bool`||
|Coin|`FName`||
|Customer|`uint8`||
|Group|`uint8`||
|Id|`int32`||
|Mode|`EDCTRackMode`||
|Money|`int64`||
|Racks|`int32`||
|Ratio|`float`||
|Time|`float`||
|Who|`FString`||

### FDCTOption

| Variable | Type | Before |
|---|---|---|
|bEnabled|`bool`||
|bIsUserName|`bool`||
|DisabledReason|`FText`||
|Icon|`FName`||
|IconColor|`FLinearColor`||
|Id|`FName`||
|Label|`FText`||
|Tip|`FText`||

### FDCTOutcomeOdds

| Variable | Type | Before |
|---|---|---|
|bFirstLaunchShield|`bool`|Read|
|bGuaranteed|`bool`|Read|
|Flop|`float`|Read|
|FlopShieldMult|`float`|Read|
|LuckMultiplier|`float`|Read|
|Viral|`float`|Read|

### FDCTOutfit

| Variable | Type | Before |
|---|---|---|
|Pieces|`TArray<FDCTOutfitPiece>`|Read|

### FDCTOutfitColor

| Variable | Type | Before |
|---|---|---|
|Color|`FLinearColor`|Read|
|DisplayName|`FText`|Read|

### FDCTOutfitItem

| Variable | Type | Before |
|---|---|---|
|bHidesHair|`bool`|Read|
|Bone|`FName`|Read|
|bPlayersOnly|`bool`|Read|
|bTintable|`bool`|Read|
|DefaultColor|`int32`|Read|
|Description|`FText`|Read|
|DisplayName|`FText`|Read|
|Id|`FName`|Read|
|Mesh|`TSoftObjectPtr<UStaticMesh>`|Read|
|OverTop|`TMap<FName,TSoftObjectPtr<USkeletalMesh> >`|Read|
|Price|`int64`|Read|
|SkinnedMesh|`TSoftObjectPtr<USkeletalMesh>`|Read|
|Slot|`EDCTOutfitSlot`|Read|
|UnlockLevel|`int32`|Read|

### FDCTOutfitPiece

| Variable | Type | Before |
|---|---|---|
|Color|`uint8`|Read|
|Item|`FName`|Read|

### FDCTOverdriveScore

| Variable | Type | Before |
|---|---|---|
|BestStreak|`int32`|Read|
|Good|`int32`|Read|
|Miss|`int32`|Read|
|Perfect|`int32`|Read|
|Stray|`int32`|Read|

### FDCTOverdriveState

| Variable | Type | Before |
|---|---|---|
|bRunning|`bool`||
|BurstSecondsLeft|`float`||
|Charge|`float`||
|Contributors|`TArray<TObjectPtr<APlayerState> >`||
|JoinEndServerTime|`double`||
|StampServerTime|`double`||
|State|`EDCTOverdriveState`||
|StateEndServerTime|`double`||
|Strength|`float`||

### FDCTPageAction

| Variable | Type | Before |
|---|---|---|
|Hint|`FText`||
|Icon|`FName`||
|Id|`FName`||
|Kind|`EDCTButtonKind`||
|Label|`FText`||

### FDCTPanelColors

| Variable | Type | Before |
|---|---|---|
|Fill|`FLinearColor`|Read|
|Outline|`FLinearColor`|Read|
|OutlineWidth|`float`|Read|

### FDCTPanelNote

| Variable | Type | Before |
|---|---|---|
|Lesson|`EDCTLesson`||
|Until|`float`||

### FDCTPayoutEstimate

| Variable | Type | Before |
|---|---|---|
|Audience|`uint8`|Read|
|Average|`int64`|Read|
|CoreDecayMinutes|`float`|Read|
|CoreShare|`float`|Read|
|Expected|`int64`|Read|
|FlopChance|`float`|Read|
|FlopMultiplier|`float`|Read|
|High|`int64`|Read|
|HypeDecayMinutes|`float`|Read|
|LaunchPayoutShare|`float`|Read|
|Low|`int64`|Read|
|LuckWeight|`float`|Read|
|MaxRacks|`int32`|Read|
|Price|`int64`|Read|
|Risk|`uint8`|Read|
|Size|`uint8`|Read|
|UpdateFlopRevenueLoss|`float`|Read|
|UpdateImpact|`float`|Read|
|ViralChance|`float`|Read|
|ViralMultiplier|`float`|Read|
|Work|`double`|Read|
|WorkSpeed|`float`|Read|

### FDCTPersonCardData

| Variable | Type | Before |
|---|---|---|
|ActionIcon|`FName`||
|ActionLabel|`FText`||
|ActionReason|`FText`||
|ActionTip|`FText`||
|Activity|`FText`||
|ActivityIcon|`FName`||
|ActivityProgress|`float`||
|ActivityState|`EDCTUIState`||
|bActionPending|`bool`||
|bSelected|`bool`||
|Chips|`TArray<FDCTChipData>`||
|Gauges|`TArray<FDCTPersonGauge>`||
|Job|`FText`||
|Name|`FText`||
|Numbers|`TArray<FDCTChipData>`||
|Portrait|`TObjectPtr<UTexture>`||
|Stars|`int32`||
|Timer|`FText`||
|TimerState|`EDCTUIState`||
|TimerTip|`FDCTTipContent`||
|Tip|`FDCTTipContent`||

### FDCTPersonGauge

| Variable | Type | Before |
|---|---|---|
|Color|`FLinearColor`||
|Fraction|`float`||
|Icon|`FName`||
|Marker|`float`||
|Text|`FText`||
|Tip|`FDCTTipContent`||

### FDCTPersonGaugeParts

| Variable | Type | Before |
|---|---|---|
|Bar|`TObjectPtr<UDCTPaintedBar>`||
|Cell|`TObjectPtr<UWidget>`||
|Icon|`TObjectPtr<UTextBlock>`||
|Text|`TObjectPtr<UTextBlock>`||
|TextBox|`TObjectPtr<USizeBox>`||

### FDCTPictureCardData

| Variable | Type | Before |
|---|---|---|
|ActionIcon|`FName`||
|ActionKind|`EDCTButtonKind`||
|ActionLabel|`FText`||
|ActionReason|`FText`||
|bActionLocked|`bool`||
|bActionPending|`bool`||
|bLocked|`bool`||
|bNew|`bool`||
|bSelected|`bool`||
|Chips|`TArray<FDCTChipData>`||
|Corner|`FDCTChipData`||
|Description|`FText`||
|FallbackColor|`FLinearColor`||
|FallbackIcon|`FName`||
|Image|`TObjectPtr<UTexture>`||
|MaxChipRows|`int32`||
|Requirements|`TArray<FDCTRequirement>`||
|Star|`uint8`||
|Stats|`TArray<FDCTPictureCardStat>`||
|Surface|`EDCTPanelKind`||
|Tagline|`FText`||
|Tip|`FDCTTipContent`||
|Title|`FText`||

### FDCTPictureCardStat

| Variable | Type | Before |
|---|---|---|
|Caption|`FText`||
|Color|`FLinearColor`||
|Value|`FText`||

### FDCTPlatformFeature

| Variable | Type | Before |
|---|---|---|
|BaseDemandBonus|`float`|Read|
|DemandBonus|`float`|Read|
|Description|`FText`|Read|
|DevPoints|`float`|Read|
|DisplayName|`FText`|Read|
|GrowthBonus|`float`|Read|
|Icon|`FName`|Read|
|Id|`FName`|Read|
|PriceBonus|`float`|Read|
|TokenCut|`float`|Read|
|UnlockLevel|`int32`|Read|

### FDCTPlatformState

| Variable | Type | Before |
|---|---|---|
|BaseDemandBonus|`float`|Read|
|bCampaignRunning|`bool`|Read|
|bFounded|`bool`|Read|
|Boosts|`TArray<FDCTCampaignBoost>`||
|bStarving|`bool`|Read|
|BuildingFeature|`FName`|Read|
|Campaign|`FDCTCampaign`|Read|
|CampaignDemand|`float`|Read|
|Capacity|`float`|Read|
|CareBonus|`float`|Read|
|Demand|`float`|Read|
|DemandBonus|`float`|Read|
|DevPerSecond|`float`|Read|
|FeatureProgress|`float`|Read|
|Features|`TArray<FName>`|Read|
|GrowthBonus|`float`|Read|
|LastCampaign|`FDCTCampaignResult`|Read|
|LastingDemand|`float`|Read|
|MaintenanceNeed|`float`|Read|
|MarketFactor|`float`|Read|
|MarketingPerSecond|`float`|Read|
|MarketingStaff|`int32`|Read|
|ModelName|`FString`|Read|
|Name|`FString`|Read|
|NextFeature|`FName`|Read|
|OrganicPerMinute|`float`|Read|
|OrganicUsers|`float`|Read|
|PriceBonus|`float`|Read|
|PricePerToken|`float`|Read|
|RevenuePerMinute|`float`|Read|
|ServedPerSecond|`float`|Read|
|SponsorPerMinute|`float`|Read|
|Sprints|`int32`|Read|
|Stability|`float`|Read|
|SupportPerMinute|`float`|Read|
|TokenFactor|`float`|Read|
|TotalEarned|`int64`|Read|
|Users|`float`|Read|

### FDCTPlayerStats

| Variable | Type | Before |
|---|---|---|
|BladesBuilt|`int32`|Read|
|Interactions|`int32`|Read|
|MoneyEarned|`int64`|Read|
|MoneySpent|`int64`|Read|
|RepairsDone|`int32`|Read|
|RunningCosts|`int64`|Read|
|Wages|`int64`|Read|

### FDCTPoachOffer

| Variable | Type | Before |
|---|---|---|
|CounterSalary|`float`|Read|
|EmployeeId|`int32`|Read|
|ExpiresAt|`float`|Read|
|Rival|`FString`|Read|

### FDCTProduct

| Variable | Type | Before |
|---|---|---|
|bDeclineWarned|`bool`||
|CoreDecayMinutes|`float`|Read|
|CoreRate|`float`|Read|
|FoundedBy|`FString`|Read|
|FoundedByKey|`FString`||
|Freshness|`float`|Read|
|HypeDecayMinutes|`float`|Read|
|HypeRate|`float`|Read|
|Id|`int32`|Read|
|LastOutcome|`EDCTProjectOutcome`|Read|
|Name|`FString`|Read|
|PeakRate|`float`|Read|
|PendingRevenue|`double`||
|Settings|`FDCTProjectSettings`|Read|
|TotalEarned|`int64`|Read|
|TypeId|`FName`|Read|
|Version|`int32`|Read|

### FDCTProject

| Variable | Type | Before |
|---|---|---|
|Agents|`int32`|Read|
|bRush|`bool`|Read|
|Budget|`int64`|Read|
|DesiredRacks|`int32`|Read|
|Estimate|`FDCTPayoutEstimate`|Read|
|GenerationId|`FName`|Read|
|Id|`int32`|Read|
|Kind|`EDCTProjectKind`|Read|
|MaxRacks|`int32`|Read|
|ModelEffect|`FDCTModelEffect`|Read|
|ModelName|`FString`|Read|
|Name|`FString`|Read|
|PlanningBonus|`float`|Read|
|Processed|`double`|Read|
|ProductId|`int32`|Read|
|QueueOrder|`int32`|Read|
|Research|`FDCTModelResearchSettings`|Read|
|Settings|`FDCTProjectSettings`|Read|
|StaffId|`int32`|Read|
|StartedBy|`FString`|Read|
|StartedByKey|`FString`||
|StartedByPlayerId|`int32`||
|ThrottleLoss|`float`|Read|
|TokensPerSecond|`float`|Read|
|TypeId|`FName`|Read|
|WaitReason|`EDCTProjectWait`|Read|
|Work|`double`|Read|
|WorkRate|`float`|Read|

### FDCTProjectResult

| Variable | Type | Before |
|---|---|---|
|Budget|`int64`|Read|
|bUpdate|`bool`|Read|
|Id|`int32`|Read|
|Name|`FString`|Read|
|Outcome|`EDCTProjectOutcome`|Read|
|Payout|`int64`|Read|
|ProductId|`int32`|Read|
|RevenueGain|`float`|Read|
|TypeId|`FName`|Read|

### FDCTProjectSettings

| Variable | Type | Before |
|---|---|---|
|Audience|`uint8`|Read|
|bAutoStaff|`bool`|Read|
|Effort|`uint8`|Read|
|MarketingShare|`float`|Read|
|ModelId|`int32`|Read|
|Prompt|`uint8`|Read|
|Risk|`uint8`|Read|
|Size|`uint8`|Read|
|Temperature|`float`|Read|

### FDCTProjectSize

| Variable | Type | Before |
|---|---|---|
|CoreShareDelta|`float`|Read|
|Description|`FText`|Read|
|DisplayName|`FText`|Read|
|FreshnessUse|`float`|Read|
|Id|`FName`|Read|
|LuckWeight|`float`|Read|
|MaxRacks|`int32`|Read|
|PolishPerQuality|`float`|Read|
|TokensPerWork|`float`|Read|
|UnlockLevel|`int32`|Read|
|ValuePerWork|`float`|Read|
|ViralPayoutScale|`float`|Read|
|WorkMultiplier|`float`|Read|

### FDCTProjectType

| Variable | Type | Before |
|---|---|---|
|BaseValue|`float`|Read|
|BaseWork|`int64`|Read|
|Color|`FLinearColor`|Read|
|CoreDecayMinutes|`float`|Read|
|CoreShare|`float`|Read|
|DisplayName|`FText`|Read|
|FlopChance|`float`|Read|
|FlopMultiplier|`float`|Read|
|HypeDecayMinutes|`float`|Read|
|Id|`FName`|Read|
|IdealTemperature|`float`|Read|
|LaunchShare|`float`|Read|
|LifetimeValue|`float`|Read|
|MarketingWeight|`float`|Read|
|MinBudget|`int64`|Read|
|MoneyPerToken|`float`|Read|
|NameSuffixes|`TArray<FString>`|Read|
|PlayStyle|`FText`|Read|
|QualityWeight|`float`|Read|
|Tagline|`FText`|Read|
|Variance|`float`|Read|
|ViralChance|`float`|Read|
|ViralMultiplier|`float`|Read|

### FDCTProjectTypeUnlock

| Variable | Type | Before |
|---|---|---|
|Level|`int32`|Read|
|TypeId|`FName`|Read|

### FDCTPulledCable

| Variable | Type | Before |
|---|---|---|
|bTooFar|`bool`||
|Consumer|`TObjectPtr<AActor>`||
|ConsumerPoint|`FVector_NetQuantize10`||
|Kind|`EDCTUtilityKind`||
|Source|`TObjectPtr<AActor>`||
|SourcePoint|`FVector_NetQuantize10`||
|Time|`float`||

### FDCTQueueForecast

| Variable | Type | Before |
|---|---|---|
|ProjectId|`int32`|Read|
|QueuePosition|`int32`|Read|
|Racks|`int32`|Read|
|ReadyInSeconds|`float`|Read|
|StartsInSeconds|`float`|Read|
|WorkRate|`float`|Read|

### FDCTRackRuntime

| Variable | Type | Before |
|---|---|---|
|CableFactor|`float`||
|CoolingDemandKW|`float`||
|CoolingFactor|`float`|Read|
|CoolingLimiter|`TObjectPtr<ADCTUtilityActor>`||
|CoolingLink|`TObjectPtr<ADCTUtilityActor>`||
|CoolingRoot|`TObjectPtr<ADCTUtilityActor>`||
|CoolingSupplyKW|`float`||
|CostPerSecond|`float`|Read|
|DataLink|`TObjectPtr<ADCTUtilityActor>`||
|NetworkFactor|`float`||
|PowerDemandKW|`float`||
|PowerFactor|`float`|Read|
|PowerLimiter|`TObjectPtr<ADCTUtilityActor>`||
|PowerLink|`TObjectPtr<ADCTUtilityActor>`||
|PowerRoot|`TObjectPtr<ADCTUtilityActor>`||
|PowerSupplyKW|`float`||
|RackCoolingCause|`EDCTSupplyIssue`||
|RackCoolingShare|`float`||
|Status|`EDCTRackStatus`|Read|
|TokensPerSecond|`float`|Read|

### FDCTRackSpec

| Variable | Type | Before |
|---|---|---|
|ActiveGpus|`int32`|Read|
|bHasController|`bool`|Read|
|bHasCpu|`bool`|Read|
|bHasPsu|`bool`|Read|
|bHasRam|`bool`|Read|
|bStorage|`bool`|Read|
|CpuMultiplier|`float`|Read|
|Drives|`int32`|Read|
|FaultTolerance|`int32`|Read|
|Gpus|`int32`|Read|
|InputWatts|`float`|Read|
|LoadWatts|`float`|Read|
|PartsValue|`int64`|Read|
|PsuCapacityWatts|`float`|Read|
|PsuEfficiency|`float`|Read|
|RamFactor|`float`|Read|
|RamGB|`float`|Read|
|RamNeedGB|`float`|Read|
|RebuildSeconds|`float`|Read|
|StorageTokens|`int64`|Read|
|TokensPerSecond|`float`|Read|

### FDCTRackThrottleInfo

| Variable | Type | Before |
|---|---|---|
|Cause|`EDCTSupplyIssue`|Read|
|CoolingFactor|`float`|Read|
|Device|`TObjectPtr<ADCTUtilityActor>`|Read|
|LostTokensPerSecond|`float`|Read|
|NetworkFactor|`float`|Read|
|OutputFactor|`float`|Read|
|PowerFactor|`float`|Read|

### FDCTRailGroup

| Variable | Type | Before |
|---|---|---|
|Caption|`FText`||
|Id|`FName`||

### FDCTRailPage

| Variable | Type | Before |
|---|---|---|
|bVisible|`bool`||
|Group|`FName`||
|Icon|`FName`||
|Id|`FName`||
|Label|`FText`||
|Tip|`FText`||

### FDCTRenameDialogContext

| Variable | Type | Before |
|---|---|---|
|Target|`TWeakObjectPtr<AActor>`||

### FDCTRepairState

| Variable | Type | Before |
|---|---|---|
|BayItem|`FName`||
|Bits|`uint8`||
|bLastFailed|`bool`||
|Job|`EDCTRepairJob`||
|LastPart|`EDCTServicePart`||
|Layout|`uint8`||
|Level|`float`||
|LevelRate|`float`||
|LevelTime|`double`||
|Serial|`uint8`||
|Slot|`uint8`||
|SyncStart|`double`||

### FDCTRequirement

| Variable | Type | Before |
|---|---|---|
|bMet|`bool`||
|Icon|`FName`||
|Label|`FText`||
|Progress|`float`||
|Tip|`FText`||
|Value|`FText`||

### FDCTRestockRule

| Variable | Type | Before |
|---|---|---|
|Item|`FName`||
|State|`EDCTItemState`||
|Target|`int32`||

### FDCTRiskLevel

| Variable | Type | Before |
|---|---|---|
|Color|`FLinearColor`|Read|
|DisplayName|`FText`|Read|
|FlopChanceMultiplier|`float`|Read|
|LongText|`FText`|Read|
|RiskDots|`int32`|Read|
|ShortText|`FText`|Read|
|SpreadMultiplier|`float`|Read|
|TargetEV|`float`|Read|
|UpdateFlopRevenueLoss|`float`|Read|
|ViralChanceMultiplier|`float`|Read|

### FDCTRowCellParts

| Variable | Type | Before |
|---|---|---|
|Bar|`TObjectPtr<UDCTPaintedBar>`||
|Box|`TObjectPtr<USizeBox>`||
|Chip|`FDCTChipParts`||
|Icon|`TObjectPtr<UTextBlock>`||
|IconBox|`TObjectPtr<UWidget>`||
|Ring|`TObjectPtr<UDCTRing>`||
|Text|`TObjectPtr<UTextBlock>`||
|TextBox|`TObjectPtr<USizeBox>`||

### FDCTRowColumn

| Variable | Type | Before |
|---|---|---|
|Align|`TEnumAsByte<EHorizontalAlignment>`||
|Kind|`EDCTRowCell`||
|Template|`FString`||
|Width|`float`||

### FDCTSaveActorRef

| Variable | Type | Before |
|---|---|---|
|BuildableIndex|`int32`||
|LevelActor|`FName`||

### FDCTSaveAgi

| Variable | Type | Before |
|---|---|---|
|bLaunchMissed|`bool`||
|bValid|`bool`||
|Clock|`double`||
|Completed|`int32`||
|LaunchBestUsers|`float`||
|LaunchEndsAt|`double`||
|LaunchStartUsers|`float`||
|ResearchAtStageStart|`double`||
|ResearchPoints|`double`||
|RunMeasured|`float`||
|RunProjectId|`int32`||
|RunSeconds|`float`||
|RunUp|`float`||
|Stage|`int32`||
|Version|`int32`||

### FDCTSaveBlades

| Variable | Type | Before |
|---|---|---|
|Blades|`TArray<FDCTBlade>`||
|Blueprints|`TArray<FDCTBladeBlueprint>`||
|NextId|`int32`||

### FDCTSaveBuildable

| Variable | Type | Before |
|---|---|---|
|bHasDeviceState|`bool`||
|bIsDistributor|`bool`||
|bIsRack|`bool`||
|CustomName|`FString`||
|DecorState|`FString`||
|Definition|`FSoftObjectPath`||
|DeviceCondition|`uint8`||
|DeviceWear|`float`||
|DeviceWearLimit|`float`||
|ExtraInputs|`TArray<FDCTSaveCableLink>`||
|Input|`FDCTSaveCableLink`||
|KitState|`FString`||
|MachineState|`FString`||
|PaidCost|`int64`||
|Rack|`FDCTSaveRack`||
|SnapOwner|`FDCTSaveActorRef`||
|SnapPoint|`FName`||
|SplitterClass|`uint8`||
|Transform|`FTransform`||

### FDCTSaveCableLink

| Variable | Type | Before |
|---|---|---|
|bHandLaid|`bool`||
|CombinerLayout|`uint8`||
|InputSide|`int32`||
|Kind|`EDCTUtilityKind`||
|Path|`TArray<FVector>`||
|Points|`TArray<FVector2D>`||
|Source|`FDCTSaveActorRef`||
|SourceOutlet|`int32`||

### FDCTSaveCloud

| Variable | Type | Before |
|---|---|---|
|bValid|`bool`||
|Clock|`float`||
|Contracts|`TArray<FDCTSaveCloudContract>`||
|NextOfferAt|`float`||
|NextOfferId|`int32`||
|Offers|`TArray<FDCTCloudOffer>`||
|PendingPay|`double`||
|PendingPayBy|`TMap<FString,double>`||
|Stats|`FDCTCloudStats`||

### FDCTSaveCloudContract

| Variable | Type | Before |
|---|---|---|
|Contract|`FDCTCloudContract`||
|Racks|`TArray<FDCTSaveCloudRack>`||

### FDCTSaveCloudRack

| Variable | Type | Before |
|---|---|---|
|bSpare|`bool`||
|PreviousMode|`EDCTRackMode`||
|Rack|`FDCTSaveActorRef`||

### FDCTSaveCoopOwner

| Variable | Type | Before |
|---|---|---|
|BuildableIndex|`int32`||
|Key|`FString`||
|Name|`FString`||
|StaffId|`int32`||

### FDCTSaveData

| Variable | Type | Before |
|---|---|---|
|ActiveModelId|`int32`||
|Agi|`FDCTSaveAgi`||
|bFirstRackBonusGranted|`bool`||
|Blades|`FDCTSaveBlades`||
|bOutputRuleExplained|`bool`||
|bParcelStationMoved|`bool`||
|bParcelStationMoveUnlocked|`bool`||
|bPlatformCampaignRunning|`bool`||
|bPlatformFounded|`bool`||
|bProductRatesChecked|`bool`||
|bSplitterOverloadExplained|`bool`||
|bSplitterRulesApplied|`bool`||
|bSupplyStarterDone|`bool`||
|bTimeStopped|`bool`||
|Buildables|`TArray<FDCTSaveBuildable>`||
|Cloud|`FDCTSaveCloud`||
|CoopOwners|`TArray<FDCTSaveCoopOwner>`||
|Finance|`FDCTFinanceSaveData`||
|FineTuneModelId|`int32`||
|Guide|`FDCTSaveGuide`||
|HallStage|`int32`||
|HeldCables|`TArray<FDCTSaveHeldCable>`||
|History|`TArray<FDCTProjectResult>`||
|ItemPiles|`TArray<FDCTSaveItemPile>`||
|Level|`int32`||
|LevelRacks|`TArray<FDCTSaveLevelRack>`||
|Loan|`FDCTLoan`||
|Luck|`FDCTLuckState`||
|Mails|`TArray<FDCTMail>`||
|Market|`FDCTSaveMarket`||
|Mining|`FDCTSaveMining`||
|ModData|`TArray<FDCTSaveModData>`||
|Models|`TArray<FDCTAIModel>`||
|Money|`int64`||
|NextMailId|`int32`||
|NextModelId|`int32`||
|NextProductId|`int32`||
|NextProjectId|`int32`||
|NextRackNumber|`int32`||
|NextSupplyOrderId|`int32`||
|OverdriveCharge|`float`||
|OverdriveSeconds|`float`||
|ParcelStationTransform|`FTransform`||
|ParcelTray|`TArray<FDCTItemStack>`||
|PlatformBoosts|`TArray<FDCTCampaignBoost>`||
|PlatformBuildingFeature|`FName`||
|PlatformCampaign|`FDCTCampaign`||
|PlatformCapacity|`float`||
|PlatformFeatureProgress|`float`||
|PlatformFeatures|`TArray<FName>`||
|PlatformLastingDemand|`float`||
|PlatformName|`FString`||
|PlatformNextFeature|`FName`||
|PlatformOrganicUsers|`float`||
|PlatformSprints|`int32`||
|PlatformStability|`float`||
|PlatformTotalEarned|`int64`||
|PlatformUsers|`float`||
|Players|`TArray<FDCTSavePlayer>`||
|Products|`TArray<FDCTProduct>`||
|Projects|`TArray<FDCTProject>`||
|QueueSeq|`int32`||
|Staff|`FDCTSaveStaff`||
|SupplyOrders|`TArray<FDCTSupplyOrder>`||
|SupplyRestock|`TArray<FDCTRestockRule>`||
|Tokens|`int64`||
|TotalAutomaticIncome|`int64`||
|TotalRunningCosts|`int64`||
|TotalTokenResale|`int64`||
|TutorialChainStep|`int32`||
|TutorialStep|`int32`||
|Wardrobe|`FDCTSaveWardrobe`||
|XP|`int64`||
|XPMarks|`TArray<FName>`||

### FDCTSaveEmployee

| Variable | Type | Before |
|---|---|---|
|Carried|`FDCTItemStack`||
|Employee|`FDCTStaffMember`||
|WorkstationIndex|`int32`||

### FDCTSaveGuide

| Variable | Type | Before |
|---|---|---|
|BuiltDefinitions|`TArray<FName>`||

### FDCTSaveHeldCable

| Variable | Type | Before |
|---|---|---|
|Consumer|`FDCTSaveActorRef`||
|HeldCorners|`TArray<FVector>`||
|Kind|`EDCTUtilityKind`||
|PlayerCorners|`TArray<FVector>`||

### FDCTSaveInfo

| Variable | Type | Before |
|---|---|---|
|bDemo|`bool`|Read|
|bModded|`bool`|Read|
|Created|`FDateTime`|Read|
|LastSaved|`FDateTime`|Read|
|Level|`int32`|Read|
|Mods|`TArray<FDCTSaveModRef>`|Read|
|Money|`int64`|Read|
|Name|`FString`|Read|
|PlaySeconds|`double`|Read|
|Racks|`int32`|Read|
|Slot|`FString`|Read|

### FDCTSaveItemPile

| Variable | Type | Before |
|---|---|---|
|bHubFreight|`bool`||
|Stack|`FDCTItemStack`||
|Transform|`FTransform`||

### FDCTSaveLevelRack

| Variable | Type | Before |
|---|---|---|
|ActorName|`FName`||
|Rack|`FDCTSaveRack`||

### FDCTSaveMarket

| Variable | Type | Before |
|---|---|---|
|ActiveEvents|`TArray<FDCTMarketEvent>`||
|Clock|`float`||
|NextEventAt|`float`||
|NextSerial|`int32`||
|RecentEvents|`TArray<FDCTMarketEvent>`||

### FDCTSaveMining

| Variable | Type | Before |
|---|---|---|
|bFounded|`bool`||
|Clock|`float`||
|Coins|`TArray<FDCTSaveMiningCoin>`||
|HistoryAccumulator|`float`||
|PriceAccumulator|`float`||
|PriceSteps|`int32`||
|Racks|`TArray<FDCTSaveMiningRack>`||
|Seed|`int32`||
|TotalProceeds|`int64`||

### FDCTSaveMiningCoin

| Variable | Type | Before |
|---|---|---|
|BestSaleMultiple|`float`||
|BoostLog|`float`||
|BoostTargetLog|`float`||
|CostBasis|`double`||
|DifficultyLog|`float`||
|HalvingPumpLog|`float`||
|Halvings|`int32`||
|History|`TArray<float>`||
|Id|`FName`||
|LastHalvingAt|`float`||
|NextHalvingAt|`float`||
|Regime|`uint8`||
|SoldRecently|`double`||
|TotalMined|`double`||
|TotalProceeds|`int64`||
|TotalSold|`double`||
|VolumeHash|`float`||
|Walk|`float`||
|Wallet|`double`||

### FDCTSaveMiningRack

| Variable | Type | Before |
|---|---|---|
|Coin|`FName`||
|Rack|`FDCTSaveActorRef`||
|SwitchSecondsLeft|`float`||

### FDCTSaveModData

| Variable | Type | Before |
|---|---|---|
|ModId|`FString`||
|Values|`TMap<FString,FString>`||

### FDCTSaveModRef

| Variable | Type | Before |
|---|---|---|
|bGameplay|`bool`|Read|
|bRequiredForAll|`bool`|Read|
|Id|`FString`|Read|
|Name|`FString`|Read|
|Version|`FString`|Read|
|WorkshopId|`FString`|Read|

### FDCTSavePlayer

| Variable | Type | Before |
|---|---|---|
|Outfit|`FDCTOutfit`||
|PlayerKey|`FString`||
|PlayerName|`FString`||
|Stats|`FDCTPlayerStats`||

### FDCTSaveRack

| Variable | Type | Before |
|---|---|---|
|AssignedProjectId|`int32`||
|bAssignmentPinned|`bool`||
|bCoolingHandLaid|`bool`||
|bDataHandLaid|`bool`||
|bDrainHandLaid|`bool`||
|bFilterService|`bool`||
|BladeKitState|`FString`||
|bPoweredOn|`bool`||
|bPowerHandLaid|`bool`||
|bSwapByGroupColor|`bool`||
|bWaterHandLaid|`bool`||
|CableDamageState|`FString`||
|CoolingCablePath|`TArray<FVector>`||
|CoolingCablePoints|`TArray<FVector2D>`||
|CoolingOutlet|`int32`||
|CoolingSource|`FDCTSaveActorRef`||
|CustomRackName|`FString`||
|DataCablePath|`TArray<FVector>`||
|DataCablePoints|`TArray<FVector2D>`||
|DataOutlet|`int32`||
|DataSource|`FDCTSaveActorRef`||
|DrainCablePath|`TArray<FVector>`||
|DrainOutlet|`int32`||
|DrainSource|`FDCTSaveActorRef`||
|DriveKitState|`FString`||
|DriveRebuildBays|`int32`||
|FilterAgeSeconds|`float`||
|FilterKitState|`FString`||
|LoopKitState|`FString`||
|ModeWarmupSeconds|`float`||
|PendingRackMode|`EDCTRackMode`||
|PowerCablePath|`TArray<FVector>`||
|PowerCablePoints|`TArray<FVector2D>`||
|PowerOutlet|`int32`||
|PowerSource|`FDCTSaveActorRef`||
|RackGroup|`uint8`||
|RackMode|`EDCTRackMode`||
|RackName|`FText`||
|WaterCablePath|`TArray<FVector>`||
|WaterOutlet|`int32`||
|WaterSource|`FDCTSaveActorRef`||

### FDCTSaveStaff

| Variable | Type | Before |
|---|---|---|
|Clock|`float`||
|Employees|`TArray<FDCTSaveEmployee>`||
|HackathonReadyAt|`float`||
|LaunchTurn|`int32`||
|NextId|`int32`||
|NextPoachAt|`float`||
|OpsReserves|`TArray<FDCTOpsCoinReserve>`||
|PizzaReadyAt|`float`||
|Policy|`FDCTStaffPolicy`||

### FDCTSaveWardrobe

| Variable | Type | Before |
|---|---|---|
|Owned|`TArray<FName>`||

### FDCTSeating

| Variable | Type | Before |
|---|---|---|
|Index|`int32`||
|Seat|`TObjectPtr<ADCTSeat>`||
|StandLocation|`FVector_NetQuantize10`||

### FDCTSectionSpec

| Variable | Type | Before |
|---|---|---|
|bDivider|`bool`||
|Caption|`FText`||
|Icon|`FName`||
|Info|`FDCTTipContent`||

### FDCTSettingRowSpec

| Variable | Type | Before |
|---|---|---|
|bValidation|`bool`||
|Icon|`FName`||
|Label|`FText`||
|Tip|`FDCTTipContent`||

### FDCTSettingSectionSpec

| Variable | Type | Before |
|---|---|---|
|bCard|`bool`||
|bIcons|`bool`||
|bStacked|`bool`||
|Columns|`int32`||
|ColumnWidths|`TArray<float>`||
|Header|`FDCTCardHeaderSpec`||
|LabelColumnMin|`float`||
|Section|`FDCTSectionSpec`||

### FDCTSetupLevel

| Variable | Type | Before |
|---|---|---|
|DisplayName|`FText`|Read|
|FlopDelta|`float`|Read|
|QualityBonus|`float`|Read|
|SpeedMultiplier|`float`|Read|
|ViralMultiplier|`float`|Read|

### FDCTShelfCompartment

| Variable | Type | Before |
|---|---|---|
|Stacks|`TArray<FDCTItemStack>`||

### FDCTSlotCellData

| Variable | Type | Before |
|---|---|---|
|Badge|`FText`||
|bEdge|`bool`||
|bEmpty|`bool`||
|bIconTile|`bool`||
|bPartsFill|`bool`||
|bPending|`bool`||
|DisabledReason|`FText`||
|Fit|`FName`||
|FitState|`EDCTUIState`||
|Health|`float`||
|Icon|`FName`||
|IconColor|`FLinearColor`||
|Label|`FText`||
|Mark|`FName`||
|Number|`FText`||
|Parts|`TArray<FDCTSlotPart>`||
|State|`EDCTUIState`||
|Tip|`FDCTTipContent`||
|Value|`FText`||
|ValueColor|`FLinearColor`||

### FDCTSlotPart

| Variable | Type | Before |
|---|---|---|
|bOutlineOnly|`bool`||
|Color|`FLinearColor`||
|Icon|`FName`||
|Label|`FText`||
|State|`EDCTUIState`||
|Tip|`FDCTTipContent`||

### FDCTStaffCandidate

| Variable | Type | Before |
|---|---|---|
|ExpiresAt|`float`|Read|
|Id|`int32`|Read|
|Level|`uint8`|Read|
|Look|`FDCTEmployeeLook`|Read|
|Name|`FString`|Read|
|Role|`EDCTStaffRole`|Read|
|Salary|`float`|Read|
|Stars|`uint8`|Read|
|Trait|`FName`|Read|

### FDCTStaffLevelDef

| Variable | Type | Before |
|---|---|---|
|CandidateFromLevel|`int32`|Read|
|CopilotTokens|`float`|Read|
|DisplayName|`FText`|Read|
|ManagedProducts|`int32`|Read|
|MinutesToNext|`float`|Read|
|MoodToNext|`float`|Read|
|OutputFactor|`float`|Read|
|PlanningBonus|`float`|Read|
|Salary|`float`|Read|

### FDCTStaffMember

| Variable | Type | Before |
|---|---|---|
|Activity|`FText`|Read|
|ActivityProgress|`float`|Read|
|BreakSpot|`EDCTBreakSpot`|Read|
|Deeds|`int32`|Read|
|Energy|`float`|Read|
|Experience|`float`|Read|
|HackathonSeconds|`float`||
|Id|`int32`|Read|
|Level|`uint8`|Read|
|Look|`FDCTEmployeeLook`|Read|
|LowMoodSeconds|`float`||
|LoyalUntil|`float`|Read|
|MinutesWorked|`float`|Read|
|Mood|`float`|Read|
|MoodBoost|`float`||
|MoodTarget|`float`|Read|
|Name|`FString`|Read|
|Output|`float`|Read|
|Pawn|`TObjectPtr<ADCTEmployee>`|Read|
|Role|`EDCTStaffRole`|Read|
|Salary|`float`|Read|
|Stars|`uint8`|Read|
|State|`EDCTEmployeeState`|Read|
|Task|`EDCTStaffTask`||
|TaskDuration|`float`||
|TaskProductId|`int32`||
|TaskSeconds|`float`||
|Trait|`FName`|Read|
|Workstation|`TObjectPtr<ADCTWorkstation>`|Read|

### FDCTStaffPolicy

| Variable | Type | Before |
|---|---|---|
|Audience|`uint8`|Read|
|bAutoCampaign|`bool`|Read|
|bAutoLaunches|`bool`|Read|
|bAutoUpdates|`bool`|Read|
|bOpsCloud|`bool`|Read|
|bOpsModes|`bool`|Read|
|bOpsSellCoins|`bool`|Read|
|bTechRepairs|`bool`|Read|
|CampaignSize|`uint8`|Read|
|CampaignType|`uint8`|Read|
|LaunchType|`FName`|Read|
|MoneyReserve|`int64`|Read|
|OpsKeep|`uint8`|Read|
|OpsLockedGroups|`uint8`|Read|
|OpsMaxSla|`uint8`|Read|
|OpsSellAt|`uint8`|Read|
|OpsSwitchAt|`uint8`|Read|
|Risk|`int32`|Read|
|TechBenches|`uint8`|Read|
|TokenReserve|`uint8`|Read|
|UpdateAt|`uint8`|Read|

### FDCTStaffRoleDef

| Variable | Type | Before |
|---|---|---|
|Accessory|`TSoftObjectPtr<UStaticMesh>`|Read|
|AccessoryColor|`FLinearColor`|Read|
|BaseOutput|`float`|Read|
|bNeedsPlatform|`bool`|Read|
|Color|`FLinearColor`|Read|
|Description|`FText`|Read|
|DisplayName|`FText`|Read|
|Icon|`FName`|Read|
|PluralName|`FText`|Read|
|SalaryFactor|`float`|Read|
|UnlockLevel|`int32`|Read|

### FDCTStaffSummary

| Variable | Type | Before |
|---|---|---|
|AverageMood|`float`|Read|
|bCopilotStarved|`bool`|Read|
|CopilotServed|`float`|Read|
|CopilotWanted|`float`|Read|
|Desks|`int32`|Read|
|Employees|`int32`|Read|
|FreeDesks|`int32`|Read|
|Managed|`TArray<FIntPoint>`|Read|
|ManagedCapacity|`int32`|Read|
|ManagedProducts|`int32`|Read|
|OpsUptime|`float`|Read|
|RoleCount|`TArray<int32>`|Read|
|RoleOutput|`TArray<float>`|Read|
|SalaryPerMinute|`float`|Read|
|TrainingBoost|`float`|Read|

### FDCTStaffTraitDef

| Variable | Type | Before |
|---|---|---|
|ArcadeMood|`float`|Read|
|ArcadeRefill|`float`|Read|
|bMixed|`bool`|Read|
|CampaignWork|`float`|Read|
|CoffeeRefill|`float`|Read|
|CopilotBoost|`float`|Read|
|CopilotTokens|`float`|Read|
|Description|`FText`|Read|
|DisplayName|`FText`|Read|
|EnergyDrain|`float`|Read|
|Experience|`float`|Read|
|ExtraProducts|`int32`|Read|
|Icon|`FName`|Read|
|Id|`FName`|Read|
|MoodSensitivity|`float`|Read|
|Output|`float`|Read|
|Quality|`float`|Read|
|Roles|`TArray<EDCTStaffRole>`|Read|
|Salary|`float`|Read|
|TeamBonus|`float`|Read|
|TeamBonusMax|`float`|Read|
|Training|`float`|Read|
|ViralBoost|`float`|Read|

### FDCTStep

| Variable | Type | Before |
|---|---|---|
|Icon|`FName`||
|Label|`FText`||
|Tip|`FText`||

### FDCTSupplyItemDef

| Variable | Type | Before |
|---|---|---|
|bFillsShelfRow|`bool`|Read|
|bFreight|`bool`|Read|
|bHeavy|`bool`|Read|
|BreakdownFactor|`float`|Read|
|BulkCount|`int32`|Read|
|BulkOf|`FName`|Read|
|bUseShelfTurn|`bool`|Read|
|CarryStyle|`EDCTCarryStyle`|Read|
|Category|`FName`|Read|
|Description|`FText`|Read|
|EmptyMass|`float`|Read|
|EmptyMesh|`TSoftObjectPtr<UStaticMesh>`|Read|
|EmptyName|`FText`|Read|
|EmptyPrice|`int64`|Read|
|EmptyReturn|`int64`|Read|
|EmptyTint|`FLinearColor`|Read|
|HandGrip|`FVector`|Read|
|HandScale|`float`|Read|
|HandYaw|`float`|Read|
|Icon|`FName`|Read|
|Id|`FName`|Read|
|Mass|`float`|Read|
|MaxCarry|`int32`|Read|
|Mesh|`TSoftObjectPtr<UStaticMesh>`|Read|
|Name|`FText`|Read|
|NewTint|`FLinearColor`|Read|
|PourGrip|`FVector`|Read|
|PourLocation|`FVector`|Read|
|PourMouth|`FVector`|Read|
|PourRotation|`FRotator`|Read|
|Price|`int64`|Read|
|ShelfRowMax|`int32`|Read|
|ShelfScale|`float`|Read|
|ShelfTurn|`FRotator`|Read|
|SlotCapacity|`int32`|Read|
|UnlockLevel|`int32`|Read|
|UsedMesh|`TSoftObjectPtr<UStaticMesh>`|Read|
|UsedName|`FText`|Read|
|UsedReturn|`int64`|Read|
|UsedTint|`FLinearColor`|Read|
|Volume|`int32`|Read|
|WasteName|`FText`|Read|
|WasteReturn|`int64`|Read|
|WasteTint|`FLinearColor`|Read|

### FDCTSupplyOrder

| Variable | Type | Before |
|---|---|---|
|ArriveAt|`double`||
|bAuto|`bool`||
|bExpress|`bool`||
|Destination|`EDCTDeliveryTarget`||
|Id|`int32`||
|Lines|`TArray<FDCTItemStack>`||
|OrderedBy|`FString`||

### FDCTTableCell

| Variable | Type | Before |
|---|---|---|
|Bar|`TObjectPtr<UDCTPaintedBar>`||
|Box|`TObjectPtr<USizeBox>`||
|Icon|`TObjectPtr<UTextBlock>`||
|IconBox|`TObjectPtr<UWidget>`||
|Text|`TObjectPtr<UTextBlock>`||

### FDCTTimeStop

| Variable | Type | Before |
|---|---|---|
|bStopped|`bool`||
|By|`TObjectPtr<APlayerState>`||
|PausedTotal|`double`||
|StoppedAt|`double`||

### FDCTTipContent

| Variable | Type | Before |
|---|---|---|
|Body|`FText`||
|CodexId|`FName`||
|Keys|`TArray<FDCTTipKey>`||
|Reason|`FText`||
|ReasonState|`EDCTUIState`||
|Rows|`TArray<FDCTTipRow>`||
|Title|`FText`||

### FDCTTipKey

| Variable | Type | Before |
|---|---|---|
|Action|`EDCTInputAction`||
|bHold|`bool`||
|Label|`FText`||

### FDCTTipRow

| Variable | Type | Before |
|---|---|---|
|Icon|`FName`||
|Label|`FText`||
|Value|`FText`||
|ValueColor|`FLinearColor`||

### FDCTToast

| Variable | Type | Before |
|---|---|---|
|Icon|`FName`||
|Id|`int32`||
|Text|`FText`||
|Type|`EDCTUIState`||
|Value|`FText`||
|ValueColor|`FLinearColor`||

### FDCTTooltipKey

| Variable | Type | Before |
|---|---|---|
|Badge|`TObjectPtr<UDCTKeyBadge>`||
|Label|`TObjectPtr<UTextBlock>`||
|Line|`TObjectPtr<UWidget>`||

### FDCTTooltipRow

| Variable | Type | Before |
|---|---|---|
|Icon|`TObjectPtr<UTextBlock>`||
|IconBox|`TObjectPtr<UWidget>`||
|Label|`TObjectPtr<UTextBlock>`||
|Line|`TObjectPtr<UWidget>`||
|Value|`TObjectPtr<UTextBlock>`||

### FDCTTutorialGuide

| Variable | Type | Before |
|---|---|---|
|Action|`FText`|Read|
|Actor|`TObjectPtr<AActor>`|Read|
|BuyClass|`TSubclassOf<AActor>`|Read|
|Icon|`FName`|Read|
|OrderItem|`FName`|Read|
|Point|`TObjectPtr<USceneComponent>`|Read|
|UiTarget|`FName`|Read|

### FDCTUpgradeChain

| Variable | Type | Before |
|---|---|---|
|Name|`FText`|Read|
|Steps|`TArray<TSoftObjectPtr<UBaquBuildableDefinition> >`|Read|

### FDCTUtilityRuntime

| Variable | Type | Before |
|---|---|---|
|Consumers|`int32`|Read|
|CostPerSecond|`float`|Read|
|DeliveredKW|`float`|Read|
|DemandKW|`float`|Read|
|DepthBelow|`uint8`|Read|
|EffectiveKW|`float`|Read|
|HardWaterNeeds|`EDCTWaterQuality`|Read|
|HardWaterRacks|`uint8`|Read|
|HeldBackRacks|`int32`|Read|
|LiveInputs|`int32`|Read|
|OutputUser|`TObjectPtr<AActor>`|Read|
|PluggedCables|`int32`|Read|
|PooledKW|`float`|Read|
|RacksBehind|`int32`|Read|
|SharedWith|`uint8`|Read|
|Stage|`uint8`|Read|
|StrandedRacks|`int32`|Read|

### FDCTWaterBudgetState

| Variable | Type | Before |
|---|---|---|
|BudgetLPerMin|`float`||
|Coolers|`int32`||
|Pressure|`float`||
|StoppedTowerCoolers|`int32`||
|TowerCoolers|`int32`||
|WantedLPerMin|`float`||
|WornTowerCoolers|`int32`||

### FDCTWhiteboardStroke

| Variable | Type | Before |
|---|---|---|
|AuthorId|`int32`||
|bEnded|`bool`||
|Color|`uint8`||
|Face|`uint8`||
|Width|`uint8`||

### FDCTWhiteboardStrokeArray

| Variable | Type | Before |
|---|---|---|
|Items|`TArray<FDCTWhiteboardStroke>`||
