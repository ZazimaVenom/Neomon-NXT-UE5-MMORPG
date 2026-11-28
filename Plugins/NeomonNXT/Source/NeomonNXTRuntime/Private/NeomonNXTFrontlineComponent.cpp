#include "NeomonNXTFrontlineComponent.h"
#include "NeomonNXTAIRivalSubsystem.h"
#include "NeomonNXTAutoBattle.h"
#include "NeomonNXTCampaign.h"
#include "NeomonNXTDataSubsystem.h"
#include "NeomonNXTFrontlineAssets.h"
#include "NeomonNXTPlayerController.h"
#include "NeomonNXTPlayerState.h"
#include "NeomonNXTProfileSubsystem.h"
#include "NeomonNXTProgressionCore.h"
#include "NeomonNXTServerActivity.h"
#include "NeomonNXTSettings.h"
#include "NeomonNXTUnrankedComponent.h"
#include "Engine/GameInstance.h"
#include "Engine/World.h"
#include "HAL/PlatformTime.h"
#include "Net/UnrealNetwork.h"

namespace
{
constexpr int32 MaximumOpponents = 8;
constexpr int64 MaximumExactInteger = 9007199254740991LL;

void AdvanceSerial(int32& Serial) { Serial = Serial == MAX_int32 ? 1 : FMath::Max(0, Serial) + 1; }
void IncrementCounter(int32& Counter) { Counter = Counter == MAX_int32 ? MAX_int32 : FMath::Max(0, Counter) + 1; }
int64 AddTotal(int64 Value, int64 Amount)
{
    Value = FMath::Max<int64>(0, Value);
    return Value >= MaximumExactInteger ? Value : Value + FMath::Min(FMath::Max<int64>(0, Amount), MaximumExactInteger - Value);
}

float AverageLevel(const TArray<FNeomonBattleUnit>& Team)
{
    int32 Sum = 0;
    for (const auto& Unit : Team) Sum += Unit.Level;
    return Team.IsEmpty() ? 1.0f : static_cast<float>(Sum) / Team.Num();
}

FNeomonFrontlinePartnerPreview FrontlineMakePreview(const FNeomonBattleUnit& Unit)
{
    FNeomonFrontlinePartnerPreview Result;
    Result.InstanceId = Unit.InstanceId; Result.SpeciesId = Unit.SpeciesId; Result.Variant = Unit.Variant;
    Result.DisplayName = Unit.DisplayName.Left(64); Result.Level = Unit.Level;
    return Result;
}

FString FrontlineResultReason(NeomonNXTFrontlineCore::EndReason Reason, int32 Winner)
{
    using ReasonType = NeomonNXTFrontlineCore::EndReason;
    switch (Reason)
    {
    case ReasonType::FlagCapture: return Winner == 0 ? TEXT("Your Neomon reached the rival's flag.") : TEXT("A rival Neomon reached your flag.");
    case ReasonType::Elimination: return Winner == 0 ? TEXT("Every Neomon on the rival team was knocked out.") : TEXT("Every Neomon on your team was knocked out.");
    case ReasonType::MutualElimination: return TEXT("Both teams were knocked out simultaneously. Draw.");
    case ReasonType::SimultaneousCapture: return TEXT("Both flags were reached simultaneously. Draw.");
    case ReasonType::Timeout: return TEXT("The three-minute battle limit was reached. Draw.");
    default: return TEXT("The battlefield could not continue. Draw.");
    }
}
}

UNeomonNXTFrontlineComponent::UNeomonNXTFrontlineComponent()
{
    SetIsReplicatedByDefault(true);
    PrimaryComponentTick.bCanEverTick = true;
    PrimaryComponentTick.TickInterval = 0.1f;
}

void UNeomonNXTFrontlineComponent::BeginPlay()
{
    Super::BeginPlay();
    // Clients render snapshots; only the authority runs a clock, AI, damage or settlement.
    SetComponentTickEnabled(GetOwner() && GetOwner()->HasAuthority());
}

void UNeomonNXTFrontlineComponent::EndPlay(const EEndPlayReason::Type EndPlayReason)
{
    if (GetOwner() && GetOwner()->HasAuthority()) HandleDisconnect();
    Super::EndPlay(EndPlayReason);
}

void UNeomonNXTFrontlineComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const
{
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    DOREPLIFETIME_CONDITION(UNeomonNXTFrontlineComponent, Lobby, COND_OwnerOnly);
    DOREPLIFETIME_CONDITION(UNeomonNXTFrontlineComponent, State, COND_OwnerOnly);
}

ANeomonNXTPlayerController* UNeomonNXTFrontlineComponent::Controller() const
{
    return Cast<ANeomonNXTPlayerController>(GetOwner());
}

const UNeomonNXTDataSubsystem* UNeomonNXTFrontlineComponent::Data() const
{
    const auto* PC = Controller();
    return PC && PC->GetGameInstance() ? PC->GetGameInstance()->GetSubsystem<UNeomonNXTDataSubsystem>() : nullptr;
}

void UNeomonNXTFrontlineComponent::OnRep_Lobby()
{
    OnFrontlineChanged.Broadcast();
    if (auto* PC = Controller()) PC->RefreshFrontlineUI();
}

void UNeomonNXTFrontlineComponent::OnRep_State()
{
    OnFrontlineChanged.Broadcast();
    if (auto* PC = Controller()) PC->RefreshFrontlineUI();
}

void UNeomonNXTFrontlineComponent::Notify(const FString& Message)
{
    const auto* PC = Controller();
    const auto* PS = PC ? PC->GetPlayerState<ANeomonNXTPlayerState>() : nullptr;
    if (PS && PS->HasInitializedServerProfile() && Lobby.AccountId != PS->Profile.AccountId)
    {
        // A status response must never relabel an earlier account's shortlist.
        const int32 PreviousRevision = Lobby.Revision;
        Lobby = FNeomonFrontlineLobby(); Lobby.Revision = PreviousRevision;
        Lobby.AccountId = PS->Profile.AccountId;
    }
    Lobby.Status = Message.Left(512);
    AdvanceSerial(Lobby.Revision);
    OnRep_Lobby();
    if (GetOwner()) GetOwner()->ForceNetUpdate();
}

void UNeomonNXTFrontlineComponent::PublishState()
{
    AdvanceSerial(State.Serial);
    OnRep_State();
    if (GetOwner()) GetOwner()->ForceNetUpdate();
}

bool UNeomonNXTFrontlineComponent::RateLimit(double& Previous, double Interval)
{
    const auto* PC = Controller();
    if (!PC || !PC->HasAuthority() || !PC->IsAccountAuthenticated()) return false;
    const double Now = FPlatformTime::Seconds();
    if (Now - Previous < Interval) return false;
    Previous = Now;
    return true;
}

bool UNeomonNXTFrontlineComponent::Ready(FString& Error) const
{
    auto* PC = Controller();
    const auto* PS = PC ? PC->GetPlayerState<ANeomonNXTPlayerState>() : nullptr;
    if (!PC || !PC->HasAuthority() || !PC->IsAccountAuthenticated() || PC->IsLogoutPending() ||
        !PS || !PS->HasInitializedServerProfile() || !PC->GetPawn())
    { Error = TEXT("Sign in and enter a public habitat before playing Frontline."); return false; }
    if (!PC->IsOwnerProfileReady())
    { Error = TEXT("Your account is still synchronizing. Wait for the verified profile before entering Frontline."); return false; }
    if (!NeomonNXTServerActivity::AllowGameplay(PC, &Error)) return false;
    if (IsBusy() || PC->CurrentBattle || PS->HasActiveBattle() || PS->Profile.Frontline.PendingBattleId.IsValid())
    { Error = TEXT("Finish your current battle and dismiss its results before starting Frontline."); return false; }
    if (PC->IsInNeoFarm() || PC->IsInRelay() || PS->Profile.Farm.bInside || NeomonNXTCampaign::IsActive(PS->Profile) ||
        !Data() || !Data()->FindMap(PS->Profile.CurrentMapId))
    { Error = TEXT("Return to a public habitat to enter Frontline."); return false; }
    const auto* Unranked = PC->FindComponentByClass<UNeomonNXTUnrankedComponent>();
    if (Unranked && (Unranked->IncomingChallenge.ChallengeId.IsValid() || Unranked->OutgoingChallenge.ChallengeId.IsValid()))
    { Error = TEXT("Resolve your pending unranked invitation before entering Frontline."); return false; }
    return true;
}

bool UNeomonNXTFrontlineComponent::BuildRealParty(const TArray<FNeomonOwnedPartner>& Partners,
    TArray<FNeomonBattleUnit>& Out, FString& Error) const
{
    Out.Reset();
    if (!Data()) { Error = TEXT("The Neomon combat registry is unavailable."); return false; }
    TSet<FGuid> Seen;
    for (const auto& Partner : Partners)
    {
        FNeomonSpeciesDefinition Definition;
        if (!Partner.IsValid() || Partner.Level < 1 || Partner.Level > 200 ||
            static_cast<uint8>(Partner.Variant) > static_cast<uint8>(ENeomonVariant::Firewall) ||
            !Data()->GetSpecies(Partner.SpeciesId, Definition) || Definition.bPlaceholder)
        { Error = TEXT("A party member is unavailable in the combat registry. Check the party before entering Frontline."); return false; }
        if (Seen.Contains(Partner.InstanceId)) continue;
        Seen.Add(Partner.InstanceId);
        if (Seen.Num() > NeomonNXTFrontlineCore::MaxPartySize)
        { Error = TEXT("Frontline supports the complete party, up to twelve Neomon per team. No party members were omitted."); return false; }
        // Rested battle copies preserve the actual expedition party's injuries and SP.
        FNeomonOwnedPartner Copy = Partner;
        Copy.CurrentHP = MAX_int32; Copy.CurrentSP = MAX_int32;
        FNeomonBattleUnit Unit = NeomonNXTAutoBattle::BuildUnit(Copy, Data());
        Unit.HP = Unit.Stats.MaxHP; Unit.SP = Unit.Stats.MaxSP; Unit.bDefeated = false;
        Out.Add(MoveTemp(Unit));
    }
    if (Out.IsEmpty()) { Error = TEXT("Add at least one Neomon to your party before entering Frontline."); return false; }
    return true;
}

bool UNeomonNXTFrontlineComponent::BuildPlayerParty(TArray<FNeomonBattleUnit>& Out, FString& Error) const
{
    const auto* PC = Controller();
    const auto* PS = PC ? PC->GetPlayerState<ANeomonNXTPlayerState>() : nullptr;
    if (!PS) { Error = TEXT("Your account is not ready."); return false; }
    TArray<FNeomonOwnedPartner> Partners;
    TSet<FGuid> Seen;
    for (const FGuid& Id : PS->Profile.Party)
    {
        if (Seen.Contains(Id)) continue;
        Seen.Add(Id);
        const auto* Owned = PS->Profile.Collection.FindByPredicate([&Id](const FNeomonOwnedPartner& P) { return P.InstanceId == Id; });
        if (!Id.IsValid() || !Owned)
        { Error = TEXT("Your party contains an unavailable Neomon. Repair the party selection before entering Frontline."); return false; }
        Partners.Add(*Owned);
    }
    return BuildRealParty(Partners, Out, Error);
}

bool UNeomonNXTFrontlineComponent::BuildLobby(TArray<FNeomonBattleUnit>& PlayerTeam, FString& Error)
{
    Lobby.Opponents.Reset(); Lobby.PlayerParty.Reset();
    if (!Ready(Error) || !BuildPlayerParty(PlayerTeam, Error)) return false;
    Lobby.AccountId = Controller()->GetPlayerState<ANeomonNXTPlayerState>()->Profile.AccountId;
    Lobby.PlayerAverageLevel = AverageLevel(PlayerTeam);
    for (const auto& Unit : PlayerTeam) Lobby.PlayerParty.Add(FrontlineMakePreview(Unit));
    auto* Rivals = GetWorld() ? GetWorld()->GetSubsystem<UNeomonNXTAIRivalSubsystem>() : nullptr;
    if (!Rivals) { Error = TEXT("AI rival matchmaking is unavailable. Try again shortly."); return false; }

    struct FCandidate
    {
        const FNeomonAIRivalRecord* Record = nullptr;
        float Average = 1.0f;
        int32 Count = 0;
    };
    const TArray<FNeomonAIRivalRecord> Records = Rivals->GetRivalBattleSnapshots();
    TArray<FCandidate> Choices;
    TSet<FString> SeenRivals;
    for (const auto& Rival : Records)
    {
        if (Rival.RivalId.IsEmpty() || Rival.RivalId.Len() > 128 || SeenRivals.Contains(Rival.RivalId)) continue;
        SeenRivals.Add(Rival.RivalId);
        TSet<FGuid> Ids;
        int32 LevelSum = 0;
        bool bValid = true;
        for (const auto& Partner : Rival.Partners)
        {
            if (!Partner.IsValid() || Partner.Level < 1 || Partner.Level > 200 ||
                static_cast<uint8>(Partner.Variant) > static_cast<uint8>(ENeomonVariant::Firewall)) { bValid = false; break; }
            if (Ids.Contains(Partner.InstanceId)) continue;
            Ids.Add(Partner.InstanceId); LevelSum += Partner.Level;
            if (Ids.Num() > NeomonNXTFrontlineCore::MaxPartySize) { bValid = false; break; }
        }
        if (!bValid || Ids.IsEmpty()) continue;
        FCandidate Choice;
        Choice.Record = &Rival; Choice.Count = Ids.Num(); Choice.Average = static_cast<float>(LevelSum) / Choice.Count;
        Choices.Add(Choice);
    }
    const float PlayerAverage = Lobby.PlayerAverageLevel;
    const int32 PlayerCount = PlayerTeam.Num();
    Choices.Sort([PlayerAverage, PlayerCount](const FCandidate& A, const FCandidate& B)
    {
        const float DifferenceA = FMath::Abs(A.Average - PlayerAverage);
        const float DifferenceB = FMath::Abs(B.Average - PlayerAverage);
        if (DifferenceA != DifferenceB) return DifferenceA < DifferenceB;
        const int32 SizeA = FMath::Abs(A.Count - PlayerCount), SizeB = FMath::Abs(B.Count - PlayerCount);
        if (SizeA != SizeB) return SizeA < SizeB;
        return A.Record->RivalId < B.Record->RivalId;
    });
    // Ranking only reads bounded party identities and levels. Resolve canonical
    // combat metadata and live-availability checks for the closest candidates,
    // not every member of a potentially thousand-rival server population.
    for (const auto& Choice : Choices)
    {
        if (Lobby.Opponents.Num() >= MaximumOpponents) break;
        const auto& Rival = *Choice.Record;
        if (Rivals->IsRivalInLiveBattle(Rival.RivalId)) continue;
        TArray<FNeomonBattleUnit> Team;
        FString PartyError;
        if (!BuildRealParty(Rival.Partners, Team, PartyError)) continue;
        FNeomonFrontlineOpponent Opponent;
        Opponent.RivalId = Rival.RivalId; Opponent.DisplayName = Rival.DisplayName.Left(64); Opponent.AverageLevel = AverageLevel(Team);
        for (const auto& Unit : Team) Opponent.Party.Add(FrontlineMakePreview(Unit));
        Lobby.Opponents.Add(MoveTemp(Opponent));
    }
    if (Lobby.Opponents.IsEmpty()) { Error = TEXT("No rival with a complete available party is ready. Refresh shortly."); return false; }
    return true;
}

void UNeomonNXTFrontlineComponent::ServerRefresh_Implementation()
{
    if (!RateLimit(LastRefresh, 2.0)) return;
    if (IsBusy()) return;
    TArray<FNeomonBattleUnit> Team;
    FString Error;
    if (!BuildLobby(Team, Error)) { Notify(Error); return; }
    Notify(TEXT("Closest party levels first. Every selected party member joins at their real level. Wins award credits and party XP; disconnecting counts as a loss."));
}

void UNeomonNXTFrontlineComponent::ServerStart_Implementation(const FString& RivalId, int32 ArenaIndex)
{
    if (!RateLimit(LastStart, 2.0) || RivalId.IsEmpty() || RivalId.Len() > 128 ||
        ArenaIndex < 0 || ArenaIndex >= NeomonNXTFrontlineAssets::ArenaCount) return;
    FString Error;
    TArray<FNeomonBattleUnit> TeamA;
    if (!Ready(Error) || !BuildPlayerParty(TeamA, Error)) { Notify(Error); return; }
    // Deploy the opponent the player selected from their last explicit search.
    // Re-ranking here can remove that rival as the population changes between clicks.
    if (Lobby.AccountId != Controller()->GetPlayerState<ANeomonNXTPlayerState>()->Profile.AccountId ||
        !Lobby.Opponents.ContainsByPredicate([&RivalId](const FNeomonFrontlineOpponent& Candidate) { return Candidate.RivalId == RivalId; }))
    { Notify(TEXT("Use Refresh Matchmaking, then select a rival before deploying.")); return; }
    auto* Rivals = GetWorld()->GetSubsystem<UNeomonNXTAIRivalSubsystem>();
    FNeomonAIRivalRecord Rival;
    TArray<FNeomonBattleUnit> TeamB;
    if (!Rivals || !Rivals->GetRival(RivalId, Rival) || Rivals->IsRivalInLiveBattle(RivalId) || !BuildRealParty(Rival.Partners, TeamB, Error))
    { Notify(TEXT("That rival is no longer available. Choose another listed rival or use Refresh Matchmaking.")); return; }

    std::vector<NeomonNXTCombatCore::Unit> CoreA, CoreB;
    for (const auto& Unit : TeamA) CoreA.push_back(NeomonNXTAutoBattle::ToCoreUnit(Unit));
    for (const auto& Unit : TeamB) CoreB.push_back(NeomonNXTAutoBattle::ToCoreUnit(Unit));
    const FGuid BattleId = FGuid::NewGuid();
    auto NewSimulation = NeomonNXTFrontlineCore::Start(std::move(CoreA), std::move(CoreB), GetTypeHash(BattleId));
    if (NewSimulation.Finished) { Notify(TEXT("The parties could not be deployed. No match was recorded.")); return; }

    auto* PC = Controller();
    auto* PS = PC->GetPlayerState<ANeomonNXTPlayerState>();
    auto* Profiles = PC->GetGameInstance()->GetSubsystem<UNeomonNXTProfileSubsystem>();
    TArray<FNeomonPlayerProfile> Candidates;
    Candidates.Add(PS->Profile);
    Candidates[0].Frontline.PendingBattleId = BattleId;
    // Acceptance of the receipt precedes any simulation. Relaunching/disconnecting
    // cannot discard an unfavorable match; manual mode retains it in server memory.
    if (!Profiles || !Profiles->CommitProfileGroup(Candidates, Error))
    { Notify(TEXT("The match could not be reserved while account storage is unavailable. Nothing was charged or recorded. Try again.")); return; }

    PS->Profile = MoveTemp(Candidates[0]);
    const int32 PreviousSerial = State.Serial;
    State = FNeomonFrontlineState(); State.Serial = PreviousSerial;
    State.BattleId = BattleId; State.Phase = ENeomonFrontlinePhase::Deployment; State.ArenaIndex = ArenaIndex;
    State.AccountId = PS->Profile.AccountId;
    State.PlayerName = PS->Profile.Username.Left(64); State.RivalName = Rival.DisplayName.Left(64);
    BattleAccountId = PS->Profile.AccountId;
    ActiveRivalId = Rival.RivalId;
    InitialA = MoveTemp(TeamA); InitialB = MoveTemp(TeamB); Simulation = std::move(NewSimulation);
    ParticipatingIds.Reset();
    for (const auto& Unit : InitialA) ParticipatingIds.Add(Unit.InstanceId);
    int64 RivalLevelSum = 0;
    for (const auto& Unit : InitialB) RivalLevelSum += Unit.Level;
    VictoryCredits = FMath::Max<int64>(100, RivalLevelSum * 20);
    VictoryExperience = FMath::Max<int64>(50, RivalLevelSum * 28);
    PendingWinner = INDEX_NONE; PendingReason.Reset(); DeploymentRemaining = 2.0f;
    ProjectSimulation();
    PS->MarkProfileChanged();
    Notify(TEXT("Both complete parties are deploying. Frontline begins automatically."));
    PublishState();
    NeomonNXTServerActivity::Record(PC, TEXT("Frontline"), TEXT("Match started"),
        FString::Printf(TEXT("Battle %s | %s | %d vs %d | %s"), *BattleId.ToString(EGuidFormats::Digits),
            *Rival.RivalId, InitialA.Num(), InitialB.Num(), NeomonNXTFrontlineAssets::GetArenaName(ArenaIndex)));
}

void UNeomonNXTFrontlineComponent::ProjectSimulation()
{
    auto Project = [](const std::vector<NeomonNXTFrontlineCore::Fighter>& Fighters,
        const TArray<FNeomonBattleUnit>& Originals, TArray<FNeomonFrontlineUnitView>& Views)
    {
        Views.Reset();
        const int32 Count = FMath::Min(Originals.Num(), static_cast<int32>(Fighters.size()));
        for (int32 Index = 0; Index < FMath::Min(Count, NeomonNXTFrontlineCore::MaxPartySize); ++Index)
        {
            const auto& Fighter = Fighters[Index]; const auto& Unit = Originals[Index];
            FNeomonFrontlineUnitView View;
            View.InstanceId = Unit.InstanceId; View.SpeciesId = Unit.SpeciesId; View.Variant = Unit.Variant;
            View.DisplayName = Unit.DisplayName.Left(64); View.Level = Unit.Level;
            View.HP = Fighter.Stats.HP; View.MaxHP = Fighter.Stats.MaxHP;
            View.SP = Fighter.Stats.SP; View.MaxSP = Fighter.Stats.MaxSP;
            View.Position = static_cast<float>(Fighter.Position); View.Lane = Fighter.Lane; View.bMoving = Fighter.Moving;
            View.ActionSerial = Fighter.ActionSerial; View.HitSerial = Fighter.HitSerial; View.LastDamage = Fighter.LastDamage;
            View.TargetSlot = Fighter.Target;
            View.MoveName = Unit.Moves.IsValidIndex(Fighter.MoveIndex) ? Unit.Moves[Fighter.MoveIndex].DisplayName.ToString().Left(64) : TEXT("Attack");
            Views.Add(MoveTemp(View));
        }
    };
    Project(Simulation.A, InitialA, State.TeamA); Project(Simulation.B, InitialB, State.TeamB);
    State.ElapsedSeconds = static_cast<float>(Simulation.Elapsed);
}

void UNeomonNXTFrontlineComponent::TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction)
{
    Super::TickComponent(DeltaTime, TickType, ThisTickFunction);
    if (!GetOwner() || !GetOwner()->HasAuthority()) return;
    const double Now = FPlatformTime::Seconds();
    if (State.Phase == ENeomonFrontlinePhase::Idle)
    {
        if (Now >= NextRecovery) { NextRecovery = Now + 1.0; RecoverInterruptedBattle(); }
        return;
    }
    if (State.Phase == ENeomonFrontlinePhase::Settling)
    {
        if (Now >= NextSettlement) TrySettle();
        return;
    }
    if (State.Phase == ENeomonFrontlinePhase::Finished) return;
    auto* PC = Controller();
    auto* PS = PC ? PC->GetPlayerState<ANeomonNXTPlayerState>() : nullptr;
    if (!PC || !PC->IsAccountAuthenticated() || PC->IsLogoutPending() || !PS || PS->Profile.AccountId != BattleAccountId || !PC->GetPawn())
    { HandleDisconnect(); return; }
    if (State.Phase == ENeomonFrontlinePhase::Deployment)
    {
        DeploymentRemaining -= FMath::Clamp(DeltaTime, 0.0f, 0.25f);
        if (DeploymentRemaining > 0.0f) return;
        State.Phase = ENeomonFrontlinePhase::Running;
    }
    NeomonNXTFrontlineCore::Step(Simulation, DeltaTime);
    ProjectSimulation();
    if (Simulation.Finished) BeginSettlement(Simulation.Winner, FrontlineResultReason(Simulation.Reason, Simulation.Winner));
    else PublishState();
}

void UNeomonNXTFrontlineComponent::BeginSettlement(int32 Winner, const FString& Reason)
{
    if (!GetOwner() || !GetOwner()->HasAuthority() || State.Phase == ENeomonFrontlinePhase::Finished ||
        State.Phase == ENeomonFrontlinePhase::Settling || !State.BattleId.IsValid()) return;
    // Freeze the outcome before a retry, surrender or disconnect can arrive.
    PendingWinner = Winner >= 0 && Winner <= 1 ? Winner : INDEX_NONE;
    PendingReason = Reason.Left(256);
    State.Phase = ENeomonFrontlinePhase::Settling;
    State.Winner = INDEX_NONE;
    State.CreditsAwarded = 0; State.ExperienceAwarded = 0;
    State.ResultReason = TEXT("Match complete. Confirming the result with your account...");
    for (auto& Unit : State.TeamA) Unit.bMoving = false;
    for (auto& Unit : State.TeamB) Unit.bMoving = false;
    // The outcome belongs to the authoritative account before any save attempt.
    // A disconnect retains this bounded receipt even if grouped reward settlement
    // is blocked by a disk/journal fault. No balance, XP or counter changes here.
    auto* PC = Controller();
    auto* PS = PC ? PC->GetPlayerState<ANeomonNXTPlayerState>() : nullptr;
    if (PS && PS->HasInitializedServerProfile() && PS->Profile.AccountId == BattleAccountId &&
        PS->Profile.Frontline.PendingBattleId == State.BattleId && !PS->Profile.Frontline.bPendingOutcomeReady)
    {
        FNeomonFrontlineCareer& Receipt = PS->Profile.Frontline;
        Receipt.bPendingOutcomeReady = true;
        Receipt.PendingWinner = PendingWinner;
        Receipt.PendingReason = PendingReason;
        Receipt.PendingCredits = PendingWinner == 0 ? VictoryCredits : 0;
        Receipt.PendingExperience = PendingWinner == 0 ? VictoryExperience : 0;
        Receipt.PendingPartnerIds = PendingWinner == 0 ? ParticipatingIds : TArray<FGuid>();
    }
    if (!TrySettle()) PublishState();
}

bool UNeomonNXTFrontlineComponent::TrySettle()
{
    NextSettlement = FPlatformTime::Seconds() + 3.0;
    if (!GetOwner() || !GetOwner()->HasAuthority() || State.Phase != ENeomonFrontlinePhase::Settling || !State.BattleId.IsValid()) return false;
    auto* PC = Controller();
    auto* PS = PC ? PC->GetPlayerState<ANeomonNXTPlayerState>() : nullptr;
    auto* Profiles = PC && PC->GetGameInstance() ? PC->GetGameInstance()->GetSubsystem<UNeomonNXTProfileSubsystem>() : nullptr;
    if (!PS || !Profiles || !PS->HasInitializedServerProfile() || PS->Profile.AccountId != BattleAccountId)
        return false;

    FNeomonPlayerProfile Candidate = PS->Profile;
    if (Candidate.Frontline.LastSettledBattleId == State.BattleId && !Candidate.Frontline.PendingBattleId.IsValid())
    {
        // Defensive replay fence: never grant twice even if a lifecycle callback is repeated.
        State.Phase = ENeomonFrontlinePhase::Finished; State.Winner = PendingWinner;
        State.ResultReason = TEXT("This match result is already recorded in your account.");
        State.ResultProfileRevision = Candidate.CommerceRevision;
        PS->MarkProfileChanged();
        PublishState();
        return true;
    }
    if (Candidate.Frontline.PendingBattleId != State.BattleId)
    {
        const FString Message = TEXT("The account battle receipt could not be verified. Settlement is paused; contact the host.");
        if (State.ResultReason != Message) { State.ResultReason = Message; PublishState(); }
        return false;
    }

    if (!Candidate.Frontline.bPendingOutcomeReady) return false;
    // RetainProfile deliberately does no disk I/O and does not advance commerce
    // revision. It keeps the exact completed outcome across controller destruction,
    // while the subsequent atomic transaction alone applies rewards and counters.
    if (!Profiles->RetainProfile(Candidate))
    {
        const FString Message = TEXT("The completed match is waiting for account recovery. Retrying automatically; no rewards have been published.");
        if (State.ResultReason != Message) { State.ResultReason = Message; PublishState(); }
        return false;
    }
    PendingWinner = Candidate.Frontline.PendingWinner;
    PendingReason = Candidate.Frontline.PendingReason;
    VictoryCredits = Candidate.Frontline.PendingCredits;
    VictoryExperience = Candidate.Frontline.PendingExperience;
    ParticipatingIds = Candidate.Frontline.PendingPartnerIds;

    int64 ActualCredits = 0, ActualTotalExperience = 0;
    if (PendingWinner == 0)
    {
        // A complete reward requires every original owned participant. Gameplay is
        // locked throughout the match; stale or externally edited profiles fail closed.
        if (!Data() || ParticipatingIds.IsEmpty()) return false;
        for (const FGuid& Id : ParticipatingIds)
            if (!Candidate.Collection.ContainsByPredicate([&Id](const FNeomonOwnedPartner& P) { return P.InstanceId == Id && P.IsValid(); })) return false;
        IncrementCounter(Candidate.Frontline.Wins);
        const int64 NewCredits = AddTotal(Candidate.Credits, VictoryCredits);
        ActualCredits = FMath::Max<int64>(0, NewCredits - Candidate.Credits);
        Candidate.Credits = NewCredits;
        Candidate.Frontline.CreditsEarned = AddTotal(Candidate.Frontline.CreditsEarned, ActualCredits);
        for (const FGuid& Id : ParticipatingIds)
        {
            auto* Partner = Candidate.Collection.FindByPredicate([&Id](const FNeomonOwnedPartner& P) { return P.InstanceId == Id; });
            const auto Award = NeomonNXTProgressionCore::Apply(*Partner, VictoryExperience, GetDefault<UNeomonNXTSettings>()->MaxPartnerLevel,
                [this](const FNeomonOwnedPartner& P) { return NeomonNXTAutoBattle::BuildUnit(P, Data()).Stats; });
            ActualTotalExperience = AddTotal(ActualTotalExperience, Award.GrantedExperience);
        }
        Candidate.Frontline.ExperienceEarned = AddTotal(Candidate.Frontline.ExperienceEarned, ActualTotalExperience);
    }
    else if (PendingWinner == 1) IncrementCounter(Candidate.Frontline.Losses);
    else IncrementCounter(Candidate.Frontline.Draws);
    Candidate.Frontline.LastSettledBattleId = State.BattleId;
    Candidate.Frontline.PendingBattleId.Invalidate();
    Candidate.Frontline.bPendingOutcomeReady = false;
    Candidate.Frontline.PendingWinner = INDEX_NONE;
    Candidate.Frontline.PendingReason.Reset();
    Candidate.Frontline.PendingCredits = 0;
    Candidate.Frontline.PendingExperience = 0;
    Candidate.Frontline.PendingPartnerIds.Reset();
    TArray<FNeomonPlayerProfile> Candidates;
    Candidates.Add(MoveTemp(Candidate));
    FString Error;
    if (!Profiles->CommitProfileGroup(Candidates, Error))
    {
        const FString Waiting = TEXT("Match complete. Account storage is temporarily unavailable; retrying automatically. Rewards and statistics appear after confirmation.");
        if (State.ResultReason != Waiting) { State.ResultReason = Waiting; PublishState(); }
        return false;
    }

    // Publish exactly the transaction's accepted revision through the existing
    // compressed, chunked owner-profile channel; never replicate a profile here.
    PS->Profile = MoveTemp(Candidates[0]);
    PS->MarkProfileChanged();
    State.Phase = ENeomonFrontlinePhase::Finished; State.Winner = PendingWinner;
    State.ResultReason = PendingReason;
    State.CreditsAwarded = ActualCredits;
    State.ExperienceAwarded = ActualTotalExperience;
    State.ResultProfileRevision = PS->Profile.CommerceRevision;
    PublishState();
    NeomonNXTServerActivity::Record(PC, TEXT("Frontline"), TEXT("Match settled"),
        FString::Printf(TEXT("Battle %s | winner %d | credits %lld | total party XP %lld | profile revision %lld"),
            *State.BattleId.ToString(EGuidFormats::Digits), State.Winner, static_cast<long long>(ActualCredits),
            static_cast<long long>(ActualTotalExperience), static_cast<long long>(State.ResultProfileRevision)));
    return true;
}

void UNeomonNXTFrontlineComponent::ServerForfeit_Implementation(FGuid BattleId)
{
    if (!RateLimit(LastAction, 0.25) || !BattleId.IsValid() || BattleId != State.BattleId ||
        (State.Phase != ENeomonFrontlinePhase::Deployment && State.Phase != ENeomonFrontlinePhase::Running)) return;
    BeginSettlement(1, TEXT("You surrendered the match. A loss was recorded; no credits or XP were awarded."));
}

void UNeomonNXTFrontlineComponent::ServerDismiss_Implementation(FGuid BattleId)
{
    if (!RateLimit(LastAction, 0.25) || !BattleId.IsValid() || BattleId != State.BattleId || State.Phase != ENeomonFrontlinePhase::Finished) return;
    const int32 PreviousSerial = State.Serial;
    State = FNeomonFrontlineState(); State.Serial = PreviousSerial;
    Simulation = NeomonNXTFrontlineCore::State(); InitialA.Reset(); InitialB.Reset(); ParticipatingIds.Reset();
    BattleAccountId.Reset(); ActiveRivalId.Reset(); PendingReason.Reset(); VictoryCredits = 0; VictoryExperience = 0;
    PublishState();
    Notify(TEXT("Result recorded. Choose a listed rival, or use Refresh Matchmaking to update the teams and opponents."));
}

void UNeomonNXTFrontlineComponent::HandleDisconnect()
{
    if (!GetOwner() || !GetOwner()->HasAuthority()) return;
    if (State.Phase == ENeomonFrontlinePhase::Deployment || State.Phase == ENeomonFrontlinePhase::Running)
        BeginSettlement(1, TEXT("The Frontline session was interrupted. A loss was recorded; no credits or XP were awarded."));
    else if (State.Phase == ENeomonFrontlinePhase::Settling) TrySettle();
    // On storage failure the accepted pending receipt remains in the authoritative
    // account and the existing logout path retains it for next-login recovery.
}

void UNeomonNXTFrontlineComponent::RecoverInterruptedBattle()
{
    auto* PC = Controller();
    auto* PS = PC ? PC->GetPlayerState<ANeomonNXTPlayerState>() : nullptr;
    if (!PC || !PC->HasAuthority() || !PC->IsAccountAuthenticated() || !PS || !PS->HasInitializedServerProfile() ||
        IsBusy() || !PS->Profile.Frontline.PendingBattleId.IsValid()) return;
    BattleAccountId = PS->Profile.AccountId;
    State.AccountId = PS->Profile.AccountId;
    State.BattleId = PS->Profile.Frontline.PendingBattleId;
    State.PlayerName = PS->Profile.Username.Left(64); State.RivalName = TEXT("Interrupted rival match");
    State.Phase = ENeomonFrontlinePhase::Deployment;
    InitialA.Reset(); InitialB.Reset(); ParticipatingIds.Reset(); VictoryCredits = 0; VictoryExperience = 0;
    if (PS->Profile.Frontline.bPendingOutcomeReady)
    {
        // Completed wins and draws retain their original result and reward roster.
        // BeginSettlement leaves an existing authoritative receipt untouched.
        BeginSettlement(PS->Profile.Frontline.PendingWinner, PS->Profile.Frontline.PendingReason);
    }
    else BeginSettlement(1, TEXT("Your previous Frontline session ended while the battle was still running. One loss was recorded. Your expedition party is unchanged."));
}
