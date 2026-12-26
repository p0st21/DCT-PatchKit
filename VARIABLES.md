# Variables the DCT Patch Kit opens

Every variable the plugin opens to mod Blueprints: 6,752 variables, 4,895 in 326 classes and 1,857 in 216 structs.
The list was written by the plugin itself while it ran in the DCT ModKit 1.0.3, so it holds for that version.
For functions, see [FUNCTIONS.md](FUNCTIONS.md).

## How to read it

With the plugin, a Blueprint can read and write all of these. Each line is a variable's name and its type. The mark in
front says what the kit allows without the plugin:

- `R`: Blueprints could read it, but not write it (1,905 variables).
- No mark: Blueprints could not use it at all (4,847 variables).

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

```text
R ActorClass         TSoftClassPtr<AActor> 
R bAutoFootprint     bool
R bMovable           bool
R bRemovable         bool
R CategoryTags       FGameplayTagContainer
R Cost               int64
R Description        FText
R DisplayName        FText
R FootprintCenter    FVector
R FootprintExtent    FVector
R Icon               TSoftObjectPtr<UTexture2D>
R MenuCategory       FText
R PlaceEffect        TSoftObjectPtr<UNiagaraSystem>
R Placement          FBaquPlacementRules
R PlaceSound         TSoftObjectPtr<USoundBase>
R PreviewActorClass  TSoftClassPtr<AActor> 
R RefundFraction     float
R RemoveEffect       TSoftObjectPtr<UNiagaraSystem>
R RemoveSound        TSoftObjectPtr<USoundBase>
R Validators         TArray<TObjectPtr<UBaquBuildValidator> >
```

### UBaquBuildCatalog

[Wiki page](https://dct.alastairw.uk/classes/UBaquBuildCatalog)

```text
R Entries  TArray<TObjectPtr<UBaquBuildableDefinition> >
```

### UBaquBuilderComponent

[Wiki page](https://dct.alastairw.uk/classes/UBaquBuilderComponent)

```text
R bAutoBindInput                  bool
R bIgnoreInputWhileCursorVisible  bool
R bShowHUD                        bool
R bStartWithGridPlacement         bool
  Definition                      TObjectPtr<UBaquBuildableDefinition>
  HeldDefinition                  TObjectPtr<UBaquBuildableDefinition>
  HUDWidget                       TObjectPtr<UBaquBuildHUDWidget>
R HUDZOrder                       int32
  InputActions                    TArray<TObjectPtr<UInputAction> >
  PlacementState                  FBaquPlacementState
  Preview                         TObjectPtr<ABaquBuildPreviewActor>
R ResultMessageTime               float
  SessionContext                  TObjectPtr<UInputMappingContext>
  SessionInputComponent           TObjectPtr<UEnhancedInputComponent>
  Source                          TObjectPtr<UObject>
```

### UBaquBuildFrontendComponent

[Wiki page](https://dct.alastairw.uk/classes/UBaquBuildFrontendComponent)

```text
R bAutoBindInput          bool
  FrontendActions         TArray<TObjectPtr<UInputAction> >
  FrontendContext         TObjectPtr<UInputMappingContext>
  FrontendInputComponent  TObjectPtr<UEnhancedInputComponent>
```

### ABaquBuildGrid

[Wiki page](https://dct.alastairw.uk/classes/ABaquBuildGrid)

```text
R Area                    TObjectPtr<UBoxComponent>
R bGridOriginAtBoxCorner  bool
R CellSize                float
```

### UBaquBuildHotbarComponent

[Wiki page](https://dct.alastairw.uk/classes/UBaquBuildHotbarComponent)

```text
  HotbarWidget  TObjectPtr<UBaquBuildHotbarWidget>
R HotbarZOrder  int32
```

### UBaquBuildHotbarWidget

[Wiki page](https://dct.alastairw.uk/classes/UBaquBuildHotbarWidget)

```text
R BottomMargin  float
R SlotsBox      TObjectPtr<UHorizontalBox>
```

### UBaquBuildHUDWidget

[Wiki page](https://dct.alastairw.uk/classes/UBaquBuildHUDWidget)

```text
R BottomMargin  float
R HintText      TObjectPtr<UTextBlock>
R ModeText      TObjectPtr<UTextBlock>
R PanelColor    FLinearColor
R StatusText    TObjectPtr<UTextBlock>
R TitleText     TObjectPtr<UTextBlock>
```

### ABaquBuildManager

[Wiki page](https://dct.alastairw.uk/classes/ABaquBuildManager)

```text
  Placed  TArray<FBaquPlacedBuildable>
```

### UBaquBuildMenuComponent

[Wiki page](https://dct.alastairw.uk/classes/UBaquBuildMenuComponent)

```text
  MenuWidget  TObjectPtr<UBaquBuildMenuWidget>
R MenuZOrder  int32
```

### UBaquBuildMenuEntryWidget

[Wiki page](https://dct.alastairw.uk/classes/UBaquBuildMenuEntryWidget)

```text
R bLocked          bool
R CostText         TObjectPtr<UTextBlock>
R Definition       TObjectPtr<UBaquBuildableDefinition>
R DescriptionText  TObjectPtr<UTextBlock>
R EntryButton      TObjectPtr<UButton>
R LockedColor      FLinearColor
R NameText         TObjectPtr<UTextBlock>
```

### UBaquBuildMenuTabWidget

[Wiki page](https://dct.alastairw.uk/classes/UBaquBuildMenuTabWidget)

```text
R LabelText  TObjectPtr<UTextBlock>
R TabButton  TObjectPtr<UButton>
```

### UBaquBuildMenuWidget

[Wiki page](https://dct.alastairw.uk/classes/UBaquBuildMenuWidget)

```text
R CloseButton       TObjectPtr<UButton>
R DemolishButton    TObjectPtr<UButton>
R EntriesPanel      TObjectPtr<UPanelWidget>
R EntryWidgetClass  TSubclassOf<UBaquBuildMenuEntryWidget>
R TabsPanel         TObjectPtr<UPanelWidget>
R TabWidgetClass    TSubclassOf<UBaquBuildMenuTabWidget>
R TitleText         TObjectPtr<UTextBlock>
```

### ABaquBuildPreviewActor

[Wiki page](https://dct.alastairw.uk/classes/ABaquBuildPreviewActor)

```text
  CubeMesh     TObjectPtr<UStaticMesh>
  GhostMeshes  TArray<TObjectPtr<UStaticMeshComponent> >
  GhostMID     TObjectPtr<UMaterialInstanceDynamic>
  GridMID      TObjectPtr<UMaterialInstanceDynamic>
  GridPlane    TObjectPtr<UStaticMeshComponent>
  MarkerMID    TObjectPtr<UMaterialInstanceDynamic>
  PlaneMesh    TObjectPtr<UStaticMesh>
  Root         TObjectPtr<USceneComponent>
  SnapMarkers  TObjectPtr<UInstancedStaticMeshComponent>
```

### UBaquBuildSettings

[Wiki page](https://dct.alastairw.uk/classes/UBaquBuildSettings)

```text
  AimIgnoredObjectChannels          TArray<TEnumAsByte<ECollisionChannel> >
  BlockingObjectChannels            TArray<TEnumAsByte<ECollisionChannel> >
  bPlayPlacePop                     bool
  bPlayRemoveShrink                 bool
  bRequireBuildZone                 bool
  bShowGrid                         bool
  bShowSnapPoints                   bool
  BuildManagerClass                 TSoftClassPtr<ABaquBuildManager> 
  BuildModeMappingPriority          int32
  BulkDestroyBudgetMs               float
  BulkShrinkLimit                   int32
  bUseWorldGridOutsideVolumes       bool
  CancelGamepadKey                  FKey
  CancelKey                         FKey
  ConfirmGamepadKey                 FKey
  ConfirmKey                        FKey
  CostFormat                        FText
  DefaultGridCellSize               float
  DefaultPlaceEffect                TSoftObjectPtr<UNiagaraSystem>
  DefaultPlaceSound                 TSoftObjectPtr<USoundBase>
  DefaultRemoveEffect               TSoftObjectPtr<UNiagaraSystem>
  DefaultRemoveSound                TSoftObjectPtr<USoundBase>
  FreeRotationStep                  float
  GhostMaterial                     TSoftObjectPtr<UMaterialInterface>
  GridMaterial                      TSoftObjectPtr<UMaterialInterface>
  GridVisualRadiusCells             int32
  GroundObjectChannels              TArray<TEnumAsByte<ECollisionChannel> >
  HUDWidgetClass                    TSoftClassPtr<UBaquBuildHUDWidget> 
  InvalidColor                      FLinearColor
  MaxBuildDistance                  float
  MaxGroundSearchDistance           float
  MaxTraceDistance                  float
  PlacePopDuration                  float
  PreviewInterpSpeed                float
  RemoveColor                       FLinearColor
  RemoveShrinkDuration              float
  RemoveShrinkSpin                  float
  RotateClockwiseGamepadKey         FKey
  RotateClockwiseKey                FKey
  RotateCounterClockwiseGamepadKey  FKey
  RotateCounterClockwiseKey         FKey
  SelectColor                       FLinearColor
  ServerDistanceTolerance           float
  SnapColor                         FLinearColor
  TogglePlacementModeGamepadKey     FKey
  TogglePlacementModeKey            FKey
  ToggleRemoveToolGamepadKey        FKey
  ToggleRemoveToolKey               FKey
  TraceChannel                      TEnumAsByte<ECollisionChannel>
  ValidColor                        FLinearColor
```

### UBaquBuildUISettings

[Wiki page](https://dct.alastairw.uk/classes/UBaquBuildUISettings)

```text
  bHotbarNumberKeys     bool
  DefaultCatalog        TSoftObjectPtr<UBaquBuildCatalog>
  HotbarNextKey         FKey
  HotbarPreviousKey     FKey
  HotbarToggleKey       FKey
  HotbarWidgetClass     TSoftClassPtr<UBaquBuildHotbarWidget> 
  InputPriority         int32
  MenuToggleGamepadKey  FKey
  MenuToggleKey         FKey
  MenuWidgetClass       TSoftClassPtr<UBaquBuildMenuWidget> 
  MoveToggleGamepadKey  FKey
  MoveToggleKey         FKey
```

### UBaquBuildValidator_MaxCount

[Wiki page](https://dct.alastairw.uk/classes/UBaquBuildValidator_MaxCount)

```text
  MaxCount  int32
```

### ABaquBuildZone

[Wiki page](https://dct.alastairw.uk/classes/ABaquBuildZone)

```text
R Area      TObjectPtr<UBoxComponent>
R ZoneTags  FGameplayTagContainer
```

### UBaquSnapPointComponent

[Wiki page](https://dct.alastairw.uk/classes/UBaquSnapPointComponent)

```text
R AllowedRotationStep  float
R bExclusive           bool
R SearchExtent         FVector
R SnapTags             FGameplayTagContainer
```

### UDCTAgentConsoleWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTAgentConsoleWidget)

```text
  AgiSections               TObjectPtr<UDCTAgiLabSections>
  AlignmentSlider           TObjectPtr<UDCTSliderRow>
  AreaList                  TObjectPtr<UVerticalBox>
  AttentionCount            TObjectPtr<UDCTMeterChip>
  AttentionEmpty            TObjectPtr<UWidget>
  AttentionList             TObjectPtr<UVerticalBox>
  AudienceRow               TObjectPtr<UDCTSettingRow>
  AudienceSelector          TObjectPtr<UDCTSelector>
  DataSelector              TObjectPtr<UDCTSelector>
  DeleteModelButton         TObjectPtr<UDCTButton>
  DetailBodies              TArray<TObjectPtr<USizeBox> >
  DetailCards               TArray<TObjectPtr<UBorder> >
  DetailEmpties             TArray<TObjectPtr<UWidget> >
  DetailInfos               TArray<TObjectPtr<UDCTInfoMark> >
  DetailScrolls             TArray<TObjectPtr<UScrollBox> >
  DetailTiles               TArray<TObjectPtr<UBorder> >
  DetailTitles              TArray<TObjectPtr<UTextBlock> >
  DetailViews               TArray<TObjectPtr<UWidget> >
  DraftFormBox              TObjectPtr<USizeBox>
  DraftProductBox           TObjectPtr<UWidget>
  DraftProductChips         TObjectPtr<UDCTChipRow>
  DraftProductRow           TObjectPtr<UDCTListRow>
  DraftSteps                TObjectPtr<UWidgetSwitcher>
  FallbackModelNameLength   int32
  FocusSelector             TObjectPtr<UDCTSelector>
  ForecastBar               TObjectPtr<UDCTStackedBar>
  ForecastBox               TObjectPtr<USizeBox>
  ForecastChips             TObjectPtr<UDCTChipRow>
  ForecastCompare           TObjectPtr<UWidget>
  ForecastFacts             TObjectPtr<UDCTFacts>
  ForecastInterval          float
  ForecastLegend            TObjectPtr<UDCTLegend>
  ForecastLuck              TObjectPtr<UDCTGauge>
  ForecastNotes             TObjectPtr<UDCTChipRow>
  ForecastResults           TObjectPtr<UWidget>
  ForecastTable             TObjectPtr<UDCTTable>
  ForecastTrainChips        TObjectPtr<UDCTChipRow>
  GenerationSelector        TObjectPtr<UDCTSelector>
  LabDefaultChip            TObjectPtr<UDCTMeterChip>
  LabFineTuneDropdown       TObjectPtr<UDCTDropdown>
  LabModelView              TObjectPtr<UWidget>
  LabNameSection            TObjectPtr<UDCTSettingSection>
  LabRecipe                 TObjectPtr<UDCTChipRow>
  LabTable                  TObjectPtr<UDCTTable>
  LabTrainButton            TObjectPtr<UDCTButton>
  LabTrainingBar            TObjectPtr<UDCTGauge>
  LabTrainingChips          TObjectPtr<UDCTChipRow>
  LabTrainingFacts          TObjectPtr<UDCTFacts>
  LabTrainingView           TObjectPtr<UWidget>
  ListBodies                TArray<TObjectPtr<USizeBox> >
  ListBoxes                 TArray<TObjectPtr<USizeBox> >
  ListCards                 TArray<TObjectPtr<UBorder> >
  ListEmpties               TArray<TObjectPtr<UWidget> >
  ListPanels                TArray<TObjectPtr<UVerticalBox> >
  ListScrolls               TArray<TObjectPtr<UScrollBox> >
  ModelNameBox              TObjectPtr<UDCTTextField>
  ModelNameSection          TObjectPtr<UDCTSettingSection>
  ModelNameView             TObjectPtr<UWidget>
  ModelSection              TObjectPtr<UDCTSettingSection>
  ModelSelector             TObjectPtr<UDCTSelector>
  NameBox                   TObjectPtr<UDCTTextField>
  NameSection               TObjectPtr<UDCTSettingSection>
  NameView                  TObjectPtr<UWidget>
  OverviewBoxes             TArray<TObjectPtr<USizeBox> >
  OverviewPanels            TArray<TObjectPtr<UBorder> >
  OverviewWrap              TObjectPtr<UWrapBox>
  PendingRackSettleSeconds  float
  PendingStartTimeout       float
  PlanRacksButton           TObjectPtr<UDCTButton>
  PlanRushToggle            TObjectPtr<UDCTToggle>
  PlanSection               TObjectPtr<UDCTSettingSection>
  ProductFacts              TObjectPtr<UDCTFacts>
  ProductImpact             TObjectPtr<UDCTGauge>
  ProductImpactChips        TObjectPtr<UDCTChipRow>
  ProductRateBar            TObjectPtr<UDCTStackedBar>
  ProductRateLegend         TObjectPtr<UDCTLegend>
  ProductRateText           TObjectPtr<UTextBlock>
  ProductRetireButton       TObjectPtr<UDCTButton>
  ProductsCodexButton       TObjectPtr<UDCTButton>
  ProductUpdateButton       TObjectPtr<UDCTButton>
  ProjectAutoToggle         TObjectPtr<UDCTToggle>
  ProjectBar                TObjectPtr<UDCTGauge>
  ProjectChips              TObjectPtr<UDCTChipRow>
  ProjectFacts              TObjectPtr<UDCTFacts>
  ProjectPlanCaption        TObjectPtr<UTextBlock>
  ProjectRackChips          TObjectPtr<UDCTChipRow>
  ProjectRackCount          TObjectPtr<UDCTMeterChip>
  ProjectRacksButton        TObjectPtr<UDCTButton>
  ProjectRackStepper        TObjectPtr<UDCTStepper>
  ProjectRushToggle         TObjectPtr<UDCTToggle>
  ProjectSettings           TObjectPtr<UDCTSettingSection>
  ProjectsNewButton         TObjectPtr<UDCTButton>
  ProjectStopButton         TObjectPtr<UDCTButton>
  RackAutoToggle            TObjectPtr<UDCTToggle>
  RackCount                 TObjectPtr<UDCTMeterChip>
  RackFacts                 TObjectPtr<UDCTChipRow>
  RackInfo                  TObjectPtr<UDCTInfoMark>
  RackList                  TObjectPtr<UVerticalBox>
  RackListEmpty             TObjectPtr<UWidget>
  RackPreset                TObjectPtr<UDCTSelector>
  RackPresetSection         TObjectPtr<UDCTSettingSection>
  RackPresetView            TObjectPtr<UWidget>
  RackRushToggle            TObjectPtr<UDCTToggle>
  RackSection               TObjectPtr<UDCTSettingSection>
  RenameBox                 TObjectPtr<UDCTTextField>
  RiskRow                   TObjectPtr<UDCTSettingRow>
  RiskSelector              TObjectPtr<UDCTSelector>
  SetActiveButton           TObjectPtr<UDCTButton>
  SituationCost             TObjectPtr<UDCTMeterChip>
  SituationHeads            TArray<TObjectPtr<UWidget> >
  SituationLists            TArray<TObjectPtr<UVerticalBox> >
  SizeSelector              TObjectPtr<UDCTSelector>
  SizeTable                 TObjectPtr<UDCTTable>
  StartFacts                TObjectPtr<UDCTFacts>
  StepClickGuardSeconds     float
  TrainRacksButton          TObjectPtr<UDCTButton>
  TrainRushToggle           TObjectPtr<UDCTToggle>
  TrainSizeSelector         TObjectPtr<UDCTSelector>
  TypeBox                   TObjectPtr<UPanelWidget>
  TypeCards                 TArray<TObjectPtr<UDCTPictureCard> >
  TypeSlotsChip             TObjectPtr<UDCTMeterChip>
```

### UDCTAgiComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTAgiComponent)

```text
  State  FDCTAgiState
```

### UDCTAgiPageWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTAgiPageWidget)

```text
  ActionButton   TObjectPtr<UDCTButton>
  ChipSize       TObjectPtr<USizeBox>
  EndlessChip    TObjectPtr<UDCTMeterChip>
  GoalText       TObjectPtr<UTextBlock>
  LockedCard     TObjectPtr<UBorder>
  LockedState    TObjectPtr<UDCTLockedState>
  ReasonLine     TObjectPtr<UDCTReasonLine>
  StageCard      TObjectPtr<UBorder>
  StageChip      TObjectPtr<UDCTMeterChip>
  StageChips     TObjectPtr<UDCTChipRow>
  StageGauge     TObjectPtr<UDCTGauge>
  StageIconBox   TObjectPtr<UBorder>
  StageInfo      TObjectPtr<UDCTInfoMark>
  StageTitle     TObjectPtr<UTextBlock>
  StateSwitcher  TObjectPtr<UWidgetSwitcher>
  Track          TObjectPtr<UDCTStepIndicator>
  TrackCard      TObjectPtr<UBorder>
  VersionInfo    TObjectPtr<UDCTInfoMark>
  VersionTitle   TObjectPtr<UTextBlock>
```

### UDCTAgiSettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTAgiSettings)

```text
  bRushRun                 bool
  DataTokens               int64
  LaunchDemandShare        float
  LaunchUsers              float
  LaunchWindowSeconds      float
  LoadGraceSeconds         float
  MaxValueBonus            float
  ModelQuality             float
  ModelSpeed               float
  ResearchPoints           float
  ResearchSlowHintSeconds  float
  RunAlignment             float
  RunAvailability          float
  RunData                  int32
  RunFocus                 FName
  RunGeneration            FName
  RunMaxRacks              int32
  RunRepickSeconds         float
  RunSeconds               float
  RunSize                  int32
  RunTokens                int64
  RunTokensPerSecond       float
  UnlockLevel              int32
  ValueBonusPerVersion     float
  VersionScale             float
```

### ADCTArcadeMachine

[Wiki page](https://dct.alastairw.uk/classes/ADCTArcadeMachine)

```text
  Activity     FDCTArcadeActivity
  DinoScores   TArray<FDCTArcadeScoreEntry>
  Player1      TObjectPtr<APlayerState>
  Player2      TObjectPtr<APlayerState>
R Screen       TObjectPtr<UWidgetComponent>
  SnakeScores  TArray<FDCTArcadeScoreEntry>
  VersusState  FDCTArcadePongState
R ViewCamera   TObjectPtr<UCameraComponent>
```

### UDCTArcadeSettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTArcadeSettings)

```text
  AccentColor                FLinearColor
  AttractPageSeconds         float
  BackgroundColor            FLinearColor
  bGlow                      bool
  bHideOwnPawn               bool
  bPlayer1OnRight            bool
  bScanlines                 bool
  bUseViewCamera             bool
  CameraBlendTime            float
  ClockPingRate              float
  DangerColor                FLinearColor
  DinoAcceleration           float
  DinoBirdChance             float
  DinoBirdMinScore           int32
  DinoFastFallScale          float
  DinoGravity                float
  DinoJumpBufferSeconds      float
  DinoJumpCutSpeed           float
  DinoJumpSpeed              float
  DinoMaxGapSeconds          float
  DinoMaxSpeed               float
  DinoMinGapSeconds          float
  DinoRestartDelay           float
  DinoScorePerPixel          float
  DinoStartSpeed             float
  HighscoreSound             TSoftObjectPtr<USoundBase>
  HitSound                   TSoftObjectPtr<USoundBase>
  IdleNetRate                float
  IdleTimeoutSeconds         float
  IdleWarningSeconds         float
  JumpSound                  TSoftObjectPtr<USoundBase>
  KeepAliveSeconds           float
  LoseSound                  TSoftObjectPtr<USoundBase>
  MaxDrawDistance            float
  MaxHighscores              int32
  MaxNameLength              int32
  MilestoneSound             TSoftObjectPtr<USoundBase>
  MoveSound                  TSoftObjectPtr<USoundBase>
  OpenWaitSeconds            float
  PaddleSendRate             float
  PongBallMaxSpeed           float
  PongBallSpeedUp            float
  PongBallStartSpeed         float
  PongContactPinSeconds      float
  PongContactSlack           float
  PongContactTimeoutMax      float
  PongCorrectionSeconds      float
  PongCountdownSeconds       float
  PongCpuError               float
  PongCpuReaction            float
  PongCpuSpeedFactor         float
  PongHitForgiveness         float
  PongLeaveConfirmSeconds    float
  PongMaxBounceAngle         float
  PongMaxTimeWarp            float
  PongPaddleHeight           float
  PongPaddleSpeed            float
  PongPointsToWin            int32
  PongReportSlack            float
  PongServeDelay             float
  PongViewDelayMax           float
  PongViewMargin             float
  PrimaryColor               FLinearColor
  ReleaseDistance            float
  RemoteRedrawRate           float
  ScanlineStrength           float
  ScoreSendRate              float
  ScoreSound                 TSoftObjectPtr<USoundBase>
  ScoreTimeSlack             float
  ScreenResolution           FIntPoint
  SeatedNetRate              float
  SecondaryColor             FLinearColor
  SelectSound                TSoftObjectPtr<USoundBase>
  ServerIdleSlackSeconds     float
  SnakeGrowPerFood           int32
  SnakeMinStepSeconds        float
  SnakePointsPerFood         int32
  SnakeRestartDelay          float
  SnakeStartStepSeconds      float
  SnakeStepDecrease          float
  VersusCloseRedrawDistance  float
  VersusCloseRedrawRate      float
  VersusNetRate              float
  VersusRedrawDistance       float
  VersusRedrawRate           float
  ViewDistance               float
  ViewFieldOfView            float
  ViewHeight                 float
  ViewLookHeight             float
  WidgetClass                TSoftClassPtr<UDCTArcadeWidget> 
  WidgetZOrder               int32
```

### UDCTArcadeWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTArcadeWidget)

```text
R HintBar       TObjectPtr<UWidget>
  HintItems     TArray<TObjectPtr<UWidget> >
  HintKeyBoxes  TArray<TObjectPtr<UBorder> >
  HintKeys      TArray<TObjectPtr<UTextBlock> >
  HintLabels    TArray<TObjectPtr<UTextBlock> >
R IdlePanel     TObjectPtr<UWidget>
R IdleText      TObjectPtr<UTextBlock>
R TitleText     TObjectPtr<UTextBlock>
```

### UDCTAssetManager

[Wiki page](https://dct.alastairw.uk/classes/UDCTAssetManager)

```text
  DemoExcludedPackages  TArray<FString>
```

### UDCTAudioGallerySubsystem

[Wiki page](https://dct.alastairw.uk/classes/UDCTAudioGallerySubsystem)

```text
  Component  TObjectPtr<UAudioComponent>
```

### UDCTAudioSettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTAudioSettings)

```text
  AmbienceClass         TSoftObjectPtr<USoundClass>
  CableDropSound        TSoftObjectPtr<USoundBase>
  CablePickUpSound      TSoftObjectPtr<USoundBase>
  CablePlugSound        TSoftObjectPtr<USoundBase>
  ClickSound            TSoftObjectPtr<USoundBase>
  EffectsClass          TSoftObjectPtr<USoundClass>
  ErrorSound            TSoftObjectPtr<USoundBase>
  FlashlightSound       TSoftObjectPtr<USoundBase>
  FootstepSound         TSoftObjectPtr<USoundBase>
  GameMusic             TSoftObjectPtr<USoundBase>
  GameTracks            TArray<TSoftObjectPtr<USoundWave> >
  GrabSound             TSoftObjectPtr<USoundBase>
  HallAmbience          TSoftObjectPtr<USoundBase>
  HoverSound            TSoftObjectPtr<USoundBase>
  InterfaceClass        TSoftObjectPtr<USoundClass>
  JumpSound             TSoftObjectPtr<USoundBase>
  LandSound             TSoftObjectPtr<USoundBase>
  LevelUpSound          TSoftObjectPtr<USoundBase>
  MailSound             TSoftObjectPtr<USoundBase>
  MainMenuMusic         TSoftObjectPtr<USoundBase>
  MenuCloseSound        TSoftObjectPtr<USoundBase>
  MenuOpenSound         TSoftObjectPtr<USoundBase>
  MinFootstepInterval   float
  MinFootstepTravel     float
  MinLandAirTime        float
  MinLandDrop           float
  MinLandInterval       float
  MusicClass            TSoftObjectPtr<USoundClass>
  MusicCrossfadeTime    float
  MusicFadeInTime       float
  MusicMinTrackTime     float
  MusicTrackPlayer      TSoftObjectPtr<USoundBase>
  PreloadEffectsFolder  FDirectoryPath
  PreloadSoundFolders   TArray<FDirectoryPath>
  ProjectDoneSound      TSoftObjectPtr<USoundBase>
  ProjectFlopSound      TSoftObjectPtr<USoundBase>
  ProjectViralSound     TSoftObjectPtr<USoundBase>
  PurchaseSound         TSoftObjectPtr<USoundBase>
  PutBackSound          TSoftObjectPtr<USoundBase>
  RackOffSound          TSoftObjectPtr<USoundBase>
  RackOnSound           TSoftObjectPtr<USoundBase>
  SnapSound             TSoftObjectPtr<USoundBase>
  SprintStride          float
  TabSound              TSoftObjectPtr<USoundBase>
  ToastSound            TSoftObjectPtr<USoundBase>
  TrainingDoneSound     TSoftObjectPtr<USoundBase>
  VolumeMix             TSoftObjectPtr<USoundMix>
  WalkStride            float
  WallBreakSound        TSoftObjectPtr<USoundBase>
```

### UDCTAudioSubsystem

[Wiki page](https://dct.alastairw.uk/classes/UDCTAudioSubsystem)

```text
  Ambience        TObjectPtr<UAudioComponent>
  Music           TObjectPtr<UAudioComponent>
  PlaylistTracks  TArray<TObjectPtr<USoundWave> >
  TrackPlayer     TObjectPtr<USoundBase>
```

### UDCTAutoTestSubsystem

[Wiki page](https://dct.alastairw.uk/classes/UDCTAutoTestSubsystem)

```text
  SaveGamesWidget  TObjectPtr<UDCTSaveGamesWidget>
  SettingsWidget   TObjectPtr<UDCTSettingsWidget>
```

### UDCTBladeRegistryComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTBladeRegistryComponent)

```text
  Blades      FDCTBladeList
  Blueprints  TArray<FDCTBladeBlueprint>
```

### UDCTBladeSettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTBladeSettings)

```text
  ComputeColor            FLinearColor
  DriveStorageFactor      int32
  FaultyColor             FLinearColor
  FaultyOutputFactor      float
  InferenceColor          FLinearColor
  MatchingRoleBonus       float
  MaxBlades               int32
  MaxBlueprintNameLength  int32
  MaxBlueprints           int32
  MaxKeepSpares           int32
  MiningColor             FLinearColor
  MiningRoleBonus         float
  StorageColor            FLinearColor
  WrongRolePenalty        float
```

### UDCTBlueprintCard

[Wiki page](https://dct.alastairw.uk/classes/UDCTBlueprintCard)

```text
  CancelHint  TObjectPtr<UDCTKeyHint>
  PlaceHint   TObjectPtr<UDCTKeyHint>
  Price       TObjectPtr<UDCTMeterChip>
  RotateHint  TObjectPtr<UDCTKeyHint>
  Status      TObjectPtr<UTextBlock>
  StatusIcon  TObjectPtr<UTextBlock>
  StatusRow   TObjectPtr<UWidget>
  Title       TObjectPtr<UTextBlock>
  UndoHint    TObjectPtr<UDCTKeyHint>
```

### UDCTBlueprintComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTBlueprintComponent)

```text
  Card       TObjectPtr<UDCTBlueprintCard>
  ToolInput  TObjectPtr<UInputComponent>
  Visuals    TObjectPtr<ADCTBlueprintVisuals>
```

### UDCTBlueprintSaveDialog

[Wiki page](https://dct.alastairw.uk/classes/UDCTBlueprintSaveDialog)

```text
  ColorSelector  TObjectPtr<UDCTSelector>
  NameField      TObjectPtr<UDCTTextField>
  Summary        TObjectPtr<UTextBlock>
```

### ADCTBlueprintVisuals

[Wiki page](https://dct.alastairw.uk/classes/ADCTBlueprintVisuals)

```text
  Looks           TArray<TObjectPtr<UMaterialInstanceDynamic> >
  MeshComponents  TArray<TObjectPtr<UInstancedStaticMeshComponent> >
  Slots           TArray<TObjectPtr<UInstancedStaticMeshComponent> >
```

### ADCTBot

[Wiki page](https://dct.alastairw.uk/classes/ADCTBot)

```text
  Battery         float
  Body            TObjectPtr<UStaticMeshComponent>
  BodyMaterial    TObjectPtr<UMaterialInstanceDynamic>
  Cargo           FDCTItemStack
  CargoMesh       TObjectPtr<UInstancedStaticMeshComponent>
  Claw            TObjectPtr<UStaticMeshComponent>
  Errand          EDCTBotErrand
  ErrandItem      FName
  Flight          FDCTBotFlight
  PadIndex        uint8
  PausedRunItem   FName
  PausedRunUntil  double
  Root            TObjectPtr<USceneComponent>
  RotorAudio      TObjectPtr<UAudioComponent>
  Rotors          TArray<TObjectPtr<UStaticMeshComponent> >
  State           EDCTBotState
  Station         TObjectPtr<ADCTBotStation>
  Tether          TObjectPtr<UStaticMeshComponent>
  WorkPoint       FVector_NetQuantize
  WorkSerial      uint8
  WorkTarget      TObjectPtr<AActor>
```

### ADCTBotHub

[Wiki page](https://dct.alastairw.uk/classes/ADCTBotHub)

```text
  bFreightPending  bool
  GroundBotClass   TSubclassOf<ADCTBot>
  Pallet           TArray<FDCTHubCrate>
  PalletBox        TObjectPtr<UDCTItemSlotComponent>
  PalletItems      TObjectPtr<UInstancedStaticMeshComponent>
  Priority         TArray<EDCTBotJobCategory>
  StockTargets     TArray<FDCTHubStockTarget>
  UpgradeLevel     uint8
```

### UDCTBotPanelWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTBotPanelWidget)

```text
  AssignAllRow       TObjectPtr<UDCTListRow>
  AutoAssignRow      TObjectPtr<UDCTListRow>
  BinRow             TObjectPtr<UDCTListRow>
  BladeRows          TArray<TObjectPtr<UDCTListRow> >
  BotBox             TObjectPtr<UVerticalBox>
  BotsCount          TObjectPtr<UDCTMeterChip>
  BotScroll          TObjectPtr<UScrollBox>
  BotsHeader         TObjectPtr<UWidget>
  BotSize            TObjectPtr<USizeBox>
  HubStockPart       TObjectPtr<UVerticalBox>
  HubTabs            TObjectPtr<UDCTSegmentTabs>
  IssueChips         TObjectPtr<UDCTChipRow>
  MachineBox         TObjectPtr<UVerticalBox>
  MachinesCount      TObjectPtr<UDCTMeterChip>
  MachinesEmpty      TObjectPtr<UWidget>
  MachinesInfo       TObjectPtr<UDCTInfoMark>
  MagazineBox        TObjectPtr<UVerticalBox>
  MagazineEmpty      TObjectPtr<UWidget>
  MagazineEmptyLine  TObjectPtr<UTextBlock>
  MagazineFill       TObjectPtr<UDCTMeterChip>
  MagazineInfo       TObjectPtr<UDCTInfoMark>
  PalletRow          TObjectPtr<UDCTListRow>
  PriorityBox        TObjectPtr<UVerticalBox>
  PriorityPart       TObjectPtr<UVerticalBox>
  RenameRow          TObjectPtr<UDCTListRow>
  SegmentScrolls     TArray<TObjectPtr<UScrollBox> >
  SegmentSizes       TArray<TObjectPtr<USizeBox> >
  SegmentStage       TObjectPtr<UDCTFadePanel>
  SegmentViews       TObjectPtr<UWidgetSwitcher>
  StateChip          TObjectPtr<UDCTMeterChip>
  StationTabs        TObjectPtr<UDCTSegmentTabs>
  StockSum           TObjectPtr<UDCTMeterChip>
  StockTargetRows    TArray<TObjectPtr<UDCTListRow> >
  StockWarning       TObjectPtr<UDCTReasonLine>
  TaskInfo           TObjectPtr<UDCTInfoMark>
  TaskRows           TArray<TObjectPtr<UDCTListRow> >
  UpgradeBox         TObjectPtr<USizeBox>
  UpgradeCount       TObjectPtr<UDCTMeterChip>
  UpgradePart        TObjectPtr<UVerticalBox>
  UpgradeRow         TObjectPtr<UDCTListRow>
  UpgradeTrack       TObjectPtr<UDCTStepIndicator>
```

### UDCTBotSettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTBotSettings)

```text
  BinSpace                    int32
  BladesTaskLevel             int32
  CarryMax                    int32
  ChargePerSecond             float
  ChargingKW                  float
  CruiseHeight                float
  CruiseSpeed                 float
  DockSound                   TSoftObjectPtr<USoundBase>
  DrivesTaskLevel             int32
  FailedRunPause              float
  FlightDrainPerSecond        float
  HubBinSpace                 int32
  HubBladeTarget              int32
  HubCruiseStep               float
  HubDrones                   int32
  HubDroneSpeedFactor         float
  HubDronesUpgrade            int32
  HubFastChargeFactor         float
  HubIdleKW                   float
  HubMagazineSpace            int32
  HubMagazineTarget           int32
  HubMaxTargets               int32
  HubPalletCrates             int32
  HubQuickHandsFactor         float
  HubRange                    float
  HubRangeUpgraded            float
  HubReturnAtFill             float
  HubTargetsRefreshSeconds    float
  HubUpgradeCosts             TArray<int64>
  HubUrgentReturnDrones       int32
  IdleKW                      float
  LogisticsTaskLevel          int32
  MagazineSpace               int32
  MagazineTarget              int32
  MaxRange                    float
  MaxTargets                  int32
  MinBatteryToStart           float
  NetworkTaskLevel            int32
  PalletUnpackSeconds         float
  PowerTaskLevel              int32
  PredictiveConsumableFactor  float
  PredictiveFilterWear        float
  ReactorTaskLevel            int32
  RotorSound                  TSoftObjectPtr<USoundBase>
  SealedTaskLevel             int32
  StepSeconds                 float
  StepSound                   TSoftObjectPtr<USoundBase>
  ValvesTaskLevel             int32
  VerticalSpeed               float
  WorkDistance                float
  WorkDrainPerSecond          float
```

### ADCTBotStation

[Wiki page](https://dct.alastairw.uk/classes/ADCTBotStation)

```text
  bAutoAssign    bool
  bBinFull       bool
  Bin            TArray<FDCTItemStack>
  BinBox         TObjectPtr<UDCTItemSlotComponent>
  BinItems       TObjectPtr<UInstancedStaticMeshComponent>
  BotClass       TSubclassOf<ADCTBot>
  Bots           TArray<TObjectPtr<ADCTBot> >
  CustomName     FString
  Inputs         TObjectPtr<UDCTCableInputsComponent>
  JobsDone       int32
  Magazine       TArray<FDCTItemStack>
  MagazineBox    TObjectPtr<UDCTItemSlotComponent>
  MagazineItems  TObjectPtr<UInstancedStaticMeshComponent>
  Number         int32
  Pad            TObjectPtr<USceneComponent>
  Screen         TObjectPtr<UWidgetComponent>
  Targets        TArray<TObjectPtr<AActor> >
```

### UDCTBreakdownSettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTBreakdownSettings)

```text
  AlarmInterval                     float
  AlarmLightColor                   FLinearColor
  AlarmLightIntensity               float
  AlarmRepeats                      int32
  AlarmSound                        TSoftObjectPtr<USoundBase>
  AutoFlushSeconds                  float
  AutoResetSeconds                  float
  AutoSwapSeconds                   float
  bBladesInRackEvents               bool
  bCableDamage                      bool
  bCableRiskByLayout                bool
  bDriveFailures                    bool
  bEnabled                          bool
  BleedHoldSeconds                  float
  BleedSteamEffect                  TSoftObjectPtr<UNiagaraSystem>
  BlinkRate                         float
  bLoadScaledIncidents              bool
  BlownFuseColor                    FLinearColor
  bRackAirFilters                   bool
  bRackOutages                      bool
  BreakerPullSeconds                float
  BrokenSellShare                   float
  ButtonSound                       TSoftObjectPtr<USoundBase>
  bWaitForFirstProject              bool
  bWeightedQuietPick                bool
  CableCutHoldSeconds               float
  CableDamageMeanMinutes            float
  CableDamageMinLength              float
  CableDamageSocketClearance        float
  CableDamageToCutSeconds           FVector2D
  CableRiskFreeCrossings            int32
  CableRiskMaxCrossings             int32
  CableRiskMaxLengthFactor          float
  CableRiskMinLengthFactor          float
  CableRiskPerCrossing              float
  CableRiskReferenceMetres          float
  CableRiskReferenceMinutes         float
  CableRiskRefreshSeconds           float
  CableWraps                        int32
  CleanCoolantColor                 FLinearColor
  CloggedAirFilterColor             FLinearColor
  CloggedFilterCoolingShare         float
  ConnectHoldSeconds                float
  CoolantBand                       FVector2D
  CoolantDirtyLevel                 float
  CoolantDrainSeconds               float
  CoolantDryLevel                   float
  CoolantFillSeconds                float
  CoolantNormalLevel                float
  CoolantStreamEffect               TSoftObjectPtr<UNiagaraSystem>
  CoolingFailureEffect              TSoftObjectPtr<UNiagaraSystem>
  CrankHoldSeconds                  float
  CrankSound                        TSoftObjectPtr<USoundBase>
  DamagedCableShare                 float
  DeviceGraceSeconds                float
  DeviceIncidentTargetSeconds       float
  DeviceReliability                 TArray<FDCTDeviceReliability>
  DirtyCoolantColor                 FLinearColor
  DirtyFilterColor                  FLinearColor
  DriveGraceSeconds                 float
  DriveMeanMinutes                  float
  ExtractHoldSeconds                float
  ExtraOpenIncidentsPerExtraPlayer  int32
  FailSound                         TSoftObjectPtr<USoundBase>
  FailStepSound                     TSoftObjectPtr<USoundBase>
  FailureColor                      FLinearColor
  FailureEffectRate                 FVector2D
  FastFixMinimum                    int64
  FastFixRevenueSeconds             float
  FastFixSeconds                    float
  FirstProductGraceSeconds          float
  FouledLoopCoolingShare            float
  FullLoadRatio                     float
  HatchCloseSound                   TSoftObjectPtr<USoundBase>
  HatchOpenSound                    TSoftObjectPtr<USoundBase>
  HissEffect                        TSoftObjectPtr<UNiagaraSystem>
  HissSound                         TSoftObjectPtr<USoundBase>
  HoverStencil                      int32
  IdleIncidentMultiplier            float
  IdleLoadIncidentFactor            float
  IdleMinSecondsBetweenIncidents    float
  IdleSeconds                       float
  IncidentGapScalePerExtraPlayer    float
  LeverPullSeconds                  float
  LiquidRackFromTier                int32
  LoadIncidentExponent              float
  MaxLoadIncidentFactor             float
  MaxOpenIncidents                  int32
  MaxOpenIncidentsCap               int32
  MaxQuietSeconds                   float
  MaxQuietSecondsFewRacks           float
  MeanMinutesBetweenIncidents       float
  MinSecondsBetweenDriveFailures    float
  MinSecondsBetweenFailures         float
  MinSecondsBetweenFilterClogs      float
  MinSecondsBetweenIncidents        float
  MinSecondsBetweenLoopFouls        float
  MinSecondsBetweenRackOutages      float
  MinWarningSeconds                 float
  NextStepHintStencil               int32
  OverloadIncidentMultiplier        float
  PacingFromRacks                   int32
  PacingFullRacks                   int32
  PartInSound                       TSoftObjectPtr<USoundBase>
  PartOutSound                      TSoftObjectPtr<USoundBase>
  PourHoldSeconds                   float
  PowerFailureEffect                TSoftObjectPtr<UNiagaraSystem>
  QuietFullRacks                    int32
  RackBootSeconds                   float
  RackEventTargetSeconds            float
  RackFilterGraceSeconds            float
  RackFilterMeanMinutes             float
  RackFilterWearShape               float
  RackGraceSeconds                  float
  RackLoopGraceSeconds              float
  RackLoopMeanMinutes               float
  RackMeanMinutesBetweenOutages     float
  RackRestartHoldSeconds            float
  RepairRaceGraceSeconds            float
  RestartHoldSeconds                float
  RestartSound                      TSoftObjectPtr<USoundBase>
  ServiceHoldSeconds                float
  ServiceReach                      float
  ServiceSellShare                  float
  ServiceSound                      TSoftObjectPtr<USoundBase>
  SessionGraceSeconds               float
  SparkEffect                       TSoftObjectPtr<UNiagaraSystem>
  SparkInterval                     FVector2D
  StartupCapacityShare              float
  StartupSeconds                    float
  SuddenFailureShare                float
  SwitchSound                       TSoftObjectPtr<USoundBase>
  SyncPeriodSeconds                 float
  SyncToleranceSeconds              float
  TapeSound                         TSoftObjectPtr<USoundBase>
  ValveSound                        TSoftObjectPtr<USoundBase>
  ValveTurnSeconds                  float
  WarningCapacityShare              float
  WarningColor                      FLinearColor
  WarningSound                      TSoftObjectPtr<USoundBase>
  WarningToFailureSeconds           FVector2D
  WrapTurnSeconds                   float
  ZapSound                          TSoftObjectPtr<USoundBase>
```

### ADCTBufferTank

[Wiki page](https://dct.alastairw.uk/classes/ADCTBufferTank)

```text
R BackupSeconds   float
R BandHigh        TObjectPtr<UStaticMeshComponent>
R BandLow         TObjectPtr<UStaticMeshComponent>
  bBridging       bool
  bCharging       bool
  BridgeKW        float
  Charge          float
R ChargeKW        float
R Dome            TObjectPtr<UStaticMeshComponent>
R LevelColumn     TObjectPtr<UStaticMeshComponent>
R LevelShownFrom  float
R Plinth          TObjectPtr<UStaticMeshComponent>
  Stage           TObjectPtr<ADCTUtilityActor>
```

### UDCTBuildActionSettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTBuildActionSettings)

```text
  bGrabKeyPutsDown            bool
  bNoInteractionWhileHolding  bool
  bShowLookHints              bool
  bToastOnSell                bool
  GrabGamepadKey              FKey
  LookReach                   float
  LookRefreshInterval         float
  SellGamepadKey              FKey
  SellHoldSeconds             float
  UpgradeGamepadKey           FKey
```

### UDCTBuildHUDWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTBuildHUDWidget)

```text
  BakedLayoutVersion  int32
  BlueprintHint       TObjectPtr<UDCTKeyHint>
  CancelHint          TObjectPtr<UDCTKeyHint>
  CardPanel           TObjectPtr<UWidget>
  EffectText          TObjectPtr<UTextBlock>
  HintWrap            TObjectPtr<UWrapBox>
  NameChips           TObjectPtr<UDCTChipRow>
  PlaceHint           TObjectPtr<UDCTKeyHint>
  PlacementChip       TObjectPtr<UDCTMeterChip>
  PriceChip           TObjectPtr<UDCTMeterChip>
  RotateHint          TObjectPtr<UDCTKeyHint>
  StageChip           TObjectPtr<UDCTMeterChip>
  StatusIcon          TObjectPtr<UTextBlock>
  StatusRow           TObjectPtr<UWidget>
  TitleIcon           TObjectPtr<UTextBlock>
  TitleWrap           TObjectPtr<UWrapBox>
```

### UDCTBuildPageWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTBuildPageWidget)

```text
  BandBox            TObjectPtr<USizeBox>
  CategoryChips      TObjectPtr<UDCTFilterChips>
  CategoryScroll     TObjectPtr<UScrollBox>
  ClearGroundButton  TObjectPtr<UDCTButton>
  Grid               TObjectPtr<UUniformGridPanel>
  GridFade           TObjectPtr<UDCTFadePanel>
  HeldCatalog        TObjectPtr<UBaquBuildCatalog>
  KeysInfo           TObjectPtr<UDCTInfoMark>
  ScrollLeftButton   TObjectPtr<UDCTButton>
  ScrollRightButton  TObjectPtr<UDCTButton>
  SearchEmpty        TObjectPtr<UWidget>
  SearchEmptyTitle   TObjectPtr<UTextBlock>
  SearchField        TObjectPtr<UDCTTextField>
```

### UDCTBuildStatsSettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTBuildStatsSettings)

```text
  Table  TSoftObjectPtr<UDCTBuildStatsTable>
```

### UDCTBuildStatsTable

[Wiki page](https://dct.alastairw.uk/classes/UDCTBuildStatsTable)

```text
  Rows  TMap<FName,FDCTBuildStats>
```

### UDCTButton

[Wiki page](https://dct.alastairw.uk/classes/UDCTButton)

```text
  BadgeBorder      TObjectPtr<UBorder>
  BadgeText        TObjectPtr<UTextBlock>
R bCompact         bool
R bDangerIcon      bool
R bEllipsize       bool
R bLocked          bool
  Button           TObjectPtr<UDCTStyledButton>
  ConfirmHint      FText
R ControlSize      EDCTControlSize
R DisabledReason   FText
R Icon             FName
  IconText         TObjectPtr<UTextBlock>
  IconWidget       TObjectPtr<UWidget>
  ImageTexture     TObjectPtr<UTexture>
  ImageWidget      TObjectPtr<UImage>
R Kind             EDCTButtonKind
R Label            FText
R LabelColor       FLinearColor
  LabelText        TObjectPtr<UTextBlock>
R LockRequirement  FText
  OwnTip           FDCTTipContent
R Payload          int32
R SelectedKind     EDCTButtonKind
```

### ADCTCableDamage

[Wiki page](https://dct.alastairw.uk/classes/ADCTCableDamage)

```text
  bCut      bool
  bDormant  bool
  bSevered  bool
R Core      TObjectPtr<UStaticMeshComponent>
R Effect    TObjectPtr<UNiagaraComponent>
  Kind      EDCTUtilityKind
  Rack      TObjectPtr<ADCTServerRack>
  Radius    float
R Sleeve    TObjectPtr<UStaticMeshComponent>
R TapeA     TObjectPtr<UStaticMeshComponent>
R TapeB     TObjectPtr<UStaticMeshComponent>
R TapeC     TObjectPtr<UStaticMeshComponent>
R TapeRoll  TObjectPtr<UStaticMeshComponent>
  Wraps     uint8
```

### UDCTCableEditorComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTCableEditorComponent)

```text
  AnswerTimeout         float
  AutoRouteHoldSeconds  float
  bDimOtherCables       bool
  BlockedTileShare      float
  DimColor              FLinearColor
  DimStrength           float
  GhostColor            FLinearColor
  HandlePickDistance    float
  InsertMarkSize        float
  LockedColor           FLinearColor
  LockRefreshSeconds    float
  OutlineStencil        int32
  PreviewDetourColor    FLinearColor
  PreviewInvalidColor   FLinearColor
  PreviewOkColor        FLinearColor
  ReplicationTimeout    float
  RunArrowLength        float
  RunArrowWidth         float
  SelectDistance        float
  SelectKeepDistance    float
  SocketEndColor        FLinearColor
  StatusSeconds         float
  UndoDepth             int32
  Visuals               TObjectPtr<ADCTCableEditorVisuals>
```

### ADCTCableEditorVisuals

[Wiki page](https://dct.alastairw.uk/classes/ADCTCableEditorVisuals)

```text
  ArrowMaterials  TArray<TObjectPtr<UMaterialInstanceDynamic> >
  ArrowPool       TArray<TObjectPtr<UPrimitiveComponent> >
  BoxMaterials    TArray<TObjectPtr<UMaterialInstanceDynamic> >
  BoxPool         TArray<TObjectPtr<UPrimitiveComponent> >
  Materials       TArray<TObjectPtr<UMaterialInstanceDynamic> >
  Pool            TArray<TObjectPtr<UPrimitiveComponent> >
  PreviewRoute    TObjectPtr<UDCTCableRouteComponent>
```

### UDCTCableInputsComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTCableInputsComponent)

```text
  DisabledMask  uint8
  LiveMask      uint8
  States        TArray<FDCTCableInputState>
  WaterQuality  EDCTWaterQuality
```

### ADCTCableJunction

[Wiki page](https://dct.alastairw.uk/classes/ADCTCableJunction)

```text
  BlockedSides        uint8
  ChosenInputSide     int32
R ClassCollar         TObjectPtr<UStaticMeshComponent>
  ClassCollarMID      TObjectPtr<UMaterialInstanceDynamic>
  InMarkMID           TObjectPtr<UMaterialInstanceDynamic>
R InputMarkColor      FLinearColor
R InputMarkDeadColor  FLinearColor
R InputMarkDeadGlow   float
R InputMarker         TObjectPtr<UStaticMeshComponent>
R InputMarkerColor    FLinearColor
R InputMarkFlow       float
R InputMarkGlow       float
R InputMarkMesh       TObjectPtr<UStaticMesh>
  OutMarkMID          TObjectPtr<UMaterialInstanceDynamic>
R OutputMarkColor     FLinearColor
R OutputMarkGlow      float
R OutputMarkMesh      TObjectPtr<UStaticMesh>
  SideCheckSeconds    float
R SideMarks           TArray<TObjectPtr<UStaticMeshComponent> >
R SidePorts           TArray<TObjectPtr<UDCTCablePortComponent> >
  SideReprobeSeconds  float
R StageDial           TObjectPtr<UWidgetComponent>
```

### UDCTCablePortComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTCablePortComponent)

```text
  bCatchSphere       bool
  CatchSphere        TObjectPtr<USphereComponent>
  CoolingSocketMesh  TObjectPtr<UStaticMesh>
  DataSocketMesh     TObjectPtr<UStaticMesh>
R Kind               EDCTUtilityKind
  MvSocketMesh       TObjectPtr<UStaticMesh>
  PowerSocketMesh    TObjectPtr<UStaticMesh>
  SocketMaterial     TObjectPtr<UMaterialInstanceDynamic>
```

### UDCTCableRouteComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTCableRouteComponent)

```text
  BaseMaterial           TObjectPtr<UMaterialInterface>
  bAvoidObstacles        bool
  bBlocksOtherCables     bool
  BendRadius             float
  BendSteps              int32
  bShowClips             bool
  CableMaterial          TObjectPtr<UMaterialInstanceDynamic>
  ClipColor              FLinearColor
  ClipLength             float
  ClipMaterial           TObjectPtr<UMaterialInstanceDynamic>
  ClipMesh               TObjectPtr<UStaticMesh>
  Clips                  TArray<TObjectPtr<UStaticMeshComponent> >
  CoolingColor           FLinearColor
  CoolingPlugColor       FLinearColor
  CoolingRadius          float
  CylinderMesh           TObjectPtr<UStaticMesh>
  DataColor              FLinearColor
  DataPlugColor          FLinearColor
  DataRadius             float
  DrainColor             FLinearColor
  DrainPlugColor         FLinearColor
  DrainRadius            float
  HvColor                FLinearColor
  HvPlugColor            FLinearColor
  HvRadius               float
  MaxSearchSteps         int32
  MvColor                FLinearColor
  MvPlugColor            FLinearColor
  MvRadius               float
  ObstacleCacheLifetime  float
  ObstacleCheckHeight    float
  ObstacleClearance      float
  PlugMaterial           TObjectPtr<UMaterialInstanceDynamic>
  PlugMesh               TObjectPtr<UStaticMesh>
  Plugs                  TArray<TObjectPtr<UStaticMeshComponent> >
  PowerColor             FLinearColor
  PowerPlugColor         FLinearColor
  PowerRadius            float
  SearchMargin           float
  SocketClearance        float
  Tube                   TObjectPtr<UDynamicMeshComponent>
  TubeSides              int32
  TurnPenalty            float
  WaterColor             FLinearColor
  WaterPlugColor         FLinearColor
  WaterRadius            float
```

### UDCTCableSettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTCableSettings)

```text
  AutoPointColor               FLinearColor
  bCableMessRules              bool
  bCablesThroughWalls          bool
  bEditCablesInPlay            bool
  bSocketNeedsSight            bool
  bTripKicksNetwork            bool
  BundleGap                    float
  BundleStepCost               float
  CableWorkBudgetMs            float
  ClipClearance                float
  ClipEveryCells               int32
  ClipMargin                   float
  CrossCost                    float
  DamageProofSplitterClass     int32
  DetourSearchMargin           float
  DialFaceDistance             float
  DragColor                    FLinearColor
  EndCellCost                  float
  FencePassFrameColor          FLinearColor
  FloorLaneWidth               float
  FloorStepCost                float
  GlassPassFrameColor          FLinearColor
  GridDotColor                 FLinearColor
  GridDotRadius                float
  GridDotSize                  float
  HandleBrightness             float
  HandleGatherInterval         float
  HandleHeight                 float
  HandleMaterial               TSoftObjectPtr<UMaterialInterface>
  HandleMesh                   TSoftObjectPtr<UStaticMesh>
  HandleSize                   float
  HoseUnits                    int32
  HoverColor                   FLinearColor
  InsertColor                  FLinearColor
  InsertHandleSize             float
  InterferenceColor            FLinearColor
  InterferenceCost             float
  InterferenceOutagePerCell    float
  InvalidColor                 FLinearColor
  KindLooks                    TArray<FDCTCableKindLook>
  MaxInterferenceOutageFactor  float
  MaxPoints                    int32
  MaxSplitterStages            int32
  MaxWallBridgeCells           int32
  MaxWallPassThickness         float
  MaxWallShelfGap              float
  MessMarkerSize               float
  MinPointDistance             float
  OverDeviceClearance          float
  PileColor                    FLinearColor
  PipeOnCableShelfCost         float
  PipeShelfCrossCost           float
  PipeShelfLevelColors         TArray<FLinearColor>
  PlanLogMilliseconds          float
  PointColor                   FLinearColor
  PointReach                   float
  ProtectedUnplugHoldSeconds   float
  RailingPassFrameColor        FLinearColor
  RampSlope                    float
  RedrawBudgetMs               float
  RiseCost                     float
  RiseLengthWeight             float
  SearchMarginRetryFactor      float
  SelfCrossingMinSeparation    float
  ShapeSampleStep              float
  ShelfClimbCost               float
  ShelfFaceGap                 float
  ShelfHandleSize              float
  ShelfLaneGlowCells           int32
  ShelfLaneGlowColor           FLinearColor
  ShelfLaneGlowPulseHz         float
  ShelfLaneWidth               float
  ShelfLevelClearance          float
  ShelfLevelColors             TArray<FLinearColor>
  ShelfLevelHeights            TArray<float>
  ShelfMaxRows                 int32
  ShelfOffLevelCost            float
  ShelfRampBelow               float
  ShelfSocketClimbCost         float
  ShelfStalkHeight             float
  ShelfStepCost                float
  ShelfTakeUpCells             int32
  ShelfTakeUpMinCells          int32
  ShortestTurnCost             float
  SocketAimAngle               float
  SocketAimDepth               float
  SocketAimMaxRadius           float
  SocketAimRadius              float
  SocketAimSpacingShare        float
  SocketAimStickiness          float
  SocketCatchMaxRadius         float
  SocketCatchRadius            float
  SocketCellCost               float
  SocketKneeCells              int32
  SocketMinFacing              float
  SocketOutlineStencil         int32
  SocketSightTolerance         float
  SocketTurnCost               float
  SplitterSizeLevels           TArray<int32>
  SplitterSizes                TArray<float>
  SplitterUpgradeCosts         TArray<int64>
  SplitterWarnShare            float
  StackDropLane                float
  StackLaneGap                 float
  StackLaneSwing               float
  TidyFloorLength              float
  TidyOutageFactor             float
  TransitionLength             float
  TrayCapacity                 int32
  TrayLevelHeights             TArray<float>
  TripChance                   float
  TripCooldown                 float
  TripNoSprintSeconds          float
  WallBridgeHeadroom           float
  WallBridgeRefreshSeconds     float
  WallBridgeStepCost           float
  WallClimbNearSocketCells     int32
  WallPassBrushColor           FLinearColor
  WallPassCost                 float
  WallPassFrameColor           FLinearColor
  WallPassFrameDepth           float
  WallPassFrameWidth           float
  WallPassMaterial             TSoftObjectPtr<UMaterialInterface>
  WallPassPadding              float
  WallShelfHeightCost          float
  WallShelfHeights             TArray<float>
  WallShelfStepCost            float
```

### ADCTCableShelf

[Wiki page](https://dct.alastairw.uk/classes/ADCTCableShelf)

```text
R bPipeShelf     bool
R CellMesh       TObjectPtr<UStaticMesh>
  CellParts      TObjectPtr<UInstancedStaticMeshComponent>
R EndMesh        TObjectPtr<UStaticMesh>
  Ends           TObjectPtr<UInstancedStaticMeshComponent>
R ItemRest       TObjectPtr<UBoxComponent>
R PostMesh       TObjectPtr<UStaticMesh>
  Posts          TObjectPtr<UInstancedStaticMeshComponent>
R ShelfRailMesh  TObjectPtr<UStaticMesh>
  TopRails       TObjectPtr<UInstancedStaticMeshComponent>
```

### ADCTCableTray

[Wiki page](https://dct.alastairw.uk/classes/ADCTCableTray)

```text
R BedMesh       TObjectPtr<UStaticMesh>
  Beds          TObjectPtr<UInstancedStaticMeshComponent>
  bGone         bool
R Body          TObjectPtr<UStaticMeshComponent>
R Bounds        TObjectPtr<UBoxComponent>
R Cells         int32
R CellSize      float
R HangerEvery   int32
R HangerMesh    TObjectPtr<UStaticMesh>
  Hangers       TObjectPtr<UInstancedStaticMeshComponent>
R Level         int32
R MaxRodLength  float
R RailMesh      TObjectPtr<UStaticMesh>
  Rails         TObjectPtr<UInstancedStaticMeshComponent>
R RodMesh       TObjectPtr<UStaticMesh>
  Rods          TObjectPtr<UInstancedStaticMeshComponent>
```

### UDCTCableWallPassSubsystem

[Wiki page](https://dct.alastairw.uk/classes/UDCTCableWallPassSubsystem)

```text
  Materials  TMap<uint8,TObjectPtr<UMaterialInstanceDynamic> >
```

### UDCTCarryComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTCarryComponent)

```text
  Carried          FDCTItemStack
  HandMesh         TObjectPtr<UStaticMeshComponent>
  TakeCompartment  int32
  TakeCount        int32
  TakeSource       TObjectPtr<AActor>
  TakeTime         double
  ViewMesh         TObjectPtr<UStaticMeshComponent>
```

### ADCTCharacter

[Wiki page](https://dct.alastairw.uk/classes/ADCTCharacter)

```text
R BeanArt                      TObjectPtr<UStaticMeshComponent>
R BeanBody                     TObjectPtr<UStaticMeshComponent>
R BeanBottom                   TObjectPtr<UStaticMeshComponent>
  BeanColorParameter           FName
  BeanMaterial                 TObjectPtr<UMaterialInterface>
  BeanMID                      TObjectPtr<UMaterialInstanceDynamic>
R BeanRoot                     TObjectPtr<USceneComponent>
R BeanTop                      TObjectPtr<UStaticMeshComponent>
R BeanVisor                    TObjectPtr<UStaticMeshComponent>
  bFlashlightOn                bool
  BobBlendSpeed                float
  BobCycleSprint               float
  BobCycleWalk                 float
  BobGaitCycles                float
  BobHorizontal                float
  BobRoll                      float
  BobSprintScale               float
  BobVertical                  float
  bWorking                     bool
  CableHandBone                FName
R CarriedCable                 TObjectPtr<UDCTCableRouteComponent>
  CarriedCablePoints           TArray<FVector>
  CarriedCableSource           TObjectPtr<ADCTUtilityActor>
  CarriedInputKind             EDCTUtilityKind
  CarriedInputOwner            TObjectPtr<AActor>
  CarriedOutlet                int32
R Carry                        TObjectPtr<UDCTCarryComponent>
R CharacterAnimSet             TObjectPtr<UDCTCharacterAnimSet>
  CharacterMaterial            TObjectPtr<UMaterialInterface>
  CharacterMID                 TObjectPtr<UMaterialInstanceDynamic>
  FallbackBeanColor            FLinearColor
  FallRescueDepth              float
  FirstPersonCableOffset       FVector
R FirstPersonCamera            TObjectPtr<UCameraComponent>
R Flashlight                   TObjectPtr<UPointLightComponent>
  GamepadContext               TObjectPtr<UInputMappingContext>
  GamepadDeadZone              float
  GamepadLookSpeed             FVector2D
  HeldConsumable               EDCTConsumable
R HeldDrink                    TObjectPtr<UStaticMeshComponent>
R HeldDrinkFirstPerson         TObjectPtr<UStaticMeshComponent>
R Interaction                  TObjectPtr<UInteractionComponent>
R JumpAction                   TObjectPtr<UInputAction>
  LandingDipMax                float
  LandingDipPer100             float
R LookAction                   TObjectPtr<UInputAction>
R MoveAction                   TObjectPtr<UInputAction>
R Outfit                       TObjectPtr<UDCTOutfitComponent>
  Seating                      FDCTSeating
R Slap                         TObjectPtr<UDCTSlapComponent>
  SpeedBoostEndTime            float
  SpeedBoostMultiplier         float
R SprintAction                 TObjectPtr<UInputAction>
  SprintFieldOfViewBlendSpeed  float
  SprintFieldOfViewKick        float
  SprintToggleAction           TObjectPtr<UInputAction>
  UnstuckMargin                float
  UnstuckSearchRadius          float
  VisorColor                   FLinearColor
  VisorMaterial                TObjectPtr<UMaterialInterface>
  VisorMID                     TObjectPtr<UMaterialInstanceDynamic>
  WorkPart                     TObjectPtr<UDCTServicePartComponent>
```

### UDCTCharacterAnimInstance

[Wiki page](https://dct.alastairw.uk/classes/UDCTCharacterAnimInstance)

```text
  AnimSet  TObjectPtr<UDCTCharacterAnimSet>
```

### UDCTCharacterAnimSet

[Wiki page](https://dct.alastairw.uk/classes/UDCTCharacterAnimSet)

```text
R AirBlendTime               float
R Build                      TObjectPtr<UAnimSequence>
R CarryBlendTime             float
R CarryBones                 TArray<FName>
R CarryCable                 TObjectPtr<UAnimSequence>
R CarryHeavy                 TObjectPtr<UAnimSequence>
R CarryItem                  TObjectPtr<UAnimSequence>
R Cheer                      TObjectPtr<UAnimSequence>
R DirectionBlendSpeed        float
R DirectionMinSpeed          float
R DrinkSip                   TObjectPtr<UAnimSequence>
R Fall                       TObjectPtr<UAnimSequence>
R FollowBones                TArray<FDCTFollowBone>
R HeadBone                   FName
R HeavyCarryBones            TArray<FName>
R HeavyCarryLean             float
R HeavyCarryMass             float
R HoldDrink                  TObjectPtr<UAnimSequence>
R Idle                       TObjectPtr<UAnimSequence>
R Interact                   TObjectPtr<UAnimSequence>
R Jump                       TObjectPtr<UAnimSequence>
R Land                       TObjectPtr<UAnimSequence>
R LandWeight                 float
R LeanPerAcceleration        float
R LeftPupilBone              FName
R LookPitchHead              float
R LookPitchSpine             float
R MaxLean                    float
R MaxLookPitch               float
R PourElbowPole              FVector
R PupilAsymmetry             float
R PupilBounce                float
R PupilDamping               float
R PupilGravity               float
R PupilInertia               float
R PupilLookPitch             float
R PupilMaxAngle              float
R PupilStepKick              float
R PupilStiffness             float
R PupilTurnInertia           float
R ReachBlendTime             float
R ReachBodyMargin            float
R ReachHandBone              FName
R ReachLowerBone             FName
R ReachMaxAngle              float
R ReachMaxDown               float
R ReachMaxIn                 float
R ReachMaxOut                float
R ReachMaxUp                 float
R ReachSeconds               float
R ReachStraighten            float
R ReachUpperBone             FName
R ReachWeight                float
R RightPupilBone             FName
R Run                        TObjectPtr<UAnimSequence>
R RunCycleDistance           float
R RunLeft                    TObjectPtr<UAnimSequence>
R RunRight                   TObjectPtr<UAnimSequence>
R RunSideCycleDistance       float
R RunSpeed                   float
R ShinBones                  TArray<FName>
R SipBones                   TArray<FName>
R Sit                        TObjectPtr<UAnimSequence>
R SitArmBones                TArray<FName>
R SitArmPitch                float
R SitBlendTime               float
R SitShinPitch               float
R SitThighPitch              float
R SitType                    TObjectPtr<UAnimSequence>
R SpineBone                  FName
R SprintStrideScale          float
R ThighBones                 TArray<FName>
R TypeBlendTime              float
R TypeBones                  TArray<FName>
R UpperBodyBones             TArray<FName>
R Walk                       TObjectPtr<UAnimSequence>
R WalkBackward               TObjectPtr<UAnimSequence>
R WalkBackwardCycleDistance  float
R WalkCycleDistance          float
R WalkLeft                   TObjectPtr<UAnimSequence>
R WalkRight                  TObjectPtr<UAnimSequence>
R WalkSideCycleDistance      float
R WalkSpeed                  float
R WorkBlendTime              float
R WorkElbowPole              FVector
R WorkHandHeight             FVector2D
R WorkHandMove               float
R WorkHands                  FVector2D
R WorkLean                   float
R WorkLeftHandBone           FName
R WorkLeftLowerBone          FName
R WorkLeftUpperBone          FName
R WorkMoveSeconds            float
R WorkTurnSeconds            float
```

### UDCTCharacterMovementComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTCharacterMovementComponent)

```text
R BackwardSpeedScale    float
R bPredictPush          bool
R bSoftPlayerCollision  bool
R PushActiveShare       float
R PushGap               float
R PushMaxSpeed          float
R PushSideStep          float
R PushStiffness         float
R PushTransfer          float
R SprintFadeAngle       float
R SprintMaxAngle        float
R SprintSpeed           float
R StrafeSpeedScale      float
```

### UDCTChipRow

[Wiki page](https://dct.alastairw.uk/classes/UDCTChipRow)

```text
  bWrap      bool
  Chips      TArray<FDCTChipData>
  Line       TObjectPtr<UHorizontalBox>
  MaxChips   int32
  More       FDCTChipParts
  Pool       TArray<FDCTChipParts>
  WrapPanel  TObjectPtr<UWrapBox>
```

### UDCTCinematicHelpWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTCinematicHelpWidget)

```text
  Box            TObjectPtr<UWidget>
  KeyboardTable  TObjectPtr<UWidget>
  PadTable       TObjectPtr<UWidget>
  ValueBoxes     TArray<TObjectPtr<USizeBox> >
  ValueTexts     TArray<TObjectPtr<UTextBlock> >
```

### UDCTCinematicSettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTCinematicSettings)

```text
  bShowHelpOnStart  bool
  bShowNametags     bool
  bShowOwnNametag   bool
  FastMultiplier    float
  FieldOfViewStep   float
  GamepadLookSpeed  float
  HelpFadeSeconds   float
  LookLag           float
  MaxFieldOfView    float
  MaxMoveLag        float
  MaxSpeed          float
  MinFieldOfView    float
  MinSpeed          float
  MouseLookScale    float
  MoveLag           float
  MoveSpeed         float
  SlowMultiplier    float
  SpeedStep         float
```

### UDCTCloudComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTCloudComponent)

```text
  Clock      float
  Contracts  TArray<FDCTCloudContract>
  Events     TArray<FDCTCloudEvent>
  Offers     TArray<FDCTCloudOffer>
  Stats      FDCTCloudStats
```

### UDCTCloudPageWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTCloudPageWidget)

```text
  AcceptButton       TObjectPtr<UDCTButton>
  ContractBox        TObjectPtr<UVerticalBox>
  ContractsCard      TObjectPtr<UBorder>
  ContractsCount     TObjectPtr<UDCTMeterChip>
  ContractsEmpty     TObjectPtr<UWidget>
  DeclineButton      TObjectPtr<UDCTButton>
  DetailBox          TObjectPtr<USizeBox>
  DetailButtons      TObjectPtr<UWidget>
  DetailCard         TObjectPtr<UBorder>
  DetailContent      TObjectPtr<USizeBox>
  DetailIcon         TObjectPtr<UBorder>
  DetailScroll       TObjectPtr<UScrollBox>
  DetailSwitcher     TObjectPtr<UWidgetSwitcher>
  DetailTitle        TObjectPtr<UTextBlock>
  EndButton          TObjectPtr<UDCTButton>
  Groups             TArray<FDCTCloudFactGroup>
  ListBox            TObjectPtr<USizeBox>
  ListContent        TObjectPtr<USizeBox>
  ListScroll         TObjectPtr<UScrollBox>
  LockedCard         TObjectPtr<UBorder>
  LockedState        TObjectPtr<UDCTLockedState>
  MarketChips        TObjectPtr<UDCTChipRow>
  OfferBox           TObjectPtr<UVerticalBox>
  OffersCard         TObjectPtr<UBorder>
  OffersCount        TObjectPtr<UDCTMeterChip>
  OffersEmpty        TObjectPtr<UWidget>
  OffersFit          TObjectPtr<UDCTMeterChip>
  OffersFitCompact   TObjectPtr<UDCTMeterChip>
  PauseButton        TObjectPtr<UDCTButton>
  ProgressBar        TObjectPtr<UDCTPaintedBar>
  ProgressLeft       TObjectPtr<UTextBlock>
  RackChips          TObjectPtr<UDCTChipRow>
  RacksCount         TObjectPtr<UDCTMeterChip>
  Reason             TObjectPtr<UDCTReasonLine>
  SlaGauge           TObjectPtr<UDCTGauge>
  SlaValue           TObjectPtr<UTextBlock>
  SourceRows         TObjectPtr<UWidget>
  SourceSection      TObjectPtr<UDCTSettingSection>
  SourceSelector     TObjectPtr<UDCTSelector>
  SparesChip         TObjectPtr<UDCTMeterChip>
  SparesChipCompact  TObjectPtr<UDCTMeterChip>
  SparesRow          TObjectPtr<UWidget>
  StateChips         TObjectPtr<UDCTChipRow>
  StateSwitcher      TObjectPtr<UWidgetSwitcher>
  TopSwitcher        TObjectPtr<UWidgetSwitcher>
```

### UDCTCloudSettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTCloudSettings)

```text
R AskQuantileMax           float
R AskQuantileMin           float
R AskTpsShare              float
R BaseMaxOffers            int32
R BookSeconds              float
R bPickCheapestRacks       bool
R CancelFeeShare           float
R CancelRepLoss            float
R CompetitorTakePerMinute  float
R CompletionBonusShare     float
R Customers                TArray<FDCTCloudCustomer>
R EnterpriseTeaserWeight   float
R FallbackTokensPerTier    TArray<float>
R FirstOfferSeconds        float
R FiveNinesBonus           float
R Kinds                    TArray<FDCTCloudKindDef>
R LoadGraceSeconds         float
R MaxContracts             int32
R MaxOffersPerStar         float
R MaxPauseSeconds          float
R MaxRackShare             float
R MinCompanyRacks          int32
R OfferEveryMaxMinutes     float
R OfferEveryMinMinutes     float
R OfferExpiryMaxMinutes    float
R OfferExpiryMinMinutes    float
R OfferRatePerStar         float
R PausePenaltyShare        float
R PayMax                   float
R PayMin                   float
R PenaltySharePerPoint     float
R RepGain                  float
R RepLoss                  float
R RepPayPerStar            float
R RepSizePerStar           float
R SlaLevels                TArray<float>
R SlaPayFactors            TArray<float>
R SlaWarnAfterSeconds      float
R SpareDelaySeconds        float
R SpareGroup               int32
R SpareMinReputation       float
R StartReputation          float
R StepSeconds              float
R StorageMin               int64
R StorageStep              int64
R TerminateAfterShare      float
R TerminateMarginPoints    float
R TerminateRepLoss         float
R TokensPerSecondStep      float
```

### UDCTCodexPageWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTCodexPageWidget)

```text
  ActionButton   TObjectPtr<UDCTButton>
  ChainBar       TObjectPtr<UDCTStackedBar>
  ChainChips     TObjectPtr<UDCTFilterChips>
  ColumnsBox     TObjectPtr<UWidget>
  CompanyBox     TObjectPtr<UWidget>
  CountChip      TObjectPtr<UDCTMeterChip>
  DetailScroll   TObjectPtr<UScrollBox>
  DetailSize     TObjectPtr<USizeBox>
  EmptyBox       TObjectPtr<UWidget>
  ExtraRows      TObjectPtr<UVerticalBox>
  ExtrasBox      TObjectPtr<UWidget>
  ExtrasCaption  TObjectPtr<UTextBlock>
  ExtrasHeader   TObjectPtr<UWidget>
  ExtraSteps     TObjectPtr<UDCTStepIndicator>
  FlowBox        TObjectPtr<UWidget>
  FlowRows       TObjectPtr<UVerticalBox>
  FlowSteps      TObjectPtr<UDCTStepIndicator>
  HeldCatalog    TObjectPtr<UBaquBuildCatalog>
  HowCard        TObjectPtr<UBorder>
  LessonBox      TObjectPtr<UVerticalBox>
  ListBox        TObjectPtr<USizeBox>
  ListCard       TObjectPtr<UBorder>
  ListScroll     TObjectPtr<UScrollBox>
  ListSize       TObjectPtr<USizeBox>
  ListTile       TObjectPtr<UBorder>
  ListTitle      TObjectPtr<UTextBlock>
  LiveRow        TObjectPtr<UDCTListRow>
  LockRow        TObjectPtr<UDCTListRow>
  MilestoneBox   TObjectPtr<UVerticalBox>
  NodesCaption   TObjectPtr<UTextBlock>
  NodesHeader    TObjectPtr<UWidget>
  Picture        TObjectPtr<UDCTPictureCard>
  StepBoxes      TArray<TObjectPtr<UWidget> >
  StepNodes      TArray<TObjectPtr<UDCTStepNode> >
  StepTexts      TArray<TObjectPtr<UDCTRichText> >
  ThingsBox      TObjectPtr<UWidget>
  ThingsGrid     TObjectPtr<UUniformGridPanel>
```

### UDCTCodexSettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTCodexSettings)

```text
R Chains  TArray<FDCTCodexChain>
```

### UDCTColumnFrame

[Wiki page](https://dct.alastairw.uk/classes/UDCTColumnFrame)

```text
  Body               TObjectPtr<UVerticalBox>
  BodyScroll         TObjectPtr<UScrollBox>
  BodyWidth          TObjectPtr<USizeBox>
  ColumnBox          TObjectPtr<USizeBox>
  ColumnCloseButton  TObjectPtr<UDCTStyledButton>
  ColumnGlyph        TObjectPtr<UTextBlock>
  ColumnHeight       float
  ColumnPad          TObjectPtr<UBorder>
  ColumnPanel        TObjectPtr<UDCTFadePanel>
  ColumnSize         EDCTDialogSize
  ColumnTile         TObjectPtr<UBorder>
  ColumnTitle        TObjectPtr<UTextBlock>
  HeaderSlot         TObjectPtr<UHorizontalBox>
```

### ADCTCombiner

[Wiki page](https://dct.alastairw.uk/classes/ADCTCombiner)

```text
R ArtTint       FLinearColor
R GhostSockets  TArray<TObjectPtr<UStaticMeshComponent> >
  InDeadMID     TObjectPtr<UMaterialInstanceDynamic>
  Inlets        TArray<TObjectPtr<ADCTCombinerInlet> >
  InLiveMID     TObjectPtr<UMaterialInstanceDynamic>
R InputMarks    TArray<TObjectPtr<UStaticMeshComponent> >
  OutMID        TObjectPtr<UMaterialInstanceDynamic>
R OutputMark    TObjectPtr<UStaticMeshComponent>
```

### ADCTCombinerInlet

[Wiki page](https://dct.alastairw.uk/classes/ADCTCombinerInlet)

```text
  Combiner  TObjectPtr<ADCTCombiner>
  Slot      int32
```

### UDCTComputePageWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTComputePageWidget)

```text
  CardBorders       TArray<TObjectPtr<UBorder> >
  CardRow           TObjectPtr<UWrapBox>
  GroupBox          TObjectPtr<UVerticalBox>
  MainSize          TObjectPtr<USizeBox>
  MarketBox         TObjectPtr<UVerticalBox>
  MarketEmpty       TObjectPtr<UWidget>
  MarketEmptyIcon   TObjectPtr<UTextBlock>
  MarketEmptyLine   TObjectPtr<UTextBlock>
  MarketEmptyTitle  TObjectPtr<UTextBlock>
  ModeBar           TObjectPtr<UDCTStackedBar>
  ModeLegend        TObjectPtr<UDCTLegend>
  MoveCard          TObjectPtr<UBorder>
  MoveRow           TObjectPtr<UDCTListRow>
  NoMoveRow         TObjectPtr<UDCTListRow>
  RacksChip         TObjectPtr<UDCTMeterChip>
  SideSize          TObjectPtr<USizeBox>
  SpeedChip         TObjectPtr<UDCTMeterChip>
  SwapBox           TObjectPtr<UVerticalBox>
  SwapPart          TObjectPtr<UVerticalBox>
  SwitchChips       TObjectPtr<UDCTChipRow>
```

### UDCTComputeSettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTComputeSettings)

```text
  BoardUpdateSeconds          float
  HintCheckSeconds            float
  HintCooldownSeconds         float
  HintHoldSeconds             float
  HintRatio                   float
  MiningWarmupSeconds         float
  ReferenceValuePerTokPerMin  TArray<float>
```

### UDCTConsumableComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTConsumableComponent)

```text
  Amount           float
R Capacity         float
R Item             FName
R Mode             EDCTConsumableMode
  Out              uint8
R OutStatus        FText
R ReturnState      EDCTItemState
R ServiceBelow     float
R StartAmount      float
R TakePrompt       FText
R TakeSeconds      float
  TakeSerial       uint8
R TakeUsedSeconds  float
R UseNormal        FVector
R UsePoint         FVector
R UseSeconds       float
  UseSerial        uint8
```

### ADCTCoolingTower

[Wiki page](https://dct.alastairw.uk/classes/ADCTCoolingTower)

```text
R ClearanceMarginCm        float
R ClearanceZone            TObjectPtr<UStaticMeshComponent>
R FanBlades                TObjectPtr<UStaticMeshComponent>
R FanDeck                  TObjectPtr<UStaticMeshComponent>
R FillPackFullLoadMinutes  float
R FullLoadKW               float
R HardWaterWearFactor      float
R LouverBack               TObjectPtr<UStaticMeshComponent>
R LouverLeft               TObjectPtr<UStaticMeshComponent>
R LouverRight              TObjectPtr<UStaticMeshComponent>
R MakeupShare              float
R PackHatch                TObjectPtr<UStaticMeshComponent>
R ServedCapacityKW         float
  ServedCoolers            int32
  ServedKW                 float
R WornCapacityShare        float
```

### UDCTCursorWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTCursorWidget)

```text
R bScaleWithUI   bool
R CursorBox      TObjectPtr<USizeBox>
R CursorImage    TObjectPtr<UImage>
R CursorSize     float
R CursorTexture  TSoftObjectPtr<UTexture2D>
R HotSpot        FVector2D
R Tint           FLinearColor
```

### UDCTDataAIPageWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTDataAIPageWidget)

```text
  BlockBoxes       TArray<TObjectPtr<UWidget> >
  BlockMarks       TArray<TObjectPtr<UWidget> >
  BlockNodes       TArray<TObjectPtr<UDCTStepNode> >
  BlockTexts       TArray<TObjectPtr<UTextBlock> >
  BodyScroll       TObjectPtr<UScrollBox>
  BodySize         TObjectPtr<USizeBox>
  CountChip        TObjectPtr<UDCTMeterChip>
  FilterChips      TObjectPtr<UDCTFilterChips>
  LinkButton       TObjectPtr<UDCTButton>
  ListBox          TObjectPtr<USizeBox>
  ListCard         TObjectPtr<UBorder>
  ListEmpty        TObjectPtr<UWidget>
  ListEmptyLine    TObjectPtr<UTextBlock>
  ListEmptyTitle   TObjectPtr<UTextBlock>
  MailBox          TObjectPtr<UVerticalBox>
  MailScroll       TObjectPtr<UScrollBox>
  MailSize         TObjectPtr<USizeBox>
  MetaText         TObjectPtr<UTextBlock>
  ReaderBox        TObjectPtr<UWidget>
  ReaderCard       TObjectPtr<UBorder>
  ReaderEmpty      TObjectPtr<UWidget>
  ReaderEmptyLine  TObjectPtr<UTextBlock>
  ReaderTile       TObjectPtr<UBorder>
  ReplayButton     TObjectPtr<UDCTButton>
  SubjectText      TObjectPtr<UTextBlock>
```

### UDCTDataAISettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTDataAISettings)

```text
  AgiLaunchLateSeconds   float
  AgiLaunchLateShare     float
  AgiRunSlowSeconds      float
  AssistantName          FString
  GapBetweenLines        float
  Lines                  TSoftObjectPtr<UDataTable>
  MaxQueueWait           float
  MaxRoundHold           float
  MiningNegativeSeconds  float
  MusicDuck              float
  NetworkShareHint       float
  OverdriveReadyDelay    float
  ResumeDelay            float
  RoundHoldPriority      int32
  SecondsPerCharacter    float
  SettleTime             float
  SubtitleHoldTime       float
  TechStalledSeconds     float
  VoiceClass             TSoftObjectPtr<USoundClass>
  VoiceEffects           TSoftObjectPtr<USoundEffectSourcePresetChain>
  VoiceGain              float
```

### UDCTDataAISubsystem

[Wiki page](https://dct.alastairw.uk/classes/UDCTDataAISubsystem)

```text
  LinesTable      TObjectPtr<UDataTable>
  LoadedVoices    TArray<TObjectPtr<USoundBase> >
  VoiceComponent  TObjectPtr<UAudioComponent>
  VoiceEffects    TObjectPtr<USoundEffectSourcePresetChain>
```

### ADCTDecorActor

[Wiki page](https://dct.alastairw.uk/classes/ADCTDecorActor)

```text
R ArtMesh  TObjectPtr<UStaticMeshComponent>
```

### ADCTDecorLamp

[Wiki page](https://dct.alastairw.uk/classes/ADCTDecorLamp)

```text
  bOn            bool
  BulbMaterial   TObjectPtr<UMaterialInstanceDynamic>
R Lamp           TObjectPtr<UPointLightComponent>
  ShadeMaterial  TObjectPtr<UMaterialInstanceDynamic>
```

### UDCTDecorSettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTDecorSettings)

```text
  bCurtainSwing           bool
  Coffee                  FDCTConsumableSpec
  CurtainBendStiffness    float
  CurtainBodyMargin       float
  CurtainCheckInterval    float
  CurtainDamping          float
  CurtainMaxBend          float
  CurtainMaxSideSwing     float
  CurtainMaxSwing         float
  CurtainMaxSwingSpeed    float
  CurtainPushCarry        float
  CurtainStiffness        float
  CurtainWakeDistance     float
  FirstPersonOffset       FVector
  FirstPersonRotation     FRotator
  ForearmBone             FName
  HandBone                FName
  HandGripAlong           float
  HandOffset              FVector
  HandRotation            FRotator
  HeldScale               float
  LampBrightness          float
  LampColor               FLinearColor
  LampFalloffExponent     float
  LampMaxDrawDistance     float
  LampRadius              float
  LampShadeGlow           float
  SeatCapsuleHeight       float
  SipInterval             float
  SipSeconds              float
  Soda                    FDCTConsumableSpec
  StandUpDistance         float
  ThirdPersonSipDelay     float
  ThirdPersonSipInterval  float
  ThirdPersonSipSeconds   float
  Water                   FDCTConsumableSpec
```

### ADCTDeliveryPort

[Wiki page](https://dct.alastairw.uk/classes/ADCTDeliveryPort)

```text
  Beacon              TObjectPtr<UStaticMeshComponent>
  Body                TObjectPtr<UStaticMeshComponent>
  DeliveredMask       uint8
  DeliverySerial      uint8
  HatchClearance      float
  HatchPoint          FVector
  HatchX              float
  KeepClearAbove      float
  KeepClearFront      float
  ReturnFlap          TObjectPtr<UStaticMeshComponent>
  ReturnsBox          TObjectPtr<UDCTItemSlotComponent>
  ReturnSerial        uint8
  Root                TObjectPtr<USceneComponent>
  Screen              TObjectPtr<UWidgetComponent>
  Shutter             TObjectPtr<UStaticMeshComponent>
  ShutterClosed       FVector
  ShutterHoldSeconds  float
  ShutterTravel       float
  SlotBoxes           TArray<TObjectPtr<UDCTItemSlotComponent> >
  SlotItems           TArray<TObjectPtr<UInstancedStaticMeshComponent> >
  Tray                TArray<FDCTItemStack>
  TrayMaxHeight       float
  TraySlotArea        FVector2D
  TraySlotCenters     TArray<FVector>
```

### UDCTDetailPanel

[Wiki page](https://dct.alastairw.uk/classes/UDCTDetailPanel)

```text
  Body        FText
  BodyText    TObjectPtr<UDCTRichText>
  CardBorder  TObjectPtr<UBorder>
  ChipRow     TObjectPtr<UDCTChipRow>
  Chips       TArray<FDCTChipData>
  Icon        FName
  IconBorder  TObjectPtr<UBorder>
  IconColor   FLinearColor
  RootBox     TObjectPtr<USizeBox>
  Title       FText
  TitleText   TObjectPtr<UTextBlock>
```

### UDCTDialogLayer

[Wiki page](https://dct.alastairw.uk/classes/UDCTDialogLayer)

```text
  Bodies               TObjectPtr<UWidgetSwitcher>
  BodyPanel            TObjectPtr<UDCTFadePanel>
  BodyScroll           TObjectPtr<UScrollBox>
  BodyWidth            TObjectPtr<USizeBox>
  BoxPanel             TObjectPtr<UDCTFadePanel>
  BoxSize              TObjectPtr<USizeBox>
  ButtonRow            TObjectPtr<UHorizontalBox>
  CloseButton          TObjectPtr<UDCTStyledButton>
  ConfirmChips         TObjectPtr<UDCTChipRow>
  ConfirmFacts         TObjectPtr<UDCTFacts>
  ConfirmOption        TObjectPtr<UVerticalBox>
  ConfirmOptionHit     TObjectPtr<UBorder>
  ConfirmOptionText    TObjectPtr<UTextBlock>
  ConfirmOptionToggle  TObjectPtr<UDCTToggle>
  ConfirmPicture       TObjectPtr<UTexture>
  Host                 EDCTDialogHost
  ReasonLine           TObjectPtr<UDCTReasonLine>
  Scrim                TObjectPtr<UBorder>
  Steps                TObjectPtr<UDCTStepIndicator>
  StepsBox             TObjectPtr<USizeBox>
  SubjectGlyph         TObjectPtr<UTextBlock>
  SubjectImage         TObjectPtr<UImage>
  SubjectRow           TObjectPtr<UWidget>
  SubjectText          TObjectPtr<UTextBlock>
  SubjectTile          TObjectPtr<UBorder>
  TitleGlyph           TObjectPtr<UTextBlock>
  TitleText            TObjectPtr<UTextBlock>
  TitleTile            TObjectPtr<UBorder>
```

### ADCTDispenser

[Wiki page](https://dct.alastairw.uk/classes/ADCTDispenser)

```text
R Consumable    EDCTConsumable
  PreparingFor  TObjectPtr<APlayerState>
```

### ADCTDistributor

[Wiki page](https://dct.alastairw.uk/classes/ADCTDistributor)

```text
  bInputLive        bool
  InputCablePoints  TArray<FVector>
  InputOutlet       int32
R InputPort         TObjectPtr<UDCTCablePortComponent>
R InputRoute        TObjectPtr<UDCTCableRouteComponent>
  InputSource       TObjectPtr<ADCTUtilityActor>
  SplitterClass     uint8
R StackCollar       TObjectPtr<UStaticMeshComponent>
  StackNavBlocker   TObjectPtr<UNavModifierComponent>
R StackPoint        TObjectPtr<UBaquSnapPointComponent>
```

### ADCTDistributor12

[Wiki page](https://dct.alastairw.uk/classes/ADCTDistributor12)

```text
R StandInParts  TArray<TObjectPtr<UStaticMeshComponent> >
```

### ADCTDriveModule

[Wiki page](https://dct.alastairw.uk/classes/ADCTDriveModule)

```text
  SledMeshes  TSoftObjectPtr<UStaticMesh>[2]
```

### UDCTDropdown

[Wiki page](https://dct.alastairw.uk/classes/UDCTDropdown)

```text
  Anchor          TObjectPtr<UMenuAnchor>
  DisabledReason  FText
  Field           TObjectPtr<UDCTStyledButton>
  FieldBox        TObjectPtr<USizeBox>
  FieldRow        TObjectPtr<UWidget>
  FieldWidth      float
  List            TObjectPtr<UDCTDropdownList>
  Options         TArray<FDCTOption>
  OwnTip          FDCTTipContent
  Selected        int32
  ValueText       TObjectPtr<UTextBlock>
```

### UDCTDropdownList

[Wiki page](https://dct.alastairw.uk/classes/UDCTDropdownList)

```text
  RowButtons  TArray<TObjectPtr<UDCTPayloadButton> >
  RowChecks   TArray<TObjectPtr<UWidget> >
  RowGlyphs   TArray<TObjectPtr<UTextBlock> >
  RowIcons    TArray<TObjectPtr<UWidget> >
  RowLabels   TArray<TObjectPtr<UTextBlock> >
  Rows        TObjectPtr<UVerticalBox>
  Scroll      TObjectPtr<UScrollBox>
```

### UDCTEffectsSettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTEffectsSettings)

```text
  FlopEffect             TSoftObjectPtr<UNiagaraSystem>
  LevelUpEffect          TSoftObjectPtr<UNiagaraSystem>
  OverheatEffect         TSoftObjectPtr<UNiagaraSystem>
  OverloadSparkInterval  FVector2D
  PayoutEffect           TSoftObjectPtr<UNiagaraSystem>
  SparksEffect           TSoftObjectPtr<UNiagaraSystem>
  TrainingEffect         TSoftObjectPtr<UNiagaraSystem>
  ViralEffect            TSoftObjectPtr<UNiagaraSystem>
```

### ADCTEmployee

[Wiki page](https://dct.alastairw.uk/classes/ADCTEmployee)

```text
  Accessory     TObjectPtr<UStaticMeshComponent>
  AccessoryMID  TObjectPtr<UMaterialInstanceDynamic>
  AnimSet       TObjectPtr<UDCTCharacterAnimSet>
  bHoldingCup   bool
  BodyMaterial  TObjectPtr<UMaterialInterface>
  BodyMID       TObjectPtr<UMaterialInstanceDynamic>
  bTyping       bool
  BubbleText    FText
  BubbleUntil   float
  bWorkingAt    bool
  CarriedItem   TObjectPtr<UStaticMeshComponent>
  Carry         TObjectPtr<UDCTCarryComponent>
  CheerCount    uint8
  Cup           TObjectPtr<UStaticMeshComponent>
  Desk          TObjectPtr<ADCTWorkstation>
  EmployeeId    int32
  GestureCount  uint8
  Hair          TObjectPtr<UStaticMeshComponent>
  HairMID       TObjectPtr<UMaterialInstanceDynamic>
  HideFrom      float
  Lanyard       TObjectPtr<USkeletalMeshComponent>
  Outfit        TObjectPtr<UDCTOutfitComponent>
  Pose          EDCTEmployeePose
  SeatLocation  FVector_NetQuantize10
  SeatYaw       float
  ShowFrom      float
  Tag           TObjectPtr<UWidgetComponent>
  WorkPoint     FVector_NetQuantize10
```

### UDCTEmployeeTagWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTEmployeeTagWidget)

```text
  BubbleBox   TObjectPtr<UBorder>
  BubbleIcon  TObjectPtr<UTextBlock>
  BubbleText  TObjectPtr<UTextBlock>
  LevelPips   TArray<TObjectPtr<UImage> >
  NameBox     TObjectPtr<UBorder>
  NameText    TObjectPtr<UTextBlock>
  RoleIcon    TObjectPtr<UTextBlock>
```

### UDCTFacts

[Wiki page](https://dct.alastairw.uk/classes/UDCTFacts)

```text
  Columns  int32
  Facts    TArray<FDCTFact>
  Grid     TObjectPtr<UGridPanel>
  MaxRows  int32
  RowPool  TArray<FDCTFactRow>
```

### UDCTFanSpinComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTFanSpinComponent)

```text
R CustomDataIndex                     int32
R MaxRevPerSecond                     float
  Mesh                                TObjectPtr<UStaticMeshComponent>
R MinLoadShare                        float
R PollInterval                        float
R SpinDownSeconds                     float
R SpinUpAfterSeconds                  float
R SpinUpSeconds                       float
R WorldPositionOffsetDisableDistance  int32
```

### ADCTFedMachine

[Wiki page](https://dct.alastairw.uk/classes/ADCTFedMachine)

```text
R Inputs  TObjectPtr<UDCTCableInputsComponent>
```

### UDCTFinanceChart

[Wiki page](https://dct.alastairw.uk/classes/UDCTFinanceChart)

```text
R ColumnGap             float
R CurrentColumnOpacity  float
R LineThickness         float
R MinScale              float
```

### UDCTFinanceComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTFinanceComponent)

```text
R bLogMinuteSummary  bool
  Current            FDCTFinanceMinute
  History            TArray<FDCTFinanceMinute>
R HistoryMinutes     int32
  Totals             FDCTFinanceMinute
```

### UDCTFinancePageWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTFinancePageWidget)

```text
  Chart                 TObjectPtr<UDCTFinanceChart>
  ChartArea             TObjectPtr<UGridPanel>
  ChartCard             TObjectPtr<UBorder>
  ChartCell             TObjectPtr<USizeBox>
  CoolingSummary        TObjectPtr<UTextBlock>
  CoolingTable          TObjectPtr<UDCTTable>
  CostsCard             TObjectPtr<UBorder>
  ExpenseLegend         TObjectPtr<UDCTFinanceLegend>
  ExpenseLegendCell     TObjectPtr<USizeBox>
  FinanceWindowMinutes  int32
  IncomeLegend          TObjectPtr<UDCTFinanceLegend>
  IncomeLegendCell      TObjectPtr<USizeBox>
  LedgerCard            TObjectPtr<UBorder>
  LedgerCell            TObjectPtr<USizeBox>
  LedgerTable           TObjectPtr<UDCTTable>
  MiddleArea            TObjectPtr<UGridPanel>
  PowerSummary          TObjectPtr<UTextBlock>
  PowerTable            TObjectPtr<UDCTTable>
  ProductRows           TObjectPtr<UVerticalBox>
  ProductsCard          TObjectPtr<UBorder>
  ProductsCell          TObjectPtr<USizeBox>
  ProductsCount         TObjectPtr<UTextBlock>
  ProductsEmpty         TObjectPtr<UWidget>
  ProductsEmptyLine     TObjectPtr<UTextBlock>
  RackSummary           TObjectPtr<UTextBlock>
  RackTable             TObjectPtr<UDCTTable>
  ReadoutArea           TObjectPtr<UGridPanel>
  ReadoutCell           TObjectPtr<USizeBox>
  ReadoutNet            TObjectPtr<UTextBlock>
  ReadoutTitle          TObjectPtr<UTextBlock>
```

### ADCTFloorRepeaterShelf

[Wiki page](https://dct.alastairw.uk/classes/ADCTFloorRepeaterShelf)

```text
R Arrows  TObjectPtr<UStaticMeshComponent>
R Tunnel  TObjectPtr<UStaticMeshComponent>
```

### UDCTFooterHints

[Wiki page](https://dct.alastairw.uk/classes/UDCTFooterHints)

```text
  HintBoxes  TArray<TObjectPtr<USizeBox> >
  Hints      TArray<TObjectPtr<UDCTKeyHint> >
```

### UDCTFoundPlatformDialog

[Wiki page](https://dct.alastairw.uk/classes/UDCTFoundPlatformDialog)

```text
  Facts      TObjectPtr<UDCTFacts>
  NameField  TObjectPtr<UDCTTextField>
```

### UDCTFrameBase

[Wiki page](https://dct.alastairw.uk/classes/UDCTFrameBase)

```text
  Dialogs      TObjectPtr<UDCTDialogLayer>
  FooterHints  TObjectPtr<UDCTFooterHints>
  Shield       TObjectPtr<UBorder>
  StatusLine   TObjectPtr<UDCTStatusLine>
  TipLayer     TObjectPtr<UDCTTipLayer>
```

### ADCTFreightDock

[Wiki page](https://dct.alastairw.uk/classes/ADCTFreightDock)

```text
  DropSpots        TArray<FVector2D>
  GateDistance     float
  KeepClearMargin  float
  Marker           TObjectPtr<UStaticMeshComponent>
  PadExtent        FVector2D
  PadHeight        float
  Root             TObjectPtr<USceneComponent>
  ServedOrder      int32
  Stage            int32
  TruckRearOffset  float
  UnloadHeight     float
  WallThickness    float
```

### ADCTFreightTruck

[Wiki page](https://dct.alastairw.uk/classes/ADCTFreightTruck)

```text
  ArriveSeconds  float
  Body           TObjectPtr<UStaticMeshComponent>
  DepartTime     double
  EngineSound    TObjectPtr<UAudioComponent>
  FarLocation    FVector_NetQuantize10
  LeaveSeconds   float
  Root           TObjectPtr<USceneComponent>
  StartTime      double
  StopLocation   FVector_NetQuantize10
  WheelRadius    float
  Yaw            float
```

### UDCTFriendEntryWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTFriendEntryWidget)

```text
  BakedLayoutVersion  int32
  FriendRow           TObjectPtr<UDCTListRow>
```

### UDCTFriendsPanelWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTFriendsPanelWidget)

```text
  BakedLayoutVersion  int32
  FriendRows          TObjectPtr<UVerticalBox>
  FriendRowsBox       TObjectPtr<USizeBox>
  FriendScroll        TObjectPtr<UScrollBox>
  NobodyLine          TObjectPtr<UTextBlock>
  NobodyState         TObjectPtr<UWidget>
  NoSteamLine         TObjectPtr<UTextBlock>
  NoSteamState        TObjectPtr<UWidget>
  OnlineToggle        TObjectPtr<UDCTToggle>
  RefreshAction       TObjectPtr<UDCTButton>
  ShownFriends        TArray<FBaquFriendInfo>
  SteamAction         TObjectPtr<UDCTButton>
  TestFriends         TArray<FBaquFriendInfo>
  ToolbarLabel        TObjectPtr<UTextBlock>
```

### ADCTGameState

[Wiki page](https://dct.alastairw.uk/classes/ADCTGameState)

```text
R Agi                          TObjectPtr<UDCTAgiComponent>
R Blades                       TObjectPtr<UDCTBladeRegistryComponent>
  bModdedGame                  bool
R Cloud                        TObjectPtr<UDCTCloudComponent>
  CompanyMoney                 int64
  CompanyTokens                int64
R Finance                      TObjectPtr<UDCTFinanceComponent>
R FinanceWindowSeconds         float
R FirstRackBonusTokens         int64
  FoundingMoney                int64
R FoundingWindowSeconds        float
R GrabLockCheckInterval        float
  GrabLocks                    TArray<FDCTGrabLock>
R Guide                        TObjectPtr<UDCTGuideComponent>
R Infrastructure               TObjectPtr<UDCTInfrastructureComponent>
R Loan                         TObjectPtr<UDCTLoanComponent>
R Mail                         TObjectPtr<UDCTMailComponent>
R Market                       TObjectPtr<UDCTMarketComponent>
R MaxFoundingPlayers           int32
R MaxGrabLockSeconds           float
R Mining                       TObjectPtr<UDCTMiningComponent>
R ModelLab                     TObjectPtr<UDCTModelLabComponent>
R NetNeutralPerMinute          float
  OfflineStorageTokens         int64
  OnlineStorageTokens          int64
R Overdrive                    TObjectPtr<UDCTOverdriveComponent>
R Platform                     TObjectPtr<UDCTPlatformComponent>
R Progression                  TObjectPtr<UDCTProgressionComponent>
R ProjectManager               TObjectPtr<UDCTProjectManagerComponent>
R Staff                        TObjectPtr<UDCTStaffComponent>
R StartingMoney                int64
R StartingMoneyPerExtraPlayer  int64
R StartingTokens               int64
R StorageFullToastInterval     float
R Supplies                     TObjectPtr<UDCTSupplyComponent>
  TimeStop                     FDCTTimeStop
R TimeStopReminderSeconds      float
R TimeStopToggleCooldown       float
  TokenStallPerSecond          float
  TokenStorage                 int64
  TotalAutomaticIncome         int64
  TotalRunningCosts            int64
  TotalTokenResale             int64
R Wardrobe                     TObjectPtr<UDCTWardrobeComponent>
```

### UDCTGauge

[Wiki page](https://dct.alastairw.uk/classes/UDCTGauge)

```text
  Bar         TObjectPtr<UDCTPaintedBar>
  BarWidth    float
  Height      float
  IconText    TObjectPtr<UTextBlock>
  IconWidget  TObjectPtr<UWidget>
  ValueBox    TObjectPtr<USizeBox>
  ValueText   TObjectPtr<UTextBlock>
```

### UDCTGraphicsSettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTGraphicsSettings)

```text
  BackgroundFrameRateLimit     int32
  bAutoDetectOnFirstStart      bool
  bLowerQualityAfterGpuCrash   bool
  bShowCinematicPreset         bool
  bShowFoliageQuality          bool
  CompatibilityQualityLevel    int32
  DefaultAntiAliasingMethod    TEnumAsByte<EAntiAliasingMethod>
  DefaultFrameRateLimit        int32
  DefaultFrameRateLimitMax     int32
  DefaultQualityLevel          int32
  FrameRateLimits              TArray<int32>
  GpuCrashMaxAgeDays           int32
  IntegratedGpuMaxQuality      int32
  LowPresetAntiAliasingMethod  TEnumAsByte<EAntiAliasingMethod>
  MaxAutoDetectQuality         int32
  MaxResolutionScale           float
  MenuFrameRateLimit           int32
  MinimizedFrameRateLimit      int32
  MinResolutionScale           float
  ResolutionScaleStep          float
  SteamDeckQualityLevel        int32
```

### UDCTGuideComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTGuideComponent)

```text
  BuiltDefinitions  TArray<FName>
```

### UDCTGuideLayerWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTGuideLayerWidget)

```text
  DistanceBox                 TObjectPtr<USizeBox>
  DistanceChip                FDCTChipParts
  LevelUpBanner               TObjectPtr<UDCTLevelUpBannerWidget>
  MarkerArrow                 TObjectPtr<UWidget>
  MarkerArrowLeft             TObjectPtr<UWidget>
  MarkerGlyph                 TObjectPtr<UTextBlock>
  MarkerPointer               TObjectPtr<UWidget>
  MarkerPointerUp             TObjectPtr<UWidget>
  MarkerRoot                  TObjectPtr<UWidget>
  MarkerText                  TObjectPtr<UDCTRichText>
  MarkerTextBox               TObjectPtr<UWidget>
  PoachBanner                 TObjectPtr<UDCTPoachBannerWidget>
R TutorialMarkerDistanceFrom  float
R TutorialMarkerFadeDistance  float
R TutorialMarkerHideDistance  float
R TutorialMarkerLift          float
R TutorialSocketHideDistance  float
```

### UDCTGuideSettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTGuideSettings)

```text
  bMilestones                  bool
  bNewTags                     bool
  bTutorialOutline             bool
  CheckSeconds                 float
  FallbackMinutes              float
  IncomeReferencePerMinute     TArray<float>
  LevelUpBannerFadeSeconds     float
  LevelUpBannerItems           int32
  LevelUpBannerQueue           int32
  LevelUpBannerSeconds         float
  LevelUpBannerWidth           float
  LocationPictureHeight        float
  Milestones                   TArray<FDCTMilestoneDef>
  MilestoneSound               TSoftObjectPtr<USoundBase>
  MoneyRounding                int64
  NewTagFromLevel              int32
  NextLevelChipItems           int32
  NextLevelChipRefreshSeconds  float
  SummaryToastFrom             int32
  TutorialOutlineStencil       int32
```

### UDCTHardwareCatalog

[Wiki page](https://dct.alastairw.uk/classes/UDCTHardwareCatalog)

```text
R CloudModeLevel    int32
R MaxCableLength    float
R MinCoolingFactor  float
R MiningModeLevel   int32
R MinPowerFactor    float
R MinRamFactor      float
R Parts             TArray<FDCTHardwarePart>
R SlotLayout        TArray<EDCTPartCategory>
R ThrottleSlope     float
R UncooledFactor    float
```

### ADCTHardwareModule

[Wiki page](https://dct.alastairw.uk/classes/ADCTHardwareModule)

```text
R Accent         TObjectPtr<UStaticMeshComponent>
  AccentMID      TObjectPtr<UMaterialInstanceDynamic>
R ArtMesh        TObjectPtr<UStaticMeshComponent>
R BlockoutParts  TArray<TObjectPtr<UStaticMeshComponent> >
R Body           TObjectPtr<UStaticMeshComponent>
  BodyColor      FLinearColor
  BodyMID        TObjectPtr<UMaterialInstanceDynamic>
R Category       EDCTPartCategory
R FanSpin        TObjectPtr<UDCTFanSpinComponent>
  PartId         FName
  Rack           TObjectPtr<ADCTServerRack>
```

### UDCTHostModsWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTHostModsWidget)

```text
  DoneButton       TObjectPtr<UDCTButton>
  IntroText        TObjectPtr<UTextBlock>
  RowBox           TObjectPtr<UVerticalBox>
  SubscribeButton  TObjectPtr<UDCTButton>
```

### ADCTHUD

[Wiki page](https://dct.alastairw.uk/classes/ADCTHUD)

```text
  AgentConsoleWidget       TObjectPtr<UDCTAgentConsoleWidget>
  AgentConsoleWidgetClass  TSubclassOf<UDCTAgentConsoleWidget>
  BotPanelWidget           TObjectPtr<UDCTBotPanelWidget>
  BotPanelWidgetClass      TSubclassOf<UDCTBotPanelWidget>
  ChainSymbols             TObjectPtr<UDCTLineSymbolsWidget>
  CinematicCamera          TObjectPtr<ADCTCinematicCamera>
  CinematicHelp            TObjectPtr<UDCTCinematicHelpWidget>
  CinematicInputBlocker    TObjectPtr<UInputComponent>
  CompanyMenuWidget        TObjectPtr<UDCTCompanyMenuWidget>
  CompanyMenuWidgetClass   TSubclassOf<UDCTCompanyMenuWidget>
  CoopLayer                TObjectPtr<UDCTCoopLayerWidget>
  GuideLayer               TObjectPtr<UDCTGuideLayerWidget>
  GuideLayerClass          TSubclassOf<UDCTGuideLayerWidget>
  HUDWidget                TObjectPtr<UDCTHUDWidget>
  HUDWidgetClass           TSubclassOf<UDCTHUDWidget>
  LineSymbols              TObjectPtr<UDCTLineSymbolsWidget>
  QuickWheel               TObjectPtr<UDCTQuickWheelWidget>
  RackCameraBlendTime      float
  RackServiceWidget        TObjectPtr<UDCTRackServiceWidget>
  RackServiceWidgetClass   TSubclassOf<UDCTRackServiceWidget>
  RackViewCamera           TObjectPtr<ADCTRackViewCamera>
  RackViewCameraClass      TSubclassOf<ADCTRackViewCamera>
  SettingsWidgetClass      TSubclassOf<UDCTSettingsWidget>
  SubtitleWidget           TObjectPtr<UDCTSubtitleWidget>
  SubtitleWidgetClass      TSubclassOf<UDCTSubtitleWidget>
  WardrobeWidget           TObjectPtr<UDCTWardrobeWidget>
  WardrobeWidgetClass      TSubclassOf<UDCTWardrobeWidget>
  WorkbenchWidget          TObjectPtr<UDCTWorkbenchWidget>
  WorkbenchWidgetClass     TSubclassOf<UDCTWorkbenchWidget>
```

### UDCTHudAimCard

[Wiki page](https://dct.alastairw.uk/classes/UDCTHudAimCard)

```text
  ActionBox     TObjectPtr<UWrapBox>
  ActionHints   TArray<TObjectPtr<UDCTKeyHint> >
  ActionPlaces  TArray<TObjectPtr<UWidget> >
  DetailText    TObjectPtr<UTextBlock>
  HintRow       TObjectPtr<UWidget>
  HintText      TObjectPtr<UTextBlock>
  MathRow       TObjectPtr<UWidget>
  MathText      TObjectPtr<UTextBlock>
  MaxBox        TObjectPtr<USizeBox>
  NameGlyph     TObjectPtr<UTextBlock>
  NameRow       TObjectPtr<UWidget>
  NameText      TObjectPtr<UTextBlock>
  PriceChip     FDCTChipParts
  ReasonGlyph   TObjectPtr<UTextBlock>
  ReasonRow     TObjectPtr<UWidget>
  ReasonText    TObjectPtr<UTextBlock>
```

### UDCTHudAlertsDock

[Wiki page](https://dct.alastairw.uk/classes/UDCTHudAlertsDock)

```text
  DockBox              TObjectPtr<USizeBox>
  HintPlaces           TArray<TObjectPtr<USizeBox> >
  IncidentDistance     TObjectPtr<UTextBlock>
  IncidentKey          TObjectPtr<UDCTKeyHint>
  IncidentKeyStrip     TObjectPtr<UWidget>
  IncidentRow          TObjectPtr<UDCTHudIncidentRow>
  IncidentTrailingBox  TObjectPtr<UWidget>
  KeyHints             TArray<TObjectPtr<UDCTKeyHint> >
  LightChips           TArray<TObjectPtr<UDCTMeterChip> >
  LightPlaces          TArray<TObjectPtr<USizeBox> >
  Places               TArray<TObjectPtr<UDCTFadePanel> >
  ProjectBox           TObjectPtr<UVerticalBox>
  Ticker               TObjectPtr<UDCTMarketTickerWidget>
```

### UDCTHudCableCard

[Wiki page](https://dct.alastairw.uk/classes/UDCTHudCableCard)

```text
  CardBox      TObjectPtr<USizeBox>
  DeltaChip    FDCTChipParts
  FactRow      TObjectPtr<UDCTChipRow>
  HoldBar      TObjectPtr<UProgressBar>
  KeyBox       TObjectPtr<UWrapBox>
  KeyHints     TArray<TObjectPtr<UDCTKeyHint> >
  KeyPlaces    TArray<TObjectPtr<UWidget> >
  KindGlyph    TObjectPtr<UTextBlock>
  LengthGauge  TObjectPtr<UDCTGauge>
  LockBox      TObjectPtr<USizeBox>
  LockChip     FDCTChipParts
  RouteText    TObjectPtr<UTextBlock>
  StatusGlyph  TObjectPtr<UTextBlock>
  StatusText   TObjectPtr<UTextBlock>
  TitleText    TObjectPtr<UTextBlock>
```

### UDCTHudChainCard

[Wiki page](https://dct.alastairw.uk/classes/UDCTHudChainCard)

```text
  Arrows      TArray<TObjectPtr<UTextBlock> >
  FixBox      TObjectPtr<UBorder>
  FixGlyph    TObjectPtr<UTextBlock>
  FixText     TObjectPtr<UTextBlock>
  HeadBox     TObjectPtr<UBorder>
  HeadDetail  TObjectPtr<UTextBlock>
  HeadGlyph   TObjectPtr<UTextBlock>
  HeadLead    TObjectPtr<UTextBlock>
  HeadWord    TObjectPtr<UTextBlock>
  HeadWrap    TObjectPtr<UWrapBox>
  Links       TArray<TObjectPtr<UTextBlock> >
  NameText    TObjectPtr<UTextBlock>
  OffHint     TObjectPtr<UDCTKeyHint>
  RowBars     TArray<TObjectPtr<UBorder> >
  RowKind     TArray<TObjectPtr<UTextBlock> >
  RowLinks    TArray<TObjectPtr<UWrapBox> >
  Rows        TArray<TObjectPtr<UBorder> >
  RowState    TArray<TObjectPtr<UTextBlock> >
  RowWord     TArray<TObjectPtr<UTextBlock> >
```

### UDCTHudCompanyCard

[Wiki page](https://dct.alastairw.uk/classes/UDCTHudCompanyCard)

```text
  CardBox       TObjectPtr<USizeBox>
  MailBadge     TObjectPtr<UBorder>
  MailDigits    TObjectPtr<UTextBlock>
  MailPart      TObjectPtr<UWidget>
  MenuKey       TObjectPtr<UDCTKeyBadge>
  MenuKeyBox    TObjectPtr<USizeBox>
  MoreText      TObjectPtr<UTextBlock>
  Ring          TObjectPtr<UDCTRing>
  TitleColumn   TObjectPtr<USizeBox>
  TitleText     TObjectPtr<UTextBlock>
  UnlockGlyphs  TArray<TObjectPtr<UTextBlock> >
  UnlockIcons   TArray<TObjectPtr<UWidget> >
  UnlockStrip   TObjectPtr<UWidget>
```

### UDCTHudGoalCard

[Wiki page](https://dct.alastairw.uk/classes/UDCTHudGoalCard)

```text
  Body            TObjectPtr<UWidget>
  Card            TObjectPtr<UBorder>
  CardBox         TObjectPtr<USizeBox>
  CounterBox      TObjectPtr<USizeBox>
  CounterText     TObjectPtr<UTextBlock>
  EssentialsText  TObjectPtr<UTextBlock>
  FoldKeyText     TObjectPtr<UDCTRichText>
  GoalText        TObjectPtr<UDCTRichText>
  HeadlineBox     TObjectPtr<USizeBox>
  HeadlineText    TObjectPtr<UDCTRichText>
  NextUpText      TObjectPtr<UTextBlock>
  StepLabels      TArray<TObjectPtr<UTextBlock> >
  StepRows        TArray<TObjectPtr<USizeBox> >
  Steps           TObjectPtr<UDCTStepIndicator>
  StepsRow        TObjectPtr<UWidget>
  TileBox         TObjectPtr<UBorder>
  TileGlyph       TObjectPtr<UTextBlock>
  TitleBox        TObjectPtr<USizeBox>
  TitleText       TObjectPtr<UTextBlock>
```

### UDCTHudModeChip

[Wiki page](https://dct.alastairw.uk/classes/UDCTHudModeChip)

```text
  Chip  TObjectPtr<UDCTModeChip>
```

### UDCTHUDWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTHUDWidget)

```text
R AimCard             TObjectPtr<UDCTHudAimCard>
R AlertsDock          TObjectPtr<UDCTHudAlertsDock>
  BakedLayoutVersion  int32
R CableCard           TObjectPtr<UDCTHudCableCard>
  ChainCard           TObjectPtr<UDCTHudChainCard>
R CompanyCard         TObjectPtr<UDCTHudCompanyCard>
R Crosshair           TObjectPtr<UWidget>
R GoalCard            TObjectPtr<UDCTHudGoalCard>
R KpiStrip            TObjectPtr<UDCTKpiStrip>
R ModeChip            TObjectPtr<UDCTHudModeChip>
R OverdriveTile       TObjectPtr<UDCTKpiTile>
R TimeStopTile        TObjectPtr<UDCTKpiTile>
```

### UDCTIconBadge

[Wiki page](https://dct.alastairw.uk/classes/UDCTIconBadge)

```text
  BadgeBox   TObjectPtr<UBorder>
  BadgeText  TObjectPtr<UTextBlock>
  Color      FLinearColor
  Concept    FName
  Glyph      TObjectPtr<UTextBlock>
  Icon       FName
  Tile       TObjectPtr<UBorder>
```

### UDCTInfoMark

[Wiki page](https://dct.alastairw.uk/classes/UDCTInfoMark)

```text
  bKeepSpace  bool
  Glyph       TObjectPtr<UTextBlock>
  IconSize    float
  Tip         FDCTTipContent
```

### UDCTInfrastructureComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTInfrastructureComponent)

```text
  bOutputRuleExplained          bool
  CableDropSlack                float
  CableLockSeconds              float
  CableMeta                     TArray<FDCTCableMeta>
  CablesPerRefundedDistributor  int32
  CoolantManifoldRefund         int64
  CoolingCapacityKW             float
  CoolingCostPerSecond          float
  HardwareCatalog               TObjectPtr<UDCTHardwareCatalog>
  HeatKW                        float
  PowerCapacityKW               float
  PowerCostPerSecond            float
  PowerDemandKW                 float
  PowerDistributorRefund        int64
  PulledCables                  TArray<FDCTPulledCable>
  RacksRunning                  int32
  RacksThrottled                int32
  RacksTotal                    int32
  ThrottleLogEnter              float
  ThrottleLogLeave              float
```

### UDCTInteractionPromptWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTInteractionPromptWidget)

```text
  BakedLayoutVersion  int32
  KeyHint             TObjectPtr<UDCTKeyHint>
  ObjectText          TObjectPtr<UTextBlock>
  PromptPanel         TObjectPtr<UBorder>
  TextWrap            TObjectPtr<UWrapBox>
```

### UDCTInviteFriendsWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTInviteFriendsWidget)

```text
R FriendsPanel       TObjectPtr<UBaquFriendsPanelWidget>
  FriendsPanelClass  TSubclassOf<UBaquFriendsPanelWidget>
  LobbyChip          TObjectPtr<UDCTMeterChip>
```

### ADCTItemPile

[Wiki page](https://dct.alastairw.uk/classes/ADCTItemPile)

```text
  Body             TObjectPtr<UBoxComponent>
  LaunchDelay      float
  LaunchSpin       FVector_NetQuantize10
  LaunchVelocity   FVector_NetQuantize10
  Mesh             TObjectPtr<UStaticMeshComponent>
  SpawnServerTime  double
  Stack            FDCTItemStack
```

### UDCTItemSlotComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTItemSlotComponent)

```text
R Slot  int32
```

### UDCTKeyBadge

[Wiki page](https://dct.alastairw.uk/classes/UDCTKeyBadge)

```text
R Action      EDCTInputAction
R bHold       bool
R bKeepSpace  bool
R bPadOnly    bool
R CapHeight   float
  KeyBox      TObjectPtr<UBorder>
  KeySize     TObjectPtr<USizeBox>
  KeyText     TObjectPtr<UTextBlock>
R RawKeys     TArray<FKey>
R RawLabel    FText
```

### UDCTKeyBindControl

[Wiki page](https://dct.alastairw.uk/classes/UDCTKeyBindControl)

```text
  BindingId       FName
  CaptureRow      TObjectPtr<UWidget>
  ChangedDot      TObjectPtr<UBorder>
  DisabledReason  FText
  KeyButton       TObjectPtr<UDCTStyledButton>
  KeyLabelBox     TObjectPtr<UWidget>
  KeyText         TObjectPtr<UTextBlock>
  NoPadText       TObjectPtr<UTextBlock>
  OwnTip          FDCTTipContent
  PadBadge        TObjectPtr<UDCTKeyBadge>
```

### ADCTKeyboardStation

[Wiki page](https://dct.alastairw.uk/classes/ADCTKeyboardStation)

```text
R InteractionBox     TObjectPtr<UBoxComponent>
  KeyboardMaterials  TArray<TObjectPtr<UMaterialInstanceDynamic> >
R KeyboardMesh       TObjectPtr<UStaticMeshComponent>
  Occupant           TObjectPtr<APlayerState>
R Root               TObjectPtr<USceneComponent>
  StationNumber      int32
R ViewCamera         TObjectPtr<UCameraComponent>
```

### UDCTKeyHint

[Wiki page](https://dct.alastairw.uk/classes/UDCTKeyHint)

```text
R Action          EDCTInputAction
  Badge           TObjectPtr<UDCTKeyBadge>
R bHold           bool
R bKeepSpace      bool
  CompactGlyph    TObjectPtr<UTextBlock>
  CompactIconBox  TObjectPtr<UWidget>
  HoldBar         TObjectPtr<UProgressBar>
  HoldBarBox      TObjectPtr<UWidget>
R Label           FText
  LabelText       TObjectPtr<UTextBlock>
  ValueChip       TObjectPtr<UBorder>
  ValueGlyph      TObjectPtr<UTextBlock>
  ValueIcon       TObjectPtr<UWidget>
  ValueText       TObjectPtr<UTextBlock>
```

### UDCTKeyLegend

[Wiki page](https://dct.alastairw.uk/classes/UDCTKeyLegend)

```text
  Columns      int32
  Entries      TArray<FDCTKeyLegendEntry>
  EntryBadges  TArray<TObjectPtr<UDCTKeyBadge> >
  EntryLabels  TArray<TObjectPtr<UTextBlock> >
  EntryRows    TArray<TObjectPtr<UHorizontalBox> >
  MaxEntries   int32
  WrapPanel    TObjectPtr<UWrapBox>
  WrapWidth    float
```

### UDCTKitGalleryColumn

[Wiki page](https://dct.alastairw.uk/classes/UDCTKitGalleryColumn)

```text
  ColumnButtons  TArray<TObjectPtr<UDCTButton> >
  PlayerRows     TArray<TObjectPtr<UDCTListRow> >
```

### UDCTKitGalleryPanel

[Wiki page](https://dct.alastairw.uk/classes/UDCTKitGalleryPanel)

```text
  Issues     TObjectPtr<UDCTChipRow>
  PartRows   TArray<TObjectPtr<UDCTListRow> >
  SlotCells  TArray<TObjectPtr<UDCTSlotCell> >
```

### UDCTKitProbeWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTKitProbeWidget)

```text
  ProbeButtons   TArray<TObjectPtr<UDCTButton> >
  ProbeCard      TObjectPtr<UBorder>
  ProbeSection   TObjectPtr<UDCTSettingSection>
  ProbeSegments  TObjectPtr<UDCTSegmentTabs>
  ProbeSelector  TObjectPtr<UDCTSelector>
  ProbeSteps     TObjectPtr<UDCTStepIndicator>
  ProbeTable     TObjectPtr<UDCTTable>
  ProbeTile      TObjectPtr<UDCTKpiTile>
  ProbeToggle    TObjectPtr<UDCTToggle>
```

### UDCTKpiStrip

[Wiki page](https://dct.alastairw.uk/classes/UDCTKpiStrip)

```text
  Columns  int32
  RowBox   TObjectPtr<UVerticalBox>
  Rows     TArray<TObjectPtr<UHorizontalBox> >
  Size     EDCTKpiSize
  Specs    TArray<FDCTKpiSpec>
  Tiles    TArray<TObjectPtr<UDCTKpiTile> >
```

### UDCTKpiTile

[Wiki page](https://dct.alastairw.uk/classes/UDCTKpiTile)

```text
  Bar           TObjectPtr<UDCTPaintedBar>
  BarBox        TObjectPtr<USizeBox>
  CaptionGlyph  TObjectPtr<UTextBlock>
  CaptionIcon   TObjectPtr<UWidget>
  CaptionText   TObjectPtr<UTextBlock>
  CornerBox     TObjectPtr<UBorder>
  CornerGlyph   TObjectPtr<UTextBlock>
  DeltaBox      TObjectPtr<USizeBox>
  DeltaChip     FDCTChipParts
  HeightBox     TObjectPtr<USizeBox>
  Size          EDCTKpiSize
  Spec          FDCTKpiSpec
  StateGlyph    TObjectPtr<UTextBlock>
  StateIcon     TObjectPtr<UWidget>
  TileBox       TObjectPtr<UBorder>
  TileGlyph     TObjectPtr<UTextBlock>
  TileWidget    TObjectPtr<UWidget>
  UnitText      TObjectPtr<UTextBlock>
  ValueRow      TObjectPtr<USizeBox>
  ValueText     TObjectPtr<UTextBlock>
```

### UDCTLegend

[Wiki page](https://dct.alastairw.uk/classes/UDCTLegend)

```text
  Entries     TArray<FDCTLegendEntry>
  Form        EDCTLegendForm
  ListBox     TObjectPtr<UVerticalBox>
  MaxEntries  int32
  WrapPanel   TObjectPtr<UWrapBox>
```

### UDCTLevelUpBannerWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTLevelUpBannerWidget)

```text
  BannerBox  TObjectPtr<USizeBox>
  BonusText  TObjectPtr<UTextBlock>
  ChipRow    TObjectPtr<UDCTChipRow>
  TitleText  TObjectPtr<UTextBlock>
```

### ADCTLineRepeater

[Wiki page](https://dct.alastairw.uk/classes/ADCTLineRepeater)

```text
  InMarkMID   TObjectPtr<UMaterialInstanceDynamic>
R InputMark   TObjectPtr<UStaticMeshComponent>
  OutMarkMID  TObjectPtr<UMaterialInstanceDynamic>
R OutputMark  TObjectPtr<UStaticMeshComponent>
```

### UDCTLineSymbolsWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTLineSymbolsWidget)

```text
  FarSize      float
  MaxSymbols   int32
  NearSize     float
  SymbolRange  float
```

### UDCTListRow

[Wiki page](https://dct.alastairw.uk/classes/UDCTListRow)

```text
  BadgeBox            TObjectPtr<UBorder>
  BadgeText           TObjectPtr<UTextBlock>
  Cells               TArray<FDCTRowCellParts>
  ChipHolder          TObjectPtr<UWidget>
  ChipRow             TObjectPtr<UDCTChipRow>
  Columns             TArray<FDCTRowColumn>
  HeadBox             TObjectPtr<UHorizontalBox>
  LeadingBox          TObjectPtr<USizeBox>
  LeadingDot          TObjectPtr<UBorder>
  LeadingGlyph        TObjectPtr<UTextBlock>
  LeadingPicture      TObjectPtr<UImage>
  LeadingStack        TObjectPtr<UOverlay>
  LeadingTileBox      TObjectPtr<UBorder>
  MainBox             TObjectPtr<UVerticalBox>
  MetaText            TObjectPtr<UTextBlock>
  ProgressBars        TArray<TObjectPtr<UDCTPaintedBar> >
  ProgressCells       TObjectPtr<UHorizontalBox>
  ProgressValueBoxes  TArray<TObjectPtr<USizeBox> >
  ProgressValues      TArray<TObjectPtr<UTextBlock> >
  RootBox             TObjectPtr<USizeBox>
  RowSize             EDCTRowSize
  SecondLine          TObjectPtr<UHorizontalBox>
  StateGlyphs         TArray<TObjectPtr<UTextBlock> >
  StateSlots          TArray<TObjectPtr<USizeBox> >
  TitleChip           FDCTChipParts
  TitleLine           TObjectPtr<UHorizontalBox>
  TitleText           TObjectPtr<UTextBlock>
  TrailingBox         TObjectPtr<USizeBox>
  TrailingChip        FDCTChipParts
  TrailingKind        EDCTRowTrailing
  TrailingStack       TObjectPtr<UOverlay>
  TrailingWidget      TObjectPtr<UWidget>
```

### UDCTLoadingScreenSettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTLoadingScreenSettings)

```text
  BackgroundDim           float
  BackgroundImage         TSoftObjectPtr<UTexture2D>
  BackgroundImages        TArray<TSoftObjectPtr<UTexture2D> >
  bEnabled                bool
  FadeOutSeconds          float
  MaxShowSeconds          float
  MenuLobbyWaitSeconds    float
  MinShowSeconds          float
  NoTravelTimeoutSeconds  float
  SettleSeconds           float
  TipIcons                TArray<FName>
  Tips                    TArray<FText>
  TipSeconds              float
```

### UDCTLoadingScreenSubsystem

[Wiki page](https://dct.alastairw.uk/classes/UDCTLoadingScreenSubsystem)

```text
  Background   TObjectPtr<UTexture2D>
  Backgrounds  TArray<TObjectPtr<UTexture2D> >
```

### UDCTLoanComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTLoanComponent)

```text
  Loan  FDCTLoan
```

### UDCTLoanPageWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTLoanPageWidget)

```text
  AmountSelector  TObjectPtr<UDCTSelector>
  BodyFade        TObjectPtr<UDCTFadePanel>
  BodySwitcher    TObjectPtr<UWidgetSwitcher>
  CostBar         TObjectPtr<UDCTStackedBar>
  CostCard        TObjectPtr<UBorder>
  CostCell        TObjectPtr<USizeBox>
  CostFacts       TObjectPtr<UDCTFacts>
  CostLegend      TObjectPtr<UDCTLegend>
  LoanCard        TObjectPtr<UBorder>
  LoanCell        TObjectPtr<USizeBox>
  LoanFacts       TObjectPtr<UDCTFacts>
  LoanSection     TObjectPtr<UDCTSettingSection>
  LockedCard      TObjectPtr<UBorder>
  LockedState     TObjectPtr<UDCTLockedState>
  NextBox         TObjectPtr<UVerticalBox>
  NextRow         TObjectPtr<UDCTListRow>
  OpenArea        TObjectPtr<UGridPanel>
  RepayButton     TObjectPtr<UDCTButton>
  RepayReason     TObjectPtr<UDCTReasonLine>
  TakeButton      TObjectPtr<UDCTButton>
  TakeReason      TObjectPtr<UDCTReasonLine>
  TermSelector    TObjectPtr<UDCTSelector>
```

### UDCTLoanSettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTLoanSettings)

```text
R AmountShares           TArray<float>
R CreditLines            TArray<int64>
R EarlyRepayRebate       float
R LateInterestPerMinute  float
R MaxRevenueShare        float
R Plans                  TArray<FDCTLoanPlan>
```

### UDCTLobbyEntryWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTLobbyEntryWidget)

```text
  BakedLayoutVersion  int32
  LobbyRow            TObjectPtr<UDCTListRow>
```

### ADCTLocation

[Wiki page](https://dct.alastairw.uk/classes/ADCTLocation)

```text
R bLightsAffectTranslucency   bool
R bOverheadCollision          bool
R bShellCollision             bool
  bShowInEditor               bool
R BuildGrid                   TObjectPtr<ABaquBuildGrid>
R BuildZone                   TObjectPtr<ABaquBuildZone>
R Entrance                    FVector
R Height                      float
R LightColor                  FLinearColor
R LightDrop                   float
R LightGrid                   FIntPoint
R LightIntensity              float
R LightRadius                 float
R Lights                      TArray<TObjectPtr<URectLightComponent> >
R LightSourceSize             FVector2D
R LocationName                FText
R MaxShadowedLightsByQuality  TArray<int32>
R OverheadColliders           TArray<TObjectPtr<UBoxComponent> >
R ShadowedLights              int32
R Shell                       TObjectPtr<UStaticMeshComponent>
R Size                        FVector2D
R Stage                       int32
R Walls                       TArray<TObjectPtr<UBoxComponent> >
R WallThickness               float
```

### UDCTLocationsPageWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTLocationsPageWidget)

```text
  LocationCards          TArray<TObjectPtr<UDCTLocationCard> >
  LocationSelector       TObjectPtr<UDCTSelector>
  MilestoneBoxes         TArray<TObjectPtr<USizeBox> >
  MilestoneCard          TObjectPtr<UBorder>
  MilestoneCount         TObjectPtr<UDCTMeterChip>
  MilestoneRows          TArray<TObjectPtr<UDCTListRow> >
  PurchaseAnswerTimeout  float
```

### UDCTLockedState

[Wiki page](https://dct.alastairw.uk/classes/UDCTLockedState)

```text
  ActionButton      TObjectPtr<UDCTButton>
  ActionIcon        FName
  ActionLabel       FText
  ActionReason      FText
  bActionEnabled    bool
  bCardBody         bool
  ButtonRow         TObjectPtr<UWidget>
  CodexButton       TObjectPtr<UDCTButton>
  CodexId           FName
  FeatureColor      FLinearColor
  FeatureIcon       FName
  FeatureInfo       FDCTTipContent
  FeatureTitle      FText
  GainChips         TObjectPtr<UDCTChipRow>
  Gains             TArray<FDCTChipData>
  HeroBox           TObjectPtr<UBorder>
  HeroGlyph         TObjectPtr<UTextBlock>
  InfoMark          TObjectPtr<UDCTInfoMark>
  LockGlyph         TObjectPtr<UTextBlock>
  MaxGains          int32
  MaxRequirements   int32
  RequirementChips  TObjectPtr<UDCTChipRow>
  Requirements      TArray<FDCTRequirement>
  TitleText         TObjectPtr<UTextBlock>
```

### UDCTMachineScreenWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTMachineScreenWidget)

```text
  BarBox          TObjectPtr<UWidget>
  DetailText      TObjectPtr<UTextBlock>
  Frame           TObjectPtr<UBorder>
  IconGlyph       TObjectPtr<UTextBlock>
  LoadBar         TObjectPtr<UProgressBar>
  PanelSizes      TArray<float>
  PipRow          TObjectPtr<UHorizontalBox>
  StageBadge      TObjectPtr<UBorder>
  StageBadgeText  TObjectPtr<UTextBlock>
  StatusChip      TObjectPtr<UBorder>
  StatusText      TObjectPtr<UTextBlock>
  StripSizes      TArray<float>
  TitleText       TObjectPtr<UTextBlock>
  ValueText       TObjectPtr<UTextBlock>
```

### UDCTMailComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTMailComponent)

```text
  GuideLessonMaxHold          float
  GuideLessonPatience         float
  IncidentAfterLessonSeconds  float
  KeyLessonPatience           float
  Lesson                      FDCTLessonState
  LessonGapSeconds            float
  LessonOldPartRadius         float
  LessonReturnSeconds         float
  Mails                       TArray<FDCTMail>
  MaxMails                    int32
  MinTutorialGap              float
  NegativeWarningCooldown     float
  OptionalStepPatience        float
  OverlayLessonLevel          int32
  PanelNote                   FDCTPanelNote
  PanelNoteSeconds            float
  TechNoSparesSeconds         float
  TutorialInterval            float
  TutorialStep                int32
  WelcomeDelay                float
```

### ADCTMainframe

[Wiki page](https://dct.alastairw.uk/classes/ADCTMainframe)

```text
  BayLedBlinkRate    float
  BayLedFaulty       FLinearColor
  BayLedOk           FLinearColor
R BladeRepair        TObjectPtr<UDCTRepairComponent>
  bSwapByGroupColor  bool
  SwapReference      FDCTBlade
```

### UDCTMainframeBaysWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTMainframeBaysWidget)

```text
  BringChip      TObjectPtr<UDCTMeterChip>
  Cells          TArray<TObjectPtr<UDCTSlotCell> >
  CountChip      TObjectPtr<UDCTMeterChip>
  DetailBox      TObjectPtr<USizeBox>
  DetailCard     TObjectPtr<UBorder>
  DetailChips    TObjectPtr<UDCTChipRow>
  DetailGlyph    TObjectPtr<UTextBlock>
  DetailLines    TObjectPtr<UVerticalBox>
  DetailName     TObjectPtr<UTextBlock>
  DetailSize     TObjectPtr<UDCTMeterChip>
  DetailTile     TObjectPtr<UWidget>
  DetailTileBox  TObjectPtr<UBorder>
  FitChip        TObjectPtr<UDCTMeterChip>
  HoldBox        TObjectPtr<USizeBox>
  HoldHint       TObjectPtr<UDCTKeyHint>
  KeysCaption    TObjectPtr<UTextBlock>
  RoleBox        TObjectPtr<USizeBox>
  RoleChips      TObjectPtr<UDCTChipRow>
  Strip          TObjectPtr<UHorizontalBox>
  SwapSelector   TObjectPtr<UDCTSelector>
  TapBox         TObjectPtr<USizeBox>
  TapHint        TObjectPtr<UDCTKeyHint>
```

### UDCTMainframeScreenWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTMainframeScreenWidget)

```text
  BayIcons    TArray<TObjectPtr<UTextBlock> >
  BayNumbers  TArray<TObjectPtr<UTextBlock> >
  BayTiles    TArray<TObjectPtr<UBorder> >
```

### UDCTMainframeSettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTMainframeSettings)

```text
  bBladeFailures                  bool
  BladeGraceSeconds               float
  BladeMeanMinutes                float
  ChassisWatts                    float
  MinSecondsBetweenBladeFailures  float
  RackWeight                      int32
  SupplyEfficiency                float
  SupplyWatts                     float
```

### UDCTMainMenuWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTMainMenuWidget)

```text
R ActionsWidth              float
  BakedLayoutVersion        int32
R BuildLabel                FText
  ContinueAction            TObjectPtr<UDCTButton>
  ContinueChips             TObjectPtr<UDCTChipRow>
  ContinueMeta              TObjectPtr<UWidget>
  ContinueName              TObjectPtr<UTextBlock>
R DiscordButton             TObjectPtr<UButton>
  DiscordDetailText         TObjectPtr<UTextBlock>
  FindLobbiesAction         TObjectPtr<UDCTButton>
  FooterBox                 TObjectPtr<USizeBox>
  FooterHints               TObjectPtr<UDCTFooterHints>
R GameTitle                 FText
R GameTitleAccent           FText
R IntroSeconds              float
  InviteFriendsAction       TObjectPtr<UDCTButton>
  InviteFriendsWidgetClass  TSubclassOf<UDCTInviteFriendsWidget>
  LeaveLobbyAction          TObjectPtr<UDCTButton>
  LoadGameAction            TObjectPtr<UDCTButton>
  LobbyActions              TObjectPtr<UGridPanel>
  LobbyEmptyLine            TObjectPtr<UTextBlock>
  LobbyEmptyState           TObjectPtr<UWidget>
  LobbyListBox              TObjectPtr<USizeBox>
  LobbyRows                 TObjectPtr<UVerticalBox>
  LobbyRowsBox              TObjectPtr<USizeBox>
  LobbyScroll               TObjectPtr<UScrollBox>
  LobbyStateChip            TObjectPtr<UDCTMeterChip>
  ModsAction                TObjectPtr<UDCTButton>
  NavBox                    TObjectPtr<USizeBox>
  NavPanel                  TObjectPtr<UDCTFadePanel>
  NewGameAction             TObjectPtr<UDCTButton>
  PatchNotesAction          TObjectPtr<UDCTButton>
  PlayerNameText            TObjectPtr<UTextBlock>
  PlayerPicture             TObjectPtr<UImage>
  QuitAction                TObjectPtr<UDCTButton>
  ReadyAction               TObjectPtr<UDCTButton>
  ReviewAction              TObjectPtr<UDCTButton>
  SaveGamesWidgetClass      TSubclassOf<UDCTSaveGamesWidget>
  SettingsAction            TObjectPtr<UDCTButton>
  SettingsWidgetClass       TSubclassOf<UDCTSettingsWidget>
  SquadBox                  TObjectPtr<USizeBox>
  SquadCountChip            TObjectPtr<UDCTMeterChip>
  SquadPad                  TObjectPtr<UBorder>
  SquadPanel                TObjectPtr<UDCTFadePanel>
  SquadRows                 TObjectPtr<UVerticalBox>
R SquadWidth                float
  StateGlyph                TObjectPtr<UTextBlock>
  StateLabel                TObjectPtr<UTextBlock>
  StateRow                  TObjectPtr<UWidget>
  SteamRetryAction          TObjectPtr<UDCTButton>
  TaglineText               TObjectPtr<UTextBlock>
  TipLayer                  TObjectPtr<UDCTTipLayer>
R VersionText               TObjectPtr<UTextBlock>
  VisibilitySelector        TObjectPtr<UDCTSelector>
  WishlistAction            TObjectPtr<UDCTButton>
```

### UDCTMarketComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTMarketComponent)

```text
  ActiveEvents     TArray<FDCTMarketEvent>
  RecentEvents     TArray<FDCTMarketEvent>
  ReplicatedClock  float
```

### UDCTMarketSettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTMarketSettings)

```text
  AnnounceWindowSeconds  float
  bEnabled               bool
  CloudLevel             int32
  Events                 TArray<FDCTMarketEventDef>
  MaxActiveEvents        int32
  MaxEffect              float
  MaxIntervalMinutes     float
  MaxRecentEvents        int32
  MinEffect              float
  MinIntervalMinutes     float
  MinLevel               int32
  RecentMinutes          float
```

### UDCTMarketTickerWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTMarketTickerWidget)

```text
  CaptionBox       TObjectPtr<UWidget>
  Look             EDCTMarketTickerLook
  MarketChips      TArray<TObjectPtr<UDCTMeterChip> >
  MoreChip         TObjectPtr<UDCTMeterChip>
  RefreshInterval  float
```

### UDCTMenuBase

[Wiki page](https://dct.alastairw.uk/classes/UDCTMenuBase)

```text
  BakedLayoutVersion  int32
  GamepadOnlyWidgets  TArray<TObjectPtr<UWidget> >
```

### ADCTMenuCable

[Wiki page](https://dct.alastairw.uk/classes/ADCTMenuCable)

```text
R EndActor      TObjectPtr<AActor>
R EndDrop       float
R EndEnd        EDCTMenuCableEnd
R EndPlug       TObjectPtr<UStaticMeshComponent>
R EndSocket     FName
R Kind          EDCTUtilityKind
  Material      TObjectPtr<UMaterialInstanceDynamic>
  PlugMaterial  TObjectPtr<UMaterialInstanceDynamic>
R Radius        float
R RingSpacing   float
R Sides         int32
R Spline        TObjectPtr<USplineComponent>
R StartEnd      EDCTMenuCableEnd
R StartPlug     TObjectPtr<UStaticMeshComponent>
R Tube          TObjectPtr<UProceduralMeshComponent>
```

### ADCTMenuCamera

[Wiki page](https://dct.alastairw.uk/classes/ADCTMenuCamera)

```text
R DriftAmplitude  FVector
R DriftPeriod     float
R SwayDegrees     FVector2D
```

### UDCTMenuKpiScreenWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTMenuKpiScreenWidget)

```text
  BalanceValue     TObjectPtr<UTextBlock>
  CaptionSize      float
  NetPerMinute     float
  NetValue         TObjectPtr<UTextBlock>
  StartBalance     int64
  StartTokens      int64
  TokensPerSecond  float
  TokensValue      TObjectPtr<UTextBlock>
  ValueSize        float
```

### UDCTMenuRackScreenWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTMenuRackScreenWidget)

```text
  LoadBar    TObjectPtr<UProgressBar>
  RateValue  TObjectPtr<UTextBlock>
```

### UDCTMenuScreenWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTMenuScreenWidget)

```text
  BalanceValue     TObjectPtr<UTextBlock>
  Bars             TArray<TObjectPtr<USizeBox> >
  ChartHeight      float
  ComputeValue     TObjectPtr<UTextBlock>
  ProjectBars      TArray<TObjectPtr<UProgressBar> >
  ProjectPercents  TArray<TObjectPtr<UTextBlock> >
  TokensValue      TObjectPtr<UTextBlock>
```

### UDCTMenuShotsSubsystem

[Wiki page](https://dct.alastairw.uk/classes/UDCTMenuShotsSubsystem)

```text
  Dialog  TObjectPtr<UUserWidget>
```

### UDCTMeterChip

[Wiki page](https://dct.alastairw.uk/classes/UDCTMeterChip)

```text
  bSlim  bool
  Data   FDCTChipData
  Parts  FDCTChipParts
```

### ADCTMicroReactor

[Wiki page](https://dct.alastairw.uk/classes/ADCTMicroReactor)

```text
R GlowRing      TObjectPtr<UStaticMeshComponent>
  GlowRingMID   TObjectPtr<UMaterialInstanceDynamic>
R WarningSigns  TArray<TObjectPtr<UStaticMeshComponent> >
```

### UDCTMiningComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTMiningComponent)

```text
  Racks  TArray<FDCTMiningRack>
  State  FDCTMiningState
```

### UDCTMiningPageWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTMiningPageWidget)

```text
  AllRacksSection     TObjectPtr<UDCTSettingSection>
  AllRacksSelector    TObjectPtr<UDCTSelector>
  CoinCards           TArray<FDCTCoinCard>
  CoinGrid            TObjectPtr<UGridPanel>
  LockedCard          TObjectPtr<UBorder>
  LockedState         TObjectPtr<UDCTLockedState>
R MaxRackRows         int32
  OutlookCard         TObjectPtr<UBorder>
  OutlookLines        TArray<TObjectPtr<UTextBlock> >
  RackBox             TObjectPtr<UVerticalBox>
R RackRefreshSeconds  float
  RacksCard           TObjectPtr<UBorder>
  RacksCount          TObjectPtr<UDCTMeterChip>
  RacksEmpty          TObjectPtr<UWidget>
  RacksEmptyAction    TObjectPtr<UDCTButton>
  RacksEmptyLine      TObjectPtr<UTextBlock>
  RacksMore           TObjectPtr<UTextBlock>
  SlippageLine        TObjectPtr<UTextBlock>
  StateSwitcher       TObjectPtr<UWidgetSwitcher>
```

### UDCTMiningSettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTMiningSettings)

```text
R bEnabled                bool
R bSalesGiveXP            bool
R Coins                   TArray<FDCTCoinDef>
R CoinSwitchSeconds       float
R DifficultyGrowth        float
R DifficultyStepSeconds   float
R FoundCost               int64
R HistorySamples          int32
R HistoryStepSeconds      float
R LogIntervalSeconds      float
R MarketDayMinutes        float
R MaxRackEntries          int32
R MaxSlippage             float
R MaxWalk                 float
R MinNetworkMegahash      float
R NetworkFloorRacks       float
R NetworkScaleByLevel     TArray<float>
R NetworkUpdateSeconds    float
R PriceImpactShare        float
R PriceStepSeconds        float
R RateSmoothingSeconds    float
R ReferenceMegahashPerKW  float
R RegimeSwitchPerMinute   float
R SlippageFreeShare       float
R SlippageSlope           float
R TokensPerMegahash       float
R WattFactorMax           float
R WattFactorMin           float
```

### ADCTMiniReactor

[Wiki page](https://dct.alastairw.uk/classes/ADCTMiniReactor)

```text
  ArtTint  FLinearColor
```

### UDCTModBuildableDefinition

[Wiki page](https://dct.alastairw.uk/classes/UDCTModBuildableDefinition)

```text
  Base   TObjectPtr<UBaquBuildableDefinition>
  ModId  FString
```

### UDCTModeChip

[Wiki page](https://dct.alastairw.uk/classes/UDCTModeChip)

```text
  IconGlyph      TObjectPtr<UTextBlock>
  IconPart       TObjectPtr<UWidget>
  KeyBoxes       TArray<TObjectPtr<USizeBox> >
  KeyHints       TArray<TObjectPtr<UDCTKeyHint> >
  LabelText      TObjectPtr<UTextBlock>
  MetaText       TObjectPtr<UTextBlock>
  Surface        TObjectPtr<UBorder>
  TileBox        TObjectPtr<UBorder>
  TileGlyph      TObjectPtr<UTextBlock>
  TileLetter     TObjectPtr<UTextBlock>
  TilePart       TObjectPtr<UWidget>
  TrailingGlyph  TObjectPtr<UTextBlock>
  TrailingPart   TObjectPtr<UWidget>
  TrailingText   TObjectPtr<UTextBlock>
  ValueBoxes     TArray<TObjectPtr<USizeBox> >
  ValueChips     TArray<FDCTChipParts>
```

### UDCTModelCatalog

[Wiki page](https://dct.alastairw.uk/classes/UDCTModelCatalog)

```text
R AlignmentFlopSwing   float
R AlignmentViralSwing  float
R BaseModelName        FString
R DataSets             TArray<FDCTModelOption>
R EconomyVersion       int32
R Focuses              TArray<FDCTModelFocus>
R GenerationLead       float
R Generations          TArray<FDCTModelGeneration>
R NamePrefixes         TArray<FString>
R NameSuffixes         TArray<FString>
R QualityRollSpread    float
R Sizes                TArray<FDCTModelOption>
R XPPerTrainingToken   float
```

### UDCTModelLabComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTModelLabComponent)

```text
  ActiveModelId    int32
  Catalog          TObjectPtr<UDCTModelCatalog>
  FineTuneModelId  int32
  MaxNameLength    int32
  Models           TArray<FDCTAIModel>
```

### UDCTModMissingDialog

[Wiki page](https://dct.alastairw.uk/classes/UDCTModMissingDialog)

```text
  IntroText   TObjectPtr<UTextBlock>
  ManualText  TObjectPtr<UTextBlock>
  RowBox      TObjectPtr<UVerticalBox>
```

### UDCTModPickerDialog

[Wiki page](https://dct.alastairw.uk/classes/UDCTModPickerDialog)

```text
  AchievementsRow   TObjectPtr<UWidget>
  AchievementsText  TObjectPtr<UTextBlock>
  Browser           TObjectPtr<UDCTWorkshopBrowser>
  EmptyAction       TObjectPtr<UDCTButton>
  EmptyLine         TObjectPtr<UTextBlock>
  EmptyState        TObjectPtr<UWidget>
  ModRowBox         TObjectPtr<UVerticalBox>
  NeedsRow          TObjectPtr<UWidget>
  NeedsText         TObjectPtr<UTextBlock>
  Tabs              TObjectPtr<UDCTSegmentTabs>
  Views             TObjectPtr<UWidgetSwitcher>
```

### UDCTMoveCableGuard

[Wiki page](https://dct.alastairw.uk/classes/UDCTMoveCableGuard)

```text
  Visuals  TObjectPtr<ADCTCableEditorVisuals>
```

### UDCTMoveInDialog

[Wiki page](https://dct.alastairw.uk/classes/UDCTMoveInDialog)

```text
  CostGauge        TObjectPtr<UDCTGauge>
  FactChips        TObjectPtr<UDCTChipRow>
  PictureImage     TObjectPtr<UImage>
  StaysText        TObjectPtr<UTextBlock>
  WallsBox         TObjectPtr<UWidget>
  WallsOptionText  TObjectPtr<UTextBlock>
  WallsText        TObjectPtr<UTextBlock>
  WallsToggle      TObjectPtr<UDCTToggle>
```

### UDCTNavRail

[Wiki page](https://dct.alastairw.uk/classes/UDCTNavRail)

```text
  Accent        FLinearColor
  CaptionBoxes  TArray<TObjectPtr<USizeBox> >
  HeadBox       TObjectPtr<USizeBox>
  ItemBox       TObjectPtr<UVerticalBox>
  Items         TArray<TObjectPtr<UDCTRailItem> >
  List          TObjectPtr<UScrollBox>
  LogoBox       TObjectPtr<UBorder>
  LogoGlyph     TObjectPtr<UTextBlock>
  LogoIcon      FName
  LogoTile      TObjectPtr<UWidget>
  NameText      TObjectPtr<UTextBlock>
  WidthBox      TObjectPtr<USizeBox>
  WindowName    FText
```

### UDCTNotificationWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTNotificationWidget)

```text
  BakedLayoutVersion   int32
  CardPool             TArray<TObjectPtr<UDCTToastCard> >
R DCTToastList         TObjectPtr<UCanvasPanel>
R MainMenuToastOffset  FVector2D
```

### ADCTOpsScreen

[Wiki page](https://dct.alastairw.uk/classes/ADCTOpsScreen)

```text
R ArtMesh            TObjectPtr<UStaticMeshComponent>
R Console            TObjectPtr<UStaticMeshComponent>
R ConsoleCollision   TObjectPtr<UBoxComponent>
R Display            TObjectPtr<UWidgetComponent>
  DisplayRedrawRate  float
  DisplayResolution  FIntPoint
R Frame              TObjectPtr<UStaticMeshComponent>
  FrameColor         FLinearColor
R Glow               TObjectPtr<URectLightComponent>
R HubAnchors         TArray<TObjectPtr<USceneComponent> >
R HubClass           TSubclassOf<ADCTNetworkHub>
R KeyboardAnchors    TArray<TObjectPtr<USceneComponent> >
R KeyboardClass      TSubclassOf<ADCTKeyboardStation>
```

### UDCTOpsScreenWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTOpsScreenWidget)

```text
  BakedLayoutVersion     int32
  CountChip              TObjectPtr<UDCTMeterChip>
  EmptyKey               TObjectPtr<UDCTKeyBadge>
  EmptyState             TObjectPtr<UWidget>
  HintKey                TObjectPtr<UDCTKeyBadge>
  HintLabel              TObjectPtr<UTextBlock>
  IdleChip               TObjectPtr<UDCTMeterChip>
  KpiTiles               TArray<TObjectPtr<UDCTKpiTile> >
  LostChip               TObjectPtr<UDCTMeterChip>
  MarketTicker           TObjectPtr<UDCTMarketTickerWidget>
  MaxProjectRows         int32
  MoreChip               TObjectPtr<UDCTMeterChip>
  OverdriveTile          TObjectPtr<UDCTKpiTile>
  PlayersChip            TObjectPtr<UDCTMeterChip>
  PlayersSize            TObjectPtr<USizeBox>
  QueueForecastInterval  float
  RefreshInterval        float
  ResultBox              TObjectPtr<UWidget>
  ResultGlyph            TObjectPtr<UTextBlock>
  ResultMoney            TObjectPtr<UDCTMeterChip>
  ResultName             TObjectPtr<UTextBlock>
  ResultOutcome          TObjectPtr<UDCTMeterChip>
  RowsBox                TObjectPtr<UVerticalBox>
  StateChip              TObjectPtr<UDCTMeterChip>
  StateSize              TObjectPtr<USizeBox>
  StoppedSize            TObjectPtr<USizeBox>
  StoppedText            TObjectPtr<UTextBlock>
```

### UDCTOutfitComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTOutfitComponent)

```text
  SkinnedPieces  TArray<TObjectPtr<USkeletalMeshComponent> >
  StaticPieces   TArray<TObjectPtr<UStaticMeshComponent> >
```

### UDCTOutfitSettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTOutfitSettings)

```text
  BackdropGlow        float
  EmployeeBody        TSoftObjectPtr<USkeletalMesh>
  EmployeeItemChance  float
  EmployeeMaxPrice    int64
  EmployeeTopChance   float
  ExposureBias        float
  FillLight           float
  IdleAnimation       TSoftObjectPtr<UAnimSequence>
  Items               TArray<FDCTOutfitItem>
  KeyLight            float
  Lanyard             TSoftObjectPtr<USkeletalMesh>
  LanyardTop          TSoftObjectPtr<USkeletalMesh>
  Palette             TArray<FDCTOutfitColor>
  PlayerBody          TSoftObjectPtr<USkeletalMesh>
  PortraitBackdrop    FLinearColor
  PortraitSize        int32
  PreviewBackdrop     FLinearColor
  PreviewSize         FIntPoint
  RimLight            float
  StudioLocation      FVector
```

### UDCTOverdriveComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTOverdriveComponent)

```text
  ShownState  FDCTOverdriveState
  State       FDCTOverdriveState
```

### UDCTOverdriveSettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTOverdriveSettings)

```text
  AccuracyWeight          float
  ApproachSeconds         float
  bHideOwnPawn            bool
  bPauseWithoutWork       bool
  bStationCamera          bool
  BurstSeconds            float
  CameraBlendTime         float
  ChargeExponent          float
  ChargePerRound          float
  CooldownSeconds         float
  CountdownSeconds        float
  CountdownSound          TSoftObjectPtr<USoundBase>
  DoubleNoteChance        float
  EarlyResultTolerance    float
  EndedSound              TSoftObjectPtr<USoundBase>
  EndInterval             float
  GigMinimum              int64
  GigRevenueSeconds       float
  GoodCredit              float
  GoodSound               TSoftObjectPtr<USoundBase>
  GoodWindow              float
  GoSound                 TSoftObjectPtr<USoundBase>
  HintIdleSeconds         float
  HintLineId              FName
  IdleKeyboardColor       FLinearColor
  JoinWindowSeconds       float
  KeyboardColorParameter  FName
  LeadInSeconds           float
  LeadOutSeconds          float
  LoadMultiplier          float
  MaxPlayerDistance       float
  MaxResultDelay          float
  MaxSameLaneInRow        int32
  MaxStrength             float
  MinHitsForReward        int32
  MinNoteGap              float
  MinScoreToCharge        float
  MinViewDistance         float
  MissSound               TSoftObjectPtr<USoundBase>
  PerfectSound            TSoftObjectPtr<USoundBase>
  PerfectWindow           float
  ResultHoldSeconds       float
  ResultSound             TSoftObjectPtr<USoundBase>
  ResyncInterval          float
  RoundSeconds            float
  SpeedBonus              float
  StartedLineId           FName
  StartedSound            TSoftObjectPtr<USoundBase>
  StartInterval           float
  StrayPenalty            float
  StreakWeight            float
  StrengthPerExtraPlayer  float
  TempoCurve              float
  TickInterval            float
  ViewDistance            float
  ViewFieldOfView         float
  ViewHeight              float
  ViewLateralShare        float
  ViewLookHeight          float
  ViewProbeRadius         float
  WidgetClass             TSoftClassPtr<UDCTOverdriveWidget> 
  WidgetZOrder            int32
```

### UDCTOverdriveWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTOverdriveWidget)

```text
R AccuracyValue        TObjectPtr<UTextBlock>
  Callbacks            TArray<TObjectPtr<UDCTUICallback> >
R CloseButton          TObjectPtr<UDCTButton>
R CountdownText        TObjectPtr<UTextBlock>
R DoneButton           TObjectPtr<UDCTButton>
  FeedbackFadeSeconds  float
R FeedbackText         TObjectPtr<UTextBlock>
R HitRing              TObjectPtr<UWidget>
R HowToText            TObjectPtr<UTextBlock>
  LaneButtonKeys       TArray<TObjectPtr<UTextBlock> >
  LaneButtons          TArray<TObjectPtr<UDCTStyledButton> >
  LaneHeight           float
R LeaveHint            TObjectPtr<UDCTKeyHint>
  MissedNoteSeconds    float
  NoteBoxes            TArray<TObjectPtr<UBorder> >
  NoteGlyphs           TArray<TObjectPtr<UTextBlock> >
R NoteLayer            TObjectPtr<UOverlay>
  NoteLetters          TArray<TObjectPtr<UTextBlock> >
  NotePoolSize         int32
  NoteSize             float
  NoteViews            TArray<TObjectPtr<UWidget> >
R PanelFrame           TObjectPtr<UWidget>
  PanelWidth           float
R PlayPage             TObjectPtr<UWidget>
  ResultButtonWidth    float
R ResultCooldown       TObjectPtr<UTextBlock>
R ResultDetails        TObjectPtr<UTextBlock>
R ResultEffect         TObjectPtr<UTextBlock>
  ResultInputDelay     float
R ResultPage           TObjectPtr<UWidget>
R ResultSeconds        TObjectPtr<UTextBlock>
  RingX                float
R RoundBar             TObjectPtr<UProgressBar>
R StatusText           TObjectPtr<UTextBlock>
R StreakValue          TObjectPtr<UTextBlock>
  SubtitleClearance    float
R SubtitleText         TObjectPtr<UTextBlock>
R TimeValue            TObjectPtr<UTextBlock>
```

### UDCTOverlayLegendWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTOverlayLegendWidget)

```text
  BackBadge  TObjectPtr<UDCTKeyBadge>
  BackPart   TObjectPtr<UWidget>
  BackText   TObjectPtr<UTextBlock>
  ChipRow    TObjectPtr<UHorizontalBox>
  Chips      TArray<FDCTChipParts>
  Colors     TObjectPtr<UDCTLegend>
  KeysBox    TObjectPtr<UWidget>
  NextBadge  TObjectPtr<UDCTKeyBadge>
  NextText   TObjectPtr<UTextBlock>
  OffBadge   TObjectPtr<UDCTKeyBadge>
  OffPart    TObjectPtr<UWidget>
  OffText    TObjectPtr<UTextBlock>
  Panel      TObjectPtr<UWidget>
  TitleText  TObjectPtr<UTextBlock>
```

### UDCTOverlaySettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTOverlaySettings)

```text
  ChipsRefreshSeconds        float
  DrainAccent                float
  GreenBelow                 float
  LabelZOrder                int32
  OffNoticeSeconds           float
  OtherLineColor             FLinearColor
  OtherLineDim               float
  RackFallbackCenter         FVector
  RackFallbackExtent         FVector
  RackTintOpacity            float
  RackTintPaddingCm          float
  RefreshSeconds             float
  StageTextAboveCm           float
  StageTextFallbackHeightCm  float
  StageTextMaxDistanceCm     float
  StageTextSizeCm            float
  TintMaterial               TSoftObjectPtr<UMaterialInterface>
  YellowBelow                float
```

### ADCTOverlayVisuals

[Wiki page](https://dct.alastairw.uk/classes/ADCTOverlayVisuals)

```text
  CubeMesh     TObjectPtr<UStaticMesh>
  DiscMesh     TObjectPtr<UStaticMesh>
  Labels       TArray<TObjectPtr<UTextRenderComponent> >
  RackLooks    TArray<TObjectPtr<UMaterialInstanceDynamic> >
  RackSlots    TArray<TObjectPtr<UInstancedStaticMeshComponent> >
  ShapeGroups  TArray<TObjectPtr<UInstancedStaticMeshComponent> >
  ShapeLooks   TArray<TObjectPtr<UMaterialInstanceDynamic> >
```

### UDCTOverviewPageWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTOverviewPageWidget)

```text
  Areas              TObjectPtr<UGridPanel>
  CoolingRow         TObjectPtr<UDCTListRow>
  DatacenterCard     TObjectPtr<UBorder>
  DatacenterCell     TObjectPtr<USizeBox>
  LocationRow        TObjectPtr<UDCTListRow>
  ModelRow           TObjectPtr<UDCTListRow>
  PlatformRow        TObjectPtr<UDCTListRow>
  PowerRow           TObjectPtr<UDCTListRow>
  ProjectRows        TObjectPtr<UVerticalBox>
  ProjectsCard       TObjectPtr<UBorder>
  ProjectsCell       TObjectPtr<USizeBox>
  ProjectsCount      TObjectPtr<UTextBlock>
  ProjectsEmpty      TObjectPtr<UWidget>
  ProjectsEmptyLine  TObjectPtr<UTextBlock>
  TeamCard           TObjectPtr<UBorder>
  TeamCell           TObjectPtr<USizeBox>
  TeamTable          TObjectPtr<UDCTTable>
```

### UDCTPageHeader

[Wiki page](https://dct.alastairw.uk/classes/UDCTPageHeader)

```text
  Actions       TArray<FDCTHeaderAction>
  ActionStack   TObjectPtr<UOverlay>
  bPill         bool
  CloseButton   TObjectPtr<UDCTStyledButton>
  HeightBox     TObjectPtr<USizeBox>
  Pill          TObjectPtr<UDCTStatusPill>
  SubtitleText  TObjectPtr<UTextBlock>
  TileBox       TObjectPtr<UBorder>
  TileGlyph     TObjectPtr<UTextBlock>
  TileWidget    TObjectPtr<UWidget>
  TitleBox      TObjectPtr<USizeBox>
  TitleText     TObjectPtr<UTextBlock>
```

### UDCTPageRoot

[Wiki page](https://dct.alastairw.uk/classes/UDCTPageRoot)

```text
  bHolder      bool
  Content      TObjectPtr<UVerticalBox>
  ContentMode  EDCTContentMode
  ContentSize  TObjectPtr<USizeBox>
  KpiBox       TObjectPtr<USizeBox>
  Kpis         TObjectPtr<UDCTKpiStrip>
  Level2       TObjectPtr<UWidget>
  PageId       FName
  Scroll       TObjectPtr<UScrollBox>
```

### UDCTPageWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTPageWidget)

```text
  BakedLayoutVersion  int32
```

### UDCTPaintedBar

[Wiki page](https://dct.alastairw.uk/classes/UDCTPaintedBar)

```text
  BarHeight  float
  BarWidth   float
```

### ADCTPartPreviewActor

[Wiki page](https://dct.alastairw.uk/classes/ADCTPartPreviewActor)

```text
R GhostOpacity  float
```

### UDCTPauseMenuWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTPauseMenuWidget)

```text
  BackToLobbyAction         TObjectPtr<UDCTButton>
  BakedLayoutVersion        int32
  CinematicAction           TObjectPtr<UDCTButton>
  Dialogs                   TObjectPtr<UDCTDialogLayer>
  DiscordBox                TObjectPtr<USizeBox>
R DiscordButton             TObjectPtr<UButton>
R DiscordCardWidth          float
  DiscordDetailText         TObjectPtr<UTextBlock>
  DiscordPanel              TObjectPtr<UDCTFadePanel>
  FooterHints               TObjectPtr<UDCTFooterHints>
  InviteAction              TObjectPtr<UDCTButton>
  InviteFriendsWidgetClass  TSubclassOf<UDCTInviteFriendsWidget>
  LeaveGameAction           TObjectPtr<UDCTButton>
  PauseBody                 TObjectPtr<UVerticalBox>
  PauseBodyWidth            TObjectPtr<USizeBox>
  PauseColumn               TObjectPtr<UDCTFadePanel>
  PauseColumnBox            TObjectPtr<USizeBox>
  PauseGlyph                TObjectPtr<UTextBlock>
  PauseHeaderSlot           TObjectPtr<UHorizontalBox>
  PausePad                  TObjectPtr<UBorder>
  PauseScroll               TObjectPtr<UScrollBox>
  PauseTile                 TObjectPtr<UBorder>
  PlayerCountChip           TObjectPtr<UDCTMeterChip>
  PlayerRows                TObjectPtr<UVerticalBox>
  ResumeAction              TObjectPtr<UDCTButton>
  ReviewAction              TObjectPtr<UDCTButton>
  RunningChip               TObjectPtr<UDCTMeterChip>
  SaveGameAction            TObjectPtr<UDCTButton>
  SettingsAction            TObjectPtr<UDCTButton>
  SettingsWidgetClass       TSubclassOf<UDCTSettingsWidget>
  StatusLine                TObjectPtr<UDCTStatusLine>
  TipLayer                  TObjectPtr<UDCTTipLayer>
  UnstuckAction             TObjectPtr<UDCTButton>
```

### UDCTPersonCard

[Wiki page](https://dct.alastairw.uk/classes/UDCTPersonCard)

```text
  ActionButton         TObjectPtr<UDCTButton>
  ActivityBar          TObjectPtr<UDCTPaintedBar>
  ActivityGlyph        TObjectPtr<UTextBlock>
  ActivityIconBox      TObjectPtr<UWidget>
  ActivityText         TObjectPtr<UTextBlock>
  ChipRow              TObjectPtr<UDCTChipRow>
  Data                 FDCTPersonCardData
  GaugeParts           TArray<FDCTPersonGaugeParts>
  JobText              TObjectPtr<UTextBlock>
  NameText             TObjectPtr<UTextBlock>
  NumberRow            TObjectPtr<UDCTChipRow>
  PortraitImage        TObjectPtr<UImage>
  PortraitPlaceholder  TObjectPtr<UWidget>
  RootBox              TObjectPtr<USizeBox>
  StarsOff             TObjectPtr<UTextBlock>
  StarsOn              TObjectPtr<UTextBlock>
  TimerBox             TObjectPtr<UWidget>
  TimerGlyph           TObjectPtr<UTextBlock>
  TimerText            TObjectPtr<UTextBlock>
  Variant              EDCTPersonVariant
```

### UDCTPictureCard

[Wiki page](https://dct.alastairw.uk/classes/UDCTPictureCard)

```text
  ActionBox         TObjectPtr<USizeBox>
  ActionButton      TObjectPtr<UDCTButton>
  ChipBox           TObjectPtr<USizeBox>
  ChipRow           TObjectPtr<UDCTChipRow>
  Column            TObjectPtr<UVerticalBox>
  CornerBase        TObjectPtr<UBorder>
  CornerChip        FDCTChipParts
  Data              FDCTPictureCardData
  DescriptionBox    TObjectPtr<USizeBox>
  DescriptionText   TObjectPtr<UTextBlock>
  FallbackBox       TObjectPtr<UBorder>
  FallbackGlyph     TObjectPtr<UTextBlock>
  Layout            EDCTPictureCardLayout
  LockBadge         TObjectPtr<UBorder>
  MaxChips          int32
  NewDot            TObjectPtr<UBorder>
  Picture           TObjectPtr<UImage>
  PictureBox        TObjectPtr<USizeBox>
  RequirementBox    TObjectPtr<USizeBox>
  RequirementChips  TArray<FDCTChipParts>
  RootBox           TObjectPtr<USizeBox>
  StarBox           TObjectPtr<UWidget>
  StarGlyph         TObjectPtr<UTextBlock>
  StatCaptions      TArray<TObjectPtr<UTextBlock> >
  StatCells         TArray<TObjectPtr<UWidget> >
  StatsBox          TObjectPtr<UWidget>
  StatValues        TArray<TObjectPtr<UTextBlock> >
  TaglineBox        TObjectPtr<USizeBox>
  TaglineText       TObjectPtr<UTextBlock>
  TitleBox          TObjectPtr<USizeBox>
  TitleText         TObjectPtr<UTextBlock>
```

### UDCTPlatformComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTPlatformComponent)

```text
  State  FDCTPlatformState
```

### UDCTPlatformPageWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTPlatformPageWidget)

```text
  BuildingRow           TObjectPtr<UDCTListRow>
  CampaignReason        TObjectPtr<UDCTReasonLine>
  CampaignRow           TObjectPtr<UDCTListRow>
  CampaignSection       TObjectPtr<UDCTSettingSection>
  CampaignSizeSelector  TObjectPtr<UDCTSelector>
  CampaignStart         TObjectPtr<UDCTButton>
  CampaignTypeSelector  TObjectPtr<UDCTSelector>
  CapacitySection       TObjectPtr<UDCTSettingSection>
  CapacityShare         TObjectPtr<UTextBlock>
  CapacitySlider        TObjectPtr<UDCTSliderRow>
  Cards                 TObjectPtr<UGridPanel>
  DemandFacts           TObjectPtr<UDCTFacts>
  DevFacts              TObjectPtr<UDCTFacts>
  ForecastFacts         TObjectPtr<UDCTFacts>
  LockedCard            TObjectPtr<UBorder>
  LockedState           TObjectPtr<UDCTLockedState>
  MarketChips           TObjectPtr<UDCTChipRow>
  MarketingCard         TObjectPtr<UBorder>
  MarketingCell         TObjectPtr<USizeBox>
  MarketingInfo         TObjectPtr<UDCTInfoMark>
  ModelRow              TObjectPtr<UDCTListRow>
  NoStaffChip           TObjectPtr<UDCTMeterChip>
  PlatformCard          TObjectPtr<UBorder>
  PlatformCell          TObjectPtr<USizeBox>
  PlatformTitle         TObjectPtr<UTextBlock>
  StateSwitcher         TObjectPtr<UWidgetSwitcher>
  StatusChip            TObjectPtr<UDCTMeterChip>
  TeamFacts             TObjectPtr<UDCTFacts>
  VersionChip           TObjectPtr<UDCTMeterChip>
```

### UDCTPlatformSettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTPlatformSettings)

```text
  BaseDemand                  float
  BasePrice                   float
  bEnabled                    bool
  CampaignSizes               TArray<FDCTCampaignSize>
  CampaignTypes               TArray<FDCTCampaignType>
  CapacityStep                float
  CareBonusMax                float
  CareHalfPoints              float
  ChurnPerMinute              float
  Features                    TArray<FDCTPlatformFeature>
  FoundCost                   int64
  GrowthPerMinute             float
  LevelDemandScale            TArray<float>
  LevelPriceScale             TArray<float>
  MaintenanceBase             float
  MaintenancePer10kUsers      float
  MaintenanceScaleByLevel     TArray<float>
  MaxCapacityShare            float
  MinGrowthPerMinute          float
  MinTokensPerUserFactor      float
  OrganicCoreShare            float
  OrganicHypeMinutes          float
  OrganicUsersPerPoint        float
  QualityExponentDemand       float
  QualityExponentPrice        float
  ReachSpread                 float
  ShrinkPerMinute             float
  SmallPlatformRevenue        float
  SponsorHalfPoints           float
  SponsorMaxPerMinute         float
  SprintBaseCost              float
  SprintCostGrowth            float
  SprintDemandBonus           float
  SprintTokenCut              float
  StabilityApproachPerMinute  float
  StabilityDemandAtZero       float
  StabilityFloor              float
  StabilityRecoverPerMinute   float
  StabilityWarning            float
  StartUsers                  float
  SupportHalfPoints           float
  SupportMaxPerMinute         float
  TokenCutPriceShare          float
  TokensPerUser               float
```

### ADCTPlayerController

[Wiki page](https://dct.alastairw.uk/classes/ADCTPlayerController)

```text
R Arcade                      TObjectPtr<UDCTArcadeComponent>
R Blueprints                  TObjectPtr<UDCTBlueprintComponent>
R BuildActions                TObjectPtr<UDCTBuildActionsComponent>
R Builder                     TObjectPtr<UBaquBuilderComponent>
R BuildMenu                   TObjectPtr<UBaquBuildMenuComponent>
  CableAddCornerGamepadKey    FKey
  CableAutoRouteGamepadKey    FKey
R CableEditor                 TObjectPtr<UDCTCableEditorComponent>
  CableNextGamepadKey         FKey
  CablePointGamepadKey        FKey
  CablePointsGamepadKey       FKey
  CablePrevGamepadKey         FKey
  CableRemovePointGamepadKey  FKey
  CableUndoGamepadKey         FKey
  ChainInfoGamepadKey         FKey
  CompanyMenuGamepadKey       FKey
  CompanyMenuKey              FKey
  CopyRackGamepadKey          FKey
  FlashlightGamepadKey        FKey
  KeyboardContext             TObjectPtr<UInputMappingContext>
  KeyboardMappingContext      TSoftObjectPtr<UInputMappingContext>
  KeyboardMappingPriority     int32
  OverlayAction               TObjectPtr<UInputAction>
  OverlayNextGamepadKey       FKey
  OverlayPrevGamepadKey       FKey
  PauseGamepadKey             FKey
  PlayBackGamepadKey          FKey
  WallPlacement               TObjectPtr<UDCTWallPlacementComponent>
R Whiteboard                  TObjectPtr<UDCTWhiteboardComponent>
```

### UDCTPlayerSlotWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTPlayerSlotWidget)

```text
  BakedLayoutVersion  int32
  OpenSlotRow         TObjectPtr<UDCTListRow>
  PlayerRow           TObjectPtr<UDCTListRow>
```

### ADCTPlayerState

[Wiki page](https://dct.alastairw.uk/classes/ADCTPlayerState)

```text
  Outfit  FDCTOutfit
  Stats   FDCTPlayerStats
```

### UDCTPoachBannerWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTPoachBannerWidget)

```text
  BannerBox  TObjectPtr<USizeBox>
  NameBox    TObjectPtr<USizeBox>
  NameText   TObjectPtr<UTextBlock>
  RivalBox   TObjectPtr<USizeBox>
  RivalText  TObjectPtr<UTextBlock>
  RoleGlyph  TObjectPtr<UTextBlock>
  TimeRing   TObjectPtr<UDCTRing>
```

### ADCTPortraitStudio

[Wiki page](https://dct.alastairw.uk/classes/ADCTPortraitStudio)

```text
  Accessory      TObjectPtr<UStaticMeshComponent>
  Backdrop       TObjectPtr<UStaticMeshComponent>
  BackdropLight  TObjectPtr<UPointLightComponent>
  BackdropMID    TObjectPtr<UMaterialInstanceDynamic>
  Body           TObjectPtr<USkeletalMeshComponent>
  BodyMID        TObjectPtr<UMaterialInstanceDynamic>
  Capture        TObjectPtr<USceneCaptureComponent2D>
  FillLight      TObjectPtr<UPointLightComponent>
  Hair           TObjectPtr<UStaticMeshComponent>
  KeyLight       TObjectPtr<UPointLightComponent>
  Lanyard        TObjectPtr<USkeletalMeshComponent>
  Outfit         TObjectPtr<UDCTOutfitComponent>
  RimLight       TObjectPtr<UPointLightComponent>
  Root           TObjectPtr<USceneComponent>
  Turntable      TObjectPtr<USceneComponent>
```

### UDCTPortraitSubsystem

[Wiki page](https://dct.alastairw.uk/classes/UDCTPortraitSubsystem)

```text
  Cache          TMap<FString,TObjectPtr<UTextureRenderTarget2D> >
  LiveStudio     TObjectPtr<ADCTPortraitStudio>
  PreviewTarget  TObjectPtr<UTextureRenderTarget2D>
  StillStudio    TObjectPtr<ADCTPortraitStudio>
```

### UDCTProgressionCatalog

[Wiki page](https://dct.alastairw.uk/classes/UDCTProgressionCatalog)

```text
R BuildableUnlocks     TArray<FDCTBuildableUnlock>
R CoopXPGainScale      TArray<float>
R EconomyVersion       int32
R FeatureUnlocks       TArray<FDCTFeatureUnlock>
R HallStages           TArray<FDCTHallStage>
R Levels               TArray<FDCTCompanyLevel>
R MilestoneXP          TMap<FName,float>
R NewTypeLaunchXP      float
R ProjectTypeUnlocks   TArray<FDCTProjectTypeUnlock>
R XPPerDollar          float
R XPPerExpectedDollar  float
R XPPerTrainingToken   float
```

### UDCTProgressionComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTProgressionComponent)

```text
  Catalog    TObjectPtr<UDCTProgressionCatalog>
  HallStage  int32
  Level      int32
  XP         int64
  XPMarks    TArray<FName>
```

### UDCTProgressPageWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTProgressPageWidget)

```text
  AgiBar            TObjectPtr<UDCTGauge>
  AgiCard           TObjectPtr<UBorder>
  AgiChip           TObjectPtr<UDCTMeterChip>
  AgiStage          TObjectPtr<UTextBlock>
  AgiStageNumber    TObjectPtr<UTextBlock>
  AgiValue          TObjectPtr<UTextBlock>
  BandCells         TArray<TObjectPtr<UWidget> >
  BandChips         TArray<TObjectPtr<UDCTMeterChip> >
  BandIcons         TArray<TObjectPtr<UWidget> >
  BandNames         TArray<TObjectPtr<UTextBlock> >
  BandPictureBoxes  TArray<TObjectPtr<USizeBox> >
  BandPictures      TArray<TObjectPtr<UImage> >
  BandRowBox        TObjectPtr<USizeBox>
  ChapterCard       TObjectPtr<UBorder>
  ChapterChip       TObjectPtr<UDCTMeterChip>
  ChapterGlyphs     TArray<TObjectPtr<UTextBlock> >
  ChapterLabels     TArray<TObjectPtr<UTextBlock> >
  ChapterRows       TArray<TObjectPtr<UWidget> >
  ChapterTitleText  TObjectPtr<UTextBlock>
  GoalCard          TObjectPtr<UBorder>
  GoalChip          TObjectPtr<UDCTMeterChip>
  GoalEmpty         TObjectPtr<UWidget>
  GoalEmptyButton   TObjectPtr<UDCTButton>
  GoalEmptyLine     TObjectPtr<UTextBlock>
  GoalText          TObjectPtr<UDCTRichText>
  GoalTile          TObjectPtr<UBorder>
  GoalTitle         TObjectPtr<UTextBlock>
  LevelBonusChip    TObjectPtr<UDCTMeterChip>
  LevelCard         TObjectPtr<UBorder>
  LevelEmpty        TObjectPtr<UWidget>
  LevelEmptyLine    TObjectPtr<UTextBlock>
  LevelStateChip    TObjectPtr<UDCTMeterChip>
  LevelTile         TObjectPtr<UBorder>
  LevelTitle        TObjectPtr<UTextBlock>
  MainBox           TObjectPtr<USizeBox>
  PlaqueBar         TObjectPtr<UDCTGauge>
  PlaqueButton      TObjectPtr<UDCTButton>
  PlaqueCard        TObjectPtr<UBorder>
  PlaqueChip        TObjectPtr<UDCTMeterChip>
  PlaqueSteps       TObjectPtr<UDCTStepIndicator>
  Roadmap           TObjectPtr<UDCTStepIndicator>
  RoadmapCard       TObjectPtr<UBorder>
  SectionBoxes      TArray<TObjectPtr<UVerticalBox> >
  SectionCounts     TArray<TObjectPtr<UTextBlock> >
  SectionTiles      TArray<TObjectPtr<UWrapBox> >
  SideBox           TObjectPtr<USizeBox>
```

### UDCTProjectCatalog

[Wiki page](https://dct.alastairw.uk/classes/UDCTProjectCatalog)

```text
R AudiencePremiumPerMinute     float
R Audiences                    TArray<FDCTAudienceLevel>
R bFirstLaunchNoFlop           bool
R DeclineWarningMomentum       float
R DefaultSettings              FDCTProjectSettings
R EconomyVersion               int32
R EffortLevels                 TArray<FDCTSetupLevel>
R FirstLaunchSize              int32
R FirstLocationSpeedScale      float
R FirstLocationValueScale      float
R FlopPayoutRange              FVector2D
R FlopShield                   TArray<float>
R LaunchPayoutShare            float
R LuckGain                     float
R LuckGuarantee                float
R LuckInitial                  float
R LuckMaxViral                 float
R LuckStart                    float
R MaxCoreShare                 float
R MaxFlopChance                float
R MaxMarketingShare            float
R MaxProductSlots              int32
R MaxSpread                    float
R MaxTemperature               float
R MaxViralChance               float
R MaxViralPlusFlop             float
R MinViralMultiplier           float
R NamePrefixes                 TArray<FString>
R OverwhelmedFlopPerStep       float
R OverwhelmedRevenuePerStep    float
R PriceRounding                int32
R ProductSlotsBase             int32
R ProductSlotsPerExtraPlayer   int32
R ProductSlotsPerLevel         int32
R PromptLevels                 TArray<FDCTSetupLevel>
R RecommendedMaxEtaSeconds     float
R ReferenceLaunchShare         float
R RiskLevels                   TArray<FDCTRiskLevel>
R SavedProductRateCapMultiple  float
R Sizes                        TArray<FDCTProjectSize>
R TemperatureMissPenalty       float
R TokenOverflowPrice           float
R TokenPileWarnMinutes         float
R TokenPileWarnShare           float
R TokenStorageBuiltIn          int64
R TokenStorageMin              int64
R TokenStorageMinutes          float
R TypeRiskHighSwing            float
R TypeRiskMediumSwing          float
R Types                        TArray<FDCTProjectType>
R UpdateCostShare              float
R UpdateFlopClockRestart       float
R UpdateFullImpactLost         float
R UpdateImpactMin              float
R UpdateMinBudgetShare         float
R UpdateReadyImpact            float
R UpdateReadyMinRate           float
R UpdateReadyRevenueShare      float
R UpdateReadyToastCooldown     float
R UpdateValueShare             float
R UpdateWorkShare              float
R ViralCapFloor                float
R ViralCapMinutes              float
R ViralPayoutRange             FVector2D
R VoiceCooldownGlobal          float
R VoiceCooldownProduct         float
```

### UDCTProjectManagerComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTProjectManagerComponent)

```text
  AgentsOnline          int32
  AgentsWorking         int32
  AutoAssignInterval    float
  Catalog               TObjectPtr<UDCTProjectCatalog>
  ComputeSummary        FDCTComputeSummary
  EconomyLogInterval    float
  History               TArray<FDCTProjectResult>
  Luck                  FDCTLuckState
  MaxActiveProjects     int32
  MaxHistory            int32
  MaxNameLength         int32
  Products              TArray<FDCTProduct>
  Projects              TArray<FDCTProject>
  RacksOffline          int32
  SimulationInterval    float
  TokenPileHintSeconds  float
  TokensPerSecond       float
```

### ADCTPropActor

[Wiki page](https://dct.alastairw.uk/classes/ADCTPropActor)

```text
R Mesh  TObjectPtr<UStaticMeshComponent>
```

### UDCTQuickBuildPrefs

[Wiki page](https://dct.alastairw.uk/classes/UDCTQuickBuildPrefs)

```text
  Favourites  TArray<FName>
  Recent      TArray<FName>
```

### UDCTQuickSearchDialog

[Wiki page](https://dct.alastairw.uk/classes/UDCTQuickSearchDialog)

```text
  EmptyLine    TObjectPtr<UWidget>
  EmptyText    TObjectPtr<UTextBlock>
  Field        TObjectPtr<UDCTTextField>
  ResultBox    TObjectPtr<UVerticalBox>
  SectionRows  TArray<TObjectPtr<UVerticalBox> >
  Sections     TArray<TObjectPtr<UWidget> >
```

### UDCTRackScreenWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTRackScreenWidget)

```text
  BakedLayoutVersion  int32
  BottomRow           TObjectPtr<UHorizontalBox>
  CellIcons           TArray<TObjectPtr<UTextBlock> >
  CellPanels          TArray<TObjectPtr<UBorder> >
  CellValues          TArray<TObjectPtr<UTextBlock> >
  CpuIcon             TObjectPtr<UTextBlock>
  GpuPips             TArray<TObjectPtr<UBorder> >
  IssueChips          TArray<TObjectPtr<UBorder> >
  IssueIcons          TArray<TObjectPtr<UTextBlock> >
  IssueMoreText       TObjectPtr<UTextBlock>
  IssueTexts          TArray<TObjectPtr<UTextBlock> >
  NameText            TObjectPtr<UTextBlock>
  PsuIcon             TObjectPtr<UTextBlock>
  PsuText             TObjectPtr<UTextBlock>
  RamIcon             TObjectPtr<UTextBlock>
  RamText             TObjectPtr<UTextBlock>
  RefreshInterval     float
  StatusChip          TObjectPtr<UBorder>
  StatusIcon          TObjectPtr<UTextBlock>
  StatusText          TObjectPtr<UTextBlock>
  TierText            TObjectPtr<UTextBlock>
  UnitText            TObjectPtr<UTextBlock>
  ValueBar            TObjectPtr<UProgressBar>
  ValueText           TObjectPtr<UTextBlock>
  WorkIcon            TObjectPtr<UTextBlock>
  WorkRow             TObjectPtr<UHorizontalBox>
  WorkText            TObjectPtr<UTextBlock>
```

### UDCTRackServiceWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTRackServiceWidget)

```text
  Bays                      TObjectPtr<UDCTMainframeBaysWidget>
  bPreviewUnavailableParts  bool
  bShowPartPreview          bool
  ClassPages                TObjectPtr<UWidgetSwitcher>
  ClassPanel                TObjectPtr<UDCTFadePanel>
  CountChip                 TObjectPtr<UDCTMeterChip>
  GraphicBox                TObjectPtr<USizeBox>
  GraphicPages              TObjectPtr<UWidgetSwitcher>
  GroupSelector             TObjectPtr<UDCTSelector>
  HardwareRow               TObjectPtr<UHorizontalBox>
  IssueChips                TObjectPtr<UDCTChipRow>
  LimitDetail               TObjectPtr<UTextBlock>
  LimitGlyph                TObjectPtr<UTextBlock>
  LimitLead                 TObjectPtr<UTextBlock>
  LimitRow                  TObjectPtr<UWidget>
  LimitWord                 TObjectPtr<UTextBlock>
  ModeSelector              TObjectPtr<UDCTSelector>
  PartList                  TObjectPtr<UVerticalBox>
  PartListBox               TObjectPtr<USizeBox>
  PartPreview               TObjectPtr<ADCTPartPreviewActor>
  PartPreviewClass          TSubclassOf<ADCTPartPreviewActor>
  PartsColumn               TObjectPtr<UVerticalBox>
  PartScroll                TObjectPtr<UScrollBox>
  PowerButton               TObjectPtr<UDCTButton>
  RenameButton              TObjectPtr<UDCTButton>
  RenameField               TObjectPtr<UDCTTextField>
  SelectedRow               TObjectPtr<UDCTRackSelectedRow>
  StandardCells             TArray<TObjectPtr<UDCTSlotCell> >
  StateChip                 TObjectPtr<UDCTMeterChip>
  StorageCells              TArray<TObjectPtr<UDCTSlotCell> >
  TierChip                  TObjectPtr<UDCTMeterChip>
  UpgradeBox                TObjectPtr<USizeBox>
  WorkChip                  TObjectPtr<UDCTMeterChip>
  WorkSection               TObjectPtr<UDCTSettingSection>
```

### ADCTRackViewCamera

[Wiki page](https://dct.alastairw.uk/classes/ADCTRackViewCamera)

```text
  bHideCablesOfHidden   bool
  Cutaway               TObjectPtr<UMaterialInstanceDynamic>
  CutawayFadeSpeed      float
  CutawayMaterial       TSoftObjectPtr<UMaterialInterface>
  OccluderFrontMargin   float
  OccluderScreenInset   float
  OccluderSearchRadius  float
  PivotHeight           float
  RackStencil           int32
  RevealTime            float
  RoomMargin            float
  UnhideDelay           float
  WallCutMargin         float
```

### ADCTRadiationNavActor

[Wiki page](https://dct.alastairw.uk/classes/ADCTRadiationNavActor)

```text
  Extra  TArray<TObjectPtr<UDCTRadiationNavComponent> >
  Nav    TObjectPtr<UDCTRadiationNavComponent>
```

### ADCTRadiationOverlay

[Wiki page](https://dct.alastairw.uk/classes/ADCTRadiationOverlay)

```text
  DoseTexture    TObjectPtr<UTexture2D>
  EntranceFrame  TObjectPtr<UProceduralMeshComponent>
  EntranceLook   TObjectPtr<UMaterialInstanceDynamic>
  Gradient       TObjectPtr<UProceduralMeshComponent>
  GradientLook   TObjectPtr<UMaterialInstanceDynamic>
  RedCells       TObjectPtr<UInstancedStaticMeshComponent>
  RedLook        TObjectPtr<UMaterialInstanceDynamic>
  YellowCells    TObjectPtr<UInstancedStaticMeshComponent>
  YellowLook     TObjectPtr<UMaterialInstanceDynamic>
```

### UDCTRadiationSettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTRadiationSettings)

```text
  bGradientOverlay     bool
  EntranceClearHalfCm  float
  EntranceLineCm       float
  EntranceOpacity      float
  FalloffSquareMeters  float
  GhostUpdateSeconds   float
  GlowColor            FLinearColor
  GlowOffFactor        float
  GradientMaterial     TSoftObjectPtr<UMaterialInterface>
  GradientPeakDose     float
  MaxGridCells         int32
  NavAboveFloorCm      float
  NavBelowFloorCm      float
  NavEnteringCost      float
  NavTravelCost        float
  OverlayHeightCm      float
  OverlayMaterial      TSoftObjectPtr<UMaterialInterface>
  PlaceSampleStepCm    float
  ReactorStrength      float
  RedColor             FLinearColor
  RedCoreColor         FLinearColor
  RedDose              float
  RedOpacity           float
  RedOpacityRange      FVector2D
  ShieldFactor         float
  SignColor            FLinearColor
  SourceCheckSeconds   float
  YellowColor          FLinearColor
  YellowDose           float
  YellowMoodPenalty    float
  YellowOpacity        float
  YellowOpacityRange   FVector2D
  ZoneEdgeOpacity      float
```

### ADCTRadiationShield

[Wiki page](https://dct.alastairw.uk/classes/ADCTRadiationShield)

```text
R PieceSize  FVector
R StandIn    TObjectPtr<UStaticMeshComponent>
```

### UDCTRailItem

[Wiki page](https://dct.alastairw.uk/classes/UDCTRailItem)

```text
  BadgeBox     TObjectPtr<UBorder>
  BadgeText    TObjectPtr<UTextBlock>
  Button       TObjectPtr<UDCTStyledButton>
  IconGlyph    TObjectPtr<UTextBlock>
  LabelText    TObjectPtr<UTextBlock>
  Page         FDCTRailPage
  SelectedBar  TObjectPtr<UImage>
  WidthBox     TObjectPtr<USizeBox>
```

### UDCTReasonLine

[Wiki page](https://dct.alastairw.uk/classes/UDCTReasonLine)

```text
  Content     TObjectPtr<UWidget>
  Icon        FName
  IconText    TObjectPtr<UTextBlock>
  Lines       int32
  Reason      FText
  ReasonText  TObjectPtr<UTextBlock>
  State       EDCTUIState
  WrapWidth   float
```

### ADCTRecycleBin

[Wiki page](https://dct.alastairw.uk/classes/ADCTRecycleBin)

```text
  FlapPivot     FVector
  Mouth         TObjectPtr<USceneComponent>
  MouthPoint    FVector
  ReturnFlap    TObjectPtr<UStaticMeshComponent>
  ReturnSerial  uint8
```

### UDCTRenameDialog

[Wiki page](https://dct.alastairw.uk/classes/UDCTRenameDialog)

```text
  NameField  TObjectPtr<UDCTTextField>
  Summary    TObjectPtr<UTextBlock>
```

### UDCTRepairComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTRepairComponent)

```text
  BleedSteam     TObjectPtr<UNiagaraComponent>
  DrainStream    TObjectPtr<UNiagaraComponent>
  FillStream     TObjectPtr<UNiagaraComponent>
  Ghost          TObjectPtr<UStaticMeshComponent>
  GhostMaterial  TObjectPtr<UMaterialInstanceDynamic>
  PourStream     TObjectPtr<UNiagaraComponent>
  State          FDCTRepairState
  Stock          FDCTKitStock
```

### ADCTRepeaterShelf

[Wiki page](https://dct.alastairw.uk/classes/ADCTRepeaterShelf)

```text
R Arrows  TObjectPtr<UStaticMeshComponent>
R Tunnel  TObjectPtr<UStaticMeshComponent>
```

### UDCTRing

[Wiki page](https://dct.alastairw.uk/classes/UDCTRing)

```text
  Box            TObjectPtr<USizeBox>
  CenterGlyph    TObjectPtr<UTextBlock>
  CenterIconBox  TObjectPtr<UWidget>
  CenterText     TObjectPtr<UTextBlock>
  Diameter       float
```

### ADCTSeat

[Wiki page](https://dct.alastairw.uk/classes/ADCTSeat)

```text
  Occupants  TArray<TObjectPtr<APawn> >
R Seats      TArray<FTransform>
```

### UDCTSelector

[Wiki page](https://dct.alastairw.uk/classes/UDCTSelector)

```text
  bFillWidth        bool
  bPips             bool
  bShortForm        bool
  CommitDelay       float
  ControlSize       EDCTControlSize
  DisplayOnlyLabel  FText
  IconBox           TObjectPtr<UWidget>
  IconText          TObjectPtr<UTextBlock>
  NextBox           TObjectPtr<UBorder>
  NextGlyph         TObjectPtr<UTextBlock>
  Options           TArray<FDCTOption>
  PipRow            TObjectPtr<UHorizontalBox>
  Pips              TArray<TObjectPtr<UBorder> >
  PrevBox           TObjectPtr<UBorder>
  PrevGlyph         TObjectPtr<UTextBlock>
  Selected          int32
  ShortChip         TObjectPtr<UBorder>
  ShortText         TObjectPtr<UTextBlock>
  ValueBox          TObjectPtr<UBorder>
  ValueRow          TObjectPtr<UWidget>
  ValueSize         TObjectPtr<USizeBox>
  ValueText         TObjectPtr<UTextBlock>
  ValueWidth        float
  WrapMode          int32
```

### UDCTSellAllDialog

[Wiki page](https://dct.alastairw.uk/classes/UDCTSellAllDialog)

```text
  AfterChips  TObjectPtr<UDCTChipRow>
  Numbers     TObjectPtr<UDCTKpiStrip>
  StayChips   TObjectPtr<UDCTChipRow>
  TeamLine    TObjectPtr<UWidget>
```

### ADCTServerRack

[Wiki page](https://dct.alastairw.uk/classes/ADCTServerRack)

```text
R ArtMesh                     TObjectPtr<UStaticMeshComponent>
  AssignedProjectId           int32
  bAssignmentPinned           bool
  bFilterService              bool
  bPoweredOn                  bool
  bStartPoweredOn             bool
  ColorParameter              FName
  CoolingCablePoints          TArray<FVector>
  CoolingOutlet               int32
R CoolingPort                 TObjectPtr<UDCTCablePortComponent>
R CoolingRoute                TObjectPtr<UDCTCableRouteComponent>
  CoolingSource               TObjectPtr<ADCTUtilityActor>
  CustomRackName              FString
  DataCablePoints             TArray<FVector>
  DataOutlet                  int32
R DataPort                    TObjectPtr<UDCTCablePortComponent>
R DataRoute                   TObjectPtr<UDCTCableRouteComponent>
  DataSource                  TObjectPtr<ADCTUtilityActor>
R FanLoadIdle                 float
R FanLoadOverheating          float
R FanLoadTraining             float
R FanLoadWorking              float
R FanSound                    TObjectPtr<UAudioComponent>
R FilterRepair                TObjectPtr<UDCTRepairComponent>
  FrameColor                  FLinearColor
R FrameParts                  TArray<TObjectPtr<UStaticMeshComponent> >
R FrontDoor                   TObjectPtr<UStaticMeshComponent>
  GlowMIDs                    TArray<TObjectPtr<UMaterialInstanceDynamic> >
  GlowOffFactor               float
  GlowParameter               FName
R HeatFactor                  float
  LedColorCloud               FLinearColor
  LedColorMining              FLinearColor
  LedColorOff                 FLinearColor
  LedColorOn                  FLinearColor
  LedColorPowerFailure        FLinearColor
  LedColorProblem             FLinearColor
  LedColorThrottled           FLinearColor
  LedColorWorking             FLinearColor
  LedMID                      TObjectPtr<UMaterialInstanceDynamic>
  LightIntensityOn            float
R LoopLines                   TObjectPtr<UDCTCableInputsComponent>
R LoopRepair                  TObjectPtr<UDCTRepairComponent>
  ModeReadyAt                 double
  ModeWarmupHeld              float
  NetworkState                EDCTRackNetwork
R OutageFactor                float
R OverheatEffect              TObjectPtr<UNiagaraComponent>
  PendingRackMode             EDCTRackMode
  PowerCablePoints            TArray<FVector>
  PowerFailurePulseRate       float
  PowerOutlet                 int32
R PowerPort                   TObjectPtr<UDCTCablePortComponent>
R PowerRoute                  TObjectPtr<UDCTCableRouteComponent>
  PowerSource                 TObjectPtr<ADCTUtilityActor>
  ProblemBlinkRate            float
R RackBody                    TObjectPtr<UStaticMeshComponent>
  RackGroup                   uint8
  RackMode                    EDCTRackMode
R RackName                    FText
R RackTier                    int32
R Repair                      TObjectPtr<UDCTRepairComponent>
  Runtime                     FDCTRackRuntime
R Screen                      TObjectPtr<UWidgetComponent>
R ScreenBezel                 TObjectPtr<UStaticMeshComponent>
  ScreenFarDistance           float
  ScreenRedrawFar             float
  ScreenRedrawNear            float
R ServiceCamera               TObjectPtr<UCameraComponent>
R SlotPoints                  TArray<TObjectPtr<UBaquSnapPointComponent> >
  Slots                       TArray<FName>
R StatusLed                   TObjectPtr<UStaticMeshComponent>
R StatusLight                 TObjectPtr<UPointLightComponent>
  StatusLightFadeRange        float
  StatusLightMaxDrawDistance  float
  ThrottledAlternateRate      float
  TierClass                   TSubclassOf<ADCTServerRack>
R TrainingEffect              TObjectPtr<UNiagaraComponent>
  WorkingPulse                float
```

### ADCTServerWorkbench

[Wiki page](https://dct.alastairw.uk/classes/ADCTServerWorkbench)

```text
  Bench                  FDCTBenchState
R bOccupiedByTechnician  bool
  BurnInAim              TObjectPtr<UDCTServicePartComponent>
  ButtonLamp             TObjectPtr<UStaticMeshComponent>
  ButtonLampMaterial     TObjectPtr<UMaterialInstanceDynamic>
  CableGhost             TObjectPtr<UStaticMeshComponent>
  CableGhostMaterial     TObjectPtr<UMaterialInstanceDynamic>
  Chassis                TObjectPtr<UDCTServicePartComponent>
  ClosedMeshL            TObjectPtr<UStaticMesh>
  ClosedMeshS            TObjectPtr<UStaticMesh>
  CpuMesh                TObjectPtr<UStaticMesh>
  DriveMesh              TObjectPtr<UStaticMesh>
  FlashLed               TObjectPtr<UStaticMeshComponent>
  Ghost                  TObjectPtr<UStaticMeshComponent>
  GhostMaterial          TObjectPtr<UMaterialInstanceDynamic>
  GpuMesh                TObjectPtr<UStaticMesh>
  Harness                TObjectPtr<UStaticMeshComponent>
  HarnessAim             TObjectPtr<UDCTServicePartComponent>
  Holders                TArray<TObjectPtr<UDCTServicePartComponent> >
  HoodLeds               TArray<TObjectPtr<UStaticMeshComponent> >
  Inputs                 TObjectPtr<UDCTCableInputsComponent>
  Kit                    TObjectPtr<UDCTRepairComponent>
  KitRoot                TObjectPtr<USceneComponent>
  LedMaterials           TArray<TObjectPtr<UMaterialInstanceDynamic> >
  Number                 int32
  OpenMeshL              TObjectPtr<UStaticMesh>
  OpenMeshS              TObjectPtr<UStaticMesh>
  RamMesh                TObjectPtr<UStaticMesh>
  RoleKnob               TObjectPtr<UDCTServicePartComponent>
  Screen                 TObjectPtr<UWidgetComponent>
  TechnicianName         FString
  TrayParts              TArray<TObjectPtr<UDCTServicePartComponent> >
  UserName               FString
  UserState              TObjectPtr<APlayerState>
  ViewCamera             TObjectPtr<UCameraComponent>
```

### UDCTServicePartComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTServicePartComponent)

```text
R bAimAsBox     bool
R bInteractive  bool
R Index         int32
R Part          EDCTServicePart
  PartMID       TObjectPtr<UMaterialInstanceDynamic>
```

### UDCTSettingRow

[Wiki page](https://dct.alastairw.uk/classes/UDCTSettingRow)

```text
  LockChip  TObjectPtr<UDCTChipRow>
  Spec      FDCTSettingRowSpec
```

### UDCTSettingSection

[Wiki page](https://dct.alastairw.uk/classes/UDCTSettingSection)

```text
  bIcons          bool
  bStackedRows    bool
  Columns         int32
  ColumnWidths    TArray<float>
  LabelColumnMin  float
```

### UDCTSettingsWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTSettingsWidget)

```text
R ControlsBox   TObjectPtr<UVerticalBox>
  DetailPanels  TArray<TObjectPtr<UDCTDetailPanel> >
  FormAreas     TArray<TObjectPtr<USizeBox> >
  FormScrolls   TArray<TObjectPtr<UScrollBox> >
  FormSizes     TArray<TObjectPtr<USizeBox> >
R GraphicsBox   TObjectPtr<UVerticalBox>
R InterfaceBox  TObjectPtr<UVerticalBox>
R KeysBox       TObjectPtr<UVerticalBox>
R SoundBox      TObjectPtr<UVerticalBox>
```

### UDCTSidePanelFrame

[Wiki page](https://dct.alastairw.uk/classes/UDCTSidePanelFrame)

```text
  BackButton        TObjectPtr<UDCTButton>
  FooterActions     TObjectPtr<UDCTFadePanel>
  FooterDivider     TObjectPtr<UWidget>
  HeaderBox         TObjectPtr<USizeBox>
  HeaderChips       TObjectPtr<UHorizontalBox>
  HeaderDivider     TObjectPtr<UWidget>
  HeaderGlyph       TObjectPtr<UTextBlock>
  HeaderTile        TObjectPtr<UBorder>
  HeaderTitle       TObjectPtr<UTextBlock>
  HeaderTitleRow    TObjectPtr<UHorizontalBox>
  HeaderTrailing    TObjectPtr<UHorizontalBox>
  KpiBox            TObjectPtr<USizeBox>
  KpiStrip          TObjectPtr<UDCTKpiStrip>
  PanelBox          TObjectPtr<USizeBox>
  PanelCloseButton  TObjectPtr<UDCTStyledButton>
  PanelPad          TObjectPtr<UBorder>
  PrimaryBox        TObjectPtr<USizeBox>
  PrimaryButton     TObjectPtr<UDCTButton>
  ReasonLine        TObjectPtr<UDCTReasonLine>
  Sections          TObjectPtr<UVerticalBox>
  SectionScroll     TObjectPtr<UScrollBox>
  SectionSize       TObjectPtr<USizeBox>
  TopRowBox         TObjectPtr<USizeBox>
```

### UDCTSlapArmComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTSlapArmComponent)

```text
  Sleeve  TObjectPtr<USkeletalMeshComponent>
```

### UDCTSlapComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTSlapComponent)

```text
  FirstPersonArm  TObjectPtr<UDCTSlapArmComponent>
```

### UDCTSlapSettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTSlapSettings)

```text
  AimSlack                   float
  bHitVignette               bool
  BoostSeconds               float
  bShowFirstPersonArm        bool
  CooldownSeconds            float
  EffectSortPriority         int32
  EffectSurfaceOffset        float
  EmployeeWorkFactor         float
  FirstPersonArmOffset       FVector
  FirstPersonArmRadius       float
  FirstPersonArmTail         float
  FirstPersonEdgeMargin      float
  FirstPersonMinEyeDistance  float
  FirstPersonStumpRadius     float
  FirstPersonSweepYaw        float
  FlinchRoll                 float
  FlinchSeconds              float
  FlinchYaw                  float
  HandSurfaceGap             float
  HitMaxHeight               float
  HitMinHeight               float
  ImpactSeconds              float
  KnockRoll                  float
  KnockSeconds               float
  KnockYaw                   float
  MoodDrop                   float
  MoodTargetDrop             float
  Range                      float
  RangeSlack                 float
  ShakeDegrees               float
  ShakeFrequency             float
  ShakeOffset                float
  ShakeSeconds               float
  SlapEffect                 TSoftObjectPtr<UNiagaraSystem>
  SlapperCooldown            float
  SlapSound                  TSoftObjectPtr<USoundBase>
  StaggerRoll                float
  StaggerSeconds             float
  StaggerYaw                 float
  SwingMinEyeDistance        float
  SwingSeconds               float
  VignetteFadeIn             float
  VignetteSeconds            float
  VignetteSideStrength       float
  VignetteStrength           float
  WindUpSeconds              float
```

### UDCTSliderRow

[Wiki page](https://dct.alastairw.uk/classes/UDCTSliderRow)

```text
  bApplyOnRelease  bool
  Bar              TObjectPtr<UProgressBar>
  bTicks           bool
  Color            FLinearColor
  MaxGlyph         TObjectPtr<UTextBlock>
  MaxIcon          FName
  MaxIconBox       TObjectPtr<UWidget>
  MaxTip           FText
  MaxValue         float
  MinGlyph         TObjectPtr<UTextBlock>
  MinIcon          FName
  MinIconBox       TObjectPtr<UWidget>
  MinTip           FText
  MinValue         float
  StepSize         float
  Thumb            TObjectPtr<UBorder>
  ThumbSize        TObjectPtr<UWidget>
  TickInterval     float
  TickLayer        TObjectPtr<UOverlay>
  TickMarks        TArray<TObjectPtr<UWidget> >
  TrackSize        TObjectPtr<USizeBox>
  TrackWidth       float
  Value            float
  ValueBox         TObjectPtr<UBorder>
  ValueSize        TObjectPtr<USizeBox>
  ValueText        TObjectPtr<UTextBlock>
  WidestTemplate   FText
```

### UDCTSlotCell

[Wiki page](https://dct.alastairw.uk/classes/UDCTSlotCell)

```text
  BadgeText        TObjectPtr<UTextBlock>
  bPartsFocusable  bool
  bVertical        bool
  FitBox           TObjectPtr<UWidget>
  FitGlyph         TObjectPtr<UTextBlock>
  HealthBar        TObjectPtr<UDCTPaintedBar>
  IconBox          TObjectPtr<UWidget>
  IconGlyph        TObjectPtr<UTextBlock>
  LabelText        TObjectPtr<UTextBlock>
  MarkBox          TObjectPtr<UWidget>
  MarkGlyph        TObjectPtr<UTextBlock>
  MaxParts         int32
  NumberText       TObjectPtr<UTextBlock>
  PartCells        TArray<TObjectPtr<UDCTSlotPartCell> >
  PartRow          TObjectPtr<UHorizontalBox>
  RootBox          TObjectPtr<USizeBox>
  TileBorder       TObjectPtr<UBorder>
  TileBox          TObjectPtr<UWidget>
  TileGlyph        TObjectPtr<UTextBlock>
  ValueText        TObjectPtr<UTextBlock>
```

### UDCTSlotPartCell

[Wiki page](https://dct.alastairw.uk/classes/UDCTSlotPartCell)

```text
  bFocusStop  bool
  Face        TObjectPtr<UBorder>
  GlyphBox    TObjectPtr<UWidget>
  GlyphText   TObjectPtr<UTextBlock>
  Index       int32
  LabelText   TObjectPtr<UTextBlock>
  SizeBox     TObjectPtr<USizeBox>
```

### UDCTSoundBankSubsystem

[Wiki page](https://dct.alastairw.uk/classes/UDCTSoundBankSubsystem)

```text
  Kept       TArray<TObjectPtr<UObject> >
  KeptOnUse  TSet<TObjectPtr<UObject> >
```

### UDCTSparkline

[Wiki page](https://dct.alastairw.uk/classes/UDCTSparkline)

```text
  Box            TObjectPtr<USizeBox>
  DotSize        float
  Height         float
  LineThickness  float
```

### UDCTStackedBar

[Wiki page](https://dct.alastairw.uk/classes/UDCTStackedBar)

```text
  Bar       TObjectPtr<UDCTPaintedBar>
  BarWidth  float
  Height    float
```

### UDCTStaffComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTStaffComponent)

```text
  Candidates        TArray<FDCTStaffCandidate>
  Clock             float
  Employees         TArray<FDCTStaffMember>
  HackathonReadyAt  float
  HackathonUntil    float
  OpsLog            TArray<FDCTOpsLogEntry>
  OpsReserves       TArray<FDCTOpsCoinReserve>
  PizzaReadyAt      float
  PizzaUntil        float
  Poach             FDCTPoachOffer
  Policy            FDCTStaffPolicy
  Summary           FDCTStaffSummary
  ViralBoost        float
```

### UDCTStaffPageWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTStaffPageWidget)

```text
  BuildDeskButton     TObjectPtr<UDCTButton>
  BusyBox             TObjectPtr<UWidget>
  BusyList            TObjectPtr<UVerticalBox>
  CandidatePanels     TArray<TObjectPtr<UWrapBox> >
  EventBorders        TArray<TObjectPtr<UBorder> >
  EventButtons        TArray<TObjectPtr<UDCTButton> >
  EventCards          TArray<TObjectPtr<USizeBox> >
  EventChips          TArray<TObjectPtr<UDCTChipRow> >
  EventReasons        TArray<TObjectPtr<UDCTReasonLine> >
  EventRings          TArray<TObjectPtr<UDCTRing> >
  FactTables          TArray<TObjectPtr<UDCTFacts> >
  FeatureList         TObjectPtr<UVerticalBox>
  FormArea            TObjectPtr<USizeBox>
  FormBorders         TArray<TObjectPtr<UBorder> >
  FormChips           TArray<TObjectPtr<UDCTMeterChip> >
  FormHireButtons     TArray<TObjectPtr<UDCTButton> >
  FormLocked          TArray<TObjectPtr<UDCTLockedState> >
  FormOpenParts       TArray<TObjectPtr<UWidget> >
  FormStage           TObjectPtr<UDCTFadePanel>
  GoHireButton        TObjectPtr<UDCTButton>
  HandsOffChips       TObjectPtr<UDCTFilterChips>
  HeadhuntButton      TObjectPtr<UDCTButton>
  HireDeskChip        TObjectPtr<UDCTMeterChip>
  HireGrid            TObjectPtr<UGridPanel>
  HireNextChip        TObjectPtr<UDCTMeterChip>
  HireToolbar         TObjectPtr<UWrapBox>
  KeptBox             TObjectPtr<UWidget>
  KeptChips           TObjectPtr<UDCTChipRow>
  NoDevelopersButton  TObjectPtr<UDCTButton>
  NoDevelopersChip    TObjectPtr<UDCTMeterChip>
  NoDevelopersRow     TObjectPtr<UWidget>
  NoPlatformBorder    TObjectPtr<UBorder>
  NoPlatformCard      TObjectPtr<UWidget>
  NoPlatformState     TObjectPtr<UDCTLockedState>
  OpsLogBox           TObjectPtr<UWidget>
  OpsLogTable         TObjectPtr<UDCTTable>
  PlatformBorder      TObjectPtr<UBorder>
  PlatformCard        TObjectPtr<USizeBox>
  PlatformFacts       TObjectPtr<UDCTFacts>
  PlatformName        TObjectPtr<UTextBlock>
  PlatformVersion     TObjectPtr<UDCTMeterChip>
  PoachBorder         TObjectPtr<UBorder>
  PoachCard           TObjectPtr<UWidget>
  PoachCounterButton  TObjectPtr<UDCTButton>
  PoachFacts          TObjectPtr<UDCTFacts>
  PoachFactsBox       TObjectPtr<USizeBox>
  PoachLetButton      TObjectPtr<UDCTButton>
  PoachPerson         TObjectPtr<UDCTPersonCard>
  PoachRing           TObjectPtr<UDCTRing>
  ResearchBox         TObjectPtr<UWidget>
  ResearchRow         TObjectPtr<UDCTListRow>
  RoadmapBorder       TObjectPtr<UBorder>
  RoadmapCard         TObjectPtr<USizeBox>
  RoadmapGrid         TObjectPtr<UGridPanel>
  RoleBodies          TArray<TObjectPtr<USizeBox> >
  RoleBorders         TArray<TObjectPtr<UBorder> >
  RoleCards           TArray<TObjectPtr<USizeBox> >
  RoleCounts          TArray<TObjectPtr<UDCTMeterChip> >
  RoleEmpty           TArray<TObjectPtr<UWidget> >
  RoleEmptyLines      TArray<TObjectPtr<UTextBlock> >
  RoleListBorder      TObjectPtr<UBorder>
  RoleListBox         TObjectPtr<USizeBox>
  RoleLocked          TArray<TObjectPtr<UDCTLockedState> >
  RuleDetail          TObjectPtr<UDCTDetailPanel>
  RuleForms           TObjectPtr<UWidgetSwitcher>
  RuleRoleRows        TArray<TObjectPtr<UDCTListRow> >
  RuleRows            TArray<TObjectPtr<UDCTSettingRow> >
  RuleSections        TArray<TObjectPtr<UDCTSettingSection> >
  RuleStatusBoxes     TArray<TObjectPtr<UWidget> >
  SegmentContents     TArray<TObjectPtr<USizeBox> >
  Segments            TObjectPtr<UDCTSegmentTabs>
  SegmentScrolls      TArray<TObjectPtr<UScrollBox> >
  SegmentStage        TObjectPtr<UDCTFadePanel>
  SegmentSwitcher     TObjectPtr<UWidgetSwitcher>
  SparesEmpty         TObjectPtr<UWidget>
  SparesEmptyLine     TObjectPtr<UTextBlock>
  SparesList          TObjectPtr<UVerticalBox>
  TeamEmpty           TObjectPtr<UWidget>
  TeamEmptyLine       TObjectPtr<UTextBlock>
  TeamGrid            TObjectPtr<UWrapBox>
```

### UDCTStaffSettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTStaffSettings)

```text
  AgiSavingWorkFactor       float
  ArcadeMood                float
  ArcadeRefillPerMinute     float
  BaldChance                float
  BaseMood                  float
  bEnabled                  bool
  BreakBelow                float
  BreakRadius               float
  BreakUntil                float
  CandidateMinutes          float
  CandidatesPerRole         int32
  CoffeeMakeSeconds         float
  CoffeeMood                float
  CoffeeRefillPerMinute     float
  DecorMood                 float
  DecorMoodMax              float
  DecorRadius               float
  DeskNapRefillPerMinute    float
  EmployeeClass             TSoftClassPtr<ADCTEmployee> 
  EmployeeMesh              TSoftObjectPtr<USkeletalMesh>
  EnergyDrainPerMinute      float
  EventEarningsShare        float
  ExhaustedBelow            float
  FineTuneMax               float
  FineTunePerPoint          float
  FirstNames                TArray<FString>
  HackathonBaseCost         int64
  HackathonCooldownMinutes  float
  HackathonCostPerPerson    int64
  HackathonEnergy           float
  HackathonLevel            int32
  HackathonOutput           float
  HackathonSeconds          float
  HairColors                TArray<FLinearColor>
  HairMeshes                TArray<TSoftObjectPtr<UStaticMesh> >
  HeadhunterCost            int64
  HireFeeMinutes            float
  LaunchMaxWorkSeconds      float
  LaunchMinIdleRacks        int32
  Levels                    TArray<FDCTStaffLevelDef>
  MoodApproachPerMinute     float
  MoodBoostMinutes          float
  MoodFactorMax             float
  MoodFactorMin             float
  NoCopilotFactor           float
  OfflineMoodPenalty        float
  OpsBusyRackFactor         float
  OpsCoinSwitchRatio        float
  OpsDoneShowSeconds        float
  OpsGroupCooldownSeconds   float
  OpsHoldSeconds            float
  OpsIdleTokenShare         float
  OpsKeepShares             TArray<float>
  OpsLogSize                int32
  OpsMaxSlippage            float
  OpsMinProjectRacks        int32
  OpsMinSaleDollars         int64
  OpsMinSaleMinutes         float
  OpsPlanSeconds            float
  OpsSaleCooldownSeconds    float
  OpsScanSeconds            float
  OpsSellGains              TArray<float>
  OpsSlaLimits              TArray<float>
  OpsSlaMargin              float
  OpsSwitchRatios           TArray<float>
  OpsUptimeMinutes          float
  PizzaBaseCost             int64
  PizzaCooldownMinutes      float
  PizzaCostPerPerson        int64
  PizzaLevel                int32
  PizzaMood                 float
  PizzaOutput               float
  PizzaSeconds              float
  PlanSeconds               float
  PoachCounterMood          float
  PoachCounterRaise         float
  PoachDecisionSeconds      float
  PoachLevel                int32
  PoachLoyalMinutes         float
  PoachMeanMinutes          float
  PoachRareChance           float
  PoachRareFromPay          float
  QuietUpdateSeconds        float
  QuitAfterMinutes          float
  QuitBelow                 float
  QuitChancePerMinute       float
  RichTokenShare            float
  RichWorkFactor            float
  RivalNames                TArray<FString>
  Roles                     TArray<FDCTStaffRoleDef>
  SalaryCapFactor           float
  SeatMood                  float
  SeatRefillPerMinute       float
  SeveranceMinutes          float
  StarOutputBase            float
  StarOutputStep            float
  StarSalaryBase            float
  StarSalaryStep            float
  StepSeconds               float
  TagDistance               float
  TechBenchRestSeconds      float
  TechDoneShowSeconds       float
  TechFloorOffset           float
  TechHandReach             float
  TechPlanSeconds           float
  TechReachRadius           float
  TechRetrySeconds          float
  TechScanSeconds           float
  TechStallSeconds          float
  TechStoreAttempts         int32
  TiredMoodPenalty          float
  TokenReserveShares        TArray<float>
  TrainingBoostMax          float
  TrainingBoostPerPoint     float
  Traits                    TArray<FDCTStaffTraitDef>
  UpdateCycleSeconds        float
  UpdateHypeLostShares      TArray<float>
  UpdateMaxWorkSeconds      float
  UpdateMinWorkSeconds      float
  UpdateTokenWaitSeconds    float
  ViralMood                 float
  WalkSpeed                 float
```

### UDCTStatusLine

[Wiki page](https://dct.alastairw.uk/classes/UDCTStatusLine)

```text
  MessageIcon   TObjectPtr<UTextBlock>
  MessageRow    TObjectPtr<UWidget>
  MessageText   TObjectPtr<UTextBlock>
  PinHint       TObjectPtr<UDCTKeyHint>
  SpeakingBox   TObjectPtr<UWidget>
  SpeakingName  TObjectPtr<UTextBlock>
  ValueBox      TObjectPtr<UWidget>
  ValueChip     TObjectPtr<UBorder>
  ValueText     TObjectPtr<UTextBlock>
  WaveBars      TArray<TObjectPtr<UWidget> >
```

### UDCTStatusPill

[Wiki page](https://dct.alastairw.uk/classes/UDCTStatusPill)

```text
  Button     TObjectPtr<UDCTStyledButton>
  MoneyText  TObjectPtr<UTextBlock>
  PillBox    TObjectPtr<USizeBox>
  Ring       TObjectPtr<UDCTRing>
```

### UDCTSteamShotsSubsystem

[Wiki page](https://dct.alastairw.uk/classes/UDCTSteamShotsSubsystem)

```text
  KeyArtLights  TArray<TObjectPtr<AActor> >
  KeyArtLook    TObjectPtr<UMaterialInstanceDynamic>
  KeyArtProps   TArray<TObjectPtr<AActor> >
  Mates         TArray<TObjectPtr<ADCTCharacter> >
  MateStates    TArray<TObjectPtr<ADCTPlayerState> >
  PosedDrones   TArray<TObjectPtr<AActor> >
  ShotCamera    TObjectPtr<ACameraActor>
```

### UDCTStepIndicator

[Wiki page](https://dct.alastairw.uk/classes/UDCTStepIndicator)

```text
  bVertical       bool
  Cells           TArray<TObjectPtr<UWidget> >
  Current         int32
  LabelBoxes      TArray<TObjectPtr<USizeBox> >
  Labels          TArray<TObjectPtr<UTextBlock> >
  LinesAfter      TArray<TObjectPtr<UImage> >
  LinesBefore     TArray<TObjectPtr<UImage> >
  MaxSteps        int32
  Nodes           TArray<TObjectPtr<UDCTStepNode> >
  Steps           TArray<FDCTStep>
  VerticalCanvas  TObjectPtr<UCanvasPanel>
  VerticalSize    TObjectPtr<USizeBox>
```

### UDCTStepNode

[Wiki page](https://dct.alastairw.uk/classes/UDCTStepNode)

```text
  Circle      TObjectPtr<UBorder>
  GlyphText   TObjectPtr<UTextBlock>
  Index       int32
  NumberText  TObjectPtr<UTextBlock>
```

### UDCTStepper

[Wiki page](https://dct.alastairw.uk/classes/UDCTStepper)

```text
  ControlSize    EDCTControlSize
  MaxValue       int32
  MinusBox       TObjectPtr<UBorder>
  MinusGlyph     TObjectPtr<UTextBlock>
  MinusTip       FText
  MinValue       int32
  PlusBox        TObjectPtr<UBorder>
  PlusGlyph      TObjectPtr<UTextBlock>
  PlusTip        FText
  StepSize       int32
  Value          int32
  ValueBox       TObjectPtr<UBorder>
  ValueSize      TObjectPtr<USizeBox>
  ValueTemplate  FText
  ValueText      TObjectPtr<UTextBlock>
  ZeroLabel      FText
```

### ADCTStorageRack

[Wiki page](https://dct.alastairw.uk/classes/ADCTStorageRack)

```text
  BayLedBlinkRate   float
  BayLedDegraded    FLinearColor
  BayLedFailed      FLinearColor
  BayLedOk          FLinearColor
  BayLedRebuilding  FLinearColor
R ChassisWatts      float
R DriveRepair       TObjectPtr<UDCTRepairComponent>
  RebuildingBays    int32
  SledLightMIDs     TArray<TObjectPtr<UMaterialInstanceDynamic> >
R SledLights        TArray<TObjectPtr<UStaticMeshComponent> >
```

### UDCTStorageScreenWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTStorageScreenWidget)

```text
  SledBlocks   TArray<TObjectPtr<UBorder> >
  SledGlyphs   TArray<TObjectPtr<UTextBlock> >
  SledMarks    TArray<TObjectPtr<UWidget> >
  SledNumbers  TArray<TObjectPtr<UTextBlock> >
```

### ADCTStripCurtain

[Wiki page](https://dct.alastairw.uk/classes/ADCTStripCurtain)

```text
R StripPieces  TArray<TObjectPtr<UStaticMeshComponent> >
```

### UDCTStyledButton

[Wiki page](https://dct.alastairw.uk/classes/UDCTStyledButton)

```text
R bSelected  bool
R Kind       EDCTButtonKind
```

### ADCTSubstation

[Wiki page](https://dct.alastairw.uk/classes/ADCTSubstation)

```text
R ArtTint            FLinearColor
R ClearanceMarginCm  float
R ClearanceZone      TObjectPtr<UStaticMeshComponent>
```

### UDCTSubtitleWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTSubtitleWidget)

```text
  BakedLayoutVersion  int32
R DataAINameText      TObjectPtr<UTextBlock>
R DataAIPanel         TObjectPtr<UWidget>
R DataAIText          TObjectPtr<UTextBlock>
R DataAITextBox       TObjectPtr<USizeBox>
```

### UDCTSuppliesPageWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTSuppliesPageWidget)

```text
  BulkDiscount         TObjectPtr<UDCTMeterChip>
  BulkNoDock           TObjectPtr<UDCTMeterChip>
  CartArea             TObjectPtr<USizeBox>
  CartCard             TObjectPtr<UBorder>
  CartCell             TObjectPtr<USizeBox>
  CartClearButton      TObjectPtr<UDCTButton>
  CartCount            TObjectPtr<UDCTMeterChip>
  CartEmptyState       TObjectPtr<UWidget>
  CartEmptyText        TObjectPtr<UTextBlock>
  CartEtaParcel        TObjectPtr<UDCTMeterChip>
  CartEtaTruck         TObjectPtr<UDCTMeterChip>
  CartOptions          TObjectPtr<UDCTSettingSection>
  CartProblemsButton   TObjectPtr<UDCTButton>
  CartReason           TObjectPtr<UDCTReasonLine>
  CartTiles            TObjectPtr<UWrapBox>
  CartTileScroll       TObjectPtr<UScrollBox>
  CartTotal            TObjectPtr<UTextBlock>
  CratesCard           TObjectPtr<UBorder>
  CratesCell           TObjectPtr<USizeBox>
  DeliveryCard         TObjectPtr<UBorder>
  DeliveryCell         TObjectPtr<USizeBox>
  DeliveryCount        TObjectPtr<UDCTMeterChip>
  DeliveryEmpty        TObjectPtr<UWidget>
  DeliveryGrid         TObjectPtr<UGridPanel>
  DeliveryList         TObjectPtr<UVerticalBox>
  DeliveryShopButton   TObjectPtr<UDCTButton>
  ExpressRow           TObjectPtr<UDCTSettingRow>
  ExpressToggle        TObjectPtr<UDCTToggle>
  HubRow               TObjectPtr<UDCTSettingRow>
  HubToggle            TObjectPtr<UDCTToggle>
  ItemPictures         TMap<FName,TObjectPtr<UTexture2D> >
  OrderButton          TObjectPtr<UDCTButton>
  PartsCard            TObjectPtr<UBorder>
  PartsCell            TObjectPtr<USizeBox>
  RestockCratesLocked  TObjectPtr<UDCTLockedState>
  RestockGrid          TObjectPtr<UGridPanel>
  RestockLists         TArray<TObjectPtr<UVerticalBox> >
  RestockLocked        TObjectPtr<UDCTLockedState>
  RestockLockedCard    TObjectPtr<UBorder>
  RestockSearch        TObjectPtr<UDCTTextField>
  RestockSections      TArray<TObjectPtr<UVerticalBox> >
  ReturnsCard          TObjectPtr<UBorder>
  ReturnsCell          TObjectPtr<USizeBox>
  ReturnsTable         TObjectPtr<UDCTTable>
  SegmentBody          TObjectPtr<UDCTFadePanel>
  Segments             TObjectPtr<UDCTSegmentTabs>
  SegmentSwitcher      TObjectPtr<UWidgetSwitcher>
  ShopBulkLocked       TObjectPtr<UDCTLockedState>
  ShopCard             TObjectPtr<UBorder>
  ShopCartButton       TObjectPtr<UDCTButton>
  ShopCell             TObjectPtr<USizeBox>
  ShopCounts           TArray<TObjectPtr<UDCTMeterChip> >
  ShopFilter           TObjectPtr<UDCTFilterChips>
  ShopGrid             TObjectPtr<UGridPanel>
  ShopListFade         TObjectPtr<UDCTFadePanel>
  ShopLists            TArray<TObjectPtr<UVerticalBox> >
  ShopListSize         TObjectPtr<USizeBox>
  ShopScroll           TObjectPtr<UScrollBox>
  ShopSearch           TObjectPtr<UDCTTextField>
  ShopSections         TArray<TObjectPtr<UVerticalBox> >
```

### UDCTSupplyComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTSupplyComponent)

```text
  bParcelMoveUnlocked  bool
  Orders               TArray<FDCTSupplyOrder>
  Restock              TArray<FDCTRestockRule>
```

### UDCTSupplySettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTSupplySettings)

```text
  AngularDamping                 float
  bCoolersNeedWater              bool
  BladeReturnShare               float
  Bounce                         float
  BulkDiscount                   float
  CrateDeposit                   int64
  CrateMaxMass                   float
  DeliveryPortClass              TSoftClassPtr<ADCTDeliveryPort> 
  DeliveryPortTransform          FTransform
  DeliverySound                  TSoftObjectPtr<USoundBase>
  ExpressDeliverySeconds         float
  ExpressFee                     int64
  FilteredWaterIncidentFactor    float
  FreightDeliverySeconds         float
  FreightDockCapacity            int32
  FreightDockClass               TSoftClassPtr<ADCTFreightDock> 
  FreightExpressDeliverySeconds  float
  FreightSpots                   TArray<FDCTFreightSpot>
  FreightTruckClass              TSoftClassPtr<ADCTFreightTruck> 
  Friction                       float
  ImpactSoundSpeed               float
  Items                          TArray<FDCTSupplyItemDef>
  KickStrength                   float
  LinearDamping                  float
  MadeFloorMaterial              TObjectPtr<UPhysicalMaterial>
  MaxItemsPerOrder               int32
  MaxRestockCrates               int32
  MaxRestockTarget               int32
  MinConsumableMinutes           float
  MinWaterPressure               float
  NewReturnShare                 float
  ParcelStationDefinition        TSoftObjectPtr<UBaquBuildableDefinition>
  ParcelStationUnlockPrice       int64
  PhysicalMaterial               TSoftObjectPtr<UPhysicalMaterial>
  PickUpRadius                   float
  PickUpSound                    TSoftObjectPtr<USoundBase>
  PourSaltSound                  TSoftObjectPtr<USoundBase>
  PourSound                      TSoftObjectPtr<USoundBase>
  PureWaterIncidentFactor        float
  PutDownSound                   TSoftObjectPtr<USoundBase>
  RestockCheckSeconds            float
  RestockFromHallStage           int32
  ReturnSound                    TSoftObjectPtr<USoundBase>
  SewerFromHallStage             int32
  SewerTransform                 FTransform
  ShutterSound                   TSoftObjectPtr<USoundBase>
  StandardDeliverySeconds        float
  ThrowScatter                   float
  ThrowSeconds                   float
  TreatedWaterIncidentFactor     float
  TruckApproachDistance          float
  TruckArriveSeconds             float
  TruckGateGap                   float
  TruckInset                     float
  TruckLeaveSeconds              float
  TruckUnloadInterval            float
  TruckWaitSeconds               float
  WaterMainFromHallStage         int32
  WaterMainTransform             FTransform
  WaterPerCoolingKW              float
  WrongWaterShare                float
```

### ADCTSupplyShelf

[Wiki page](https://dct.alastairw.uk/classes/ADCTSupplyShelf)

```text
  BeamDepth         float
  BeamRest          float
  ClearHeight       float
  Compartments      TArray<FDCTShelfCompartment>
  CompartmentSpace  int32
  DeckClearHeight   float
  LevelHeights      TArray<float>
  MaxKinds          int32
  NavBlock          TObjectPtr<UNavModifierComponent>
  PutGhost          TObjectPtr<UInstancedStaticMeshComponent>
  PutGhostMaterial  TObjectPtr<UMaterialInstanceDynamic>
  SlotArea          FVector2D
  SlotBoxes         TArray<TObjectPtr<UDCTItemSlotComponent> >
  SlotOffsetY       float
  StackItems        TArray<TObjectPtr<UInstancedStaticMeshComponent> >
  TabDepth          float
  TabRest           float
```

### UDCTSurfaceLeaf

[Wiki page](https://dct.alastairw.uk/classes/UDCTSurfaceLeaf)

```text
  Surface             TObjectPtr<UBorder>
  SurfaceBar          TObjectPtr<UImage>
  SurfaceContent      TObjectPtr<UDCTFadePanel>
  SurfacePendingLine  TObjectPtr<UImage>
```

### UDCTTabBar

[Wiki page](https://dct.alastairw.uk/classes/UDCTTabBar)

```text
  bMulti      bool
  Buttons     TArray<TObjectPtr<UDCTTabButton> >
  NextBadge   TObjectPtr<UDCTKeyBadge>
  Options     TArray<FDCTOption>
  PrevBadge   TObjectPtr<UDCTKeyBadge>
  Selected    int32
  TriggerBox  TObjectPtr<UWidget>
  WrapPanel   TObjectPtr<UWrapBox>
```

### UDCTTabButton

[Wiki page](https://dct.alastairw.uk/classes/UDCTTabButton)

```text
  BadgeBox    TObjectPtr<UBorder>
  BadgeText   TObjectPtr<UTextBlock>
  bMulti      bool
  Button      TObjectPtr<UDCTStyledButton>
  CheckBox    TObjectPtr<UWidget>
  CheckGlyph  TObjectPtr<UTextBlock>
  IconBox     TObjectPtr<UWidget>
  IconGlyph   TObjectPtr<UTextBlock>
  Index       int32
  LabelText   TObjectPtr<UTextBlock>
  Look        EDCTTabLook
  Option      FDCTOption
  Underline   TObjectPtr<UImage>
```

### UDCTTable

[Wiki page](https://dct.alastairw.uk/classes/UDCTTable)

```text
  bDense       bool
  bTotal       bool
  Columns      TArray<FDCTColumn>
  HeaderBox    TObjectPtr<USizeBox>
  HeaderCells  TArray<TObjectPtr<USizeBox> >
  HeaderTexts  TArray<TObjectPtr<UTextBlock> >
  RowBox       TObjectPtr<UVerticalBox>
  TotalRow     TObjectPtr<UDCTTableRow>
```

### UDCTTableRow

[Wiki page](https://dct.alastairw.uk/classes/UDCTTableRow)

```text
  bTotal   bool
  Cells    TArray<FDCTTableCell>
  Columns  TArray<FDCTColumn>
  Divider  TObjectPtr<UImage>
  Height   float
```

### UDCTTextField

[Wiki page](https://dct.alastairw.uk/classes/UDCTTextField)

```text
  bCounter        bool
  bStatus         bool
  ButtonGlyph     TObjectPtr<UTextBlock>
  ButtonIcon      FName
  ButtonSize      TObjectPtr<UWidget>
  ButtonTip       FText
  Caption         FText
  CaptionBox      TObjectPtr<UWidget>
  CaptionText     TObjectPtr<UTextBlock>
  CounterSize     TObjectPtr<USizeBox>
  CounterText     TObjectPtr<UTextBlock>
  DisabledReason  FText
  FieldSize       TObjectPtr<USizeBox>
  FieldWidth      float
  IconButton      TObjectPtr<UDCTStyledButton>
  MaxChars        int32
  OwnTip          FDCTTipContent
  Placeholder     FText
  StatusGlyph     TObjectPtr<UTextBlock>
  StatusLabel     TObjectPtr<UTextBlock>
  StatusRow       TObjectPtr<UWidget>
  StatusSize      TObjectPtr<USizeBox>
  StatusState     EDCTUIState
  StatusText      FText
  TextBox         TObjectPtr<UEditableTextBox>
  Value           FText
```

### UDCTTile

[Wiki page](https://dct.alastairw.uk/classes/UDCTTile)

```text
  Button   TObjectPtr<UDCTStyledButton>
  SizeBox  TObjectPtr<USizeBox>
```

### UDCTTipLayer

[Wiki page](https://dct.alastairw.uk/classes/UDCTTipLayer)

```text
  Canvas     TObjectPtr<UCanvasPanel>
  TipWidget  TObjectPtr<UDCTTooltipWidget>
```

### UDCTToastCard

[Wiki page](https://dct.alastairw.uk/classes/UDCTToastCard)

```text
  IconBorder   TObjectPtr<UBorder>
  MessageText  TObjectPtr<UTextBlock>
  Surface      TObjectPtr<UBorder>
  ValueBox     TObjectPtr<UWidget>
  ValueChip    FDCTChipParts
  WidthBox     TObjectPtr<USizeBox>
```

### UDCTToggle

[Wiki page](https://dct.alastairw.uk/classes/UDCTToggle)

```text
  bOn         bool
  CheckGlyph  TObjectPtr<UTextBlock>
  Knob        TObjectPtr<UBorder>
  KnobSize    TObjectPtr<UWidget>
  Track       TObjectPtr<UBorder>
```

### UDCTTooltipSubsystem

[Wiki page](https://dct.alastairw.uk/classes/UDCTTooltipSubsystem)

```text
  Converted  TArray<FDCTConvertedTooltip>
```

### UDCTTooltipWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTTooltipWidget)

```text
  BodyText      TObjectPtr<UTextBlock>
  CodexLine     TObjectPtr<UWidget>
  CodexText     TObjectPtr<UTextBlock>
  Column        TObjectPtr<UVerticalBox>
  KeyHolder     TObjectPtr<UVerticalBox>
  KeyPool       TArray<FDCTTooltipKey>
  ReasonHolder  TObjectPtr<UVerticalBox>
  ReasonIcon    TObjectPtr<UTextBlock>
  ReasonText    TObjectPtr<UTextBlock>
  RichBody      TObjectPtr<UDCTRichText>
  RichHolder    TObjectPtr<UVerticalBox>
  RowHolder     TObjectPtr<UVerticalBox>
  RowPool       TArray<FDCTTooltipRow>
  TitleText     TObjectPtr<UTextBlock>
```

### ADCTTransformer

[Wiki page](https://dct.alastairw.uk/classes/ADCTTransformer)

```text
R Efficiency       float
  OverloadSeconds  float
R TripSeconds      float
```

### UDCTUISettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTUISettings)

```text
  Style  TSoftObjectPtr<UDCTUIStyle>
```

### UDCTUIShotsSubsystem

[Wiki page](https://dct.alastairw.uk/classes/UDCTUIShotsSubsystem)

```text
  CableRacks        TArray<TObjectPtr<ADCTServerRack> >
  LanesCombiner     TObjectPtr<ADCTCombiner>
  LanesDistributor  TObjectPtr<ADCTDistributor>
  LanesSwitch       TObjectPtr<ADCTDistributor>
  LineupRack        TObjectPtr<ADCTServerRack>
  LookPump          TObjectPtr<AActor>
  LookRack          TObjectPtr<ADCTServerRack>
  MarketingRack     TObjectPtr<ADCTServerRack>
  OutlineRack       TObjectPtr<ADCTServerRack>
  Rack              TObjectPtr<ADCTServerRack>
  SettingsDialog    TObjectPtr<UDCTSettingsWidget>
  ShotActors        TArray<TObjectPtr<AActor> >
  ShotDesk          TObjectPtr<ADCTWorkstation>
  UpgradeRack       TObjectPtr<ADCTServerRack>
```

### UDCTUIStyle

[Wiki page](https://dct.alastairw.uk/classes/UDCTUIStyle)

```text
R Accent                     FLinearColor
R AccentBright               FLinearColor
R Backdrop                   FLinearColor
R BackdropBlur               float
R BadgeHeight                float
R BarHeightL                 float
R BarHeightM                 float
R BarHeightS                 float
R BarTweenTime               float
R BodySize                   float
R bStyleAllTooltips          bool
R BuildableImages            TMap<FName,TObjectPtr<UTexture2D> >
R Buttons                    TMap<EDCTButtonKind,FDCTButtonColors>
R CaptionLetterSpacing       int32
R CaptionSize                float
R CardPadding                float
R CardPaddingCompact         float
R CatAutomation              FLinearColor
R CategoryIcons              TMap<FString,FName>
R CatLiquid                  FLinearColor
R ChipHeight                 float
R ChipRadius                 float
R CjkLineFactor              float
R CompactMoneyFrom           int64
R ComputeIdle                FLinearColor
R ComputeSegmentColors       TArray<FLinearColor>
R Concepts                   TMap<FName,FDCTConceptLook>
R ControlHeight              float
R ControlHeightLarge         float
R ControlHeightSmall         float
R CornerRadius               float
R Danger                     FLinearColor
R Discord                    FLinearColor
R FinanceGroupColors         TMap<FName,FLinearColor>
R FocusOutline               FLinearColor
R FocusOutlineWidth          float
R FocusScrollTime            float
R FontBold                   TObjectPtr<UFontFace>
R FontDisplay                TObjectPtr<UFontFace>
R FontDisplayHeavy           TObjectPtr<UFontFace>
R FontIcons                  TObjectPtr<UFontFace>
R FontMedium                 TObjectPtr<UFontFace>
R FontRegular                TObjectPtr<UFontFace>
R FontSemiBold               TObjectPtr<UFontFace>
R FooterHeight               float
R Gap                        float
R HallImages                 TArray<TObjectPtr<UTexture2D> >
R HeaderHeight               float
R HeadingSize                float
R IconBadgeSize              float
R IconFont                   TObjectPtr<UFont>
R IconGlyphs                 TMap<FName,FString>
R IconInkAllowance           float
R IconLarge                  float
R IconMedium                 float
R IconSmall                  float
R IconTileHero               float
R IconTileLarge              float
R IconTileMedium             float
R IconTileSmall              float
R InputFill                  FLinearColor
R InputOutline               FLinearColor
R InputSelection             FLinearColor
R InputSelectionRadius       float
R KeyCapHeight               float
R KpiChipBarWidth            float
R KpiChipBarWidthCompact     float
R KpiHeight                  float
R KpiHeightChip              float
R KpiHeightM                 float
R KpiHeightMCompact          float
R KpiHeightS                 float
R Lab                        FLinearColor
R LabelColumnMin             float
R LabelColumnMinCompact      float
R LabText                    FLinearColor
R LevelImages                TArray<TObjectPtr<UTexture2D> >
R LocationImages             TArray<TObjectPtr<UTexture2D> >
R Logo                       TObjectPtr<UTexture2D>
R MaxMenuWidth               float
R MicroSize                  float
R Mining                     FLinearColor
R ModeChipHeight             float
R ModeCloud                  FLinearColor
R ModeMining                 FLinearColor
R ModeProjects               FLinearColor
R Money                      FLinearColor
R NumberCulture              FString
R NumberSize                 float
R OpenFadeTime               float
R OpenSettleFrames           int32
R PageFadeTime               float
R PageHeaderHeight           float
R PageHeaderHeightCompact    float
R PageTitleSize              float
R PageTitleSizeCompact       float
R Panels                     TMap<EDCTPanelKind,FDCTPanelColors>
R ProjectTypeIcons           TMap<FName,FName>
R RailLabelWidth             float
R RailWidth                  float
R RailWidthMax               float
R RowHeight                  float
R RowHeightDense             float
R RowHeightHud               float
R RowHeightL                 float
R RowHeightM                 float
R RowHeightS                 float
R ScreenMargin               float
R ScreenMarginCompact        float
R ScrollbarThickness         float
R ScrollGutter               float
R SegmentHeight              float
R SettingRowMinHeight        float
R SidePanelWidth             float
R SidePanelWidthCompact      float
R SliderThumb                float
R SliderTrack                float
R SmallCornerRadius          float
R SmallSize                  float
R SpaceL                     float
R SpaceM                     float
R SpaceS                     float
R SpaceXL                    float
R SpaceXS                    float
R SpaceXXL                   float
R StackedBarHeight           float
R StepNodeSize               float
R SubheadingSize             float
R Success                    FLinearColor
R Text                       FLinearColor
R TextMuted                  FLinearColor
R TextOnBright               FLinearColor
R TextScale                  float
R TextSubtle                 FLinearColor
R TitleSize                  float
R ToastInTime                float
R ToastOutTime               float
R ToggleSize                 FVector2D
R Tokens                     FLinearColor
R TooltipBodySize            float
R TooltipFallbackTitleChars  int32
R TooltipMaxWidth            float
R TooltipPadding             FMargin
R TooltipPanel               EDCTPanelKind
R TooltipSummonDelay         float
R TooltipTitleSize           float
R UIFont                     TObjectPtr<UFont>
R ValueMSize                 float
R ValueMSizeCompact          float
R ValueSSize                 float
R Warning                    FLinearColor
R WindowNameSize             float
R XP                         FLinearColor
R ZDataAI                    int32
R ZGuide                     int32
R ZHud                       int32
R ZHudOverlay                int32
R ZMenus                     int32
R ZSystem                    int32
R ZToasts                    int32
```

### UDCTUpgradeSettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTUpgradeSettings)

```text
  Chains  TArray<FDCTUpgradeChain>
```

### ADCTUps

[Wiki page](https://dct.alastairw.uk/classes/ADCTUps)

```text
R BackupSeconds         float
  BatteryDrawKW         float
  bOnBattery            bool
  Charge                float
R ChargeKW              float
R Consumable            TObjectPtr<UDCTConsumableComponent>
R Drawers               TArray<TObjectPtr<UStaticMeshComponent> >
R DrawerTravel          float
  LoadKW                float
R Packs                 TArray<TObjectPtr<UStaticMeshComponent> >
R WearPerFullDischarge  float
```

### ADCTUtilityActor

[Wiki page](https://dct.alastairw.uk/classes/ADCTUtilityActor)

```text
R AlarmLight                 TObjectPtr<UPointLightComponent>
R AlarmLightFadeRange        float
R AlarmLightMaxDrawDistance  float
R ArtMesh                    TObjectPtr<UStaticMeshComponent>
R bCanBreak                  bool
  BlockoutMaterial           TObjectPtr<UMaterialInterface>
R BlockoutParts              TArray<TObjectPtr<UStaticMeshComponent> >
R Body                       TObjectPtr<UStaticMeshComponent>
  BodyColor                  FLinearColor
  BodyMID                    TObjectPtr<UMaterialInstanceDynamic>
R CablePort                  TObjectPtr<UDCTCablePortComponent>
R CapacityKW                 float
  ColorParameter             FName
  Condition                  EDCTDeviceCondition
R CostPerKWSecond            float
  CustomName                 FString
R DeviceName                 FText
R FailureEffect              TObjectPtr<UNiagaraComponent>
R FanSpin                    TObjectPtr<UDCTFanSpinComponent>
R HeatEffect                 TObjectPtr<UNiagaraComponent>
R HeatEffectRate             FVector2D
R HeatEffectSystem           TSoftObjectPtr<UNiagaraSystem>
R IdleCostPerSecond          float
R Kind                       EDCTUtilityKind
  LedMID                     TObjectPtr<UMaterialInstanceDynamic>
R MaxConnections             int32
R MinHeatLoad                float
R OutletPorts                TArray<TObjectPtr<UDCTCablePortComponent> >
R Repair                     TObjectPtr<UDCTRepairComponent>
  Runtime                    FDCTUtilityRuntime
R Screen                     TObjectPtr<UWidgetComponent>
R ScreenBezel                TObjectPtr<UStaticMeshComponent>
  ScreenFarDistance          float
R ScreenLayout               EDCTMachineScreenLayout
  ScreenRedrawFar            float
  ScreenRedrawNear           float
R ServiceTier                int32
R StatusLed                  TObjectPtr<UStaticMeshComponent>
R StatusText                 TObjectPtr<UTextRenderComponent>
  WaterPressure              float
R WorkEffect                 TObjectPtr<UNiagaraComponent>
R WorkEffectRate             FVector2D
R WorkEffectSystem           TSoftObjectPtr<UNiagaraSystem>
R WorkSound                  TObjectPtr<UAudioComponent>
```

### UDCTValueControl

[Wiki page](https://dct.alastairw.uk/classes/UDCTValueControl)

```text
  ConfirmHint     FText
  DisabledReason  FText
  FadedParts      TArray<TObjectPtr<UWidget> >
  OwnTip          FDCTTipContent
  RingWidget      TObjectPtr<UWidget>
  ZoneWidgets     TArray<TObjectPtr<UWidget> >
```

### UDCTVFXGallerySubsystem

[Wiki page](https://dct.alastairw.uk/classes/UDCTVFXGallerySubsystem)

```text
  Component       TObjectPtr<UNiagaraComponent>
  Machine         TObjectPtr<AActor>
  MachineEffects  TArray<TObjectPtr<UNiagaraComponent> >
```

### ADCTWallPlaque

[Wiki page](https://dct.alastairw.uk/classes/ADCTWallPlaque)

```text
R HangHeight   float
R MountHeight  float
R WallCells    int32
```

### UDCTWallProjectRow

[Wiki page](https://dct.alastairw.uk/classes/UDCTWallProjectRow)

```text
  NameText     TObjectPtr<UTextBlock>
  PercentText  TObjectPtr<UTextBlock>
  ProgressBar  TObjectPtr<UDCTPaintedBar>
  RacksText    TObjectPtr<UTextBlock>
  RushIcon     TObjectPtr<UWidget>
  StatusChip   TObjectPtr<UDCTMeterChip>
  TypeBox      TObjectPtr<UBorder>
  ValueGlyph   TObjectPtr<UTextBlock>
  ValueIcon    TObjectPtr<UWidget>
  ValueText    TObjectPtr<UTextBlock>
```

### ADCTWallRevenueBoard

[Wiki page](https://dct.alastairw.uk/classes/ADCTWallRevenueBoard)

```text
R Screen  TObjectPtr<UWidgetComponent>
```

### ADCTWallShelf

[Wiki page](https://dct.alastairw.uk/classes/ADCTWallShelf)

```text
R SpacerMesh  TObjectPtr<UStaticMesh>
  Spacers     TObjectPtr<UInstancedStaticMeshComponent>
```

### ADCTWallSign

[Wiki page](https://dct.alastairw.uk/classes/ADCTWallSign)

```text
R HangHeight   float
R MountHeight  float
R WallCells    int32
```

### ADCTWardrobe

[Wiki page](https://dct.alastairw.uk/classes/ADCTWardrobe)

```text
R DoorL       TObjectPtr<UStaticMeshComponent>
R DoorLHinge  FVector
R DoorR       TObjectPtr<UStaticMeshComponent>
R DoorRHinge  FVector
R DoorSpeed   float
R OpenAngle   float
  Users       uint8
```

### UDCTWardrobeComponent

[Wiki page](https://dct.alastairw.uk/classes/UDCTWardrobeComponent)

```text
  Owned  TArray<FName>
```

### UDCTWardrobeWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTWardrobeWidget)

```text
  BuyButton        TObjectPtr<UDCTButton>
  CardSize         FVector2D
  ChipOwned        TObjectPtr<UBorder>
  ChipPlayers      TObjectPtr<UBorder>
  ChipWorn         TObjectPtr<UBorder>
  CloseButton      TObjectPtr<UDCTButton>
  ColorButtons     TArray<TObjectPtr<UDCTPayloadButton> >
  ColorLabel       TObjectPtr<UTextBlock>
  ColorRow         TObjectPtr<UWrapBox>
  ItemChips        TObjectPtr<UHorizontalBox>
  ItemDescription  TObjectPtr<UTextBlock>
  ItemGrid         TObjectPtr<UWrapBox>
  ItemName         TObjectPtr<UTextBlock>
  PreviewImage     TObjectPtr<UImage>
  SlotButtons      TArray<TObjectPtr<UDCTButton> >
  StripButton      TObjectPtr<UDCTButton>
  SubtitleText     TObjectPtr<UTextBlock>
  TakeOffButton    TObjectPtr<UDCTButton>
  WearButton       TObjectPtr<UDCTButton>
  WearingText      TObjectPtr<UTextBlock>
  WindowHeight     float
  WindowWidth      float
```

### ADCTWaterFilter

[Wiki page](https://dct.alastairw.uk/classes/ADCTWaterFilter)

```text
R Cartridge  TObjectPtr<UStaticMeshComponent>
```

### ADCTWaterMain

[Wiki page](https://dct.alastairw.uk/classes/ADCTWaterMain)

```text
  Budget  FDCTWaterBudgetState
```

### ADCTWaterStage

[Wiki page](https://dct.alastairw.uk/classes/ADCTWaterStage)

```text
  bWorking              bool
R Consumable            TObjectPtr<UDCTConsumableComponent>
  InMarkDeadMID         TObjectPtr<UMaterialInstanceDynamic>
  InMarkLiveMID         TObjectPtr<UMaterialInstanceDynamic>
  InputQuality          EDCTWaterQuality
R Inputs                TObjectPtr<UDCTCableInputsComponent>
  OutMarkMID            TObjectPtr<UMaterialInstanceDynamic>
R PowerKW               float
  Problem               EDCTWaterStageProblem
  Served                int32
  ServedLoad            float
  SocketMarkComponents  TArray<TObjectPtr<UStaticMeshComponent> >
R WearPerChange         float
R WearPerMachineMinute  float
```

### ADCTWaterTreatment

[Wiki page](https://dct.alastairw.uk/classes/ADCTWaterTreatment)

```text
R LidOpenAngle         float
R LidOpenSeconds       float
R RegenerationSeconds  float
  RegenerationStart    float
R SaltFill             TObjectPtr<UStaticMeshComponent>
R SaltLid              TObjectPtr<UStaticMeshComponent>
```

### UDCTWhatsNewWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTWhatsNewWidget)

```text
  DoneButton    TObjectPtr<UDCTButton>
  NotesBox      TObjectPtr<UVerticalBox>
  NoteTexts     TArray<TObjectPtr<UTextBlock> >
  VersionLabel  TObjectPtr<UTextBlock>
```

### ADCTWhiteboard

[Wiki page](https://dct.alastairw.uk/classes/ADCTWhiteboard)

```text
R BackSurface    TObjectPtr<UWidgetComponent>
R bBackFace      bool
R bModelDoodles  bool
R FaceCenter     FVector
R FaceSize       FVector2D
R FrontSurface   TObjectPtr<UWidgetComponent>
  Strokes        FDCTWhiteboardStrokeArray
R ViewCamera     TObjectPtr<UCameraComponent>
```

### UDCTWhiteboardDrawWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTWhiteboardDrawWidget)

```text
R ClearButton          TObjectPtr<UDCTPayloadButton>
R ClearLabel           TObjectPtr<UTextBlock>
  ColorButtons         TArray<TObjectPtr<UDCTPayloadButton> >
  ColorSwatches        TArray<TObjectPtr<UBorder> >
  CursorRingThickness  float
R DoneButton           TObjectPtr<UDCTPayloadButton>
R DoneHint             TObjectPtr<UDCTKeyHint>
R DrawArea             TObjectPtr<UWidget>
R EraserButton         TObjectPtr<UDCTPayloadButton>
R HowToText            TObjectPtr<UTextBlock>
R PanelFrame           TObjectPtr<UWidget>
  SubtitleClearance    float
  SwatchSize           float
R UndoButton           TObjectPtr<UDCTPayloadButton>
  WidthButtons         TArray<TObjectPtr<UDCTPayloadButton> >
  WidthDotSizes        TArray<float>
```

### UDCTWhiteboardSettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTWhiteboardSettings)

```text
  bDefaultDoodles          bool
  bHideOwnPawn             bool
  BoardColor               FLinearColor
  CameraBlendTime          float
  ClearConfirmSeconds      float
  ClearSound               TSoftObjectPtr<USoundBase>
  DefaultColor             int32
  DefaultWidth             int32
  EraserRadius             float
  GamepadCursorSpeed       float
  LocalStrokeTimeout       float
  MarkerColorNames         TArray<FString>
  MarkerColors             TArray<FLinearColor>
  MarkerWidths             TArray<float>
  MaxDrawDistance          float
  MaxErasePointsPerSecond  float
  MaxPiecesPerBoard        int32
  MaxPointsPerBatch        int32
  MaxPointsPerBoard        int32
  MaxPointsPerSecond       float
  MaxReplicatedBytes       int32
  MinCommandInterval       float
  MinPointSpacing          float
  MinViewDistance          float
  PixelsPerCm              float
  PointsPerChunk           int32
  RedrawRate               float
  RoundJointAngle          float
  SendInterval             float
  SurfaceMaterial          TSoftObjectPtr<UMaterialInterface>
  SurfaceTint              FLinearColor
  ToolbarScreenShare       float
  ToolSound                TSoftObjectPtr<USoundBase>
  UndoSound                TSoftObjectPtr<USoundBase>
  ViewFieldOfView          float
  ViewMargin               float
  ViewProbeRadius          float
  WidgetClass              TSoftClassPtr<UDCTWhiteboardDrawWidget> 
  WidgetZOrder             int32
```

### UDCTWindowFrame

[Wiki page](https://dct.alastairw.uk/classes/UDCTWindowFrame)

```text
  FooterBox     TObjectPtr<USizeBox>
  FooterRail    TObjectPtr<USizeBox>
  FrameBox      TObjectPtr<USizeBox>
  Header        TObjectPtr<UDCTPageHeader>
  HeaderSize    TObjectPtr<USizeBox>
  Pages         TObjectPtr<UWidgetSwitcher>
  PagesHint     TObjectPtr<UDCTKeyHint>
  PagesHintBox  TObjectPtr<UWidget>
  Rail          TObjectPtr<UDCTNavRail>
  RailBox       TObjectPtr<USizeBox>
```

### UDCTWorkbenchSettings

[Wiki page](https://dct.alastairw.uk/classes/UDCTWorkbenchSettings)

```text
  AutoAbandonSeconds     float
  AutoBuildSeconds       float
  AutoCableSeconds       float
  AutoRepairSwapSeconds  float
  BladeLLevel            int32
  BladeSLevel            int32
  BurnInSeconds          float
  FanTurnsPerSecond      float
  FitSeconds             float
  FlashSeconds           float
  HandOverReach          float
  HarnessHoldSeconds     float
  IdleKW                 float
  LockReleaseDistance    float
  RepairBurnInSeconds    float
  ViewReach              float
  WorkKW                 float
  WorkSpotDistance       float
```

### UDCTWorkbenchWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTWorkbenchWidget)

```text
  AssemblyBox         TObjectPtr<UWidget>
  AssemblyStop        TObjectPtr<UDCTButton>
  BladeBox            TObjectPtr<UWidget>
  BladeRow            TObjectPtr<UDCTListRow>
  BlueprintCount      TObjectPtr<UDCTMeterChip>
  BlueprintEmpty      TObjectPtr<UWidget>
  BlueprintEmptyLine  TObjectPtr<UTextBlock>
  BlueprintFacts      TObjectPtr<UDCTFacts>
  BlueprintForm       TObjectPtr<UDCTSettingSection>
  BlueprintHeader     TObjectPtr<UWidget>
  BlueprintList       TObjectPtr<UVerticalBox>
  BlueprintSubject    TObjectPtr<UDCTListRow>
  BurnInBar           TObjectPtr<UDCTPaintedBar>
  BurnInMeter         TObjectPtr<UWidget>
  BurnInPaused        TObjectPtr<UDCTMeterChip>
  BurnInTime          TObjectPtr<UTextBlock>
  CellsL              TArray<TObjectPtr<UDCTSlotCell> >
  CellsS              TArray<TObjectPtr<UDCTSlotCell> >
  ChassisBox          TObjectPtr<UWidget>
  ChassisLevel        TObjectPtr<UDCTMeterChip>
  ChassisSelector     TObjectPtr<UDCTSelector>
  CheckHints          TArray<TObjectPtr<UDCTKeyHint> >
  CheckLabels         TArray<TObjectPtr<UTextBlock> >
  Checklist           TObjectPtr<UDCTStepIndicator>
  ColorSelector       TObjectPtr<UDCTSelector>
  FitCount            TObjectPtr<UTextBlock>
  FlashBar            TObjectPtr<UDCTPaintedBar>
  FlashBox            TObjectPtr<UWidget>
  FlashButton         TObjectPtr<UDCTButton>
  FlashChoice         TObjectPtr<UWidget>
  FlashMeter          TObjectPtr<UWidget>
  FlashPaused         TObjectPtr<UDCTMeterChip>
  FlashRole           TObjectPtr<UDCTSelector>
  FlashTime           TObjectPtr<UTextBlock>
  GapHeaders          TArray<TObjectPtr<UWidget> >
  GraphicBox          TObjectPtr<USizeBox>
  GraphicL            TObjectPtr<UWidget>
  GraphicS            TObjectPtr<UWidget>
  HandsBox            TObjectPtr<UWidget>
  HandsFlash          TObjectPtr<UDCTButton>
  HandsFlashBox       TObjectPtr<UWidget>
  HandsRole           TObjectPtr<UDCTSelector>
  HandsRow            TObjectPtr<UDCTListRow>
  KeepStepper         TObjectPtr<UDCTStepper>
  LegendRow           TObjectPtr<UWidget>
  PartList            TObjectPtr<UVerticalBox>
  PartsCaption        TObjectPtr<UTextBlock>
  PartsCount          TObjectPtr<UDCTMeterChip>
  PartsHead           TObjectPtr<USizeBox>
  PartsStop           TObjectPtr<UDCTButton>
  RoleBox             TObjectPtr<UWidget>
  RoleChips           TObjectPtr<UDCTChipRow>
  RoleChipsBox        TObjectPtr<USizeBox>
  RoleSelector        TObjectPtr<UDCTSelector>
  SaveBladeBox        TObjectPtr<UWidget>
  SaveBladeButton     TObjectPtr<UDCTButton>
  SaveLastButton      TObjectPtr<UDCTButton>
  SaveName            TObjectPtr<UDCTTextField>
  SaveSubject         TObjectPtr<UDCTListRow>
  StateChip           TObjectPtr<UDCTMeterChip>
  StepBodies          TArray<TObjectPtr<USizeBox> >
  StepHead            TObjectPtr<UWidget>
  StepIndicator       TObjectPtr<UDCTStepIndicator>
  StepPages           TObjectPtr<UWidgetSwitcher>
  StepPanel           TObjectPtr<UDCTFadePanel>
  StepScrolls         TArray<TObjectPtr<UScrollBox> >
  TakeFaulty          TObjectPtr<UDCTButton>
  TechnicianRow       TObjectPtr<UDCTListRow>
```

### UDCTWorkScreenWidget

[Wiki page](https://dct.alastairw.uk/classes/UDCTWorkScreenWidget)

```text
  AppStatus       TObjectPtr<UTextBlock>
  AppTitle        TObjectPtr<UTextBlock>
  CaptionStrip    TObjectPtr<UBorder>
  CaptionText     TObjectPtr<UTextBlock>
  Cards           TArray<TObjectPtr<UBorder> >
  ChartBars       TArray<TObjectPtr<USizeBox> >
  ChartFills      TArray<TObjectPtr<UBorder> >
  CodeTokenFills  TArray<TObjectPtr<UBorder> >
  CodeTokens      TArray<TObjectPtr<USizeBox> >
  Header          TObjectPtr<UBorder>
  Pages           TObjectPtr<UWidgetSwitcher>
```

### ADCTWorkstation

[Wiki page](https://dct.alastairw.uk/classes/ADCTWorkstation)

```text
  ApproachPoint  TObjectPtr<USceneComponent>
  Chair          TObjectPtr<UStaticMeshComponent>
R FreeAccent     FLinearColor
  Inputs         TObjectPtr<UDCTCableInputsComponent>
  Number         int32
R PowerKW        float
  Screen         TObjectPtr<UWidgetComponent>
  SeatPoint      TObjectPtr<USceneComponent>
  WorkScreen     TObjectPtr<UWidgetComponent>
```

## Structs

### FBaquGridInfo

```text
R CellSize       float
R GridTransform  FTransform
```

### FBaquPlacedBuildable

```text
R Actor        TObjectPtr<AActor>
R BuiltBy      TObjectPtr<APlayerState>
R Definition   TObjectPtr<UBaquBuildableDefinition>
  NetPose      FBaquPlacedPose
R PaidCost     int64
R PlacedScale  FVector
R SnapPoint    TObjectPtr<UBaquSnapPointComponent>
R Source       TObjectPtr<UObject>
R SourceData   int32
R Transform    FTransform
```

### FBaquPlacedPose

```text
  PlacedScale  FVector
  Transform    FTransform
```

### FBaquPlacementRules

```text
R bAlignToSurface           bool
R bAllowFree                bool
R bAllowGrid                bool
R bAllowStacking            bool
R bCheckOverlap             bool
R bIgnoreSnapOwnerOverlap   bool
R bIgnoreZones              bool
R bRequireGround            bool
R bRequireSnapPoint         bool
R bSupportsBuilding         bool
R FreeRotationStep          float
R GridSubdivisions          int32
R MaxBuildDistanceOverride  float
R MaxGroundSlope            float
R OverlapTolerance          float
R RequiredZoneTags          FGameplayTagContainer
R SnapSearchRadius          float
R SnapTags                  FGameplayTagContainer
```

### FBaquPlacementState

```text
R bHasTarget    bool
R Check         FBaquBuildCheck
R RemoveTarget  TObjectPtr<AActor>
R Request       FBaquBuildRequest
R SelectTarget  TObjectPtr<AActor>
```

### FDCTActionState

```text
  bEnabled  bool
  bPending  bool
  bVisible  bool
  Label     FText
  Reason    FText
```

### FDCTAgiState

```text
R bLaunchMissed         bool
R Clock                 double
R Completed             int32
R LaunchBestUsers       float
R LaunchEndsAt          double
R LaunchStartUsers      float
R ResearchAtStageStart  double
R ResearchPoints        double
R RunMeasured           float
R RunProjectId          int32
R RunRacks              int32
R RunRacksAway          int32
R RunRacksUp            int32
R RunSeconds            float
R RunTps                float
R RunUp                 float
R Stage                 uint8
R Version               int32
```

### FDCTAIModel

```text
R bAgi            bool
R Benchmark       float
R FineTune        float
R FineTuneLimit   float
R Flop            float
R GenerationId    FName
R Id              int32
R Luck            float
R Name            FString
R Quality         float
R Settings        FDCTModelResearchSettings
R Speed           float
R Tier            int32
R TrainedBy       FString
R TrainingTokens  int64
R ValueRules      int32
R Viral           float
```

### FDCTArcadeActivity

```text
  Aux     int32
  Game    EDCTArcadeGame
  Mode    EDCTArcadeMode
  Score   int32
  Serial  int32
```

### FDCTArcadePongSegment

```text
  ContactPaddle  float
  StartTime      double
  VelX           float
  VelY           float
  X              float
  Y              float
```

### FDCTArcadePongState

```text
  Ball              FDCTArcadePongSegment
  CountdownEndTime  double
  Hits              uint8
  MatchId           int32
  Paddle1           float
  Paddle2           float
  PaddleTime1       double
  PaddleTime2       double
  Phase             EDCTArcadePongPhase
  PointTime         double
  Ready             uint8
  Score1            uint8
  Score2            uint8
```

### FDCTArcadeScoreEntry

```text
  Name   FString
  Score  int32
```

### FDCTAudienceLevel

```text
R Color                FLinearColor
R CoreDecayMultiplier  float
R CoreShareDelta       float
R DisplayName          FText
R HypeDecayMultiplier  float
R Icon                 FName
R Id                   FName
R LaunchShareDelta     float
R LongText             FText
R ShortText            FText
```

### FDCTBadge

```text
  Count  int32
  Kind   EDCTBadgeKind
  Tone   EDCTUIState
```

### FDCTBarSegment

```text
  Color   FLinearColor
  Label   FText
  Value   FText
  Weight  float
```

### FDCTBenchRequest

```text
  Action     EDCTBenchAction
  Blueprint  FName
  Part       FName
  Role       EDCTBladeRole
  Size       EDCTBladeSize
  Slot       int32
  Text       FString
  Value      int32
```

### FDCTBenchState

```text
  bAuto        bool
  BladeId      int32
  Blueprint    FName
  bSwapped     bool
  FailedPart   FName
  Holders      TArray<FName>
  Job          EDCTBenchJob
  LastBladeId  int32
  LastStep     EDCTBenchStep
  MarkedSlot   int32
  Phase        EDCTBenchPhase
  Role         EDCTBladeRole
  Serial       uint8
  Size         EDCTBladeSize
  TimerEnd     double
  TimerLeft    float
  TimerTotal   float
  Tray         TArray<FName>
```

### FDCTBlade

```text
R bBurnedIn     bool
R Blueprint     FName
R FailedSlot    int32
R Id            int32
R Parts         TArray<FName>
  PriceVersion  uint8
R Role          EDCTBladeRole
R Size          EDCTBladeSize
```

### FDCTBladeBlueprint

```text
R ColorTag     uint8
R DisplayName  FString
R KeepSpares   int32
R Name         FName
R Parts        TArray<FName>
R Role         EDCTBladeRole
R Size         EDCTBladeSize
```

### FDCTBladeEntry

```text
  Blade  FDCTBlade
```

### FDCTBladeList

```text
  Items  TArray<FDCTBladeEntry>
```

### FDCTBlueprintFile

```text
  Blueprints  TArray<FDCTBuildBlueprint>
  Version     int32
```

### FDCTBlueprintLink

```text
  Consumer  int32
  Kind      EDCTUtilityKind
  Outlet    int32
  Points    TArray<FVector>
  Source    int32
```

### FDCTBlueprintPiece

```text
  bHasBox        bool
  BoxCenter      FVector
  BoxExtent      FVector
  Carriers       TArray<int32>
  Definition     FSoftObjectPath
  Offset         FVector
  Owner          int32
  PriceFactor    int32
  SnapPoint      FName
  SplitterClass  int32
  Yaw            float
```

### FDCTBotFlight

```text
  bLinear    bool
  EndYaw     float
  Points     TArray<FVector>
  Serial     uint8
  StartTime  double
  Times      TArray<float>
```

### FDCTBotHubRequest

```text
  Action    EDCTBotHubAction
  Category  EDCTBotJobCategory
  Item      FName
  Percent   int32
```

### FDCTBuildableUnlock

```text
R Definition  TSoftObjectPtr<UBaquBuildableDefinition>
R Level       int32
```

### FDCTBuildBlueprint

```text
  Color   int32
  Links   TArray<FDCTBlueprintLink>
  Name    FString
  Pieces  TArray<FDCTBlueprintPiece>
  Size    FVector2D
```

### FDCTBuildStats

```text
  CapacityKW         float
  Cooling            EDCTBuildCooling
  CostPerKWSecond    float
  IdleCostPerSecond  float
  Kind               EDCTUtilityKind
  NativeClass        TSoftClassPtr<AActor> 
  RackTier           uint8
```

### FDCTButtonColors

```text
R Fill            FLinearColor
R FillHovered     FLinearColor
R FillPressed     FLinearColor
R Outline         FLinearColor
R OutlineHovered  FLinearColor
R Text            FLinearColor
```

### FDCTCableEditInfo

```text
R bHandLaid      bool
R bValid         bool
R Corners        int32
R Crossings      int32
R EditorName     FText
R Keys           TArray<FDCTCableKeyHintEntry>
R Kind           EDCTUtilityKind
R LoadText       FText
R MaxLength      float
R PlannedLength  float
R PreviewLength  float
R Route          FText
R Severity       EDCTCableEditSeverity
R StageText      FText
R StatusText     FText
R Title          FText
R ToolState      EDCTCableToolState
```

### FDCTCableInputState

```text
  Kind    EDCTUtilityKind
  Outlet  int32
  Points  TArray<FVector>
  Source  TObjectPtr<ADCTUtilityActor>
```

### FDCTCableKeyHintEntry

```text
R Action  EDCTInputAction
R bHold   bool
R Label   FText
```

### FDCTCableKindLook

```text
  bOverrideColor        bool
  bOverridePlugColor    bool
  bOverrideSocketColor  bool
  Color                 FLinearColor
  Kind                  EDCTUtilityKind
  PlugColor             FLinearColor
  PlugMesh              TSoftObjectPtr<UStaticMesh>
  Radius                float
  SocketColor           FLinearColor
  SocketMesh            TSoftObjectPtr<UStaticMesh>
  TubeMaterial          TSoftObjectPtr<UMaterialInterface>
```

### FDCTCableMeta

```text
R bHandLaid      bool
R Consumer       TObjectPtr<AActor>
R Editor         TObjectPtr<APlayerState>
R HeldCorners    TArray<FVector>
R Kind           EDCTUtilityKind
  LockExpires    float
  PlayerCorners  TArray<FVector>
  RetryCorners   TArray<FVector>
R Revision       int32
```

### FDCTCableRouteReport

```text
R bFloorOnlyUsed     bool
R bHasBlockedPoint   bool
R BlockedPoint       FVector
R BlockerName        FText
R bSearchLimit       bool
R bShortestUsed      bool
R bSocketBlocked     bool
R bWalledIn          bool
R Corners            int32
R DetourRanges       TArray<FIntPoint>
R FoldIndex          int32
R InputCorners       int32
R KeptCorners        int32
R MaxLength          float
R MergedIntoSockets  int32
R PlannedLength      float
R Result             EDCTCableEditResult
R SkippedPoints      TArray<int32>
```

### FDCTCampaign

```text
R Cost  int64
R Done  float
R Size  int32
R Type  int32
R Work  float
```

### FDCTCampaignBoost

```text
  AgeSeconds   float
  HypeMinutes  float
  Users        float
```

### FDCTCampaignResult

```text
  NewUsers  float
  Outcome   EDCTCampaignOutcome
  Reach     float
  Size      int32
  Type      int32
```

### FDCTCampaignSize

```text
R Cost         int64
R DisplayName  FText
R Reach        float
R UnlockLevel  int32
R Work         float
```

### FDCTCampaignType

```text
R Color            FLinearColor
R CoreShare        float
R CostMultiplier   float
R DisplayName      FText
R FlopChance       float
R FlopMultiplier   float
R HypeMinutes      float
R Icon             FName
R Id               FName
R LaunchShare      float
R ShortText        FText
R ViralChance      float
R ViralMultiplier  float
R WorkMultiplier   float
```

### FDCTCardHeaderSpec

```text
  Icon       FName
  IconColor  FLinearColor
  Info       FDCTTipContent
  Title      FText
```

### FDCTChipData

```text
  Color     FLinearColor
  Fraction  float
  Icon      FName
  Label     FText
  State     EDCTUIState
  Tip       FDCTTipContent
  Tone      EDCTChipTone
  Value     FText
```

### FDCTChipParts

```text
  Bar        TObjectPtr<UDCTPaintedBar>
  Direction  TObjectPtr<UTextBlock>
  Icon       TObjectPtr<UTextBlock>
  Label      TObjectPtr<UTextBlock>
  Surface    TObjectPtr<UBorder>
  Value      TObjectPtr<UTextBlock>
```

### FDCTCloudContract

```text
R AcceptedBy        FString
  AcceptedByKey     FString
R bPaused           bool
R bSlaWarned        bool
R CheckpointLosses  int32
R Earned            int64
  EarnedExact       double
R LiveAvailability  float
R MeasuredSeconds   float
R Offer             FDCTCloudOffer
R PaidProgress      float
R PausedSeconds     float
R PauseFees         int64
R Progress          float
R Racks             TArray<FDCTCloudRackSlot>
R SpareSwaps        int32
R StartedAt         float
R StorageShare      float
R UpSeconds         float
```

### FDCTCloudCustomer

```text
R Kinds  TArray<EDCTCloudKind>
R Name   FText
```

### FDCTCloudEvent

```text
  Customer   uint8
  Id         int32
  Kind       EDCTCloudEventKind
  Money      int64
  Money2     int64
  OfferId    int32
  OfferKind  EDCTCloudKind
  OtherRack  TObjectPtr<ADCTServerRack>
  Rack       TObjectPtr<ADCTServerRack>
  Value      float
  Value2     float
  Who        FString
```

### FDCTCloudFactGroup

```text
  Caption  TObjectPtr<UTextBlock>
  Cell     TObjectPtr<USizeBox>
  Facts    TObjectPtr<UDCTFacts>
  Info     TObjectPtr<UDCTInfoMark>
  Room     TObjectPtr<USizeBox>
```

### FDCTCloudKindDef

```text
R bNetworkDouble        bool
R bPausable             bool
R CheckpointSeconds     float
R Demand                EDCTCloudDemand
R MaxMinutes            float
R MaxRacks              int32
R MinLevel              int32
R MinMinutes            float
R MinRacks              int32
R MinReputation         float
R PayFactor             float
R RepFactor             float
R SlaChoices            TArray<float>
R StorageSecondsPerTps  float
R TierBelowBestHigh     int32
R TierBelowBestLow      int32
R Weight                float
```

### FDCTCloudOffer

```text
R CompletionBonus     int64
R Customer            uint8
R Demand              EDCTCloudDemand
R DurationSeconds     float
R EstimatedRacks      int32
R ExpiresAt           float
R Id                  int32
R Kind                EDCTCloudKind
R MinStorage          int64
R MinTier             int32
R MinTokensPerSecond  float
R PayPerMinute        int64
R Racks               int32
R RepGain             float
R RepLoss             float
R Sla                 float
R TokensPerSecond     float
```

### FDCTCloudRackSlot

```text
R bSpare        bool
R bUp           bool
R Delivered     float
  DownSeconds   float
R PreviousMode  EDCTRackMode
R Rack          TObjectPtr<ADCTServerRack>
```

### FDCTCloudStats

```text
R Breached        int32
R Cancelled       int32
R FiveNines       int32
R Fulfilled       int32
R Reputation      float
R Streak          int32
R TotalEarned     int64
R TotalPenalties  int64
```

### FDCTCodexChain

```text
R bColorOfKind   bool
R bFlow          bool
R ColorKind      EDCTUtilityKind
R Extras         TArray<FDCTCodexNode>
R ExtrasCaption  FText
R Icon           FName
R Id             FName
R Nodes          TArray<FDCTCodexNode>
R NodesCaption   FText
R Subtitle       FText
R Title          FText
```

### FDCTCodexNode

```text
R ArrowKind            EDCTUtilityKind
R ArrowLabel           FText
R bArrowOfKind         bool
R bNameFromDefinition  bool
R Definitions          TArray<FName>
R FallbackLevel        int32
R Icon                 FName
R Id                   FName
R Lessons              TArray<EDCTLesson>
R Milestones           TArray<FName>
R Name                 FText
R OpsPage              FName
R Page                 FName
R PageSub              FName
R Role                 EDCTStaffRole
R Steps                TArray<FDCTCodexStep>
R System               EDCTCodexSystem
R Tip                  FText
```

### FDCTCodexStep

```text
R Icon  FName
R Path  FName
R Text  FText
```

### FDCTCoinCard

```text
  Border      TObjectPtr<UBorder>
  Cell        TObjectPtr<USizeBox>
  Change      TObjectPtr<UDCTMeterChip>
  Chart       TObjectPtr<UDCTSparkline>
  Divider     TObjectPtr<UWidget>
  Facts       TObjectPtr<UDCTFacts>
  Info        TObjectPtr<UDCTInfoMark>
  Price       TObjectPtr<UTextBlock>
  PriceHalf   TObjectPtr<USizeBox>
  Sell        TObjectPtr<UDCTButton>
  SellShare   TObjectPtr<UDCTSelector>
  Signal      TObjectPtr<UDCTMeterChip>
  WalletHalf  TObjectPtr<USizeBox>
```

### FDCTCoinDef

```text
R BasePrice              float
R BlockReward            float
R bPaysPerWatt           bool
R DailyVolumeMinutes     float
R DisplayName            FText
R HalvingDifficulty      float
R HalvingFadeMinutes     float
R HalvingMinutes         float
R HalvingPumpMax         float
R HalvingPumpMin         float
R HalvingRampMinutes     float
R HalvingRecovery        float
R HalvingReward          float
R Icon                   FName
R Id                     FName
R NetworkShare           float
R RegimeDrift            float
R Reversion              float
R RewardGrowthPerMinute  float
R ShortText              FText
R Ticker                 FText
R ValueFactor            float
R Volatility             float
```

### FDCTColumn

```text
  Align     TEnumAsByte<EHorizontalAlignment>
  Header    FText
  Icon      FName
  Kind      EDCTRowCell
  MaxLines  int32
  Template  FString
  Value     float
  Width     EDCTColumnWidth
```

### FDCTCompanyLevel

```text
R Description  FText
R RewardMoney  int64
R Title        FText
R XPRequired   int64
```

### FDCTComputeSummary

```text
R Effective           float
R Idle                float
R LostCooling         float
R LostFailure         float
R LostPower           float
R OverdriveWorkBonus  float
R RacksOffline        int32
R RacksOnline         int32
R RacksWorking        int32
R Spec                float
R Working             float
```

### FDCTConceptLook

```text
R Color  FLinearColor
R Icon   FName
```

### FDCTConsumableSpec

```text
  ActionText       FText
  BoostName        FText
  BoostSeconds     float
  DrinkSeconds     float
  GripPoint        FVector
  Mesh             TSoftObjectPtr<UStaticMesh>
  Name             FText
  PrepareSeconds   float
  Price            int64
  SpeedMultiplier  float
```

### FDCTConvertedTooltip

```text
  Tip  TObjectPtr<UDCTTooltipWidget>
```

### FDCTDataAILine

```text
R Cooldown       float
R CooldownGroup  FName
R Line           FText
R Priority       int32
R Voice          TSoftObjectPtr<USoundBase>
  When           FString
```

### FDCTDeviceAlert

```text
R Actor        TObjectPtr<AActor>
R bOverloaded  bool
R bRackOutage  bool
R CableKind    EDCTUtilityKind
R Cause        EDCTAlertCause
R Condition    EDCTDeviceCondition
R Device       TObjectPtr<ADCTUtilityActor>
R Hint         FText
R LoadRatio    float
R Message      FText
R Racks        int32
R SecondsLeft  float
R Tokens       int64
```

### FDCTDeviceReliability

```text
  DeviceClass            TSoftClassPtr<ADCTUtilityActor> 
  ReliabilityMultiplier  float
```

### FDCTDialogButton

```text
  Icon    FName
  Id      FName
  Kind    EDCTButtonKind
  Label   FText
  Reason  FText
```

### FDCTDialogSpec

```text
  Size        EDCTDialogSize
  WishHeight  float
```

### FDCTEmployeeLook

```text
R Body       FLinearColor
R Hair       uint8
R HairColor  FLinearColor
R Outfit     FDCTOutfit
```

### FDCTEmptySpec

```text
  ActionIcon   FName
  ActionLabel  FText
  bLarge       bool
  Icon         FName
  Line         FText
  Title        FText
  WrapWidth    float
```

### FDCTFact

```text
  bReserved   bool
  bTotal      bool
  Fill        float
  FillColor   FLinearColor
  Icon        FName
  Key         FName
  Label       FText
  Marker      float
  State       EDCTUIState
  Tip         FDCTTipContent
  Value       FText
  ValueColor  FLinearColor
  Warn        float
```

### FDCTFactRow

```text
  Bar       TObjectPtr<UDCTPaintedBar>
  Divider   TObjectPtr<UImage>
  Icon      TObjectPtr<UTextBlock>
  IconBox   TObjectPtr<UWidget>
  Label     TObjectPtr<UTextBlock>
  Root      TObjectPtr<USizeBox>
  State     TObjectPtr<UTextBlock>
  StateBox  TObjectPtr<UWidget>
  Value     TObjectPtr<UTextBlock>
  ValueBox  TObjectPtr<USizeBox>
```

### FDCTFeatureUnlock

```text
R Id     FName
R Level  int32
R Name   FText
```

### FDCTFinanceMinute

```text
R Cloud          int64
R Construction   int64
R Cooling        int64
R Hardware       int64
R InvestorBonus  int64
R Location       int64
R Marketing      int64
R Mining         int64
R Minute         int32
R Other          int64
R Platform       int64
R Power          int64
R Products       int64
R Sales          int64
R Staff          int64
R Supplies       int64
```

### FDCTFinanceSaveData

```text
  bValid          bool
  Current         FDCTFinanceMinute
  ElapsedSeconds  double
  History         TArray<FDCTFinanceMinute>
  Totals          FDCTFinanceMinute
```

### FDCTFollowBone

```text
R Bone    FName
R Share   float
R Source  FName
```

### FDCTFreightSpot

```text
R GateDistance  float
R HallStage     int32
R Local         FTransform
```

### FDCTGrabLock

```text
  Actor             TObjectPtr<AActor>
  Holder            TObjectPtr<APlayerState>
  HolderController  TWeakObjectPtr<APlayerController>
  Since             double
```

### FDCTHallStage

```text
R Cost              int64
R Description       FText
R DisplayName       FText
R MainsFlowLPerMin  float
R RequiredLevel     int32
```

### FDCTHardwarePart

```text
R BuildDefinition   TObjectPtr<UBaquBuildableDefinition>
R Category          EDCTPartCategory
R Color             FLinearColor
R CpuMultiplier     float
R DisplayName       FText
R FailWeight        float
R FaultTolerance    int32
R HashRate          float
R Id                FName
R MaxGpus           int32
R Mesh              TObjectPtr<UStaticMesh>
R PowerWatts        float
R Price             int64
R PsuCapacityWatts  float
R PsuEfficiency     float
R RamGB             float
R RamNeedGB         float
R RebuildSeconds    float
R ShortName         FText
R SpareItem         FName
R StorageTokens     int64
R Tier              int32
R TokensPerSecond   float
```

### FDCTHeaderAction

```text
  Action  FDCTPageAction
  Button  TObjectPtr<UDCTButton>
  PageId  FName
  State   FDCTActionState
```

### FDCTHubCrate

```text
  Content  FName
  Crate    FName
  Left     int32
```

### FDCTHubStockTarget

```text
  Item     FName
  Percent  uint8
```

### FDCTItemStack

```text
R Count     int32
R Instance  int32
R Item      FName
R State     EDCTItemState
```

### FDCTKeyLegendEntry

```text
  Actions  TArray<EDCTInputAction>
  bHold    bool
  Keys     TArray<FKey>
  Label    FText
  PadKeys  TArray<FKey>
```

### FDCTKitStock

```text
  Bays                TArray<FDCTItemStack>
  bCanisterSwappedIn  bool
  bHasCanister        bool
  bSewerConnected     bool
  bTreatedWater       bool
  bWaterConnected     bool
  Canister            EDCTItemState
  CanisterFill        float
  InstalledFuse       FName
  Magazine0           FName
  Magazine1           FName
  Spent0              FName
  Spent1              FName
  WaterQuality        EDCTWaterQuality
```

### FDCTKpiSpec

```text
  bBar           bool
  bClickable     bool
  bDelta         bool
  bUnit          bool
  Caption        FText
  Color          FLinearColor
  Concept        FName
  Icon           FName
  ValueTemplate  FString
```

### FDCTLegendEntry

```text
  Dot    TObjectPtr<UImage>
  Label  TObjectPtr<UTextBlock>
  Row    TObjectPtr<UWidget>
  Value  TObjectPtr<UTextBlock>
```

### FDCTLessonState

```text
R bReturn  bool
R Lesson   EDCTLesson
R Target   TObjectPtr<AActor>
```

### FDCTLoan

```text
R ElapsedSeconds  float
R Paid            int64
R Principal       int64
R TermSeconds     float
R TotalDue        int64
```

### FDCTLoanPlan

```text
R FeeShare  float
R Minutes   float
```

### FDCTLuckState

```text
R bFirstLaunchDone  bool
R FlopStreak        int32
R Meter             float
```

### FDCTMail

```text
R Body      FText
R Category  EDCTMailCategory
R Id        int32
R Lesson    EDCTLesson
R LineId    FName
R Sender    FString
R Subject   FText
R Time      float
```

### FDCTMarketEffectValue

```text
  Effect      EDCTMarketEffect
  Multiplier  float
```

### FDCTMarketEvent

```text
  Coin     EDCTMarketEffect
  EndAt    float
  EventId  FName
  Serial   int32
  StartAt  float
```

### FDCTMarketEventDef

```text
  BonusCloudOffers  int32
  bRandomCoin       bool
  Description       FText
  DisplayName       FText
  Icon              FName
  Id                FName
  Phases            TArray<FDCTMarketPhase>
  Weight            float
```

### FDCTMarketPhase

```text
  Description     FText
  Effects         TArray<FDCTMarketEffectValue>
  Minutes         float
  RampInMinutes   float
  RecoverMinutes  float
  Title           FText
```

### FDCTMilestoneDef

```text
  Check         EDCTMilestoneCheck
  CodexNode     FName
  Hint          FText
  HintPath      FName
  Icon          FName
  Id            FName
  Location      int32
  Param         FName
  Reward        EDCTMilestoneReward
  RewardAmount  float
  RewardItem    FName
  Target        double
  Title         FText
```

### FDCTMilestoneNotice

```text
  Id     FName
  Item   FName
  Money  int64
  XP     int64
```

### FDCTMiningCoin

```text
R BestSaleMultiple  float
  BoostLog          float
  BoostTargetLog    float
R CoinsPerMinute    float
R CostBasis         double
R Difficulty        float
  DifficultyLog     float
R HalvingPumpLog    float
R Halvings          int32
R History           TArray<float>
R HistoryCount      int32
R HistoryHead       int32
R Id                FName
R LastHalvingAt     float
R NetworkBase       float
R NextHalvingAt     float
R OwnHash           float
R PowerPerMinute    float
R Price             float
R Racks             int32
R Regime            uint8
R SoldRecently      double
R TotalMined        double
R TotalProceeds     int64
R TotalSold         double
R ValueIndex        float
R ValuePerMinute    float
R VolumeHash        float
  Walk              float
R Wallet            double
```

### FDCTMiningRack

```text
  Coin         uint8
  CoinReadyAt  float
  Rack         TObjectPtr<ADCTServerRack>
```

### FDCTMiningState

```text
R bFounded            bool
R Clock               float
R Coins               TArray<FDCTMiningCoin>
  HistoryAccumulator  float
  PriceAccumulator    float
  PriceSteps          int32
  Seed                int32
R TotalProceeds       int64
```

### FDCTModeChipData

```text
  bTile          bool
  Chips          TArray<FDCTChipData>
  ChipTemplates  TArray<FText>
  Color          FLinearColor
  Icon           FName
  Keys           TArray<FDCTModeChipKey>
  Label          FText
  Meta           FText
  Mode           FName
  TileText       FText
  Tone           EDCTUIState
  TrailingCount  FText
  TrailingIcon   FName
```

### FDCTModeChipKey

```text
  Action  EDCTInputAction
  Icon    FName
  Label   FText
```

### FDCTModelEffect

```text
R Flop     float
R Quality  float
R Speed    float
R Viral    float
```

### FDCTModelFocus

```text
R Description    FText
R DisplayName    FText
R FocusBonus     float
R Id             FName
R OffFocusMalus  float
R ProjectTypes   TArray<FName>
```

### FDCTModelGeneration

```text
R BaseTokens     int64
R BaseWork       int64
R Description    FText
R DisplayName    FText
R Flop           float
R Id             FName
R MaxRacks       int32
R Quality        float
R RequiredLevel  int32
R Speed          float
R VersionTag     FString
R Viral          float
```

### FDCTModelOption

```text
R CostMultiplier   float
R Description      FText
R DisplayName      FText
R QualityBonus     float
R SpeedMultiplier  float
R WorkMultiplier   float
```

### FDCTModelResearchSettings

```text
R Alignment  float
R Data       uint8
R Focus      FName
R Size       uint8
```

### FDCTModInfo

```text
  bHasContent  bool
  bHasLua      bool
  DataFiles    int32
  Errors       TArray<FString>
  Folder       FString
  Manifest     FDCTModManifest
  Source       EDCTModSource
  Warnings     TArray<FString>
```

### FDCTModManifest

```text
  Author        FString
  bEnabled      bool
  bGameplay     bool
  Content       FString
  Description   FString
  Descriptions  TMap<FString,FString>
  GameVersion   FString
  Id            FString
  LoadAfter     TArray<FString>
  LuaMain       FString
  Multiplayer   EDCTModMultiplayer
  Name          FString
  Requires      TMap<FString,FString>
  Scripts       TArray<FString>
  Settings      TArray<FDCTModSetting>
  Tags          TArray<FString>
  Version       FString
```

### FDCTModMissingContext

```text
  Slot  FString
```

### FDCTModPickerContext

```text
  Ids   TArray<FString>
  Slot  FString
  Tab   int32
```

### FDCTModSetting

```text
  Default  FString
  Help     FString
  Key      FString
  Label    FString
  Max      double
  Min      double
  Options  TArray<FString>
  Step     double
  Type     FString
  Unit     FString
```

### FDCTOpsCoinReserve

```text
  Coin        FName
  Held        double
  LastWallet  double
  Reserve     double
```

### FDCTOpsLogEntry

```text
  Action      EDCTOpsAction
  Amount      double
  bFirstSale  bool
  Coin        FName
  Customer    uint8
  Group       uint8
  Id          int32
  Mode        EDCTRackMode
  Money       int64
  Racks       int32
  Ratio       float
  Time        float
  Who         FString
```

### FDCTOption

```text
  bEnabled        bool
  bIsUserName     bool
  DisabledReason  FText
  Icon            FName
  IconColor       FLinearColor
  Id              FName
  Label           FText
  Tip             FText
```

### FDCTOutcomeOdds

```text
R bFirstLaunchShield  bool
R bGuaranteed         bool
R Flop                float
R FlopShieldMult      float
R LuckMultiplier      float
R Viral               float
```

### FDCTOutfit

```text
R Pieces  TArray<FDCTOutfitPiece>
```

### FDCTOutfitColor

```text
R Color        FLinearColor
R DisplayName  FText
```

### FDCTOutfitItem

```text
R bHidesHair    bool
R Bone          FName
R bPlayersOnly  bool
R bTintable     bool
R DefaultColor  int32
R Description   FText
R DisplayName   FText
R Id            FName
R Mesh          TSoftObjectPtr<UStaticMesh>
R OverTop       TMap<FName,TSoftObjectPtr<USkeletalMesh> >
R Price         int64
R SkinnedMesh   TSoftObjectPtr<USkeletalMesh>
R Slot          EDCTOutfitSlot
R UnlockLevel   int32
```

### FDCTOutfitPiece

```text
R Color  uint8
R Item   FName
```

### FDCTOverdriveScore

```text
R BestStreak  int32
R Good        int32
R Miss        int32
R Perfect     int32
R Stray       int32
```

### FDCTOverdriveState

```text
  bRunning            bool
  BurstSecondsLeft    float
  Charge              float
  Contributors        TArray<TObjectPtr<APlayerState> >
  JoinEndServerTime   double
  StampServerTime     double
  State               EDCTOverdriveState
  StateEndServerTime  double
  Strength            float
```

### FDCTPageAction

```text
  Hint   FText
  Icon   FName
  Id     FName
  Kind   EDCTButtonKind
  Label  FText
```

### FDCTPanelColors

```text
R Fill          FLinearColor
R Outline       FLinearColor
R OutlineWidth  float
```

### FDCTPanelNote

```text
  Lesson  EDCTLesson
  Until   float
```

### FDCTPayoutEstimate

```text
R Audience               uint8
R Average                int64
R CoreDecayMinutes       float
R CoreShare              float
R Expected               int64
R FlopChance             float
R FlopMultiplier         float
R High                   int64
R HypeDecayMinutes       float
R LaunchPayoutShare      float
R Low                    int64
R LuckWeight             float
R MaxRacks               int32
R Price                  int64
R Risk                   uint8
R Size                   uint8
R UpdateFlopRevenueLoss  float
R UpdateImpact           float
R ViralChance            float
R ViralMultiplier        float
R Work                   double
R WorkSpeed              float
```

### FDCTPersonCardData

```text
  ActionIcon        FName
  ActionLabel       FText
  ActionReason      FText
  ActionTip         FText
  Activity          FText
  ActivityIcon      FName
  ActivityProgress  float
  ActivityState     EDCTUIState
  bActionPending    bool
  bSelected         bool
  Chips             TArray<FDCTChipData>
  Gauges            TArray<FDCTPersonGauge>
  Job               FText
  Name              FText
  Numbers           TArray<FDCTChipData>
  Portrait          TObjectPtr<UTexture>
  Stars             int32
  Timer             FText
  TimerState        EDCTUIState
  TimerTip          FDCTTipContent
  Tip               FDCTTipContent
```

### FDCTPersonGauge

```text
  Color     FLinearColor
  Fraction  float
  Icon      FName
  Marker    float
  Text      FText
  Tip       FDCTTipContent
```

### FDCTPersonGaugeParts

```text
  Bar      TObjectPtr<UDCTPaintedBar>
  Cell     TObjectPtr<UWidget>
  Icon     TObjectPtr<UTextBlock>
  Text     TObjectPtr<UTextBlock>
  TextBox  TObjectPtr<USizeBox>
```

### FDCTPictureCardData

```text
  ActionIcon      FName
  ActionKind      EDCTButtonKind
  ActionLabel     FText
  ActionReason    FText
  bActionLocked   bool
  bActionPending  bool
  bLocked         bool
  bNew            bool
  bSelected       bool
  Chips           TArray<FDCTChipData>
  Corner          FDCTChipData
  Description     FText
  FallbackColor   FLinearColor
  FallbackIcon    FName
  Image           TObjectPtr<UTexture>
  MaxChipRows     int32
  Requirements    TArray<FDCTRequirement>
  Star            uint8
  Stats           TArray<FDCTPictureCardStat>
  Surface         EDCTPanelKind
  Tagline         FText
  Tip             FDCTTipContent
  Title           FText
```

### FDCTPictureCardStat

```text
  Caption  FText
  Color    FLinearColor
  Value    FText
```

### FDCTPlatformFeature

```text
R BaseDemandBonus  float
R DemandBonus      float
R Description      FText
R DevPoints        float
R DisplayName      FText
R GrowthBonus      float
R Icon             FName
R Id               FName
R PriceBonus       float
R TokenCut         float
R UnlockLevel      int32
```

### FDCTPlatformState

```text
R BaseDemandBonus     float
R bCampaignRunning    bool
R bFounded            bool
  Boosts              TArray<FDCTCampaignBoost>
R bStarving           bool
R BuildingFeature     FName
R Campaign            FDCTCampaign
R CampaignDemand      float
R Capacity            float
R CareBonus           float
R Demand              float
R DemandBonus         float
R DevPerSecond        float
R FeatureProgress     float
R Features            TArray<FName>
R GrowthBonus         float
R LastCampaign        FDCTCampaignResult
R LastingDemand       float
R MaintenanceNeed     float
R MarketFactor        float
R MarketingPerSecond  float
R MarketingStaff      int32
R ModelName           FString
R Name                FString
R NextFeature         FName
R OrganicPerMinute    float
R OrganicUsers        float
R PriceBonus          float
R PricePerToken       float
R RevenuePerMinute    float
R ServedPerSecond     float
R SponsorPerMinute    float
R Sprints             int32
R Stability           float
R SupportPerMinute    float
R TokenFactor         float
R TotalEarned         int64
R Users               float
```

### FDCTPlayerStats

```text
R BladesBuilt   int32
R Interactions  int32
R MoneyEarned   int64
R MoneySpent    int64
R RepairsDone   int32
R RunningCosts  int64
R Wages         int64
```

### FDCTPoachOffer

```text
R CounterSalary  float
R EmployeeId     int32
R ExpiresAt      float
R Rival          FString
```

### FDCTProduct

```text
  bDeclineWarned    bool
R CoreDecayMinutes  float
R CoreRate          float
R FoundedBy         FString
  FoundedByKey      FString
R Freshness         float
R HypeDecayMinutes  float
R HypeRate          float
R Id                int32
R LastOutcome       EDCTProjectOutcome
R Name              FString
R PeakRate          float
  PendingRevenue    double
R Settings          FDCTProjectSettings
R TotalEarned       int64
R TypeId            FName
R Version           int32
```

### FDCTProject

```text
R Agents             int32
R bRush              bool
R Budget             int64
R DesiredRacks       int32
R Estimate           FDCTPayoutEstimate
R GenerationId       FName
R Id                 int32
R Kind               EDCTProjectKind
R MaxRacks           int32
R ModelEffect        FDCTModelEffect
R ModelName          FString
R Name               FString
R PlanningBonus      float
R Processed          double
R ProductId          int32
R QueueOrder         int32
R Research           FDCTModelResearchSettings
R Settings           FDCTProjectSettings
R StaffId            int32
R StartedBy          FString
  StartedByKey       FString
  StartedByPlayerId  int32
R ThrottleLoss       float
R TokensPerSecond    float
R TypeId             FName
R WaitReason         EDCTProjectWait
R Work               double
R WorkRate           float
```

### FDCTProjectResult

```text
R Budget       int64
R bUpdate      bool
R Id           int32
R Name         FString
R Outcome      EDCTProjectOutcome
R Payout       int64
R ProductId    int32
R RevenueGain  float
R TypeId       FName
```

### FDCTProjectSettings

```text
R Audience        uint8
R bAutoStaff      bool
R Effort          uint8
R MarketingShare  float
R ModelId         int32
R Prompt          uint8
R Risk            uint8
R Size            uint8
R Temperature     float
```

### FDCTProjectSize

```text
R CoreShareDelta    float
R Description       FText
R DisplayName       FText
R FreshnessUse      float
R Id                FName
R LuckWeight        float
R MaxRacks          int32
R PolishPerQuality  float
R TokensPerWork     float
R UnlockLevel       int32
R ValuePerWork      float
R ViralPayoutScale  float
R WorkMultiplier    float
```

### FDCTProjectType

```text
R BaseValue         float
R BaseWork          int64
R Color             FLinearColor
R CoreDecayMinutes  float
R CoreShare         float
R DisplayName       FText
R FlopChance        float
R FlopMultiplier    float
R HypeDecayMinutes  float
R Id                FName
R IdealTemperature  float
R LaunchShare       float
R LifetimeValue     float
R MarketingWeight   float
R MinBudget         int64
R MoneyPerToken     float
R NameSuffixes      TArray<FString>
R PlayStyle         FText
R QualityWeight     float
R Tagline           FText
R Variance          float
R ViralChance       float
R ViralMultiplier   float
```

### FDCTProjectTypeUnlock

```text
R Level   int32
R TypeId  FName
```

### FDCTPulledCable

```text
  bTooFar        bool
  Consumer       TObjectPtr<AActor>
  ConsumerPoint  FVector_NetQuantize10
  Kind           EDCTUtilityKind
  Source         TObjectPtr<AActor>
  SourcePoint    FVector_NetQuantize10
  Time           float
```

### FDCTQueueForecast

```text
R ProjectId        int32
R QueuePosition    int32
R Racks            int32
R ReadyInSeconds   float
R StartsInSeconds  float
R WorkRate         float
```

### FDCTRackRuntime

```text
  CableFactor       float
  CoolingDemandKW   float
R CoolingFactor     float
  CoolingLimiter    TObjectPtr<ADCTUtilityActor>
  CoolingLink       TObjectPtr<ADCTUtilityActor>
  CoolingRoot       TObjectPtr<ADCTUtilityActor>
  CoolingSupplyKW   float
R CostPerSecond     float
  DataLink          TObjectPtr<ADCTUtilityActor>
  NetworkFactor     float
  PowerDemandKW     float
R PowerFactor       float
  PowerLimiter      TObjectPtr<ADCTUtilityActor>
  PowerLink         TObjectPtr<ADCTUtilityActor>
  PowerRoot         TObjectPtr<ADCTUtilityActor>
  PowerSupplyKW     float
  RackCoolingCause  EDCTSupplyIssue
  RackCoolingShare  float
R Status            EDCTRackStatus
R TokensPerSecond   float
```

### FDCTRackSpec

```text
R ActiveGpus        int32
R bHasController    bool
R bHasCpu           bool
R bHasPsu           bool
R bHasRam           bool
R bStorage          bool
R CpuMultiplier     float
R Drives            int32
R FaultTolerance    int32
R Gpus              int32
R InputWatts        float
R LoadWatts         float
R PartsValue        int64
R PsuCapacityWatts  float
R PsuEfficiency     float
R RamFactor         float
R RamGB             float
R RamNeedGB         float
R RebuildSeconds    float
R StorageTokens     int64
R TokensPerSecond   float
```

### FDCTRackThrottleInfo

```text
R Cause                EDCTSupplyIssue
R CoolingFactor        float
R Device               TObjectPtr<ADCTUtilityActor>
R LostTokensPerSecond  float
R NetworkFactor        float
R OutputFactor         float
R PowerFactor          float
```

### FDCTRailGroup

```text
  Caption  FText
  Id       FName
```

### FDCTRailPage

```text
  bVisible  bool
  Group     FName
  Icon      FName
  Id        FName
  Label     FText
  Tip       FText
```

### FDCTRenameDialogContext

```text
  Target  TWeakObjectPtr<AActor>
```

### FDCTRepairState

```text
  BayItem      FName
  Bits         uint8
  bLastFailed  bool
  Job          EDCTRepairJob
  LastPart     EDCTServicePart
  Layout       uint8
  Level        float
  LevelRate    float
  LevelTime    double
  Serial       uint8
  Slot         uint8
  SyncStart    double
```

### FDCTRequirement

```text
  bMet      bool
  Icon      FName
  Label     FText
  Progress  float
  Tip       FText
  Value     FText
```

### FDCTRestockRule

```text
  Item    FName
  State   EDCTItemState
  Target  int32
```

### FDCTRiskLevel

```text
R Color                  FLinearColor
R DisplayName            FText
R FlopChanceMultiplier   float
R LongText               FText
R RiskDots               int32
R ShortText              FText
R SpreadMultiplier       float
R TargetEV               float
R UpdateFlopRevenueLoss  float
R ViralChanceMultiplier  float
```

### FDCTRowCellParts

```text
  Bar      TObjectPtr<UDCTPaintedBar>
  Box      TObjectPtr<USizeBox>
  Chip     FDCTChipParts
  Icon     TObjectPtr<UTextBlock>
  IconBox  TObjectPtr<UWidget>
  Ring     TObjectPtr<UDCTRing>
  Text     TObjectPtr<UTextBlock>
  TextBox  TObjectPtr<USizeBox>
```

### FDCTRowColumn

```text
  Align     TEnumAsByte<EHorizontalAlignment>
  Kind      EDCTRowCell
  Template  FString
  Width     float
```

### FDCTSaveActorRef

```text
  BuildableIndex  int32
  LevelActor      FName
```

### FDCTSaveAgi

```text
  bLaunchMissed         bool
  bValid                bool
  Clock                 double
  Completed             int32
  LaunchBestUsers       float
  LaunchEndsAt          double
  LaunchStartUsers      float
  ResearchAtStageStart  double
  ResearchPoints        double
  RunMeasured           float
  RunProjectId          int32
  RunSeconds            float
  RunUp                 float
  Stage                 int32
  Version               int32
```

### FDCTSaveBlades

```text
  Blades      TArray<FDCTBlade>
  Blueprints  TArray<FDCTBladeBlueprint>
  NextId      int32
```

### FDCTSaveBuildable

```text
  bHasDeviceState  bool
  bIsDistributor   bool
  bIsRack          bool
  CustomName       FString
  DecorState       FString
  Definition       FSoftObjectPath
  DeviceCondition  uint8
  DeviceWear       float
  DeviceWearLimit  float
  ExtraInputs      TArray<FDCTSaveCableLink>
  Input            FDCTSaveCableLink
  KitState         FString
  MachineState     FString
  PaidCost         int64
  Rack             FDCTSaveRack
  SnapOwner        FDCTSaveActorRef
  SnapPoint        FName
  SplitterClass    uint8
  Transform        FTransform
```

### FDCTSaveCableLink

```text
  bHandLaid       bool
  CombinerLayout  uint8
  InputSide       int32
  Kind            EDCTUtilityKind
  Path            TArray<FVector>
  Points          TArray<FVector2D>
  Source          FDCTSaveActorRef
  SourceOutlet    int32
```

### FDCTSaveCloud

```text
  bValid        bool
  Clock         float
  Contracts     TArray<FDCTSaveCloudContract>
  NextOfferAt   float
  NextOfferId   int32
  Offers        TArray<FDCTCloudOffer>
  PendingPay    double
  PendingPayBy  TMap<FString,double>
  Stats         FDCTCloudStats
```

### FDCTSaveCloudContract

```text
  Contract  FDCTCloudContract
  Racks     TArray<FDCTSaveCloudRack>
```

### FDCTSaveCloudRack

```text
  bSpare        bool
  PreviousMode  EDCTRackMode
  Rack          FDCTSaveActorRef
```

### FDCTSaveCoopOwner

```text
  BuildableIndex  int32
  Key             FString
  Name            FString
  StaffId         int32
```

### FDCTSaveData

```text
  ActiveModelId               int32
  Agi                         FDCTSaveAgi
  bFirstRackBonusGranted      bool
  Blades                      FDCTSaveBlades
  bOutputRuleExplained        bool
  bParcelStationMoved         bool
  bParcelStationMoveUnlocked  bool
  bPlatformCampaignRunning    bool
  bPlatformFounded            bool
  bProductRatesChecked        bool
  bSplitterOverloadExplained  bool
  bSplitterRulesApplied       bool
  bSupplyStarterDone          bool
  bTimeStopped                bool
  Buildables                  TArray<FDCTSaveBuildable>
  Cloud                       FDCTSaveCloud
  CoopOwners                  TArray<FDCTSaveCoopOwner>
  Finance                     FDCTFinanceSaveData
  FineTuneModelId             int32
  Guide                       FDCTSaveGuide
  HallStage                   int32
  HeldCables                  TArray<FDCTSaveHeldCable>
  History                     TArray<FDCTProjectResult>
  ItemPiles                   TArray<FDCTSaveItemPile>
  Level                       int32
  LevelRacks                  TArray<FDCTSaveLevelRack>
  Loan                        FDCTLoan
  Luck                        FDCTLuckState
  Mails                       TArray<FDCTMail>
  Market                      FDCTSaveMarket
  Mining                      FDCTSaveMining
  ModData                     TArray<FDCTSaveModData>
  Models                      TArray<FDCTAIModel>
  Money                       int64
  NextMailId                  int32
  NextModelId                 int32
  NextProductId               int32
  NextProjectId               int32
  NextRackNumber              int32
  NextSupplyOrderId           int32
  OverdriveCharge             float
  OverdriveSeconds            float
  ParcelStationTransform      FTransform
  ParcelTray                  TArray<FDCTItemStack>
  PlatformBoosts              TArray<FDCTCampaignBoost>
  PlatformBuildingFeature     FName
  PlatformCampaign            FDCTCampaign
  PlatformCapacity            float
  PlatformFeatureProgress     float
  PlatformFeatures            TArray<FName>
  PlatformLastingDemand       float
  PlatformName                FString
  PlatformNextFeature         FName
  PlatformOrganicUsers        float
  PlatformSprints             int32
  PlatformStability           float
  PlatformTotalEarned         int64
  PlatformUsers               float
  Players                     TArray<FDCTSavePlayer>
  Products                    TArray<FDCTProduct>
  Projects                    TArray<FDCTProject>
  QueueSeq                    int32
  Staff                       FDCTSaveStaff
  SupplyOrders                TArray<FDCTSupplyOrder>
  SupplyRestock               TArray<FDCTRestockRule>
  Tokens                      int64
  TotalAutomaticIncome        int64
  TotalRunningCosts           int64
  TotalTokenResale            int64
  TutorialChainStep           int32
  TutorialStep                int32
  Wardrobe                    FDCTSaveWardrobe
  XP                          int64
  XPMarks                     TArray<FName>
```

### FDCTSaveEmployee

```text
  Carried           FDCTItemStack
  Employee          FDCTStaffMember
  WorkstationIndex  int32
```

### FDCTSaveGuide

```text
  BuiltDefinitions  TArray<FName>
```

### FDCTSaveHeldCable

```text
  Consumer       FDCTSaveActorRef
  HeldCorners    TArray<FVector>
  Kind           EDCTUtilityKind
  PlayerCorners  TArray<FVector>
```

### FDCTSaveInfo

```text
R bDemo        bool
R bModded      bool
R Created      FDateTime
R LastSaved    FDateTime
R Level        int32
R Mods         TArray<FDCTSaveModRef>
R Money        int64
R Name         FString
R PlaySeconds  double
R Racks        int32
R Slot         FString
```

### FDCTSaveItemPile

```text
  bHubFreight  bool
  Stack        FDCTItemStack
  Transform    FTransform
```

### FDCTSaveLevelRack

```text
  ActorName  FName
  Rack       FDCTSaveRack
```

### FDCTSaveMarket

```text
  ActiveEvents  TArray<FDCTMarketEvent>
  Clock         float
  NextEventAt   float
  NextSerial    int32
  RecentEvents  TArray<FDCTMarketEvent>
```

### FDCTSaveMining

```text
  bFounded            bool
  Clock               float
  Coins               TArray<FDCTSaveMiningCoin>
  HistoryAccumulator  float
  PriceAccumulator    float
  PriceSteps          int32
  Racks               TArray<FDCTSaveMiningRack>
  Seed                int32
  TotalProceeds       int64
```

### FDCTSaveMiningCoin

```text
  BestSaleMultiple  float
  BoostLog          float
  BoostTargetLog    float
  CostBasis         double
  DifficultyLog     float
  HalvingPumpLog    float
  Halvings          int32
  History           TArray<float>
  Id                FName
  LastHalvingAt     float
  NextHalvingAt     float
  Regime            uint8
  SoldRecently      double
  TotalMined        double
  TotalProceeds     int64
  TotalSold         double
  VolumeHash        float
  Walk              float
  Wallet            double
```

### FDCTSaveMiningRack

```text
  Coin               FName
  Rack               FDCTSaveActorRef
  SwitchSecondsLeft  float
```

### FDCTSaveModData

```text
  ModId   FString
  Values  TMap<FString,FString>
```

### FDCTSaveModRef

```text
R bGameplay        bool
R bRequiredForAll  bool
R Id               FString
R Name             FString
R Version          FString
R WorkshopId       FString
```

### FDCTSavePlayer

```text
  Outfit      FDCTOutfit
  PlayerKey   FString
  PlayerName  FString
  Stats       FDCTPlayerStats
```

### FDCTSaveRack

```text
  AssignedProjectId   int32
  bAssignmentPinned   bool
  bCoolingHandLaid    bool
  bDataHandLaid       bool
  bDrainHandLaid      bool
  bFilterService      bool
  BladeKitState       FString
  bPoweredOn          bool
  bPowerHandLaid      bool
  bSwapByGroupColor   bool
  bWaterHandLaid      bool
  CableDamageState    FString
  CoolingCablePath    TArray<FVector>
  CoolingCablePoints  TArray<FVector2D>
  CoolingOutlet       int32
  CoolingSource       FDCTSaveActorRef
  CustomRackName      FString
  DataCablePath       TArray<FVector>
  DataCablePoints     TArray<FVector2D>
  DataOutlet          int32
  DataSource          FDCTSaveActorRef
  DrainCablePath      TArray<FVector>
  DrainOutlet         int32
  DrainSource         FDCTSaveActorRef
  DriveKitState       FString
  DriveRebuildBays    int32
  FilterAgeSeconds    float
  FilterKitState      FString
  LoopKitState        FString
  ModeWarmupSeconds   float
  PendingRackMode     EDCTRackMode
  PowerCablePath      TArray<FVector>
  PowerCablePoints    TArray<FVector2D>
  PowerOutlet         int32
  PowerSource         FDCTSaveActorRef
  RackGroup           uint8
  RackMode            EDCTRackMode
  RackName            FText
  WaterCablePath      TArray<FVector>
  WaterOutlet         int32
  WaterSource         FDCTSaveActorRef
```

### FDCTSaveStaff

```text
  Clock             float
  Employees         TArray<FDCTSaveEmployee>
  HackathonReadyAt  float
  LaunchTurn        int32
  NextId            int32
  NextPoachAt       float
  OpsReserves       TArray<FDCTOpsCoinReserve>
  PizzaReadyAt      float
  Policy            FDCTStaffPolicy
```

### FDCTSaveWardrobe

```text
  Owned  TArray<FName>
```

### FDCTSeating

```text
  Index          int32
  Seat           TObjectPtr<ADCTSeat>
  StandLocation  FVector_NetQuantize10
```

### FDCTSectionSpec

```text
  bDivider  bool
  Caption   FText
  Icon      FName
  Info      FDCTTipContent
```

### FDCTSettingRowSpec

```text
  bValidation  bool
  Icon         FName
  Label        FText
  Tip          FDCTTipContent
```

### FDCTSettingSectionSpec

```text
  bCard           bool
  bIcons          bool
  bStacked        bool
  Columns         int32
  ColumnWidths    TArray<float>
  Header          FDCTCardHeaderSpec
  LabelColumnMin  float
  Section         FDCTSectionSpec
```

### FDCTSetupLevel

```text
R DisplayName      FText
R FlopDelta        float
R QualityBonus     float
R SpeedMultiplier  float
R ViralMultiplier  float
```

### FDCTShelfCompartment

```text
  Stacks  TArray<FDCTItemStack>
```

### FDCTSlotCellData

```text
  Badge           FText
  bEdge           bool
  bEmpty          bool
  bIconTile       bool
  bPartsFill      bool
  bPending        bool
  DisabledReason  FText
  Fit             FName
  FitState        EDCTUIState
  Health          float
  Icon            FName
  IconColor       FLinearColor
  Label           FText
  Mark            FName
  Number          FText
  Parts           TArray<FDCTSlotPart>
  State           EDCTUIState
  Tip             FDCTTipContent
  Value           FText
  ValueColor      FLinearColor
```

### FDCTSlotPart

```text
  bOutlineOnly  bool
  Color         FLinearColor
  Icon          FName
  Label         FText
  State         EDCTUIState
  Tip           FDCTTipContent
```

### FDCTStaffCandidate

```text
R ExpiresAt  float
R Id         int32
R Level      uint8
R Look       FDCTEmployeeLook
R Name       FString
R Role       EDCTStaffRole
R Salary     float
R Stars      uint8
R Trait      FName
```

### FDCTStaffLevelDef

```text
R CandidateFromLevel  int32
R CopilotTokens       float
R DisplayName         FText
R ManagedProducts     int32
R MinutesToNext       float
R MoodToNext          float
R OutputFactor        float
R PlanningBonus       float
R Salary              float
```

### FDCTStaffMember

```text
R Activity          FText
R ActivityProgress  float
R BreakSpot         EDCTBreakSpot
R Deeds             int32
R Energy            float
R Experience        float
  HackathonSeconds  float
R Id                int32
R Level             uint8
R Look              FDCTEmployeeLook
  LowMoodSeconds    float
R LoyalUntil        float
R MinutesWorked     float
R Mood              float
  MoodBoost         float
R MoodTarget        float
R Name              FString
R Output            float
R Pawn              TObjectPtr<ADCTEmployee>
R Role              EDCTStaffRole
R Salary            float
R Stars             uint8
R State             EDCTEmployeeState
  Task              EDCTStaffTask
  TaskDuration      float
  TaskProductId     int32
  TaskSeconds       float
R Trait             FName
R Workstation       TObjectPtr<ADCTWorkstation>
```

### FDCTStaffPolicy

```text
R Audience         uint8
R bAutoCampaign    bool
R bAutoLaunches    bool
R bAutoUpdates     bool
R bOpsCloud        bool
R bOpsModes        bool
R bOpsSellCoins    bool
R bTechRepairs     bool
R CampaignSize     uint8
R CampaignType     uint8
R LaunchType       FName
R MoneyReserve     int64
R OpsKeep          uint8
R OpsLockedGroups  uint8
R OpsMaxSla        uint8
R OpsSellAt        uint8
R OpsSwitchAt      uint8
R Risk             int32
R TechBenches      uint8
R TokenReserve     uint8
R UpdateAt         uint8
```

### FDCTStaffRoleDef

```text
R Accessory       TSoftObjectPtr<UStaticMesh>
R AccessoryColor  FLinearColor
R BaseOutput      float
R bNeedsPlatform  bool
R Color           FLinearColor
R Description     FText
R DisplayName     FText
R Icon            FName
R PluralName      FText
R SalaryFactor    float
R UnlockLevel     int32
```

### FDCTStaffSummary

```text
R AverageMood      float
R bCopilotStarved  bool
R CopilotServed    float
R CopilotWanted    float
R Desks            int32
R Employees        int32
R FreeDesks        int32
R Managed          TArray<FIntPoint>
R ManagedCapacity  int32
R ManagedProducts  int32
R OpsUptime        float
R RoleCount        TArray<int32>
R RoleOutput       TArray<float>
R SalaryPerMinute  float
R TrainingBoost    float
```

### FDCTStaffTraitDef

```text
R ArcadeMood       float
R ArcadeRefill     float
R bMixed           bool
R CampaignWork     float
R CoffeeRefill     float
R CopilotBoost     float
R CopilotTokens    float
R Description      FText
R DisplayName      FText
R EnergyDrain      float
R Experience       float
R ExtraProducts    int32
R Icon             FName
R Id               FName
R MoodSensitivity  float
R Output           float
R Quality          float
R Roles            TArray<EDCTStaffRole>
R Salary           float
R TeamBonus        float
R TeamBonusMax     float
R Training         float
R ViralBoost       float
```

### FDCTStep

```text
  Icon   FName
  Label  FText
  Tip    FText
```

### FDCTSupplyItemDef

```text
R bFillsShelfRow   bool
R bFreight         bool
R bHeavy           bool
R BreakdownFactor  float
R BulkCount        int32
R BulkOf           FName
R bUseShelfTurn    bool
R CarryStyle       EDCTCarryStyle
R Category         FName
R Description      FText
R EmptyMass        float
R EmptyMesh        TSoftObjectPtr<UStaticMesh>
R EmptyName        FText
R EmptyPrice       int64
R EmptyReturn      int64
R EmptyTint        FLinearColor
R HandGrip         FVector
R HandScale        float
R HandYaw          float
R Icon             FName
R Id               FName
R Mass             float
R MaxCarry         int32
R Mesh             TSoftObjectPtr<UStaticMesh>
R Name             FText
R NewTint          FLinearColor
R PourGrip         FVector
R PourLocation     FVector
R PourMouth        FVector
R PourRotation     FRotator
R Price            int64
R ShelfRowMax      int32
R ShelfScale       float
R ShelfTurn        FRotator
R SlotCapacity     int32
R UnlockLevel      int32
R UsedMesh         TSoftObjectPtr<UStaticMesh>
R UsedName         FText
R UsedReturn       int64
R UsedTint         FLinearColor
R Volume           int32
R WasteName        FText
R WasteReturn      int64
R WasteTint        FLinearColor
```

### FDCTSupplyOrder

```text
  ArriveAt     double
  bAuto        bool
  bExpress     bool
  Destination  EDCTDeliveryTarget
  Id           int32
  Lines        TArray<FDCTItemStack>
  OrderedBy    FString
```

### FDCTTableCell

```text
  Bar      TObjectPtr<UDCTPaintedBar>
  Box      TObjectPtr<USizeBox>
  Icon     TObjectPtr<UTextBlock>
  IconBox  TObjectPtr<UWidget>
  Text     TObjectPtr<UTextBlock>
```

### FDCTTimeStop

```text
  bStopped     bool
  By           TObjectPtr<APlayerState>
  PausedTotal  double
  StoppedAt    double
```

### FDCTTipContent

```text
  Body         FText
  CodexId      FName
  Keys         TArray<FDCTTipKey>
  Reason       FText
  ReasonState  EDCTUIState
  Rows         TArray<FDCTTipRow>
  Title        FText
```

### FDCTTipKey

```text
  Action  EDCTInputAction
  bHold   bool
  Label   FText
```

### FDCTTipRow

```text
  Icon        FName
  Label       FText
  Value       FText
  ValueColor  FLinearColor
```

### FDCTToast

```text
  Icon        FName
  Id          int32
  Text        FText
  Type        EDCTUIState
  Value       FText
  ValueColor  FLinearColor
```

### FDCTTooltipKey

```text
  Badge  TObjectPtr<UDCTKeyBadge>
  Label  TObjectPtr<UTextBlock>
  Line   TObjectPtr<UWidget>
```

### FDCTTooltipRow

```text
  Icon     TObjectPtr<UTextBlock>
  IconBox  TObjectPtr<UWidget>
  Label    TObjectPtr<UTextBlock>
  Line     TObjectPtr<UWidget>
  Value    TObjectPtr<UTextBlock>
```

### FDCTTutorialGuide

```text
R Action     FText
R Actor      TObjectPtr<AActor>
R BuyClass   TSubclassOf<AActor>
R Icon       FName
R OrderItem  FName
R Point      TObjectPtr<USceneComponent>
R UiTarget   FName
```

### FDCTUpgradeChain

```text
R Name   FText
R Steps  TArray<TSoftObjectPtr<UBaquBuildableDefinition> >
```

### FDCTUtilityRuntime

```text
R Consumers       int32
R CostPerSecond   float
R DeliveredKW     float
R DemandKW        float
R DepthBelow      uint8
R EffectiveKW     float
R HardWaterNeeds  EDCTWaterQuality
R HardWaterRacks  uint8
R HeldBackRacks   int32
R LiveInputs      int32
R OutputUser      TObjectPtr<AActor>
R PluggedCables   int32
R PooledKW        float
R RacksBehind     int32
R SharedWith      uint8
R Stage           uint8
R StrandedRacks   int32
```

### FDCTWaterBudgetState

```text
  BudgetLPerMin        float
  Coolers              int32
  Pressure             float
  StoppedTowerCoolers  int32
  TowerCoolers         int32
  WantedLPerMin        float
  WornTowerCoolers     int32
```

### FDCTWhiteboardStroke

```text
  AuthorId  int32
  bEnded    bool
  Color     uint8
  Face      uint8
  Width     uint8
```

### FDCTWhiteboardStrokeArray

```text
  Items  TArray<FDCTWhiteboardStroke>
```
