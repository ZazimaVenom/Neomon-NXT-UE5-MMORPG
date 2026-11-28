#include "NeomonNXTEditor.h"
#include "NeomonNXTEditorLibrary.h"
#include "Modules/ModuleManager.h"
#include "ToolMenus.h"
#include "IToolMenusModule.h"
#include "Misc/MessageDialog.h"
#include "Framework/Commands/UIAction.h"

#define LOCTEXT_NAMESPACE "NeomonNXTEditor"

void FNeomonNXTEditorModule::StartupModule()
{
    MenuStartupHandle = UToolMenus::RegisterStartupCallback(FSimpleMulticastDelegate::FDelegate::CreateRaw(this, &FNeomonNXTEditorModule::RegisterMenus));
}

void FNeomonNXTEditorModule::ShutdownModule()
{
    if (IToolMenusModule::IsAvailable())
    {
        UToolMenus::UnRegisterStartupCallback(MenuStartupHandle);
        UToolMenus::UnregisterOwner(this);
    }
}

void FNeomonNXTEditorModule::RegisterMenus()
{
    FToolMenuOwnerScoped OwnerScoped(this);
    UToolMenu* Menu = UToolMenus::Get()->ExtendMenu(TEXT("LevelEditor.MainMenu.Tools"));
    FToolMenuSection& Section = Menu->FindOrAddSection(TEXT("NeomonNXT"), LOCTEXT("NeomonNXTSection", "Neomon NXT"));
    Section.AddMenuEntry(TEXT("NeomonNXT_NeoHub"), LOCTEXT("NeoHub", "Neomon NXT: Import NEOHUB + NeoKeeper"),
        LOCTEXT("NeoHubTip", "Verify the supplied public hub and collision mask, import the NeoKeeper and cyber-gold effects, and save all assets for cooking. Existing worlds are preserved. Stop Play in Editor first."),
        FSlateIcon(), FUIAction(FExecuteAction::CreateRaw(this, &FNeomonNXTEditorModule::RunNeoHubImport)));
    Section.AddMenuEntry(TEXT("NeomonNXT_FrontlineBattlefields"), LOCTEXT("FrontlineBattlefields", "Neomon NXT: Import Frontline Battlefields"),
        LOCTEXT("FrontlineBattlefieldsTip", "Verify and import all six supplied Frontline battlefields, save full-resolution UI textures and register them for cooking. Stop Play in Editor first. No level rebuild is needed."),
        FSlateIcon(), FUIAction(FExecuteAction::CreateRaw(this, &FNeomonNXTEditorModule::RunFrontlineBattlefieldImport)));
    Section.AddMenuEntry(TEXT("NeomonNXT_CommunityPresentation"), LOCTEXT("CommunityPresentation", "Neomon NXT: Import Community + Clans + Trading Artwork"),
        LOCTEXT("CommunityPresentationTip", "Import the social, clan and trading center illustrations, save their UI textures and include them in cooking. No level rebuild is needed."),
        FSlateIcon(), FUIAction(FExecuteAction::CreateRaw(this, &FNeomonNXTEditorModule::RunCommunityPresentationImport)));
    Section.AddMenuEntry(TEXT("NeomonNXT_PackagedStartupRepair"), LOCTEXT("PackagedStartupRepair", "Neomon NXT: Repair Packaged Startup"),
        LOCTEXT("PackagedStartupRepairTip", "Verify saved startup worlds, repair MainMenu and project defaults, include required content in cooking, and set packaging to Build Always with Full Rebuild. Preserves PublicWorld and the currently open level."),
        FSlateIcon(), FUIAction(FExecuteAction::CreateRaw(this, &FNeomonNXTEditorModule::RunPackagedStartupRepair)));
    Section.AddMenuEntry(TEXT("NeomonNXT_CompleteSetup"), LOCTEXT("CompleteSetup", "Neomon NXT: Build Complete Game Content"),
        LOCTEXT("CompleteSetupTip", "Import all bundled Neomon NXT assets, generate Paper2D content, then create MainMenu and PublicWorld levels with all real playable public atlas zones."),
        FSlateIcon(), FUIAction(FExecuteAction::CreateRaw(this, &FNeomonNXTEditorModule::RunCompleteSetup)));
    Section.AddMenuEntry(TEXT("NeomonNXT_CoreImport"), LOCTEXT("CoreImport", "Neomon NXT: Import Core Assets"),
        LOCTEXT("CoreImportTip", "Import maps, Neomon sheets, tamer sprites and audio, then generate sprites/flipbooks."),
        FSlateIcon(), FUIAction(FExecuteAction::CreateRaw(this, &FNeomonNXTEditorModule::RunCoreImport)));
    Section.AddMenuEntry(TEXT("NeomonNXT_FirewallImport"), LOCTEXT("FirewallImport", "Neomon NXT: Import Firewall Roster"),
        LOCTEXT("FirewallImportTip", "Import or repair all 370 Firewall Neomon with their supplied animation timing and frame pivots. Preserves maps, saves, music and other varieties."),
        FSlateIcon(), FUIAction(FExecuteAction::CreateRaw(this, &FNeomonNXTEditorModule::RunFirewallImport)));
    Section.AddMenuEntry(TEXT("NeomonNXT_FullTamerRosterImport"), LOCTEXT("FullTamerRosterImport", "Neomon NXT: Import Full Tamer Roster"),
        LOCTEXT("FullTamerRosterImportTip", "Import or repair all 64 tamer appearances with eight-direction walking animation, correct transparency and supplied frame timing. Saves assets for packaged games without importing maps or Neomon artwork."),
        FSlateIcon(), FUIAction(FExecuteAction::CreateRaw(this, &FNeomonNXTEditorModule::RunFullTamerRosterImport)));
    Section.AddMenuEntry(TEXT("NeomonNXT_AllImport"), LOCTEXT("AllImport", "Neomon NXT: Import All Bundled Assets"),
        LOCTEXT("AllImportTip", "Import core assets plus every bundled UI image."),
        FSlateIcon(), FUIAction(FExecuteAction::CreateRaw(this, &FNeomonNXTEditorModule::RunAllImport)));
    Section.AddMenuEntry(TEXT("NeomonNXT_PresentationImport"), LOCTEXT("PresentationImport", "Neomon NXT: Import Presentation Polish Assets"),
        LOCTEXT("PresentationImportTip", "Quickly import only the canonical shop, NeoFarm and battle-impact artwork used by the polished field/battle UI."),
        FSlateIcon(), FUIAction(FExecuteAction::CreateRaw(this, &FNeomonNXTEditorModule::RunPresentationImport)));
    Section.AddMenuEntry(TEXT("NeomonNXT_NeoCarePresentation"), LOCTEXT("NeoCarePresentation", "Neomon NXT: Import NeoLab + Shop Artwork"),
        LOCTEXT("NeoCarePresentationTip", "Import the NeoLab hero, five distinct shop item icons and both currency icons with transparent UI texture settings. Saves their canonical assets and includes them in cooking without rebuilding levels."),
        FSlateIcon(), FUIAction(FExecuteAction::CreateRaw(this, &FNeomonNXTEditorModule::RunNeoCarePresentationImport)));
    Section.AddMenuEntry(TEXT("NeomonNXT_VideoPresentation"), LOCTEXT("VideoPresentation", "Neomon NXT: Import Video Settings Artwork"),
        LOCTEXT("VideoPresentationTip", "Import the Video settings observatory header, save its canonical UI texture and register it for cooking. No level rebuild is required."),
        FSlateIcon(), FUIAction(FExecuteAction::CreateRaw(this, &FNeomonNXTEditorModule::RunVideoPresentationImport)));
    Section.AddMenuEntry(TEXT("NeomonNXT_SoundEffectsRepair"), LOCTEXT("SoundEffectsRepair", "Neomon NXT: Import + Repair Sound Effects"),
        LOCTEXT("SoundEffectsRepairTip", "Import any missing original sound effects, repair their non-looping settings and register them for cooking. Keeps the separate background music untouched."),
        FSlateIcon(), FUIAction(FExecuteAction::CreateRaw(this, &FNeomonNXTEditorModule::RunSoundEffectsRepair)));
    Section.AddMenuEntry(TEXT("NeomonNXT_SpriteRepair"), LOCTEXT("SpriteRepair", "Neomon NXT: Repair Sprite Alpha + Import UI Polish"),
        LOCTEXT("SpriteRepairTip", "Repair existing character materials and alpha texture settings in place, and import the command deck and arena artwork. Does not reimport source sprites or rebuild maps."),
        FSlateIcon(), FUIAction(FExecuteAction::CreateRaw(this, &FNeomonNXTEditorModule::RunSpriteRepair)));
    Section.AddMenuEntry(TEXT("NeomonNXT_RelayPresentation"), LOCTEXT("RelayPresentation", "Neomon NXT: Import Relay Campaign Artwork"),
        LOCTEXT("RelayPresentationTip", "Import the Relay hero and eight NeoBadges, save their canonical UI assets, and register them for cooking. Existing worlds are preserved."),
        FSlateIcon(), FUIAction(FExecuteAction::CreateRaw(this, &FNeomonNXTEditorModule::RunRelayPresentationImport)));
    Section.AddMenuEntry(TEXT("NeomonNXT_ChroniclesPresentation"), LOCTEXT("ChroniclesPresentation", "Neomon NXT: Import Paradox Chronicles Artwork"),
        LOCTEXT("ChroniclesPresentationTip", "Import the Chronicles hero, Paradox crest and both permanent mastery emblems. Save canonical UI textures and include them in cooking without rebuilding worlds."),
        FSlateIcon(), FUIAction(FExecuteAction::CreateRaw(this, &FNeomonNXTEditorModule::RunChroniclesPresentationImport)));
    Section.AddMenuEntry(TEXT("NeomonNXT_GhostLinePresentation"), LOCTEXT("GhostLinePresentation", "Neomon NXT: Import GhostLine Artwork"),
        LOCTEXT("GhostLinePresentationTip", "Import the GhostLine campaign background and Firewall Scan Mastery emblem. Save canonical UI textures for cooking without rebuilding levels."),
        FSlateIcon(), FUIAction(FExecuteAction::CreateRaw(this, &FNeomonNXTEditorModule::RunGhostLinePresentationImport)));
    Section.AddMenuEntry(TEXT("NeomonNXT_CustomDepth"), LOCTEXT("CustomDepth", "Neomon NXT: Enable Custom Depth for Level Assets"),
        LOCTEXT("CustomDepthTip", "Enable Custom Depth with Stencil in project settings and on all rendered level components for cel shading. The runtime maintains coverage on new and streamed assets."),
        FSlateIcon(), FUIAction(FExecuteAction::CreateRaw(this, &FNeomonNXTEditorModule::RunCustomDepthSetup)));
    Section.AddMenuEntry(TEXT("NeomonNXT_SeasonPresentation"), LOCTEXT("SeasonPresentation", "Neomon NXT: Import Season Career Artwork"),
        LOCTEXT("SeasonPresentationTip", "Import the two private Season UI assets with correct alpha and UI texture settings, then save and register them for cooking. Existing maps and character assets are preserved."),
        FSlateIcon(), FUIAction(FExecuteAction::CreateRaw(this, &FNeomonNXTEditorModule::RunSeasonPresentationImport)));
    Section.AddMenuEntry(TEXT("NeomonNXT_BackgroundMusicRepair"), LOCTEXT("BackgroundMusicRepair", "Neomon NXT: Repair Background Music"),
        LOCTEXT("BackgroundMusicRepairTip", "Repair looping on every named BGM track, import only missing music from retained RawAssets, and register the audio for cooking. Does not import artwork or rebuild maps."),
        FSlateIcon(), FUIAction(FExecuteAction::CreateRaw(this, &FNeomonNXTEditorModule::RunBackgroundMusicRepair)));
    Section.AddMenuEntry(TEXT("NeomonNXT_PrivateNeoFarm"), LOCTEXT("PrivateNeoFarm", "Neomon NXT: Prepare Private NeoFarm"),
        LOCTEXT("PrivateNeoFarmTip", "Prepare the private island from retained NeoFarm artwork, repair only its named music loop, and register both for cooking. Existing public levels and character assets are preserved."),
        FSlateIcon(), FUIAction(FExecuteAction::CreateRaw(this, &FNeomonNXTEditorModule::RunPrivateNeoFarmSetup)));
    Section.AddMenuEntry(TEXT("NeomonNXT_PlayableMapRepair"), LOCTEXT("PlayableMapRepair", "Neomon NXT: Repair Playable Maps + Collision"),
        LOCTEXT("PlayableMapRepairTip", "Install every polished habitat and private campaign map, verify source hashes and exact collision masks, and save the complete map upgrade for cooking. Stop Play In Editor first."),
        FSlateIcon(), FUIAction(FExecuteAction::CreateRaw(this, &FNeomonNXTEditorModule::RunPlayableMapRepair)));
    Section.AddMenuEntry(TEXT("NeomonNXT_Levels"), LOCTEXT("Levels", "Neomon NXT: Rebuild Starter Levels"),
        LOCTEXT("LevelsTip", "Generate the plugin MainMenu and PublicWorld using only real playable habitat rows."),
        FSlateIcon(), FUIAction(FExecuteAction::CreateRaw(this, &FNeomonNXTEditorModule::RunLevelBuild)));
}

static void ShowNeomonResult(bool bSuccess, const FString& Report)
{
    FMessageDialog::Open(bSuccess ? EAppMsgType::Ok : EAppMsgType::Ok, FText::FromString((bSuccess ? TEXT("SUCCESS\n\n") : TEXT("SETUP INCOMPLETE\n\n")) + Report));
}

void FNeomonNXTEditorModule::RunNeoHubImport()
{
    FString Report;
    ShowNeomonResult(UNeomonNXTEditorLibrary::ImportNeoHubAssets(true, Report), Report);
}

void FNeomonNXTEditorModule::RunCompleteSetup()
{
    FString Report;
    ShowNeomonResult(UNeomonNXTEditorLibrary::BuildCompleteGameContent(true, Report), Report);
}

void FNeomonNXTEditorModule::RunCoreImport()
{
    FString Report;
    ShowNeomonResult(UNeomonNXTEditorLibrary::ImportCoreAssets(true, Report), Report);
}

void FNeomonNXTEditorModule::RunAllImport()
{
    FString Report;
    ShowNeomonResult(UNeomonNXTEditorLibrary::ImportAllBundledAssets(true, Report), Report);
}

void FNeomonNXTEditorModule::RunFirewallImport()
{
    FString Report;
    ShowNeomonResult(UNeomonNXTEditorLibrary::ImportFirewallRosterAssets(true, Report), Report);
}

void FNeomonNXTEditorModule::RunFullTamerRosterImport()
{
    FString Report;
    const bool bSuccess = UNeomonNXTEditorLibrary::ImportFullTamerRosterAssets(true, Report);
    ShowNeomonResult(bSuccess, Report);
}

void FNeomonNXTEditorModule::RunPresentationImport()
{
    FString Report;
    ShowNeomonResult(UNeomonNXTEditorLibrary::ImportPresentationPolishAssets(true, Report), Report);
}

void FNeomonNXTEditorModule::RunNeoCarePresentationImport()
{
    FString Report;
    const bool bSuccess = UNeomonNXTEditorLibrary::ImportNeoCarePresentationAssets(true, Report);
    ShowNeomonResult(bSuccess, Report);
}

void FNeomonNXTEditorModule::RunSoundEffectsRepair()
{
    FString Report;
    const bool bSuccess = UNeomonNXTEditorLibrary::RepairSoundEffects(Report);
    ShowNeomonResult(bSuccess, Report);
}

void FNeomonNXTEditorModule::RunVideoPresentationImport()
{
    FString Report;
    const bool bSuccess = UNeomonNXTEditorLibrary::ImportVideoPresentationAssets(true, Report);
    ShowNeomonResult(bSuccess, Report);
}

void FNeomonNXTEditorModule::RunFrontlineBattlefieldImport()
{
    FString Report;
    const bool bSuccess = UNeomonNXTEditorLibrary::ImportFrontlineBattlefields(true, Report);
    ShowNeomonResult(bSuccess, Report);
}

void FNeomonNXTEditorModule::RunCommunityPresentationImport()
{
    FString Report;
    const bool bSuccess = UNeomonNXTEditorLibrary::ImportCommunityPresentationAssets(true, Report);
    ShowNeomonResult(bSuccess, Report);
}

void FNeomonNXTEditorModule::RunSpriteRepair()
{
    FString Report;
    ShowNeomonResult(UNeomonNXTEditorLibrary::RepairFieldSpriteRendering(Report), Report);
}

void FNeomonNXTEditorModule::RunChroniclesPresentationImport()
{
    FString Report;
    ShowNeomonResult(UNeomonNXTEditorLibrary::ImportChroniclesPresentationAssets(true, Report), Report);
}

void FNeomonNXTEditorModule::RunGhostLinePresentationImport()
{
    FString Report;
    ShowNeomonResult(UNeomonNXTEditorLibrary::ImportGhostLinePresentationAssets(true, Report), Report);
}

void FNeomonNXTEditorModule::RunCustomDepthSetup()
{
    FString Report;
    const bool bSuccess = UNeomonNXTEditorLibrary::ConfigureLevelCustomDepth(Report);
    ShowNeomonResult(bSuccess, Report);
}

void FNeomonNXTEditorModule::RunRelayPresentationImport()
{
    FString Report;
    ShowNeomonResult(UNeomonNXTEditorLibrary::ImportRelayPresentationAssets(true, Report), Report);
}

void FNeomonNXTEditorModule::RunSeasonPresentationImport()
{
    FString Report;
    ShowNeomonResult(UNeomonNXTEditorLibrary::ImportSeasonPresentationAssets(true, Report), Report);
}

void FNeomonNXTEditorModule::RunPlayableMapRepair()
{
    FString Report;
    ShowNeomonResult(UNeomonNXTEditorLibrary::ImportPlayableMapAssets(true, Report), Report);
}

void FNeomonNXTEditorModule::RunBackgroundMusicRepair()
{
    FString Report;
    ShowNeomonResult(UNeomonNXTEditorLibrary::RepairBackgroundMusic(Report), Report);
}

void FNeomonNXTEditorModule::RunPrivateNeoFarmSetup()
{
    FString Report;
    ShowNeomonResult(UNeomonNXTEditorLibrary::PreparePrivateNeoFarm(Report), Report);
}

void FNeomonNXTEditorModule::RunLevelBuild()
{
    FString Report;
    ShowNeomonResult(UNeomonNXTEditorLibrary::BuildStarterLevels(true, Report), Report);
}

void FNeomonNXTEditorModule::RunPackagedStartupRepair()
{
    FString Report;
    const bool bSuccess = UNeomonNXTEditorLibrary::RepairPackagedStartup(Report);
    ShowNeomonResult(bSuccess, Report);
}

IMPLEMENT_MODULE(FNeomonNXTEditorModule, NeomonNXTEditor)
#undef LOCTEXT_NAMESPACE
