#include "NeomonNXTCampaign.h"
#include "NeomonNXTCampaignCore.h"
#include "NeomonNXTChronicles.h"
#include "NeomonNXTGhostLine.h"
#include "NeomonNXTRelaySessionCore.h"

namespace NeomonNXTCampaign
{
bool IsValid(ENeomonPrivateCampaign C) { return NeomonNXTCampaignCore::ValidCampaign(static_cast<int32>(C)); }
FString ContextPrefix(ENeomonPrivateCampaign C)
{
    const auto Prefix = NeomonNXTCampaignCore::ContextPrefix(static_cast<int32>(C));
    return Prefix.empty() ? FString() : FString(UTF8_TO_TCHAR(Prefix.data()));
}
bool TryParseContext(const FString& Context, ENeomonPrivateCampaign& OutCampaign, FName& OutNPCId)
{
    FTCHARToUTF8 Encoded(*Context);
    const int32 Id = NeomonNXTCampaignCore::ContextCampaign(std::string_view(Encoded.Get(), Encoded.Length()));
    if (!NeomonNXTCampaignCore::ValidCampaign(Id)) return false;
    const ENeomonPrivateCampaign Campaign = static_cast<ENeomonPrivateCampaign>(Id);
    const FName NPCId(*Context.Mid(ContextPrefix(Campaign).Len()));
    if (NPCId.IsNone()) return false;
    OutCampaign = Campaign;
    OutNPCId = NPCId;
    return true;
}
FNeomonRelayProgress& Progress(FNeomonPlayerProfile& P, ENeomonPrivateCampaign C)
{
    checkf(IsValid(C), TEXT("Invalid private campaign identity"));
    return C == ENeomonPrivateCampaign::GhostLine ? P.GhostLine : C == ENeomonPrivateCampaign::ParadoxChronicles ? P.Chronicles : P.Relay;
}
const FNeomonRelayProgress& Progress(const FNeomonPlayerProfile& P, ENeomonPrivateCampaign C)
{
    checkf(IsValid(C), TEXT("Invalid private campaign identity"));
    return C == ENeomonPrivateCampaign::GhostLine ? P.GhostLine : C == ENeomonPrivateCampaign::ParadoxChronicles ? P.Chronicles : P.Relay;
}
bool HasPendingBattle(const FNeomonPlayerProfile& P)
{
    return !P.Relay.BattleCheckpointJson.IsEmpty() || !P.Chronicles.BattleCheckpointJson.IsEmpty() || !P.GhostLine.BattleCheckpointJson.IsEmpty();
}
bool HasOtherPendingBattle(const FNeomonPlayerProfile& P, ENeomonPrivateCampaign C)
{
    if (!IsValid(C)) return true;
    for (int32 Id = 0; Id < NeomonNXTCampaignCore::CampaignCount; ++Id)
    {
        const ENeomonPrivateCampaign Other = static_cast<ENeomonPrivateCampaign>(Id);
        if (Other != C && !Progress(P, Other).BattleCheckpointJson.IsEmpty()) return true;
    }
    return false;
}
bool IsActive(const FNeomonPlayerProfile& P) { return P.Relay.bInside || P.Chronicles.bInside || P.GhostLine.bInside; }
FString Name(ENeomonPrivateCampaign C)
{
    return C == ENeomonPrivateCampaign::Relay ? TEXT("Neomon Relay") : C == ENeomonPrivateCampaign::ParadoxChronicles ? TEXT("Paradox Chronicles") : C == ENeomonPrivateCampaign::GhostLine ? TEXT("GhostLine") : TEXT("Unknown campaign");
}
const TArray<FNeomonRelayMap>& Maps(ENeomonPrivateCampaign C)
{
    if (C == ENeomonPrivateCampaign::GhostLine) return NeomonNXTGhostLine::Maps();
    if (C == ENeomonPrivateCampaign::ParadoxChronicles) return NeomonNXTChronicles::Maps();
    if (C == ENeomonPrivateCampaign::Relay) return NeomonNXTRelay::Maps();
    static const TArray<FNeomonRelayMap> Empty;
    return Empty;
}
const TArray<FNeomonRelayNPC>& NPCs(ENeomonPrivateCampaign C)
{
    if (C == ENeomonPrivateCampaign::GhostLine) return NeomonNXTGhostLine::NPCs();
    if (C == ENeomonPrivateCampaign::ParadoxChronicles) return NeomonNXTChronicles::NPCs();
    if (C == ENeomonPrivateCampaign::Relay) return NeomonNXTRelay::NPCs();
    static const TArray<FNeomonRelayNPC> Empty;
    return Empty;
}
const FNeomonRelayMap* GetMap(ENeomonPrivateCampaign C, int32 Id)
{
    return Maps(C).FindByPredicate([Id](const FNeomonRelayMap& Map) { return Map.MapId == Id; });
}
const FNeomonRelayNPC* GetNPC(ENeomonPrivateCampaign C, FName Id)
{
    return NPCs(C).FindByPredicate([Id](const FNeomonRelayNPC& NPC) { return NPC.Id == Id; });
}
TArray<FNeomonRelayNPC> NPCsForMap(ENeomonPrivateCampaign C, int32 Id)
{
    return NPCs(C).FilterByPredicate([Id](const FNeomonRelayNPC& NPC) { return NPC.MapId == Id; });
}
bool IsNPCVisible(ENeomonPrivateCampaign C, const FNeomonRelayProgress& P, const FNeomonRelayNPC& NPC)
{
    if (!IsValid(C) || GetNPC(C, NPC.Id) == nullptr) return false;
    if (C == ENeomonPrivateCampaign::GhostLine) return NeomonNXTGhostLine::IsNPCVisible(P, NPC);
    if (NPC.Role == ENeomonRelayRole::Champion) return !P.bEverChampion;
    if (NPC.Role == ENeomonRelayRole::Challenger)
    {
        const FNeomonRelayNPC* Challenger = CurrentChallenger(C, P);
        return P.bEverChampion && Challenger && Challenger->Id == NPC.Id;
    }
    return true;
}
int32 QuestObjectiveCount(ENeomonPrivateCampaign C, const FNeomonRelayProgress& P, FName QuestId)
{
    if (C == ENeomonPrivateCampaign::GhostLine) return NeomonNXTGhostLine::QuestObjectiveCount(P, QuestId);
    return C == ENeomonPrivateCampaign::ParadoxChronicles ? NeomonNXTChronicles::QuestObjectiveCount(P, QuestId) : 0;
}
const FNeomonRelayNPC* CurrentChallenger(ENeomonPrivateCampaign C, const FNeomonRelayProgress& P) { return C == ENeomonPrivateCampaign::Relay ? NeomonNXTRelay::CurrentChallenger(P) : nullptr; }
bool IsBattleRole(ENeomonRelayRole Role) { return NeomonNXTRelay::IsBattleRole(Role) || Role == ENeomonRelayRole::ParadoxBoss || Role == ENeomonRelayRole::FinalBoss; }
bool CanEnterMap(ENeomonPrivateCampaign C, const FNeomonRelayProgress& P, int32 Id)
{
    if (C == ENeomonPrivateCampaign::GhostLine) return NeomonNXTGhostLine::CanEnterMap(P, Id);
    if (C == ENeomonPrivateCampaign::ParadoxChronicles) return NeomonNXTChronicles::CanEnterMap(P, Id);
    return C == ENeomonPrivateCampaign::Relay && NeomonNXTRelay::CanEnterMap(P, Id);
}
bool CanChallenge(ENeomonPrivateCampaign C, const FNeomonRelayProgress& P, const FNeomonRelayNPC& NPC, FString& Error)
{
    if (!IsValid(C)) { Error = TEXT("This campaign is unavailable."); return false; }
    if (C == ENeomonPrivateCampaign::GhostLine) return NeomonNXTGhostLine::CanChallenge(P, NPC, Error);
    return C == ENeomonPrivateCampaign::ParadoxChronicles ? NeomonNXTChronicles::CanChallenge(P, NPC, Error) : NeomonNXTRelay::CanChallenge(P, NPC, Error);
}
bool Interact(ENeomonPrivateCampaign C, FNeomonRelayProgress& P, const FNeomonRelayNPC& NPC, FString& Dialogue, FString& Error)
{
    if (!IsValid(C)) { Error = TEXT("This campaign is unavailable."); return false; }
    if (C == ENeomonPrivateCampaign::GhostLine) return NeomonNXTGhostLine::Interact(P, NPC, Dialogue, Error);
    return C == ENeomonPrivateCampaign::ParadoxChronicles ? NeomonNXTChronicles::Interact(P, NPC, Dialogue, Error) : NeomonNXTRelay::Interact(P, NPC, Dialogue, Error);
}
bool AdvanceQuest(ENeomonPrivateCampaign C, FNeomonRelayProgress& P, const FNeomonRelayNPC& NPC, FString& Dialogue, FString& Error)
{
    if (C == ENeomonPrivateCampaign::GhostLine) return NeomonNXTGhostLine::AdvanceQuest(P, NPC, Dialogue, Error);
    if (C == ENeomonPrivateCampaign::ParadoxChronicles) return NeomonNXTChronicles::AdvanceQuest(P, NPC, Dialogue, Error);
    Error = TEXT("This campaign has no assignment to turn in here."); return false;
}
FString Objective(ENeomonPrivateCampaign C, const FNeomonRelayProgress& P)
{
    if (C == ENeomonPrivateCampaign::GhostLine) return NeomonNXTGhostLine::Objective(P);
    if (C == ENeomonPrivateCampaign::ParadoxChronicles) return NeomonNXTChronicles::Objective(P);
    return C == ENeomonPrivateCampaign::Relay ? NeomonNXTRelay::Objective(P) : TEXT("Select an available story campaign.");
}
bool Reconcile(FNeomonPlayerProfile& P)
{
    bool Changed = NeomonNXTChronicles::MigrateLegacy(P);
    Changed |= NeomonNXTRelay::Reconcile(P.Relay);
    Changed |= NeomonNXTChronicles::Reconcile(P.Chronicles);
    Changed |= NeomonNXTGhostLine::Reconcile(P.GhostLine);
    if (!IsValid(P.ActiveStoryCampaign)) { P.ActiveStoryCampaign = ENeomonPrivateCampaign::Relay; Changed = true; }
    const int32 Saved = NeomonNXTRelaySessionCore::SavedCampaign(static_cast<int32>(P.ActiveStoryCampaign),
        P.Relay.bInside, P.Chronicles.bInside, !P.Relay.BattleCheckpointJson.IsEmpty(), !P.Chronicles.BattleCheckpointJson.IsEmpty(),
        P.GhostLine.bInside, !P.GhostLine.BattleCheckpointJson.IsEmpty());
    // Prefer the one durable pending decision, then the explicit active journey.
    // Conflicting decisions are deliberately retained for a safe restore refusal.
    if (NeomonNXTRelaySessionCore::ValidCampaign(Saved))
    {
        const ENeomonPrivateCampaign Active = static_cast<ENeomonPrivateCampaign>(Saved);
        if (P.ActiveStoryCampaign != Active) { P.ActiveStoryCampaign = Active; Changed = true; }
        for (int32 Id = 0; Id < NeomonNXTCampaignCore::CampaignCount; ++Id)
        {
            const ENeomonPrivateCampaign Other = static_cast<ENeomonPrivateCampaign>(Id);
            if (Other != Active && Progress(P, Other).bInside) { Progress(P, Other).bInside = false; Changed = true; }
        }
    }
    // Compatibility flags still mirror Chronicles only; they cannot unlock GhostLine.
    if (P.bSecondStoryComplete != P.Chronicles.bComplete) { P.bSecondStoryComplete = P.Chronicles.bComplete; Changed = true; }
    if (P.bRareScanMastery != P.Chronicles.bParadoxScanMastery) { P.bRareScanMastery = P.Chronicles.bParadoxScanMastery; Changed = true; }
    return Changed;
}
bool Settle(ENeomonPrivateCampaign C, FNeomonRelayProgress& P, FGuid BattleId, FName NPCId, bool Victory, bool& FirstClear)
{
    if (!IsValid(C)) { FirstClear = false; return false; }
    if (C == ENeomonPrivateCampaign::GhostLine) return NeomonNXTGhostLine::Settle(P, BattleId, NPCId, Victory, FirstClear);
    return C == ENeomonPrivateCampaign::ParadoxChronicles ? NeomonNXTChronicles::Settle(P, BattleId, NPCId, Victory, FirstClear) : NeomonNXTRelay::Settle(P, BattleId, NPCId, Victory, FirstClear);
}
int32 ScanGain(const FNeomonPlayerProfile& P, ENeomonVariant Variant, int32 Base, bool WildVictory)
{
    return NeomonNXTCampaignCore::ScanGain(Base, static_cast<int32>(Variant), P.Relay.bShinyScanMastery,
        P.Chronicles.bParadoxScanMastery, P.GhostLine.bFirewallScanMastery || P.GhostLine.bComplete, WildVictory);
}
}
