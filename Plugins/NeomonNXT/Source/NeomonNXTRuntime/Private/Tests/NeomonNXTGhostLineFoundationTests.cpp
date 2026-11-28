#if WITH_DEV_AUTOMATION_TESTS
#include "NeomonNXTCampaign.h"
#include "NeomonNXTRelaySessionCore.h"
#include "Misc/AutomationTest.h"
#include "JsonObjectConverter.h"

static_assert(static_cast<uint8>(ENeomonPrivateCampaign::Relay) == 0, "Relay save identity must remain stable");
static_assert(static_cast<uint8>(ENeomonPrivateCampaign::ParadoxChronicles) == 1, "Chronicles save identity must remain stable");
static_assert(static_cast<uint8>(ENeomonPrivateCampaign::GhostLine) == 2, "GhostLine is appended, never inserted");

IMPLEMENT_SIMPLE_AUTOMATION_TEST(FNeomonNXTGhostLineFoundationTest,
    "NeomonNXT.GhostLine.Persistence.ContextIdentityIndependentMasteryAndCheckpointIsolation",
    EAutomationTestFlags::EditorContext | EAutomationTestFlags::EngineFilter)
bool FNeomonNXTGhostLineFoundationTest::RunTest(const FString& Parameters)
{
    (void)Parameters;
    for (ENeomonPrivateCampaign Campaign : {ENeomonPrivateCampaign::Relay, ENeomonPrivateCampaign::ParadoxChronicles, ENeomonPrivateCampaign::GhostLine})
    {
        ENeomonPrivateCampaign Parsed = ENeomonPrivateCampaign::Relay;
        FName NPCId;
        TestTrue(TEXT("Exact campaign context parses"), NeomonNXTCampaign::TryParseContext(NeomonNXTCampaign::ContextPrefix(Campaign) + TEXT("wild:2"), Parsed, NPCId));
        TestTrue(TEXT("Context retains its own campaign"), Parsed == Campaign);
        TestEqual(TEXT("Context retains complete encounter payload"), NPCId, FName(TEXT("wild:2")));
    }
    ENeomonPrivateCampaign UntouchedCampaign = ENeomonPrivateCampaign::GhostLine;
    FName UntouchedNPC(TEXT("original"));
    for (const FString& Invalid : {FString(TEXT("GhostLine:boss")), FString(TEXT("ghostline:")), FString(TEXT("ghostline:None")), FString(TEXT("unknown:boss"))})
    {
        TestFalse(TEXT("Unknown or empty context fails closed"), NeomonNXTCampaign::TryParseContext(Invalid, UntouchedCampaign, UntouchedNPC));
        TestTrue(TEXT("Parse failure does not redirect another campaign"), UntouchedCampaign == ENeomonPrivateCampaign::GhostLine);
        TestEqual(TEXT("Parse failure does not replace encounter identity"), UntouchedNPC, FName(TEXT("original")));
    }
    const auto InvalidCampaign = static_cast<ENeomonPrivateCampaign>(99);
    TestFalse(TEXT("Unknown campaign identity rejected"), NeomonNXTCampaign::IsValid(InvalidCampaign));
    TestTrue(TEXT("Unknown campaign cannot inherit Relay maps"), NeomonNXTCampaign::Maps(InvalidCampaign).IsEmpty());
    TestTrue(TEXT("Unknown campaign cannot inherit Relay opponents"), NeomonNXTCampaign::NPCs(InvalidCampaign).IsEmpty());

    FNeomonPlayerProfile Legacy;
    Legacy.AccountId = TEXT("GhostLineFoundationFixture");
    Legacy.Username = TEXT("Independent journeys");
    Legacy.Relay.ChampionshipWins = 1;
    Legacy.Relay.bParadoxScanMastery = true;
    Legacy.Story.bFinalEncounterComplete = true;
    Legacy.bSecondStoryComplete = true;
    NeomonNXTCampaign::Reconcile(Legacy);
    TestTrue(TEXT("Old champion retains Shiny mastery"), Legacy.Relay.bShinyScanMastery);
    TestTrue(TEXT("Proven old Chronicles completion retains Paradox mastery"), Legacy.Chronicles.bParadoxScanMastery);
    TestFalse(TEXT("Old mastery cannot complete GhostLine"), Legacy.GhostLine.bComplete);
    TestFalse(TEXT("Old mastery cannot grant Firewall mastery"), Legacy.GhostLine.bFirewallScanMastery);
    TestEqual(TEXT("Legacy Firewall victory remains five scan points"), NeomonNXTCampaign::ScanGain(Legacy, ENeomonVariant::Firewall, 25, true), 5);

    FNeomonPlayerProfile Candidate = Legacy;
    Candidate.GhostLine.bComplete = true;
    NeomonNXTCampaign::Reconcile(Candidate);
    TestTrue(TEXT("Proven GhostLine completion grants permanent matching mastery"), Candidate.GhostLine.bFirewallScanMastery);
    TestEqual(TEXT("Firewall matching victory grants exactly ten total"), NeomonNXTCampaign::ScanGain(Candidate, ENeomonVariant::Firewall, 25, true), 10);
    TestEqual(TEXT("Normal scanning retains configured amount"), NeomonNXTCampaign::ScanGain(Candidate, ENeomonVariant::Normal, 6, true), 6);
    TestEqual(TEXT("Non-wild zero scan remains zero"), NeomonNXTCampaign::ScanGain(Candidate, ENeomonVariant::Firewall, 0, false), 0);
    TestEqual(TEXT("Shiny completion remains independent"), NeomonNXTCampaign::ScanGain(Candidate, ENeomonVariant::Shiny, 5, true), 10);
    TestEqual(TEXT("Paradox completion remains independent"), NeomonNXTCampaign::ScanGain(Candidate, ENeomonVariant::CyberParadox, 5, true), 10);

    // A damaged host save containing competing decisions must remain recoverable.
    // Reconciliation may normalize content, but it must not choose and erase a battle.
    Candidate.ActiveStoryCampaign = ENeomonPrivateCampaign::GhostLine;
    Candidate.Relay.bInside = true;
    Candidate.GhostLine.bInside = true;
    Candidate.Relay.PendingBattleId = FGuid::NewGuid();
    Candidate.GhostLine.PendingBattleId = FGuid::NewGuid();
    Candidate.Relay.PendingNPCId = TEXT("wild:1");
    Candidate.GhostLine.PendingNPCId = TEXT("wild:31");
    Candidate.Relay.BattleCheckpointJson = TEXT("{\"retained\":\"relay\"}");
    Candidate.GhostLine.BattleCheckpointJson = TEXT("{\"retained\":\"ghostline\"}");
    const FGuid RelayId = Candidate.Relay.PendingBattleId, GhostId = Candidate.GhostLine.PendingBattleId;
    NeomonNXTCampaign::Reconcile(Candidate);
    TestTrue(TEXT("Conflicting inside states are not silently discarded"), Candidate.Relay.bInside && Candidate.GhostLine.bInside);
    TestTrue(TEXT("All pending campaign decisions lock party operations"), NeomonNXTCampaign::HasPendingBattle(Candidate));
    TestTrue(TEXT("Other campaign checkpoint blocks GhostLine battle launch"), NeomonNXTCampaign::HasOtherPendingBattle(Candidate, ENeomonPrivateCampaign::GhostLine));
    TestTrue(TEXT("Other campaign checkpoint blocks Relay battle launch"), NeomonNXTCampaign::HasOtherPendingBattle(Candidate, ENeomonPrivateCampaign::Relay));
    TestEqual(TEXT("Conflicting campaign decisions refuse restoration"), NeomonNXTRelaySessionCore::SavedCampaign(2,true,false,true,false,true,true), -2);
    FString Json;
    if (!TestTrue(TEXT("Three campaigns serialize in one account profile"), FJsonObjectConverter::UStructToJsonObjectString(Candidate, Json))) return false;
    FNeomonPlayerProfile Reloaded;
    if (!TestTrue(TEXT("Three campaigns deserialize independently"), FJsonObjectConverter::JsonObjectStringToUStruct(Json, &Reloaded, 0, 0))) return false;
    NeomonNXTCampaign::Reconcile(Reloaded);
    TestTrue(TEXT("Relay pending GUID survives reconciliation and reload"), Reloaded.Relay.PendingBattleId == RelayId);
    TestTrue(TEXT("GhostLine pending GUID survives reconciliation and reload"), Reloaded.GhostLine.PendingBattleId == GhostId);
    TestEqual(TEXT("Relay exact saved decision remains intact"), Reloaded.Relay.BattleCheckpointJson, Candidate.Relay.BattleCheckpointJson);
    TestEqual(TEXT("GhostLine exact saved decision remains intact"), Reloaded.GhostLine.BattleCheckpointJson, Candidate.GhostLine.BattleCheckpointJson);
    TestTrue(TEXT("Firewall reward survives profile round trip"), Reloaded.GhostLine.bFirewallScanMastery);
    TestTrue(TEXT("Compatibility flags continue to mirror Chronicles only"), Reloaded.bRareScanMastery == Reloaded.Chronicles.bParadoxScanMastery && Reloaded.bSecondStoryComplete == Reloaded.Chronicles.bComplete);
    return true;
}
#endif
