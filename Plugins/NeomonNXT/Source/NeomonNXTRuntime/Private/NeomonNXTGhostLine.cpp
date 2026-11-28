#include "NeomonNXTGhostLine.h"
#include "NeomonNXTGhostLineCore.h"

namespace NeomonNXTGhostLine
{
namespace
{
struct FGhostLineDialogue
{
    FName Id = NAME_None;
    FString CharacterId, RoleLabel, QuestTitle, ProgressDialogue, ReadyDialogue;
    FString RepeatDialogue, AfterRevealDialogue, CompleteDialogue, PostReportIntel;
    bool HideOnReveal = false, ShowRequiresReveal = false, HideOnComplete = false;
};
struct FGhostLineIntel { int32 Field; FString Text; };
}
#include "NeomonNXTGhostLineContent.inl"

const FNeomonRelayMap* GetMap(int32 MapId)
{
    return Maps().FindByPredicate([MapId](const FNeomonRelayMap& M) { return M.MapId == MapId; });
}
const FNeomonRelayNPC* GetNPC(FName Id)
{
    return NPCs().FindByPredicate([Id](const FNeomonRelayNPC& N) { return N.Id == Id; });
}
TArray<FNeomonRelayNPC> NPCsForMap(int32 MapId)
{
    TArray<FNeomonRelayNPC> Out;
    for (const auto& N : NPCs()) if (N.MapId == MapId) Out.Add(N);
    return Out;
}
namespace
{
FName GhostFieldId(int32 Field, const TCHAR* Suffix)
{
    return FName(*FString::Printf(TEXT("ghost_%02d_%s"), Field, Suffix));
}
FName GhostProofId(int32 Field)
{
    return FName(*FString::Printf(TEXT("ghost_proof_%02d"), Field));
}
FName GhostBattleId(int32 Field)
{
    return Field == 30 ? FName(TEXT("ghost_final_regent")) : GhostFieldId(Field, TEXT("trainer"));
}
const FGhostLineDialogue* GhostDialogue(FName Id)
{
    return DialogueRows().FindByPredicate([Id](const FGhostLineDialogue& D) { return D.Id == Id; });
}
NeomonNXTGhostLineCore::Progress ReadGhostState(const FNeomonRelayProgress& P)
{
    NeomonNXTGhostLineCore::Progress S;
    for (int32 F = 1; F <= 30; ++F)
    {
        const FName Q = GhostFieldId(F, TEXT("quest"));
        S.Accepted[F - 1] = P.AcceptedQuests.Contains(Q);
        S.Reported[F - 1] = P.CompletedObjectives.Contains(Q);
        S.Won[F - 1] = P.DefeatedTamers.Contains(GhostBattleId(F));
        S.Proof[F - 1] = P.Badges.Contains(GhostProofId(F));
        S.Hacked[F - 1] = P.CompletedObjectives.Contains(GhostFieldId(F, TEXT("hacked")));
    }
    S.Complete = P.bComplete;
    S.Mastery = P.bFirewallScanMastery;
    return S;
}
bool WriteGhostState(FNeomonRelayProgress& P, const NeomonNXTGhostLineCore::Progress& S)
{
    TArray<FName> Accepted, Completed, Won, Proofs;
    for (int32 F = 1; F <= 30; ++F)
    {
        if (S.Accepted[F - 1]) Accepted.Add(GhostFieldId(F, TEXT("quest")));
        if (S.Reported[F - 1]) Completed.Add(GhostFieldId(F, TEXT("quest")));
        if (S.Hacked[F - 1]) Completed.Add(GhostFieldId(F, TEXT("hacked")));
        if (S.Won[F - 1]) Won.Add(GhostBattleId(F));
        if (S.Proof[F - 1]) Proofs.Add(GhostProofId(F));
    }
    const bool Changed = P.AcceptedQuests != Accepted || P.CompletedObjectives != Completed ||
        P.DefeatedTamers != Won || P.Badges != Proofs || P.bComplete != S.Complete || P.bFirewallScanMastery != S.Mastery;
    P.AcceptedQuests = MoveTemp(Accepted); P.CompletedObjectives = MoveTemp(Completed);
    P.DefeatedTamers = MoveTemp(Won); P.Badges = MoveTemp(Proofs);
    P.bComplete = S.Complete; P.bFirewallScanMastery = S.Mastery;
    return Changed;
}
bool GhostEncounter(ENeomonRelayRole Role)
{
    return Role == ENeomonRelayRole::Tamer || Role == ENeomonRelayRole::FinalBoss;
}
}

int32 QuestObjectiveCount(const FNeomonRelayProgress& P, FName QuestId)
{
    const auto* Q = GetNPC(QuestId);
    if (!Q || Q->Role != ENeomonRelayRole::Quest) return 0;
    const auto S = ReadGhostState(P);
    return NeomonNXTGhostLineCore::HasReport(S, Q->MapId - 1) || NeomonNXTGhostLineCore::CanReport(S, Q->MapId - 1) ? 1 : 0;
}
bool CanEnterMap(const FNeomonRelayProgress& P, int32 MapId)
{
    return GetMap(MapId) && NeomonNXTGhostLineCore::CanEnter(ReadGhostState(P), MapId);
}
bool IsRevealed(const FNeomonRelayProgress& P)
{
    return NeomonNXTGhostLineCore::IsRevealed(ReadGhostState(P));
}
bool IsNPCVisible(const FNeomonRelayProgress& P, const FNeomonRelayNPC& N)
{
    const auto* D = GhostDialogue(N.Id);
    if (!D) return false;
    if (D->HideOnComplete && P.bComplete) return false;
    return NeomonNXTGhostLineCore::CompanionVisible(ReadGhostState(P), D->HideOnReveal, D->ShowRequiresReveal) ||
        (!D->HideOnComplete && !D->HideOnReveal && !D->ShowRequiresReveal);
}
bool IsFieldComplete(const FNeomonRelayProgress& P, int32 MapId)
{
    if (MapId == 1) return true;
    if (MapId == 31) return P.bComplete;
    return MapId >= 2 && MapId <= 30 && NeomonNXTGhostLineCore::HasReport(ReadGhostState(P), MapId - 1);
}
FString RoleLabel(const FNeomonRelayNPC& N)
{
    const auto* D = GhostDialogue(N.Id);
    return D ? D->RoleLabel : TEXT("CASE CONTACT");
}
FString Epilogue(const FNeomonRelayProgress& P)
{
    return P.bComplete ? EndingText() : FString();
}
bool CanChallenge(const FNeomonRelayProgress& P, const FNeomonRelayNPC& Input, FString& Error)
{
    const FNeomonRelayNPC* Canonical = GetNPC(Input.Id);
    if (!Canonical) { Error = TEXT("Unknown GhostLine encounter."); return false; }
    const FNeomonRelayNPC& N = *Canonical;
    if (!GhostEncounter(N.Role)) { Error = TEXT("This contact offers casework or support, not a battle."); return false; }
    if (!CanEnterMap(P, N.MapId)) { Error = TEXT("Confirm each preceding case report and earn its Access Proof before entering this field."); return false; }
    if (!IsNPCVisible(P, N)) { Error = TEXT("This contact is no longer available."); return false; }
    if (P.bComplete || P.DefeatedTamers.Contains(N.Id)) { Error = TEXT("This story battle is already complete. The witness is not required to repeat it; use field training for further practice."); return false; }
    if (!NeomonNXTGhostLineCore::CanChallenge(ReadGhostState(P), N.MapId - 1))
    {
        Error = N.Role == ENeomonRelayRole::FinalBoss
            ? TEXT("Complete all thirty case reports and collect their thirty unique Access Proofs, including Iona's final review here, before confronting the root operator.")
            : TEXT("Speak with the case contact and accept this investigation before beginning the agreed witness trial.");
        return false;
    }
    Error.Reset(); return true;
}
bool Interact(FNeomonRelayProgress& P, const FNeomonRelayNPC& Input, FString& Dialogue, FString& Error)
{
    const FNeomonRelayNPC* Canonical = GetNPC(Input.Id);
    if (!Canonical) { Error = TEXT("Unknown GhostLine contact."); return false; }
    const FNeomonRelayNPC& N = *Canonical;
    if (!CanEnterMap(P, N.MapId)) { Error = TEXT("This field is not open yet. Follow the current case and confirm its report."); return false; }
    if (!IsNPCVisible(P, N)) { Error = TEXT("This contact is no longer available."); return false; }
    const auto* D = GhostDialogue(N.Id);
    if (!D) { Error = TEXT("This case contact is unavailable."); return false; }
    Dialogue = N.Dialogue;
    if (P.bComplete && !D->CompleteDialogue.IsEmpty()) Dialogue = D->CompleteDialogue;
    else if (N.Role == ENeomonRelayRole::Quest)
    {
        if (P.CompletedObjectives.Contains(N.QuestId))
            Dialogue = IsRevealed(P) && !D->AfterRevealDialogue.IsEmpty()
                ? D->AfterRevealDialogue + TEXT("\n\nYour report and Access Proof remain saved in the evidence board.") : N.AfterDialogue;
        else if (P.AcceptedQuests.Contains(N.QuestId)) Dialogue = QuestObjectiveCount(P, N.QuestId) >= 1 ? D->ReadyDialogue : D->ProgressDialogue;
    }
    else if (GhostEncounter(N.Role))
    {
        if (P.DefeatedTamers.Contains(N.Id))
        {
            // The signature comparison is earned at Iona's report, not the trial.
            Dialogue = N.MapId == 27 && !IsRevealed(P) ? N.AfterDialogue : D->RepeatDialogue;
            if (IsRevealed(P) && !D->AfterRevealDialogue.IsEmpty()) Dialogue = D->AfterRevealDialogue;
        }
        else { FString Gate; if (!CanChallenge(P, N, Gate)) Dialogue += TEXT("\n\n") + Gate; }
    }
    else if (N.Id == TEXT("ghost_hub_marek"))
    {
        for (const auto& Row : HubIntelRows())
            if (P.CompletedObjectives.Contains(GhostFieldId(Row.Field, TEXT("quest")))) { Dialogue = Row.Text; break; }
    }
    else if (D->CharacterId == TEXT("marek_vale") && P.CompletedObjectives.Contains(GhostFieldId(N.MapId - 1, TEXT("quest"))) && !D->PostReportIntel.IsEmpty()) Dialogue = D->PostReportIntel;
    else if (IsRevealed(P) && !D->AfterRevealDialogue.IsEmpty()) Dialogue = D->AfterRevealDialogue;
    Error.Reset(); return true;
}
bool AdvanceQuest(FNeomonRelayProgress& P, const FNeomonRelayNPC& N, FString& Dialogue, FString& Error)
{
    const auto* Q = GetNPC(N.Id);
    if (!Q || Q->Role != ENeomonRelayRole::Quest || Q->QuestId != Q->Id)
    { Error = TEXT("This contact has no case to accept or confirm."); return false; }
    auto S = ReadGhostState(P);
    const auto Result = NeomonNXTGhostLineCore::AdvanceQuest(S, Q->MapId - 1);
    if (Result == NeomonNXTGhostLineCore::QuestResult::Rejected)
    {
        Error = P.CompletedObjectives.Contains(Q->Id) ? TEXT("This report and its rewards are already recorded.") : TEXT("Complete the agreed witness trial and return to confirm the report. The final review requires all earlier reports and Access Proofs.");
        return false;
    }
    WriteGhostState(P, S);
    const auto* D = GhostDialogue(Q->Id);
    Dialogue = Result == NeomonNXTGhostLineCore::QuestResult::Accepted
        ? TEXT("Case accepted. Your progress is saved.\n\n") + (D ? D->ProgressDialogue : Q->Dialogue) : Q->AfterDialogue;
    Reconcile(P);
    Error.Reset(); return true;
}
FString Objective(const FNeomonRelayProgress& P)
{
    if (!P.BattleCheckpointJson.IsEmpty()) return TEXT("Resume your saved GhostLine battle. Your exact turn, HP, SP and queued commands are waiting.");
    int32 Field = 1;
    const auto Stage = NeomonNXTGhostLineCore::Stage(ReadGhostState(P), Field);
    if (Stage == NeomonNXTGhostLineCore::ObjectiveStage::Complete)
        return TEXT("GhostLine complete. Permanent Firewall Scan Mastery grants 10% scan data for each Firewall wild victory. The Backchannel uplink and all earlier fields remain open; Marek's access is permanently closed.");
    const auto* Map = GetMap(Field + 1);
    const auto* Quest = GetNPC(GhostFieldId(Field, TEXT("quest")));
    const auto* Tamer = GetNPC(GhostBattleId(Field));
    if (!Map || !Quest || !Tamer) return TEXT("Return to the Backchannel and review your current case with Iona.");
    if (Stage == NeomonNXTGhostLineCore::ObjectiveStage::AcceptCase)
        return FString::Printf(TEXT("Accept %s's case in %s."), *Quest->Name, *Map->Name);
    if (Stage == NeomonNXTGhostLineCore::ObjectiveStage::WitnessTrial)
        return FString::Printf(TEXT("Defeat %s (Lv. %d) in %s, then return to %s with the witness record."), *Tamer->Name, Tamer->Level, *Map->Name, *Quest->Name);
    if (Stage == NeomonNXTGhostLineCore::ObjectiveStage::ConfirmReport)
        return FString::Printf(TEXT("Return to %s in %s and confirm the case report to earn Access Proof %02d."), *Quest->Name, *Map->Name, Field);
    return TEXT("The thirty-proof archive is sealed. Defeat Marek Vale's three level-99 Firewall Mega Neomon at the AI Brain to close GhostLine and earn permanent Firewall Scan Mastery.");
}
bool Reconcile(FNeomonRelayProgress& P)
{
    auto S = ReadGhostState(P);
    NeomonNXTGhostLineCore::Reconcile(S);
    bool Changed = WriteGhostState(P, S);
    int32 Unlocked = 2;
    while (Unlocked < 31 && NeomonNXTGhostLineCore::CanEnter(S, Unlocked + 1)) ++Unlocked;
    if (P.UnlockedMapId != Unlocked) { P.UnlockedMapId = Unlocked; Changed = true; }
    if (!NeomonNXTGhostLineCore::CanEnter(S, P.MapId)) { P.MapId = 1; P.bHasPosition = false; Changed = true; }
    if (P.ReturnMapId < 1) { P.ReturnMapId = 1; P.bHasReturnLocation = false; Changed = true; }
    if (P.Version != 1) { P.Version = 1; Changed = true; }
    return Changed;
}
bool Settle(FNeomonRelayProgress& P, FGuid BattleId, FName NPCId, bool bVictory, bool& bFirstClear)
{
    bFirstClear = false;
    const auto* N = GetNPC(NPCId);
    FString Error;
    if (!NeomonNXTGhostLineCore::ReceiptMatches(BattleId.IsValid(), P.PendingBattleId == BattleId, P.PendingNPCId == NPCId, P.LastSettledBattleId == BattleId) || !N || !CanChallenge(P, *N, Error)) return false;
    auto S = ReadGhostState(P);
    if (!NeomonNXTGhostLineCore::Settle(S, N->MapId - 1, bVictory, bFirstClear)) return false;
    WriteGhostState(P, S);
    P.LastSettledBattleId = BattleId;
    P.PendingBattleId.Invalidate(); P.PendingNPCId = NAME_None; P.BattleCheckpointJson.Reset();
    Reconcile(P);
    return true;
}
}
