#if WITH_DEV_AUTOMATION_TESTS
#include "NeomonNXTRelay.h"
#include "NeomonNXTBattleActor.h"
#include "NeomonNXTProfileSubsystem.h"
#include "NeomonNXTScanCore.h"
#include "Engine/GameInstance.h"
#include "HAL/FileManager.h"
#include "Misc/AutomationTest.h"
#include "Misc/Paths.h"
#include "JsonObjectConverter.h"
#include "UObject/StrongObjectPtr.h"

IMPLEMENT_SIMPLE_AUTOMATION_TEST(FNeomonNXTRelayProgressionTest,
    "NeomonNXT.Relay.Progression.BadgesChampionshipAndIndependentSave",
    EAutomationTestFlags::EditorContext | EAutomationTestFlags::EngineFilter)
bool FNeomonNXTRelayProgressionTest::RunTest(const FString& Parameters)
{
    (void)Parameters;
    FNeomonPlayerProfile Profile;
    Profile.Story.ParadoxBadges=17; Profile.Story.bFinalEncounterComplete=true;
    Profile.bSecondStoryComplete=true; Profile.bRareScanMastery=true;
    NeomonNXTRelay::Reconcile(Profile.Relay);
    TestFalse(TEXT("Second story completion is not a Relay championship"), Profile.Relay.bEverChampion);
    TestFalse(TEXT("Second story completion does not unlock Relay mastery"), Profile.Relay.bShinyScanMastery);
    TestTrue(TEXT("Both maps of the first region are open"), NeomonNXTRelay::CanEnterMap(Profile.Relay,2));
    TestFalse(TEXT("The next region needs its actual preceding badge"), NeomonNXTRelay::CanEnterMap(Profile.Relay,3));
    FString Error;
    const auto* FirstGym=NeomonNXTRelay::GetNPC(TEXT("relay_lumen_warden"));
    if (!TestNotNull(TEXT("Authored first gym exists"),FirstGym)) return false;
    TestFalse(TEXT("Gym cannot skip its two tamer trials"),NeomonNXTRelay::CanChallenge(Profile.Relay,*FirstGym,Error));
    int32 Battles=0;
    for(const FNeomonRelayNPC& NPC:NeomonNXTRelay::NPCs())
    {
        if(!NeomonNXTRelay::IsBattleRole(NPC.Role) || NPC.Role==ENeomonRelayRole::Challenger) continue;
        TestTrue(TEXT("Authored campaign progresses without a circular prerequisite"),NeomonNXTRelay::CanChallenge(Profile.Relay,NPC,Error));
        const FGuid Battle=FGuid::NewGuid();
        Profile.Relay.PendingBattleId=Battle; Profile.Relay.PendingNPCId=NPC.Id;
        bool First=false;
        TestFalse(TEXT("Wrong battle receipt cannot settle"),NeomonNXTRelay::Settle(Profile.Relay,FGuid::NewGuid(),NPC.Id,true,First));
        TestTrue(TEXT("Matching server-authored victory settles"),NeomonNXTRelay::Settle(Profile.Relay,Battle,NPC.Id,true,First));
        TestTrue(TEXT("Every first authored victory is a first clear"),First);
        TestFalse(TEXT("Replayed settlement cannot grant twice"),NeomonNXTRelay::Settle(Profile.Relay,Battle,NPC.Id,true,First));
        ++Battles;
    }
    TestEqual(TEXT("Exactly 27 campaign battles"),Battles,27);
    TestEqual(TEXT("Exactly eight distinct NeoBadges"),Profile.Relay.Badges.Num(),8);
    TestTrue(TEXT("First championship unlocks permanent mastery"),Profile.Relay.bShinyScanMastery);
    TestTrue(TEXT("All 18 maps open at completion"),NeomonNXTRelay::CanEnterMap(Profile.Relay,18));
    TestEqual(TEXT("Second-story badges remain independent"),Profile.Story.ParadoxBadges,17);
    const auto* Challenger=NeomonNXTRelay::CurrentChallenger(Profile.Relay);
    if(!TestNotNull(TEXT("First title defense exists"),Challenger)) return false;
    const FName Holder=Challenger->Id;
    Profile.Relay.PendingBattleId=FGuid::NewGuid(); Profile.Relay.PendingNPCId=Holder;
    bool First=false;
    TestTrue(TEXT("Title defeat settles"),NeomonNXTRelay::Settle(Profile.Relay,Profile.Relay.PendingBattleId,Holder,false,First));
    TestFalse(TEXT("Loss removes only current title"),Profile.Relay.bIsChampion);
    TestTrue(TEXT("Loss retains mastery and completion"),Profile.Relay.bEverChampion && Profile.Relay.bShinyScanMastery);
    TestTrue(TEXT("The same holder waits for reclaim"),NeomonNXTRelay::CurrentChallenger(Profile.Relay)->Id==Holder);
    Profile.Relay.PendingBattleId=FGuid::NewGuid(); Profile.Relay.PendingNPCId=Holder;
    TestTrue(TEXT("Reclaim settles"),NeomonNXTRelay::Settle(Profile.Relay,Profile.Relay.PendingBattleId,Holder,true,First));
    TestEqual(TEXT("Reclaim adds a championship, not a defense"),Profile.Relay.ChampionshipWins,2);
    TestEqual(TEXT("Reclaim does not count as successful defense"),Profile.Relay.Defenses,0);
    TestTrue(TEXT("Next challenger follows successful reclaim"),NeomonNXTRelay::CurrentChallenger(Profile.Relay)->Id!=Holder);
    FNeomonRelayProgress PreviousChampion;
    PreviousChampion.ChampionshipWins=1;
    NeomonNXTRelay::Reconcile(PreviousChampion);
    TestTrue(TEXT("Previous Relay champions receive mastery automatically"),PreviousChampion.bShinyScanMastery);
    return true;
}

IMPLEMENT_SIMPLE_AUTOMATION_TEST(FNeomonNXTRelayPersistenceTest,
    "NeomonNXT.Relay.Persistence.CheckpointSaveFailureAndReconnect",
    EAutomationTestFlags::EditorContext | EAutomationTestFlags::EngineFilter)
bool FNeomonNXTRelayPersistenceTest::RunTest(const FString& Parameters)
{
    (void)Parameters;
    const FString Account=TEXT("Automation_Relay_")+FGuid::NewGuid().ToString(EGuidFormats::Digits);
    const FString Path=FPaths::Combine(FPaths::ProjectSavedDir(),TEXT("NeomonNXT"),TEXT("Profiles"),Account+TEXT(".json"));
    struct FCleanup { FString Path; ~FCleanup() { IFileManager::Get().DeleteDirectory(*(Path+TEXT(".tmp")),false,true); IFileManager::Get().Delete(*(Path+TEXT(".tmp")),false,true,true); IFileManager::Get().Delete(*Path,false,true,true); } } Cleanup{Path};
    TStrongObjectPtr<UGameInstance> Instance(NewObject<UGameInstance>());
    TStrongObjectPtr<UNeomonNXTProfileSubsystem> Store(NewObject<UNeomonNXTProfileSubsystem>(Instance.Get()));
    Store->SetAutomaticSavingForTests(true);
    FNeomonPlayerProfile Profile; Profile.AccountId=Account; Profile.Username=TEXT("Relay checkpoint fixture");
    Profile.Relay.bInside=true;
    Profile.Relay.PendingNPCId=TEXT("relay_lumen_trial_1");
    Profile.Relay.PendingBattleId=FGuid::NewGuid();
    FNeomonSeasonBattleCheckpoint Decision;
    Decision.ContextId=TEXT("relay:relay_lumen_trial_1"); Decision.State.Kind=ENeomonBattleKind::Story;
    Decision.State.BattleId=Profile.Relay.PendingBattleId; Decision.State.TurnNumber=7;
    FNeomonBattleUnit Unit; Unit.InstanceId=FGuid::NewGuid(); Unit.SpeciesId=TEXT("rookie_001"); Unit.HP=17; Unit.SP=9; Unit.Level=20;
    Decision.State.TeamA.Active.Add(Unit); Unit.HP=4; Decision.State.TeamB.Active.Add(Unit);
    FNeomonBattleCommand Command; Command.ExpectedBattleId=Decision.State.BattleId; Command.ExpectedTurnNumber=7; Command.ActingSlot=0;
    Decision.CommandsA.Add(Command);
    if(!TestTrue(TEXT("Serialize exact decision"),FJsonObjectConverter::UStructToJsonObjectString(Decision,Profile.Relay.BattleCheckpointJson)))return false;
    if(!TestTrue(TEXT("Save decision"),Store->SaveProfile(Profile)))return false;
    FNeomonPlayerProfile Reloaded;
    if(!TestTrue(TEXT("Reconnect reads decision"),Store->LoadProfile(Account,Profile.Username,Reloaded)))return false;
    FNeomonSeasonBattleCheckpoint Restored;
    TestTrue(TEXT("Restore checkpoint JSON"),FJsonObjectConverter::JsonObjectStringToUStruct(Reloaded.Relay.BattleCheckpointJson,&Restored,0,0));
    TestEqual(TEXT("Exact turn survives reconnect"),Restored.State.TurnNumber,7);
    TestEqual(TEXT("Exact HP survives reconnect"),Restored.State.TeamA.Active[0].HP,17);
    TestEqual(TEXT("Queued commands survive reconnect"),Restored.CommandsA.Num(),1);
    const FNeomonPlayerProfile Before=Profile;
    bool Settled=false;
    auto Mutate=[&Settled](FNeomonPlayerProfile& P){ bool First=false; Settled=NeomonNXTRelay::Settle(P.Relay,P.Relay.PendingBattleId,P.Relay.PendingNPCId,true,First); P.Credits+=350; };
    auto Save=[&Store](const FNeomonPlayerProfile& P){return Store->SaveProfile(P);};
    if(!TestTrue(TEXT("Create save-failure fixture"),IFileManager::Get().MakeDirectory(*(Path+TEXT(".tmp")),true)))return false;
    TestFalse(TEXT("Failed save refuses whole settlement"),NeomonNXTScanCore::Commit(Profile,Mutate,Save));
    TestTrue(TEXT("Victory was valid before simulated save failure"),Settled);
    TestTrue(TEXT("Failed save restores exact in-memory checkpoint, currency and receipt"),FNeomonPlayerProfile::StaticStruct()->CompareScriptStruct(&Profile,&Before,0));
    Store->LoadProfile(Account,Profile.Username,Reloaded);
    TestFalse(TEXT("Failed save cannot publish a durable clear"),Reloaded.Relay.DefeatedTamers.Contains(TEXT("relay_lumen_trial_1")));
    TestTrue(TEXT("Release save-failure fixture"),IFileManager::Get().DeleteDirectory(*(Path+TEXT(".tmp")),false,true));
    TestTrue(TEXT("Retry commits once"),NeomonNXTScanCore::Commit(Profile,Mutate,Save));
    Store->LoadProfile(Account,Profile.Username,Reloaded);
    TestTrue(TEXT("Successful settlement clears saved battle"),Reloaded.Relay.BattleCheckpointJson.IsEmpty());
    TestTrue(TEXT("Successful receipt survives reconnect"),Reloaded.Relay.LastSettledBattleId==Before.Relay.PendingBattleId);
    bool First=false;
    TestFalse(TEXT("Reconnect cannot replay old victory receipt"),NeomonNXTRelay::Settle(Reloaded.Relay,Before.Relay.PendingBattleId,Before.Relay.PendingNPCId,true,First));
    return true;
}
#endif
