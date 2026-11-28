#pragma once
#include "CoreMinimal.h"
#include "Modules/ModuleManager.h"

class FNeomonNXTEditorModule : public IModuleInterface
{
public:
    virtual void StartupModule() override;
    virtual void ShutdownModule() override;
private:
    FDelegateHandle MenuStartupHandle;
    void RegisterMenus();
    void RunCompleteSetup();
    void RunCoreImport();
    void RunFirewallImport();
    void RunFullTamerRosterImport();
    void RunAllImport();
    void RunPresentationImport();
    void RunNeoCarePresentationImport();
    void RunVideoPresentationImport();
    void RunFrontlineBattlefieldImport();
    void RunNeoHubImport();
    void RunCommunityPresentationImport();
    void RunSoundEffectsRepair();
    void RunSeasonPresentationImport();
    void RunRelayPresentationImport();
    void RunChroniclesPresentationImport();
    void RunGhostLinePresentationImport();
    void RunCustomDepthSetup();
    void RunPrivateNeoFarmSetup();
    void RunPlayableMapRepair();
    void RunSpriteRepair();
    void RunBackgroundMusicRepair();
    void RunLevelBuild();
    void RunPackagedStartupRepair();
};
