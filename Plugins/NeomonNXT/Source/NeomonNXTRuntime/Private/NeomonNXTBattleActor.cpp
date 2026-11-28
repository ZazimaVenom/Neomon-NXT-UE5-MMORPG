#include "NeomonNXTBattleActor.h"
#include "HAL/PlatformTime.h"
#include "NeomonNXTServerActivity.h"
#include "NeomonNXTAutoBattle.h"
#include "NeomonNXTCombatCore.h"
#include "NeomonNXTBattlePolicyCore.h"
#include "NeomonNXTTimelineCore.h"
#include "NeomonNXTRecoveryCore.h"
#include "NeomonNXTProgressionCore.h"
#include "NeomonNXTProfileSubsystem.h"
#include "NeomonNXTPlayerState.h"
#include "NeomonNXTAIRivalSubsystem.h"
#include "NeomonNXTDataSubsystem.h"
#include "NeomonNXTSettings.h"
#include "NeomonNXTRankedSubsystem.h"
#include "NeomonNXTSeason.h"
#include "NeomonNXTSeasonCore.h"
#include "NeomonNXTCampaign.h"
#include "NeomonNXTCampaignBattleCore.h"
#include "NeomonNXTGhostLine.h"
#include "NeomonNXTScanCore.h"
#include "NeomonNXTNeoKeeper.h"
#include "NeomonNXTNeoKeeperCore.h"
#include "NeomonNXTHubAssets.h"
#include "NeomonNXTWorld.h"
#include "JsonObjectConverter.h"
#include "TimerManager.h"
#include "Engine/World.h"
#include "Net/UnrealNetwork.h"
#include "GameFramework/Controller.h"
#include "GameFramework/Pawn.h"
#include "NeomonNXTPlayerController.h"
#include "Engine/GameInstance.h"
#include "UObject/Class.h"

namespace
{
static_assert(static_cast<int32>(ENeomonBattleKind::Wild) == 0 && static_cast<int32>(ENeomonBattleKind::AITamer) == 1 &&
    static_cast<int32>(ENeomonBattleKind::Season) == 2 && static_cast<int32>(ENeomonBattleKind::Ranked) == 3 &&
    static_cast<int32>(ENeomonBattleKind::Story) == 4 && static_cast<int32>(ENeomonBattleKind::Friendly) == 5,
    "Keep portable battle-context policy aligned with the persisted battle kinds.");
static_assert(static_cast<int32>(ENeomonBattleKind::NeoKeeper) == NeomonNXTNeoKeeperCore::BattleKind,
    "Append the NeoKeeper battle kind without changing existing persisted kinds.");
// This validates both a fresh factory request and a suspended decision. Active
// slots may be swapped with reserves during combat, so match the whole roster.
bool MatchesAuthoredCampaignTeam(ENeomonPrivateCampaign Campaign, const FNeomonRelayNPC& NPC,
    const FNeomonBattleTeam& Team, const UNeomonNXTDataSubsystem* Data)
{
    if (!Data || NPC.TeamSpecies.IsEmpty() || NPC.TeamSpecies.Num() != NPC.TeamLevels.Num() ||
        Team.Active.IsEmpty() || Team.Active.Num() + Team.Bench.Num() != NPC.TeamSpecies.Num()) return false;
    const bool bFinale = NPC.Role == ENeomonRelayRole::FinalBoss;
    if (bFinale && (Team.Active.Num() != NeomonNXTCampaignBattleCore::FinaleActiveSlots ||
        !Team.Bench.IsEmpty() || NPC.TeamSpecies.Num() != NeomonNXTCampaignBattleCore::FinaleActiveSlots)) return false;
    std::array<NeomonNXTCampaignBattleCore::FinalUnit, NeomonNXTCampaignBattleCore::FinaleActiveSlots> FinalUnits;
    int32 FinalIndex = 0;
    TSet<int32> MatchedSlots;
    for (const TArray<FNeomonBattleUnit>* Units : {&Team.Active, &Team.Bench})
        for (const FNeomonBattleUnit& Unit : *Units)
        {
            FNeomonSpeciesDefinition Species;
            if (!Data->GetSpecies(Unit.SpeciesId, Species) || Species.bPlaceholder ||
                !NeomonNXTScanCore::IsVariantAvailable(static_cast<int32>(Unit.Variant), Species.bHasNormalArtwork,
                    Species.bHasParadoxArtwork, Species.bHasShinyArtwork, Species.bHasFirewallArtwork)) return false;
            if (bFinale)
            {
                auto& Final = FinalUnits[FinalIndex++];
                Final.Species = TCHAR_TO_UTF8(*Unit.SpeciesId.ToString());
                Final.Level = Unit.Level;
                Final.Variant = static_cast<int32>(Unit.Variant);
                Final.Mega = Species.Stage == ENeomonStage::Mega;
            }
            int32 MatchedSlot = INDEX_NONE;
            for (int32 Slot = 0; Slot < NPC.TeamSpecies.Num(); ++Slot)
                if (!MatchedSlots.Contains(Slot) && Unit.SpeciesId == NPC.TeamSpecies[Slot] &&
                    Unit.Level == NPC.TeamLevels[Slot] &&
                    Unit.Variant == (NPC.TeamVariants.IsValidIndex(Slot) ? NPC.TeamVariants[Slot] : ENeomonVariant::Normal))
                { MatchedSlot = Slot; break; }
            if (MatchedSlot == INDEX_NONE) return false;
            MatchedSlots.Add(MatchedSlot);
        }
    return !bFinale || NeomonNXTCampaignBattleCore::ValidFinalRoster(static_cast<int32>(Campaign), NPC.MapId,
        TCHAR_TO_UTF8(*NPC.Id.ToString()), FinalUnits, Team.Active.Num(), Team.Bench.Num());
}
}

bool ANeomonNXTBattleActor::IsRelayBattle() const
{
    ENeomonPrivateCampaign Campaign;
    FName NPCId;
    return (State.Kind == ENeomonBattleKind::Story || State.Kind == ENeomonBattleKind::Wild) &&
        NeomonNXTCampaign::TryParseContext(BattleContextId, Campaign, NPCId);
}

ENeomonPrivateCampaign ANeomonNXTBattleActor::BattleCampaign() const
{
    ENeomonPrivateCampaign Campaign;
    FName NPCId;
    return NeomonNXTCampaign::TryParseContext(BattleContextId, Campaign, NPCId) ? Campaign :
        static_cast<ENeomonPrivateCampaign>(MAX_uint8);
}

FName ANeomonNXTBattleActor::BattleNPCId() const
{
    ENeomonPrivateCampaign Campaign;
    FName NPCId;
    return NeomonNXTCampaign::TryParseContext(BattleContextId, Campaign, NPCId) ? NPCId : NAME_None;
}

ANeomonNXTBattleActor::ANeomonNXTBattleActor()
{
    bReplicates = true;
    bAlwaysRelevant = false;
    SetReplicateMovement(false);
    SetNetUpdateFrequency(8.0f);
}

void ANeomonNXTBattleActor::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const
{
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    DOREPLIFETIME(ANeomonNXTBattleActor, ReplicatedSnapshot);
    DOREPLIFETIME(ANeomonNXTBattleActor, PlayerA);
    DOREPLIFETIME(ANeomonNXTBattleActor, PlayerB);
    DOREPLIFETIME(ANeomonNXTBattleActor, BattleContextId);
    DOREPLIFETIME(ANeomonNXTBattleActor, bNeoKeeperResultSaving);
    DOREPLIFETIME(ANeomonNXTBattleActor, UnrankedDecisionDeadlineServerTime);
    DOREPLIFETIME(ANeomonNXTBattleActor, bUnrankedResultSaving);
}

void ANeomonNXTBattleActor::EndPlay(const EEndPlayReason::Type EndPlayReason)
{
    if (GetWorld()) GetWorld()->GetTimerManager().ClearTimer(RankedPlaybackTimer);
    if (GetWorld()) GetWorld()->GetTimerManager().ClearTimer(BattleSafetyTimer);
    Super::EndPlay(EndPlayReason);
}

void ANeomonNXTBattleActor::OnRep_State()
{
    // Properties may coalesce across network frames. Bootstrap once, then only the
    // reliable ordered stream may advance UI state, so no attacks disappear on lag.
    if (LastDeliveredBattleId == ReplicatedSnapshot.BattleId && LastDeliveredSerial != INDEX_NONE) return;
    State = ReplicatedSnapshot;
    LastDeliveredBattleId = State.BattleId;
    LastDeliveredSerial = State.PresentationSerial;
    if (!bPresentationConsumerAttached) PresentationBacklog.Add(State);
    OnBattleStateChanged.Broadcast(State);
}

void ANeomonNXTBattleActor::MulticastPresentState_Implementation(const FNeomonBattleState& Packet)
{
    if (LastDeliveredBattleId == Packet.BattleId && Packet.PresentationSerial <= LastDeliveredSerial) return;
    LastDeliveredBattleId = Packet.BattleId;
    LastDeliveredSerial = Packet.PresentationSerial;
    if (!HasAuthority()) State = Packet;
    if (!bPresentationConsumerAttached && ShouldBufferPresentation()) PresentationBacklog.Add(Packet);
    OnBattleStateChanged.Broadcast(Packet);
}

bool ANeomonNXTBattleActor::ShouldBufferPresentation() const
{
    if (!HasAuthority()) return true;
    if (!GetWorld() || GetNetMode()==NM_DedicatedServer) return false;
    for (FConstPlayerControllerIterator It=GetWorld()->GetPlayerControllerIterator(); It; ++It)
        if (const APlayerController* PC=It->Get(); PC && PC->IsLocalController() && IsParticipant(PC)) return true;
    return false;
}

TArray<FNeomonBattleState> ANeomonNXTBattleActor::ConsumePresentationBacklog()
{
    bPresentationConsumerAttached=true;
    TArray<FNeomonBattleState> Pending=MoveTemp(PresentationBacklog);
    PresentationBacklog.Reset();
    return Pending;
}

void ANeomonNXTBattleActor::ReleasePresentationConsumer()
{
    bPresentationConsumerAttached=false;
    PresentationBacklog.Reset();
}

void ANeomonNXTBattleActor::PublishState()
{
    if (!HasAuthority() || bSeasonCommandTransaction) return;
    // Only a published authoritative state is observable. Private/Season command
    // transactions return above until their durable commit has succeeded.
    if (ConsoleBattleId != State.BattleId)
    {
        ConsoleBattleId = State.BattleId;
        LastConsolePresentationSerial = INDEX_NONE;
        bConsoleResultLogged = false;
        NeomonNXTServerActivity::RecordFor(this, State.TeamA.TrainerName, TEXT("Battle"), TEXT("Battle active"),
            FString::Printf(TEXT("%s | %s | opponent %s | turn %d | context %s"), *State.BattleId.ToString(EGuidFormats::Digits),
                *UEnum::GetValueAsString(State.Kind), *State.TeamB.TrainerName, State.TurnNumber,
                BattleContextId.IsEmpty() ? TEXT("public") : *BattleContextId));
    }
    PendingA.GenerateKeyArray(State.ReadySlotsA);
    PendingB.GenerateKeyArray(State.ReadySlotsB);
    const int32 PacketCount=FMath::Max(1,State.PresentationEvents.Num());
    const int32 FirstSerial=State.PresentationSerial;
    State.PresentationSerial=FirstSerial+PacketCount-1;
    ReplicatedSnapshot=State;
    // Snapshots bootstrap late join/reconnect at the current authoritative point.
    // The reliable stream supplies individual actions; replicating a whole round's
    // full snapshots would needlessly inflate bunches and may exceed network limits.
    ReplicatedSnapshot.PresentationEvents.Reset();
    ForceNetUpdate();
    for (int32 I=0; I<PacketCount; ++I)
    {
        FNeomonBattleState Packet=State;
        Packet.PresentationSerial=FirstSerial+I;
        if (State.PresentationEvents.IsValidIndex(I))
        {
            const FNeomonBattlePresentationEvent& Event=State.PresentationEvents[I];
            Packet.PresentationEvents.Reset();
            Packet.PresentationEvents.Add(Event);
            if (Event.bHasPostState) { Packet.TeamA=Event.PostTeamA; Packet.TeamB=Event.PostTeamB; }
            Packet.bFinished=State.bFinished && I==PacketCount-1;
            Packet.WinningTeam=Packet.bFinished ? State.WinningTeam : INDEX_NONE;
            if (!Packet.bFinished) Packet.LastEvent=Event.Text;
        }
        if (Packet.PresentationSerial > LastConsolePresentationSerial)
        {
            if (Packet.PresentationEvents.Num() > 0)
            {
                const FNeomonBattlePresentationEvent& Event = Packet.PresentationEvents[0];
                NeomonNXTServerActivity::RecordFor(this, State.TeamA.TrainerName, TEXT("Battle"), TEXT("Action resolved"),
                    FString::Printf(TEXT("%s | turn %d | %s | team %d slot %d -> team %d slot %d | damage %d | %s"),
                        *State.BattleId.ToString(EGuidFormats::Digits), Event.TurnNumber, *UEnum::GetValueAsString(Event.Action),
                        Event.ActingTeam + 1, Event.ActingSlot + 1, Event.TargetTeam + 1, Event.TargetSlot + 1, Event.Damage, *Event.Text));
            }
            LastConsolePresentationSerial = Packet.PresentationSerial;
        }
        if (Packet.bFinished && !bConsoleResultLogged)
        {
            bConsoleResultLogged = true;
            // Public combat may remain applied in memory after a save failure; do
            // not label this event "saved". Persistence events report that outcome.
            NeomonNXTServerActivity::RecordFor(this, State.TeamA.TrainerName, TEXT("Battle"), TEXT("Result published"),
                FString::Printf(TEXT("%s | %s | winning team %d | %s"), *State.BattleId.ToString(EGuidFormats::Digits),
                    State.bFled ? TEXT("fled") : TEXT("finished"), State.WinningTeam + 1, *State.LastEvent));
        }
        MulticastPresentState(Packet);
    }
}

void ANeomonNXTBattleActor::CapturePostState(int32 FirstEvent)
{
    for (int32 I=FirstEvent; I<State.PresentationEvents.Num(); ++I)
    {
        auto& Event=State.PresentationEvents[I];
        Event.TurnNumber=State.TurnNumber;
        Event.bHasPostState=true;
        Event.PostTeamA=State.TeamA;
        Event.PostTeamB=State.TeamB;
    }
}

bool ANeomonNXTBattleActor::IsNetRelevantFor(const AActor* RealViewer, const AActor* ViewTarget, const FVector& SrcLocation) const
{
    const AController* ViewerController = Cast<AController>(RealViewer);
    if (!ViewerController && ViewTarget) ViewerController = Cast<AController>(ViewTarget->GetInstigatorController());
    if (ViewerController && (ViewerController->PlayerState == PlayerA || ViewerController->PlayerState == PlayerB)) return true;
    return false;
}

void ANeomonNXTBattleActor::TryDestroyWhenUnused()
{
    if (!HasAuthority() || !State.bFinished || !GetWorld()) return;
    for (FConstPlayerControllerIterator It = GetWorld()->GetPlayerControllerIterator(); It; ++It)
    {
        const ANeomonNXTPlayerController* PC = Cast<ANeomonNXTPlayerController>(It->Get());
        if (PC && PC->CurrentBattle == this) return;
    }
    Destroy();
}

FNeomonBattleUnit ANeomonNXTBattleActor::BuildUnit(const FNeomonOwnedPartner& Partner) const
{
    const UNeomonNXTDataSubsystem* Data = GetGameInstance() ? GetGameInstance()->GetSubsystem<UNeomonNXTDataSubsystem>() : nullptr;
    return NeomonNXTAutoBattle::BuildUnit(Partner, Data);
}

FNeomonBattleTeam ANeomonNXTBattleActor::BuildTeamFromProfile(const FNeomonPlayerProfile& Profile, bool bFullRestore, bool bCampaignFinale) const
{
    FNeomonBattleTeam Team;
    Team.TrainerName = Profile.Username;
    const int32 ActiveLimit = NeomonNXTCampaignBattleCore::ActiveSlots(
        GetDefault<UNeomonNXTSettings>()->ActiveBattleSize, bFullRestore && State.Kind != ENeomonBattleKind::Friendly && State.Kind != ENeomonBattleKind::NeoKeeper, bCampaignFinale);
    TSet<FGuid> Seen;
    for (const FGuid& Id : Profile.Party)
    {
        if (!Id.IsValid() || Seen.Contains(Id)) continue;
        Seen.Add(Id);
        const FNeomonOwnedPartner* Found = Profile.Collection.FindByPredicate([&](const FNeomonOwnedPartner& P){ return P.InstanceId == Id; });
        if (!Found) continue;
        FNeomonBattleUnit Unit = BuildUnit(*Found);
        if (bFullRestore) { Unit.HP = Unit.Stats.MaxHP; Unit.SP = Unit.Stats.MaxSP; Unit.bDefeated = false; }
        if (Team.Active.Num() < ActiveLimit) Team.Active.Add(Unit);
        else Team.Bench.Add(Unit);
    }
    NeomonNXTRecoveryCore::PrepareTeam(Team);
    return Team;
}

bool ANeomonNXTBattleActor::InitializeWildBattle(ANeomonNXTPlayerState* Player, FName WildSpecies, ENeomonVariant Variant, int32 WildLevel)
{
    // Preserve the existing Blueprint/admin hook for an explicitly selected single opponent.
    FNeomonWildEncounterEntry Encounter;
    Encounter.SpeciesId = WildSpecies;
    Encounter.Variant = Variant;
    Encounter.Level = WildLevel;
    return InitializeWildGroupBattle(Player, TArray<FNeomonWildEncounterEntry>{Encounter});
}

bool ANeomonNXTBattleActor::InitializeWildGroupBattle(ANeomonNXTPlayerState* Player, const TArray<FNeomonWildEncounterEntry>& Encounters)
{
    const ANeomonNXTPlayerController* FrontlineController = Player ? Cast<ANeomonNXTPlayerController>(Player->GetOwner()) : nullptr;
    if (FrontlineController && (FrontlineController->IsFrontlineBusy() || FrontlineController->IsInNeoHub())) return false;

    if (!HasAuthority() || !Player || Player->HasActiveBattle() || Encounters.Num() < 1 || Encounters.Num() > 3) return false;
    const UNeomonNXTDataSubsystem* WildData = GetGameInstance() ? GetGameInstance()->GetSubsystem<UNeomonNXTDataSubsystem>() : nullptr;
    if (!WildData) return false;

    // Validate and build the entire group before changing the player or publishing a battle.
    // Repeated species are allowed, but each opponent receives its own identity and timeline slot.
    FNeomonBattleTeam WildTeam;
    WildTeam.TrainerName = TEXT("Wild");
    for (const FNeomonWildEncounterEntry& Encounter : Encounters)
    {
        FNeomonSpeciesDefinition WildDefinition;
        ENeomonVariant Variant = Encounter.Variant;
        if (Encounter.SpeciesId.IsNone() || !WildData->GetSpecies(Encounter.SpeciesId, WildDefinition) || WildDefinition.bPlaceholder ||
            static_cast<uint8>(Variant) > static_cast<uint8>(ENeomonVariant::Firewall)) return false;
        if (!NeomonNXTScanCore::IsVariantAvailable(static_cast<int32>(Variant), WildDefinition.bHasNormalArtwork,
            WildDefinition.bHasParadoxArtwork, WildDefinition.bHasShinyArtwork, WildDefinition.bHasFirewallArtwork))
        {
            // A missing optional variety cannot reroll into another rare form or an invisible encounter.
            if (!WildDefinition.bHasNormalArtwork) return false;
            Variant = ENeomonVariant::Normal;
        }
        FNeomonOwnedPartner Wild;
        Wild.InstanceId = FGuid::NewGuid();
        Wild.SpeciesId = Encounter.SpeciesId;
        Wild.Variant = Variant;
        Wild.Level = FMath::Clamp(Encounter.Level, 1, 100);
        Wild.CombatBalanceVersion = NeomonNXTAutoBattle::CurrentBalanceVersion;
        Wild.CurrentHP = MAX_int32;
        Wild.CurrentSP = MAX_int32;
        FNeomonBattleUnit WildUnit = BuildUnit(Wild);
        // Keep the existing per-opponent wild battle balance for every group member.
        WildUnit.Stats.MaxHP = NeomonNXTBattlePolicyCore::WildMaxHP(WildUnit.Stats.MaxHP);
        WildUnit.HP = WildUnit.Stats.MaxHP;
        WildTeam.Active.Add(MoveTemp(WildUnit));
    }

    FString ContextId;
    const ANeomonNXTPlayerController* Controller = Cast<ANeomonNXTPlayerController>(Player->GetOwner());
    if (Controller && Controller->IsInRelay())
    {
        const ENeomonPrivateCampaign Campaign = Controller->GetStoryCampaign();
        if (!NeomonNXTCampaign::IsValid(Campaign)) return false;
        const FNeomonRelayProgress& Progress = NeomonNXTCampaign::Progress(Player->Profile, Campaign);
        if (!Controller->IsAccountAuthenticated() || Campaign != Player->Profile.ActiveStoryCampaign || !Progress.bInside ||
            !NeomonNXTCampaign::CanEnterMap(Campaign, Progress, Progress.MapId)) return false;
        if ((Campaign == ENeomonPrivateCampaign::ParadoxChronicles || Campaign == ENeomonPrivateCampaign::GhostLine) && Progress.MapId == 1) return false;
        ContextId = NeomonNXTCampaign::ContextPrefix(Campaign) + FString::Printf(TEXT("wild:%d"), Progress.MapId);
    }
    Player->RecoverDefeatedParty();
    PlayerA = Player;
    PlayerB = nullptr;
    BattleContextId = MoveTemp(ContextId);
    State = FNeomonBattleState();
    State.BattleId = FGuid::NewGuid();
    State.Kind = ENeomonBattleKind::Wild;
    State.TeamA = BuildTeamFromProfile(Player->Profile);
    if (State.TeamA.Active.Num() == 0 || IsTeamDefeated(State.TeamA)) return false;
    State.TeamB = MoveTemp(WildTeam);
    if (State.TeamB.Active.Num() == 1)
    {
        const FNeomonBattleUnit& WildUnit = State.TeamB.Active[0];
        const int32 ScanGain = NeomonNXTCampaign::ScanGain(Player->Profile, WildUnit.Variant, GetDefault<UNeomonNXTSettings>()->BaseScanGain, true);
        State.LastEvent = WildUnit.Variant == ENeomonVariant::Firewall
            ? FString::Printf(TEXT("A wild Firewall %s appeared! Win to earn %d%% Firewall scan data."), *WildUnit.DisplayName, ScanGain)
            : FString::Printf(TEXT("A wild %s appeared!"), *WildUnit.DisplayName);
    }
    else
    {
        State.LastEvent = FString::Printf(TEXT("%d wild Neomon appeared!"), State.TeamB.Active.Num());
        for (const FNeomonBattleUnit& WildUnit : State.TeamB.Active)
        {
            const TCHAR* VarietyName = WildUnit.Variant == ENeomonVariant::Firewall ? TEXT("Firewall ") :
                WildUnit.Variant == ENeomonVariant::Shiny ? TEXT("Shiny ") :
                WildUnit.Variant == ENeomonVariant::CyberParadox ? TEXT("Cyber Paradox ") : TEXT("");
            State.LastEvent += FString::Printf(TEXT("\n%s%s — Lv. %d"), VarietyName, *WildUnit.DisplayName, WildUnit.Level);
        }
    }
    InitializeTimeline();
    if (IsRelayBattle() && !SaveSeasonCheckpoint()) return false;
    PublishState();
    StartBattleSafetyChecks();
    return true;
}

bool ANeomonNXTBattleActor::InitializeTamerBattle(ANeomonNXTPlayerState* InPlayerA, ANeomonNXTPlayerState* InPlayerB, ENeomonBattleKind Kind)
{
    for (const ANeomonNXTPlayerState* Participant : {InPlayerA, InPlayerB})
    {
        const ANeomonNXTPlayerController* FrontlineController = Participant ? Cast<ANeomonNXTPlayerController>(Participant->GetOwner()) : nullptr;
        if (FrontlineController && FrontlineController->IsFrontlineBusy()) return false;
    }

    if (!HasAuthority() || Kind != ENeomonBattleKind::Friendly || !InPlayerA || !InPlayerB || InPlayerA == InPlayerB || InPlayerA->HasActiveBattle() || InPlayerB->HasActiveBattle()) return false;
    // Sparring starts from restored snapshots; never heal or damage the expedition save.
    PlayerA = InPlayerA; PlayerB = InPlayerB;
    BattleContextId.Reset();
    State = FNeomonBattleState();
    State.BattleId = FGuid::NewGuid();
    State.Kind = Kind;
    State.TeamA = BuildTeamFromProfile(InPlayerA->Profile, true);
    State.TeamB = BuildTeamFromProfile(InPlayerB->Profile, true);
    if (State.TeamA.Active.IsEmpty() || State.TeamB.Active.IsEmpty() || IsTeamDefeated(State.TeamA) || IsTeamDefeated(State.TeamB)) return false;
    InitializeTimeline();
    State.LastEvent = TEXT("Live unranked battle started. Speed determines each action. Your party starts rested; no items, XP or currency rewards. Surrender or a missed turn counts as a loss.");
    PublishState();
    StartBattleSafetyChecks();
    return true;
}

bool ANeomonNXTBattleActor::InitializeAITrainerBattle(ANeomonNXTPlayerState* Player, const FNeomonBattleTeam& OpponentTeam, ENeomonBattleKind Kind, const FString& ContextId)
{
    const ANeomonNXTPlayerController* FrontlineController = Player ? Cast<ANeomonNXTPlayerController>(Player->GetOwner()) : nullptr;
    if (FrontlineController && FrontlineController->IsFrontlineBusy()) return false;

    if (!HasAuthority() || !Player || OpponentTeam.Active.Num() == 0 ||
        (Kind != ENeomonBattleKind::AITamer && Kind != ENeomonBattleKind::Season && Kind != ENeomonBattleKind::Story && Kind != ENeomonBattleKind::Friendly) ||
        (Kind != ENeomonBattleKind::Season && Player->HasActiveBattle())) return false;
    if (Kind == ENeomonBattleKind::Season && NeomonNXTCampaign::HasPendingBattle(Player->Profile)) return false;
    bool bCampaignFinale = false;
    if (Kind == ENeomonBattleKind::Story)
    {
        ENeomonPrivateCampaign Campaign;
        FName NPCId;
        if (!NeomonNXTCampaign::TryParseContext(ContextId, Campaign, NPCId)) return false;
        const FNeomonRelayNPC* NPC = NeomonNXTCampaign::GetNPC(Campaign, NPCId);
        const ANeomonNXTPlayerController* Controller = Cast<ANeomonNXTPlayerController>(Player->GetOwner());
        const FNeomonRelayProgress& Progress = NeomonNXTCampaign::Progress(Player->Profile, Campaign);
        FString GateError;
        if (!Controller || !Controller->IsAccountAuthenticated() || !Controller->IsInRelay() ||
            Controller->GetStoryCampaign() != Campaign || Player->Profile.ActiveStoryCampaign != Campaign ||
            !Progress.bInside || !NPC || NPC->MapId != Progress.MapId ||
            NeomonNXTCampaign::HasOtherPendingBattle(Player->Profile, Campaign) ||
            !NeomonNXTCampaign::IsNPCVisible(Campaign, Progress, *NPC) ||
            !NeomonNXTCampaign::CanChallenge(Campaign, Progress, *NPC, GateError)) return false;
        const UNeomonNXTDataSubsystem* Data = GetGameInstance() ? GetGameInstance()->GetSubsystem<UNeomonNXTDataSubsystem>() : nullptr;
        if (!MatchesAuthoredCampaignTeam(Campaign, *NPC, OpponentTeam, Data)) return false;
        bCampaignFinale = NPC->Role == ENeomonRelayRole::FinalBoss;
    }
    if (Kind != ENeomonBattleKind::Season && Kind != ENeomonBattleKind::Friendly) Player->RecoverDefeatedParty();
    PlayerA = Player;
    PlayerB = nullptr;
    BattleContextId = ContextId;
    State = FNeomonBattleState();
    State.BattleId = FGuid::NewGuid();
    State.Kind = Kind;
    State.TeamA = BuildTeamFromProfile(Player->Profile, Kind == ENeomonBattleKind::Season || Kind == ENeomonBattleKind::Friendly, bCampaignFinale);
    if (bCampaignFinale && State.TeamA.Active.Num() != NeomonNXTCampaignBattleCore::FinaleActiveSlots) return false;
    State.TeamB = OpponentTeam;
    NeomonNXTRecoveryCore::PrepareTeam(State.TeamB);
    if (State.TeamA.Active.IsEmpty() || IsTeamDefeated(State.TeamA) || IsTeamDefeated(State.TeamB)) return false;
    State.LastEvent = FString::Printf(TEXT("%s challenges you!"), *OpponentTeam.TrainerName);
    InitializeTimeline();
    if ((Kind == ENeomonBattleKind::Season || IsRelayBattle()) && !SaveSeasonCheckpoint()) return false;
    PublishState();
    StartBattleSafetyChecks();
    return true;
}

bool ANeomonNXTBattleActor::InitializeNeoKeeperBattle(ANeomonNXTPlayerState* Player, FString& OutError)
{
    const ANeomonNXTPlayerController* Controller = Player ? Cast<ANeomonNXTPlayerController>(Player->GetOwner()) : nullptr;
    const UNeomonNXTWorldSubsystem* PublicWorld = GetWorld() ? GetWorld()->GetSubsystem<UNeomonNXTWorldSubsystem>() : nullptr;
    FVector KeeperLocation;
    if (!HasAuthority() || !Player || !Player->HasInitializedServerProfile() || !Controller ||
        !Controller->IsAccountAuthenticated() || !Controller->IsOwnerProfileReady() || Controller->IsLogoutPending() ||
        !Controller->IsInNeoHub() || !Controller->GetPawn() || !PublicWorld ||
        !PublicWorld->GetNeoKeeperLocation(KeeperLocation) ||
        FVector::DistSquared2D(Controller->GetPawn()->GetActorLocation(), KeeperLocation) >
            FMath::Square(NeomonNXTHubAssets::InteractionRadius) ||
        Controller->CurrentBattle || Player->HasActiveBattle() || Controller->IsFrontlineBusy() ||
        NeomonNXTCampaign::HasPendingBattle(Player->Profile) || !Player->Profile.Season.BattleCheckpointJson.IsEmpty())
    { OutError = TEXT("Meet The NeoKeeper in the centre of NEOHUB with your account and party ready, outside any other battle."); return false; }
    const UNeomonNXTDataSubsystem* Data = GetGameInstance() ? GetGameInstance()->GetSubsystem<UNeomonNXTDataSubsystem>() : nullptr;
    FNeomonBattleTeam KeeperTeam;
    if (!NeomonNXTNeoKeeper::BuildTeam(Data, KeeperTeam, OutError)) return false;
    State = FNeomonBattleState();
    State.Kind = ENeomonBattleKind::NeoKeeper;
    State.TeamA = BuildTeamFromProfile(Player->Profile, true);
    if (State.TeamA.Active.IsEmpty() || IsTeamDefeated(State.TeamA))
    { OutError = TEXT("Choose at least one available Neomon in your party before challenging The NeoKeeper."); return false; }
    PlayerA = Player;
    PlayerB = nullptr;
    SetOwner(Player->GetOwner());
    BattleContextId = TEXT("neohub:keeper");
    NeoKeeperAccountId = Player->Profile.AccountId;
    State.BattleId = FGuid::NewGuid();
    State.TeamB = MoveTemp(KeeperTeam);
    InitializeTimeline();
    State.LastEvent = Player->Profile.bNeoKeeperScanMastery
        ? TEXT("The NeoKeeper accepts your rematch. Both teams are rested battle copies. No XP, credits, scans, items or additional rewards can be earned.")
        : TEXT("The NeoKeeper's trial begins: six level-95 Mega cyborgs. Your first victory permanently increases Normal wild-victory scan gains by 10%. No XP, credits or other battle rewards. Your expedition party remains unchanged.");
    PublishState();
    StartBattleSafetyChecks();
    return true;
}

bool ANeomonNXTBattleActor::SaveSeasonCheckpoint()
{
    if (!HasAuthority() || !PlayerA || (State.Kind != ENeomonBattleKind::Season && !IsRelayBattle()) || PlayerA->Profile.AccountId.IsEmpty()) return false;
    UNeomonNXTProfileSubsystem* Profiles = GetGameInstance() ? GetGameInstance()->GetSubsystem<UNeomonNXTProfileSubsystem>() : nullptr;
    if (!Profiles) return false;
    FNeomonPlayerProfile Candidate = PlayerA->Profile;
    FString& CheckpointJson = IsRelayBattle() ? NeomonNXTCampaign::Progress(Candidate, BattleCampaign()).BattleCheckpointJson : Candidate.Season.BattleCheckpointJson;
    if (State.bFinished) CheckpointJson.Reset();
    else
    {
        FNeomonSeasonBattleCheckpoint Checkpoint;
        Checkpoint.ContextId = BattleContextId;
        PendingA.GenerateKeyArray(State.ReadySlotsA);
        PendingB.GenerateKeyArray(State.ReadySlotsB);
        Checkpoint.State = State;
        // Animations already committed by the server are not replayed after reconnect.
        // The exact next decision and all pending player/AI commands are retained.
        Checkpoint.State.PresentationEvents.Reset();
        PendingA.GenerateValueArray(Checkpoint.CommandsA);
        PendingB.GenerateValueArray(Checkpoint.CommandsB);
        if (!FJsonObjectConverter::UStructToJsonObjectString(Checkpoint, CheckpointJson)) return false;
        if (IsRelayBattle())
        {
            FNeomonRelayProgress& Progress = NeomonNXTCampaign::Progress(Candidate, BattleCampaign());
            Progress.PendingBattleId = State.BattleId;
            Progress.PendingNPCId = BattleNPCId();
        }
    }
    if (State.bFinished)
    {
        const UNeomonNXTDataSubsystem* Data = GetGameInstance()->GetSubsystem<UNeomonNXTDataSubsystem>();
        UNeomonNXTProfileSubsystem::ReconcileCombatBalance(Candidate, Data);
    }
    if (!Profiles->SaveProfile(Candidate)) return false;
    PlayerA->Profile = MoveTemp(Candidate);
    if (State.bFinished) NeomonNXTServerActivity::Record(PlayerA, TEXT("Persistence"), TEXT("Battle settlement saved"), FString::Printf(TEXT("%s | context %s | progress, vitals and rewards committed"), *State.BattleId.ToString(EGuidFormats::Digits), *BattleContextId));
    return true;
}

bool ANeomonNXTBattleActor::RestoreSeasonMatch(ANeomonNXTPlayerState* Player, FString& OutError)
{
    const ANeomonNXTPlayerController* FrontlineController = Player ? Cast<ANeomonNXTPlayerController>(Player->GetOwner()) : nullptr;
    if (FrontlineController && FrontlineController->IsFrontlineBusy()) return false;

    if (!HasAuthority() || !Player || Player->Profile.AccountId.IsEmpty()) return false;
    if (NeomonNXTCampaign::HasPendingBattle(Player->Profile))
    { OutError = TEXT("Resume your saved private campaign battle before a Season match. Both saved decisions have been preserved."); return false; }
    const FNeomonSeasonCareer& Career = Player->Profile.Season;
    FNeomonSeasonBattleCheckpoint Checkpoint;
    const FNeomonSeasonMatch* Match = NeomonNXTSeason::GetPlayerMatch(Career);
    if (Career.BattleCheckpointJson.IsEmpty() || Career.BattleCheckpointJson.Len() > 1024 * 1024 ||
        !FJsonObjectConverter::JsonObjectStringToUStruct(Career.BattleCheckpointJson, &Checkpoint, 0, 0) ||
        (Checkpoint.Version != 1 && Checkpoint.Version != 2) || !Match || Match->bResolved || Career.bScheduledBattleComplete ||
        Checkpoint.ContextId.IsEmpty() || Checkpoint.ContextId != Career.PendingContextId ||
        Checkpoint.ContextId != Match->MatchId || !Checkpoint.State.BattleId.IsValid() ||
        Checkpoint.State.Kind != ENeomonBattleKind::Season || Checkpoint.State.bAutomatic || Checkpoint.State.bFinished ||
        Checkpoint.State.TeamA.Active.IsEmpty() || Checkpoint.State.TeamB.Active.IsEmpty())
    {
        OutError = TEXT("Your saved Season decision could not be validated. Your saved progress has been preserved.");
        return false;
    }
    TSet<FGuid> Seen;
    for (const TArray<FNeomonBattleUnit>* Units : {&Checkpoint.State.TeamA.Active, &Checkpoint.State.TeamA.Bench})
        for (const FNeomonBattleUnit& Unit : *Units)
        {
            const FNeomonOwnedPartner* Partner = Player->Profile.Collection.FindByPredicate([&Unit](const FNeomonOwnedPartner& P) { return P.InstanceId == Unit.InstanceId; });
            if (!Partner || !Player->Profile.Party.Contains(Unit.InstanceId) || Partner->SpeciesId != Unit.SpeciesId || Seen.Contains(Unit.InstanceId))
            {
                OutError = TEXT("The saved Season party no longer matches your collection. Saved progress has been preserved.");
                return false;
            }
            Seen.Add(Unit.InstanceId);
        }
    PlayerA = Player;
    PlayerB = nullptr;
    SetOwner(Player->GetOwner());
    BattleContextId = Checkpoint.ContextId;
    State = MoveTemp(Checkpoint.State);
    State.PresentationEvents.Reset();
    PendingA.Reset(); PendingB.Reset();
    bool bUpgraded = false;
    if (!RebuildRestoredBattle(bUpgraded, OutError)) return false;
    if (bUpgraded)
    {
        // Old whole-team rounds have no equivalent position in a continuous clock.
        // Keep the encounter, injuries and resources; ask for fresh unspent choices.
        Checkpoint.CommandsA.Reset(); Checkpoint.CommandsB.Reset();
    }
    for (const FNeomonBattleCommand& Command : Checkpoint.CommandsA)
    {
        FString Error;
        if (!ValidateCommand(0, Command, Error)) { OutError = TEXT("A saved Season command is invalid. Saved progress has been preserved."); return false; }
        PendingA.Add(Command.ActingSlot, Command);
    }
    for (const FNeomonBattleCommand& Command : Checkpoint.CommandsB)
    {
        FString Error;
        if (!ValidateCommand(1, Command, Error)) { OutError = TEXT("A saved opponent command is invalid. Saved progress has been preserved."); return false; }
        PendingB.Add(Command.ActingSlot, Command);
    }
    State.LastEvent = bUpgraded
        ? TEXT("Season battle updated to the speed timeline. Your saved HP/SP percentages, opponent and progress are preserved. Choose new commands for the new action order.")
        : FString::Printf(TEXT("Season resumed at action %d. Your HP, SP and speed timeline are restored."), State.TurnNumber);
    if (!SaveSeasonCheckpoint()) { OutError = TEXT("The updated Season decision could not be saved. Your previous saved battle remains intact."); return false; }
    ++State.PresentationSerial;
    PublishState();
    StartBattleSafetyChecks();
    return true;
}

void ANeomonNXTBattleActor::SuspendSeasonMatch()
{
    if (!HasAuthority() || State.Kind != ENeomonBattleKind::Season || State.bFinished) return;
    // Every accepted decision was already saved atomically. Do not settle, heal,
    // or alter the checkpoint while disposing the disconnected world's actor.
    State.bFinished = true;
    State.WinningTeam = INDEX_NONE;
    if (GetWorld()) GetWorld()->GetTimerManager().ClearTimer(BattleSafetyTimer);
}

bool ANeomonNXTBattleActor::FinishSeasonMatch(int32 WinningTeam, const FString& Reason, bool bGrantRewards)
{
    const ANeomonNXTPlayerController* Controller = PlayerA ? Cast<ANeomonNXTPlayerController>(PlayerA->GetOwner()) : nullptr;
    if (!HasAuthority() || !PlayerA || !Controller || !Controller->IsAccountAuthenticated() || Controller->CurrentBattle != this) return false;
    const UNeomonNXTDataSubsystem* Data = GetGameInstance() ? GetGameInstance()->GetSubsystem<UNeomonNXTDataSubsystem>() : nullptr;
    if (!Data) return false;
    const FNeomonPlayerProfile Before = PlayerA->Profile;
    const FNeomonBattleState BeforeState = State;
    FNeomonPlayerProfile Candidate = Before;
    FString Summary = Reason;
    if (bGrantRewards && !NeomonNXTSeason::SettleMatch(Candidate, BattleContextId, WinningTeam == 0, WinningTeam == INDEX_NONE, Data, Summary)) return false;

    int32 VictoryXP = 0;
    if (bGrantRewards && WinningTeam == 0)
    {
        for (const TArray<FNeomonBattleUnit>* Units : {&State.TeamB.Active, &State.TeamB.Bench})
            for (const FNeomonBattleUnit& Unit : *Units)
            {
                FNeomonSpeciesDefinition Species;
                const int32 Tier = Data->GetSpecies(Unit.SpeciesId, Species) && Species.Stage != ENeomonStage::Cyborg && Species.Stage != ENeomonStage::Unknown
                    ? static_cast<int32>(Species.Stage) : 2;
                VictoryXP += NeomonNXTSeasonCore::MatchUnitXP(Unit.Level, Tier);
            }
    }
    const int32 MaxLevel = FMath::Clamp(GetDefault<UNeomonNXTSettings>()->MaxPartnerLevel, 1, 200);
    int64 GrantedXP = 0;
    FString LevelUpSummary;
    TSet<FGuid> Updated;
    for (const TArray<FNeomonBattleUnit>* Units : {&State.TeamA.Active, &State.TeamA.Bench})
        for (const FNeomonBattleUnit& Unit : *Units)
        {
            if (Updated.Contains(Unit.InstanceId)) continue;
            Updated.Add(Unit.InstanceId);
            FNeomonOwnedPartner* Partner = Candidate.Collection.FindByPredicate([&Unit](const FNeomonOwnedPartner& P) { return P.InstanceId == Unit.InstanceId; });
            if (!Partner) continue;
            int64 XP = 0;
            if (VictoryXP > 0)
            {
                const bool bActive = Units == &State.TeamA.Active;
                Partner->CAM = FMath::Min(100, FMath::Clamp(Partner->CAM, 0, 100) + (bActive ? 2 : 1));
                XP = bActive ? VictoryXP : NeomonNXTSeasonCore::ReserveXP(VictoryXP);
            }
            const auto Award = NeomonNXTProgressionCore::Apply(*Partner, XP, MaxLevel,
                [Data](const FNeomonOwnedPartner& Value) { return NeomonNXTAutoBattle::BuildUnit(Value, Data).Stats; });
            GrantedXP = NeomonNXTProgressionCore::AddSaturated(GrantedXP, Award.GrantedExperience);
            if (Award.LevelsGained > 0)
                LevelUpSummary += FString::Printf(TEXT(" %s LEVEL UP! Lv. %d → %d."), *Unit.DisplayName, Award.PreviousLevel, Award.Level);
            const FNeomonStats Stats = NeomonNXTAutoBattle::BuildUnit(*Partner, Data).Stats;
            Partner->CurrentHP = Stats.MaxHP;
            Partner->CurrentSP = Stats.MaxSP;
            Partner->CombatBalanceVersion = 1;
        }
    // Also repair banked partners and a deferred login correction in this same
    // durable Season transaction. An unsuccessful commit restores all old levels.
    for (FNeomonOwnedPartner& Partner : Candidate.Collection)
        if (Partner.IsValid()) NeomonNXTProgressionCore::Apply(Partner, 0, MaxLevel,
            [Data](const FNeomonOwnedPartner& Value) { return NeomonNXTAutoBattle::BuildUnit(Value, Data).Stats; });
    if (bGrantRewards)
    {
        Candidate.Season.LastMatchXP = VictoryXP;
        Candidate.Season.TotalExperienceEarned = FMath::Min<int64>(MAX_int64 - GrantedXP, FMath::Max<int64>(0, Candidate.Season.TotalExperienceEarned)) + GrantedXP;
    }
    else Summary += TEXT(" No result or rewards were recorded. Replay your saved scheduled opponent.");
    Candidate.Season.BattleCheckpointJson.Reset();
    NeomonNXTSeason::EnsureCareer(Candidate, Data); // Refresh the real player roster after XP/CAM and recovery.
    PlayerA->Profile = MoveTemp(Candidate);
    State.bFinished = true;
    State.WinningTeam = WinningTeam;
    State.LastEvent = Summary + (VictoryXP > 0 ? FString::Printf(TEXT(" +%d XP per uncapped active partner; reserves receive half."), VictoryXP) : FString()) + LevelUpSummary;
    State.LastEvent += TEXT(" Season recovery restored your party to full HP and SP.");
    if (GetWorld()) GetWorld()->GetTimerManager().ClearTimer(BattleSafetyTimer);
    // Normal commands persist the whole resolved round exactly once in SubmitCommand.
    // A safety closure outside that path still needs the same durable transaction.
    if (!bSeasonCommandTransaction)
    {
        if (!SaveSeasonCheckpoint())
        {
            PlayerA->Profile = Before;
            State = BeforeState;
            StartBattleSafetyChecks();
            return false;
        }
        PlayerA->MarkProfileChanged();
    }
    return true;
}

bool ANeomonNXTBattleActor::IsParticipant(const AController* Controller) const
{
    if (!Controller) return false;
    return Controller->PlayerState == PlayerA || Controller->PlayerState == PlayerB;
}

int32 ANeomonNXTBattleActor::LivingActiveCount(const FNeomonBattleTeam& Team) const
{
    int32 Count = 0;
    for (const FNeomonBattleUnit& U : Team.Active) if (!U.bDefeated && U.HP > 0) ++Count;
    return Count;
}

bool ANeomonNXTBattleActor::ValidateCommand(int32 TeamIndex, const FNeomonBattleCommand& Command, FString& OutError) const
{
    if (State.bFinished) { OutError = TEXT("Battle has already ended."); return false; }
    if (bUnrankedSettlementPending || bNeoKeeperResultSaving) { OutError = TEXT("Your match result is being saved. Please wait; no further actions are needed."); return false; }
    if (State.bAutomatic) { OutError = TEXT("Ranked matches play automatically."); return false; }
    if (TeamIndex != 0 && TeamIndex != 1) { OutError = TEXT("Invalid battle team."); return false; }
    if (static_cast<uint8>(Command.Action) > static_cast<uint8>(ENeomonBattleAction::Guard))
    { OutError = TEXT("That battle action is unavailable."); return false; }
    const FNeomonBattleTeam& Team = TeamIndex == 0 ? State.TeamA : State.TeamB;
    const FNeomonBattleTeam& Enemy = TeamIndex == 0 ? State.TeamB : State.TeamA;
    if (!Team.Active.IsValidIndex(Command.ActingSlot) || Team.Active[Command.ActingSlot].bDefeated || Team.Active[Command.ActingSlot].HP <= 0) { OutError = TEXT("Invalid acting partner."); return false; }
    if (Command.Action == ENeomonBattleAction::Retreat)
    {
        if (!NeomonNXTBattlePolicyCore::MayFlee(static_cast<int32>(State.Kind), TeamIndex, State.bFinished, State.bAutomatic, PlayerB != nullptr))
        { OutError = TEXT("You can flee only from a wild Neomon encounter."); return false; }
        return true;
    }
    if (TeamIndex != State.ActingTeam || Command.ActingSlot != State.ActingSlot)
    { OutError = TEXT("Wait for this partner's next action. Speed determines the turn order."); return false; }
    if (Command.Action == ENeomonBattleAction::Guard) return true;
    if (Command.Action == ENeomonBattleAction::Switch)
    {
        if (!Team.Bench.IsValidIndex(Command.SwitchBenchIndex) || Team.Bench[Command.SwitchBenchIndex].bDefeated || Team.Bench[Command.SwitchBenchIndex].HP <= 0)
        { OutError = TEXT("Invalid switch target."); return false; }
        return true;
    }
    if (Command.Action == ENeomonBattleAction::Item)
    {
        if (State.Kind == ENeomonBattleKind::Friendly) { OutError = TEXT("Items are disabled in unranked sparring. Use a skill, Guard, Attack or switch your partner."); return false; }
        if (State.Kind == ENeomonBattleKind::NeoKeeper) { OutError = TEXT("The NeoKeeper's trial uses rested battle copies. Consumables are disabled; use a skill, Guard, Attack or switch your partner."); return false; }
        const ANeomonNXTPlayerState* UsingPlayer = TeamIndex == 0 ? PlayerA.Get() : PlayerB.Get();
        if (!UsingPlayer) { OutError = TEXT("AI teams cannot use player inventory."); return false; }
        if (Command.ItemId != TEXT("HPCapsuleSmall") && Command.ItemId != TEXT("SPCapsuleSmall"))
        {
            OutError = TEXT("That item cannot be used in battle."); return false;
        }
        if (UsingPlayer->GetInventoryQuantity(Command.ItemId) <= 0)
        {
            OutError = TEXT("You do not have that battle item."); return false;
        }
    }
    if (Command.Action != ENeomonBattleAction::Item && Command.Action != ENeomonBattleAction::Retreat)
    {
        if (!Enemy.Active.IsValidIndex(Command.TargetSlot) || Enemy.Active[Command.TargetSlot].bDefeated || Enemy.Active[Command.TargetSlot].HP <= 0) { OutError = TEXT("Invalid target."); return false; }
    }
    const int32 MoveIndex = static_cast<int32>(Command.Action) - static_cast<int32>(ENeomonBattleAction::Move1);
    if (MoveIndex >= 0 && MoveIndex <= 3)
    {
        const FNeomonBattleUnit& Unit = Team.Active[Command.ActingSlot];
        if (!Unit.Moves.IsValidIndex(MoveIndex)) { OutError = TEXT("That move slot is empty."); return false; }
        if (Unit.Moves[MoveIndex].SPCost < 0 || Unit.SP < Unit.Moves[MoveIndex].SPCost) { OutError = TEXT("Not enough SP."); return false; }
    }
    return true;
}

bool ANeomonNXTBattleActor::SubmitCommand(AController* FromController, const FNeomonBattleCommand& Command, FString& OutError)
{
    if (!HasAuthority() || !FromController) { OutError = TEXT("Only the server may submit battle commands."); return false; }
    int32 TeamIndex = INDEX_NONE;
    if (FromController->PlayerState == PlayerA) TeamIndex = 0;
    else if (FromController->PlayerState == PlayerB) TeamIndex = 1;
    if (TeamIndex == INDEX_NONE) { OutError = TEXT("You are not a participant in this battle."); return false; }
    auto PublishReadiness = [this]()
    {
        if (State.bAutomatic) return;
        State.PresentationEvents.Reset();
        ++State.PresentationSerial;
        PublishState();
    };
    if (!NeomonNXTCombatCore::IsCurrentDecision(State.BattleId, State.TurnNumber,
        Command.ExpectedBattleId, Command.ExpectedTurnNumber))
    {
        PublishReadiness();
        OutError = TEXT("That command belongs to an earlier battle or turn. Choose a command for the current turn.");
        return false;
    }
    if (State.Kind == ENeomonBattleKind::Friendly && !State.bFinished && !bUnrankedSettlementPending &&
        (State.ActingTeam == 0 || PlayerB) && FPlatformTime::Seconds() >= UnrankedDecisionDeadline)
    {
        CheckBattleSafety();
        OutError = TEXT("The unranked turn deadline has passed.");
        return false;
    }
    if (!State.bAutomatic && !EnsureBattleCanContinue()) { OutError = TEXT("Battle state updated. Please choose your command again or return from the result screen."); return false; }
    if (!ValidateCommand(TeamIndex, Command, OutError)) { PublishReadiness(); return false; }

    // Retried/rapid commands can never replace a committed slot or spill into the
    // next round. The next-round guard above applies to every manual battle kind.
    if (Command.Action != ENeomonBattleAction::Retreat && (TeamIndex == 0 ? PendingA : PendingB).Contains(Command.ActingSlot))
    {
        PublishReadiness();
        return true;
    }

    const auto RecordAccepted = [&](bool bDurable)
    {
        NeomonNXTServerActivity::Record(FromController, TEXT("Battle"), TEXT("Command accepted"),
            FString::Printf(TEXT("%s | decision %d | %s | slot %d | %s"), *Command.ExpectedBattleId.ToString(EGuidFormats::Digits),
                Command.ExpectedTurnNumber, *UEnum::GetValueAsString(Command.Action), Command.ActingSlot + 1,
                bDurable ? TEXT("decision saved") : TEXT("server accepted; standard battle settlement")));
    };

    // Retreat is a team-level decision. Resolve it immediately instead of waiting
    // for commands from every other active partner in a 3-v-3 formation.
    if (Command.Action == ENeomonBattleAction::Retreat && !IsRelayBattle())
    {
        State.PresentationEvents.Reset();
        ResolveOne(TeamIndex, Command);
        CapturePostState(0);
        ++State.PresentationSerial;
        PendingA.Reset();
        PendingB.Reset();
        PublishState();
        RecordAccepted(false);
        return true;
    }

    if (State.Kind == ENeomonBattleKind::Season || IsRelayBattle())
    {
        // Persist one complete decision transaction before its animation or rewards
        // become visible. A failed save restores items, commands, HP/SP and progression.
        const FNeomonPlayerProfile BeforeProfile = PlayerA->Profile;
        const FNeomonBattleState BeforeState = State;
        const TMap<int32, FNeomonBattleCommand> BeforeA = PendingA;
        const TMap<int32, FNeomonBattleCommand> BeforeB = PendingB;
        bSeasonCommandTransaction = true;
        bSeasonSettlementFailed = false;
        // Prior-round events must never be replayed by a partial command acknowledgement.
        State.PresentationEvents.Reset();
        if (Command.Action == ENeomonBattleAction::Retreat)
        {
            ResolveOne(TeamIndex, Command);
            CapturePostState(0);
            ++State.PresentationSerial;
            PendingA.Reset(); PendingB.Reset();
        }
        else
        {
            PendingA.Add(Command.ActingSlot, Command);
            AutoFillAICommands();
            TryResolveRound();
        }
        if (State.PresentationEvents.IsEmpty() && !State.bFinished) ++State.PresentationSerial;
        const bool bSaved = !bSeasonSettlementFailed && SaveSeasonCheckpoint();
        bSeasonCommandTransaction = false;
        if (!bSaved)
        {
            PlayerA->Profile = BeforeProfile;
            State = BeforeState;
            PendingA = BeforeA;
            PendingB = BeforeB;
            State.PresentationEvents.Reset();
            State.LastEvent = TEXT("Your last decision could not be saved. No action or reward was committed; please retry your command.");
            ++State.PresentationSerial;
            PlayerA->MarkProfileChanged();
            StartBattleSafetyChecks();
            PublishState();
            OutError = State.LastEvent;
            return false;
        }
        PlayerA->MarkProfileChanged();
        PublishState();
        RecordAccepted(true);
        return true;
    }
    const int32 BeforeTurn = State.TurnNumber;
    State.PresentationEvents.Reset();
    (TeamIndex == 0 ? PendingA : PendingB).Add(Command.ActingSlot, Command);
    AutoFillAICommands();
    TryResolveRound();
    if (!State.bFinished && State.TurnNumber == BeforeTurn) PublishReadiness();
    RecordAccepted(false);
    return true;
}

void ANeomonNXTBattleActor::AutoFillAICommands()
{
    if (PlayerB != nullptr || State.ActingTeam != 1) return;
    const int32 i = State.ActingSlot;
    if (State.TeamB.Active.IsValidIndex(i))
    {
        const FNeomonBattleUnit& Unit = State.TeamB.Active[i];
        if (Unit.bDefeated || Unit.HP <= 0 || PendingB.Contains(i)) return;
        auto Attacker = NeomonNXTAutoBattle::ToCoreUnit(Unit);
        Attacker.DamageMultiplier = NeomonNXTBattlePolicyCore::EnemyDamageMultiplier(static_cast<int32>(State.Kind), 1, false);
        int32 BestTarget = INDEX_NONE, BestMove = INDEX_NONE;
        double BestScore = -1.0;
        for (int32 Target = 0; Target < State.TeamA.Active.Num(); ++Target)
        {
            const FNeomonBattleUnit& Opponent = State.TeamA.Active[Target];
            if (Opponent.bDefeated || Opponent.HP <= 0) continue;
            const auto Defender = NeomonNXTAutoBattle::ToCoreUnit(Opponent);
            const int32 MoveIndex = NeomonNXTCombatCore::ChooseMove(Attacker, Defender);
            const auto Move = MoveIndex >= 0 ? Attacker.Moves[MoveIndex] : NeomonNXTCombatCore::Move{};
            const int32 ExpectedDamage = NeomonNXTCombatCore::CalculateDamage(Attacker, Defender, Move, 1.0f);
            const double Score = NeomonNXTCombatCore::TargetScore(ExpectedDamage, Opponent.HP, Opponent.Stats.MaxHP);
            if (Score > BestScore)
            { BestScore = Score; BestTarget = Target; BestMove = MoveIndex; }
        }
        if (BestTarget == INDEX_NONE) return;
        FNeomonBattleCommand Cmd;
        Cmd.Action = BestMove < 0 ? ENeomonBattleAction::Attack :
            static_cast<ENeomonBattleAction>(static_cast<int32>(ENeomonBattleAction::Move1) + BestMove);
        Cmd.ActingSlot = i;
        Cmd.TargetSlot = BestTarget;
        PendingB.Add(i, Cmd);
    }
}

void ANeomonNXTBattleActor::TryResolveRound()
{
    if (!EnsureBattleCanContinue()) return;
    // A CTB decision belongs to one identity, not to every slot in a team round.
    if (!(State.ActingTeam == 0 ? PendingA : PendingB).Contains(State.ActingSlot)) return;
    ResolveRound();
}

int32 ANeomonNXTBattleActor::ComputeDamage_Implementation(const FNeomonBattleUnit& Attacker, const FNeomonBattleUnit& Defender, int32 Power) const
{
    FNeomonMoveSlot Move;
    Move.Power = FMath::Max(1, Power);
    return ComputeMoveDamage(Attacker, Defender, Move);
}

int32 ANeomonNXTBattleActor::ComputeMoveDamage_Implementation(const FNeomonBattleUnit& Attacker, const FNeomonBattleUnit& Defender, const FNeomonMoveSlot& Move) const
{
    auto CoreAttacker = NeomonNXTAutoBattle::ToCoreUnit(Attacker);
    const bool bEnemy = State.TeamB.Active.ContainsByPredicate([&Attacker](const FNeomonBattleUnit& Unit) { return Unit.InstanceId == Attacker.InstanceId; });
    CoreAttacker.DamageMultiplier = NeomonNXTBattlePolicyCore::EnemyDamageMultiplier(static_cast<int32>(State.Kind), bEnemy ? 1 : 0, PlayerB != nullptr);
    const FNeomonBattleTeam& Allies = bEnemy ? State.TeamB : State.TeamA;
    const bool bCanCombo = !bEnemy || PlayerB != nullptr || State.Kind == ENeomonBattleKind::Ranked || State.Kind == ENeomonBattleKind::Friendly;
    const float Combo = bCanCombo ? NeomonNXTCombatCore::ComboMultiplier(Attacker.CAM, LivingActiveCount(Allies) > 1, FMath::FRand()) : 1.0f;
    LastDamageCombo = Combo;
    return NeomonNXTCombatCore::CalculateDamage(CoreAttacker,
        NeomonNXTAutoBattle::ToCoreUnit(Defender), NeomonNXTAutoBattle::ToCoreMove(Move), FMath::FRandRange(0.92f, 1.08f), Combo);
}

void ANeomonNXTBattleActor::ResolveOne(int32 TeamIndex, const FNeomonBattleCommand& Command)
{
    FNeomonBattleTeam& Team = TeamIndex == 0 ? State.TeamA : State.TeamB;
    FNeomonBattleTeam& Enemy = TeamIndex == 0 ? State.TeamB : State.TeamA;
    if (!Team.Active.IsValidIndex(Command.ActingSlot)) return;
    FNeomonBattleUnit& Attacker = Team.Active[Command.ActingSlot];
    if (Attacker.bDefeated || Attacker.HP <= 0) return;

    FNeomonBattlePresentationEvent VisualEvent;
    VisualEvent.ActingTeam = TeamIndex;
    VisualEvent.ActingSlot = Command.ActingSlot;
    VisualEvent.ActingInstanceId = Attacker.InstanceId;
    VisualEvent.Action = Command.Action;

    if (Command.Action == ENeomonBattleAction::Retreat)
    {
        // Recheck at execution as well: forged, restored or Blueprint-created commands
        // cannot turn a trainer, story, Friendly, Season or Ranked battle into an escape.
        if (!NeomonNXTBattlePolicyCore::MayFlee(static_cast<int32>(State.Kind), TeamIndex, State.bFinished, State.bAutomatic, PlayerB != nullptr)) return;
        State.bFled = true;
        VisualEvent.Text = TEXT("Escaped safely. Your party keeps its current HP and SP. No battle rewards were earned.");
        State.PresentationEvents.Add(VisualEvent);
        FinishBattle(INDEX_NONE, VisualEvent.Text, false);
        return;
    }
    if (Command.Action == ENeomonBattleAction::Guard)
    {
        Attacker.bGuarding = true;
        State.LastEvent = Attacker.DisplayName + TEXT(" is guarding. Incoming damage is halved until its next action.");
        VisualEvent.TargetTeam = TeamIndex;
        VisualEvent.TargetSlot = Command.ActingSlot;
        VisualEvent.Text = State.LastEvent;
        State.PresentationEvents.Add(VisualEvent);
        return;
    }
    if (Command.Action == ENeomonBattleAction::Switch)
    {
        if (Team.Bench.IsValidIndex(Command.SwitchBenchIndex))
        {
            Swap(Team.Active[Command.ActingSlot], Team.Bench[Command.SwitchBenchIndex]);
            Team.Active[Command.ActingSlot].NextActionTime = NeomonNXTTimelineCore::NextTime(State.BattleClock, Team.Active[Command.ActingSlot].Stats.Speed);
            Team.Active[Command.ActingSlot].bGuarding = false;
            Team.Bench[Command.SwitchBenchIndex].NextActionTime = -1.0;
            Team.Bench[Command.SwitchBenchIndex].bGuarding = false;
            State.LastEvent = Team.TrainerName + TEXT(" switched partners.");
            VisualEvent.TargetTeam = TeamIndex;
            VisualEvent.TargetSlot = Command.ActingSlot;
            VisualEvent.Text = State.LastEvent;
            State.PresentationEvents.Add(VisualEvent);
        }
        return;
    }
    if (Command.Action == ENeomonBattleAction::Item)
    {
        ANeomonNXTPlayerState* UsingPlayer = TeamIndex == 0 ? PlayerA.Get() : PlayerB.Get();
        if (!UsingPlayer || Command.ItemId.IsNone()) return;
        if (Command.ItemId != TEXT("HPCapsuleSmall") && Command.ItemId != TEXT("SPCapsuleSmall")) return;
        if (!UsingPlayer->ConsumeBattleItem(Command.ItemId, 1))
        {
            State.LastEvent = Team.TrainerName + TEXT(" has none of that item left.");
            VisualEvent.Text = State.LastEvent;
            State.PresentationEvents.Add(VisualEvent);
            return;
        }
        if (Command.ItemId == TEXT("HPCapsuleSmall"))
        {
            Attacker.HP = FMath::Min(Attacker.Stats.MaxHP, Attacker.HP + NeomonNXTRecoveryCore::SmallHPCapsule);
            Attacker.bDefeated = false;
            State.LastEvent = FString::Printf(TEXT("%s restored HP to %s."), *Team.TrainerName, *Attacker.DisplayName);
        }
        else
        {
            Attacker.SP = FMath::Min(Attacker.Stats.MaxSP, Attacker.SP + NeomonNXTRecoveryCore::SmallSPCapsule);
            State.LastEvent = FString::Printf(TEXT("%s restored SP to %s."), *Team.TrainerName, *Attacker.DisplayName);
        }
        VisualEvent.TargetTeam = TeamIndex;
        VisualEvent.TargetSlot = Command.ActingSlot;
        VisualEvent.Text = State.LastEvent;
        State.PresentationEvents.Add(VisualEvent);
        return;
    }

    int32 TargetSlot = Command.TargetSlot;
    if (!Enemy.Active.IsValidIndex(TargetSlot) || Enemy.Active[TargetSlot].bDefeated || Enemy.Active[TargetSlot].HP <= 0)
    {
        // Another faster ally may already have defeated the selected opponent.
        // Retarget a living active opponent instead of silently losing this turn.
        TargetSlot = Enemy.Active.IndexOfByPredicate([](const FNeomonBattleUnit& Unit) { return !Unit.bDefeated && Unit.HP > 0; });
    }
    if (TargetSlot == INDEX_NONE) return;
    FNeomonBattleUnit& Defender = Enemy.Active[TargetSlot];
    FNeomonMoveSlot Move; // Neutral physical Attack: 100% power, always 0 SP.
    FString MoveName = TEXT("Attack");
    const int32 MoveIndex = static_cast<int32>(Command.Action) - static_cast<int32>(ENeomonBattleAction::Move1);
    if (MoveIndex >= 0 && MoveIndex <= 3)
    {
        if (!Attacker.Moves.IsValidIndex(MoveIndex)) return;
        Move = Attacker.Moves[MoveIndex];
        if (Move.SPCost < 0 || Attacker.SP < Move.SPCost) return;
        Attacker.SP -= Move.SPCost;
        MoveName = Move.DisplayName.IsEmpty() ? Move.MoveId.ToString() : Move.DisplayName.ToString();
    }
    LastDamageCombo = 1.0f;
    const int32 Damage = FMath::Clamp(ComputeMoveDamage(Attacker, Defender, Move), 1, Defender.HP);
    VisualEvent.ComboMultiplier = LastDamageCombo;
    VisualEvent.bGuarded = Defender.bGuarding;
    Defender.HP = FMath::Max(0, Defender.HP - Damage);
    VisualEvent.Effectiveness = NeomonNXTCombatCore::Effectiveness(static_cast<int32>(Attacker.Affinity),
        static_cast<int32>(Defender.Affinity), static_cast<int32>(Move.Element), static_cast<int32>(Defender.Element));
    VisualEvent.TypeMultiplier = NeomonNXTCombatCore::Effectiveness(static_cast<int32>(Attacker.Affinity),
        static_cast<int32>(Defender.Affinity), 0, 0);
    VisualEvent.ElementMultiplier = NeomonNXTCombatCore::Effectiveness(0, 0,
        static_cast<int32>(Move.Element), static_cast<int32>(Defender.Element));
    VisualEvent.DamageClass = Move.DamageClass;
    VisualEvent.Element = Move.Element;
    State.LastEvent = FString::Printf(TEXT("%s used %s on %s: %d damage.%s"), *Attacker.DisplayName, *MoveName,
        *Defender.DisplayName, Damage, VisualEvent.Effectiveness > 1.001f ? TEXT(" Super effective!") :
        VisualEvent.Effectiveness < 0.999f ? TEXT(" Not very effective.") : TEXT(""));
    if (VisualEvent.ComboMultiplier > 1.0f) State.LastEvent += TEXT(" Team combo!");
    if (VisualEvent.bGuarded) State.LastEvent += TEXT(" Guard reduced the damage.");
    VisualEvent.TargetTeam = TeamIndex == 0 ? 1 : 0;
    VisualEvent.TargetSlot = TargetSlot;
    VisualEvent.TargetInstanceId = Defender.InstanceId;
    VisualEvent.Damage = Damage;
    VisualEvent.Text = State.LastEvent;
    State.PresentationEvents.Add(VisualEvent);
    if (Defender.HP <= 0)
    {
        Defender.bDefeated = true;
        State.LastEvent += TEXT(" It was defeated!");
        State.PresentationEvents.Last().Text = State.LastEvent;
        PromoteBench(Enemy);
    }
}

void ANeomonNXTBattleActor::PromoteBench(FNeomonBattleTeam& Team)
{
    NeomonNXTRecoveryCore::PrepareTeam(Team);
    if (State.CombatBalanceVersion > 0)
        for (FNeomonBattleUnit& Unit : Team.Active)
            if (!Unit.bDefeated && Unit.HP > 0 && Unit.NextActionTime < 0.0)
            {
                Unit.NextActionTime = NeomonNXTTimelineCore::NextTime(State.BattleClock, Unit.Stats.Speed);
                Unit.bGuarding = false;
            }
}

bool ANeomonNXTBattleActor::IsTeamDefeated(const FNeomonBattleTeam& Team) const
{
    return NeomonNXTRecoveryCore::IsTeamDefeated(Team);
}

void ANeomonNXTBattleActor::StartBattleSafetyChecks()
{
    if (HasAuthority() && GetWorld() && !State.bAutomatic && !State.bFinished)
        GetWorld()->GetTimerManager().SetTimer(BattleSafetyTimer, this, &ANeomonNXTBattleActor::CheckBattleSafety, 1.0f, true);
}

void ANeomonNXTBattleActor::ResetUnrankedDeadline()
{
    if (State.Kind != ENeomonBattleKind::Friendly || !HasAuthority()) return;
    const double Now = FPlatformTime::Seconds();
    if (UnrankedStartedAt == 0.0) UnrankedStartedAt = Now;
    // Presentation actions can precede input. Give both peers a bounded playback allowance.
    const int32 Seconds = 90 + FMath::Clamp(State.PresentationEvents.Num() * 3, 0, 120);
    UnrankedDecisionDeadline = Now + Seconds;
    UnrankedDecisionDeadlineServerTime = GetWorld()->GetTimeSeconds() + Seconds;
}

bool ANeomonNXTBattleActor::ForfeitUnranked(AController* Controller, const FString& Reason)
{
    if (!HasAuthority() || State.Kind != ENeomonBattleKind::Friendly || State.bFinished || bUnrankedSettlementPending || !IsParticipant(Controller)) return false;
    const int32 Winner = Controller->PlayerState == PlayerA ? 1 : 0;
    State.PresentationEvents.Reset();
    FinishBattle(Winner, Reason);
    PendingA.Reset(); PendingB.Reset();
    ++State.PresentationSerial;
    PublishState();
    return true;
}

void ANeomonNXTBattleActor::CheckBattleSafety()
{
    if (bNeoKeeperResultSaving)
    {
        if (FPlatformTime::Seconds() >= NextNeoKeeperSettlementAttempt)
        {
            // The final hit has already been presented; retries publish status,
            // never replay the previous attack animation every three seconds.
            State.PresentationEvents.Reset();
            FinishNeoKeeperMatch(0, PendingNeoKeeperReason, true);
            ++State.PresentationSerial;
            PublishState();
            TryDestroyWhenUnused();
        }
        return;
    }
    if (bUnrankedSettlementPending)
    {
        if (FPlatformTime::Seconds() >= NextUnrankedSettlementAttempt)
        {
            NextUnrankedSettlementAttempt = FPlatformTime::Seconds() + 3.0;
            if (FinishUnrankedMatch(PendingUnrankedWinner, PendingUnrankedReason, true))
            {
                ++State.PresentationSerial;
                PublishState();
                TryDestroyWhenUnused();
            }
        }
        return;
    }
    if (State.Kind == ENeomonBattleKind::Friendly && !State.bFinished)
    {
        auto Connected = [this](ANeomonNXTPlayerState* Player)
        {
            const auto* PC = Player ? Cast<ANeomonNXTPlayerController>(Player->GetOwner()) : nullptr;
            return PC && PC->IsAccountAuthenticated() && PC->CurrentBattle == this;
        };
        const bool HasA = Connected(PlayerA);
        const bool HasB = PlayerB ? Connected(PlayerB) : true;
        int32 Winner = INDEX_NONE;
        FString Reason;
        if (!HasA || !HasB)
        {
            Winner = HasA == HasB ? INDEX_NONE : HasA ? 0 : 1;
            Reason = TEXT("Unranked match ended after a participant disconnected.");
        }
        else if (FPlatformTime::Seconds() - UnrankedStartedAt >= 1800.0 || State.TurnNumber >= 1000)
            Reason = TEXT("Unranked match drawn: the match duration limit was reached.");
        else if (State.ActingTeam == 0 || PlayerB)
        {
            if (FPlatformTime::Seconds() >= UnrankedDecisionDeadline)
            {
                Winner = State.ActingTeam == 0 ? 1 : 0;
                Reason = TEXT("Unranked match ended: a tamer did not choose an action before the turn deadline.");
            }
        }
        if (!Reason.IsEmpty())
        {
            State.PresentationEvents.Reset();
            FinishBattle(Winner, Reason);
            PendingA.Reset(); PendingB.Reset();
            ++State.PresentationSerial;
            PublishState();
            return;
        }
    }
    if (EnsureBattleCanContinue()) AdvanceOpeningAI();
}

bool ANeomonNXTBattleActor::EnsureBattleCanContinue()
{
    if (!HasAuthority() || State.bFinished || State.bAutomatic || bUnrankedSettlementPending || bNeoKeeperResultSaving) return false;
    const bool bChangedA = NeomonNXTRecoveryCore::PrepareTeam(State.TeamA);
    const bool bChangedB = NeomonNXTRecoveryCore::PrepareTeam(State.TeamB);
    const bool bNoInputA = LivingActiveCount(State.TeamA) == 0;
    const bool bNoInputB = LivingActiveCount(State.TeamB) == 0;
    if (bNoInputA || bNoInputB)
    {
        State.PresentationEvents.Reset();
        // This is a safety repair, not a played victory. Invalid/empty formations
        // must never grant scans, currency, XP, story badges or a season result.
        const int32 Winner = bNoInputA == bNoInputB ? INDEX_NONE : bNoInputA ? 1 : 0;
        FinishBattle(Winner, TEXT("The battle ended because a team could no longer act."), false);
        PendingA.Reset(); PendingB.Reset();
        ++State.PresentationSerial;
        PublishState();
        return false;
    }
    if (bChangedA || bChangedB)
    {
        PendingA.Reset(); PendingB.Reset();
        State.PresentationEvents.Reset();
        PromoteBench(State.TeamA);
        PromoteBench(State.TeamB);
        SelectNextActor();
        State.LastEvent = TEXT("Ready partners moved into the active formation. The speed timeline has been updated.");
        ++State.PresentationSerial;
        PublishState();
        return false;
    }
    return true;
}

bool ANeomonNXTBattleActor::RebuildRestoredBattle(bool& bUpgraded, FString& OutError)
{
    const UNeomonNXTDataSubsystem* Data = GetGameInstance() ? GetGameInstance()->GetSubsystem<UNeomonNXTDataSubsystem>() : nullptr;
    if (!Data || !PlayerA) { OutError = TEXT("Battle data is not ready. Your saved decision is unchanged."); return false; }
    if (State.CombatBalanceVersion < 0 || State.CombatBalanceVersion > NeomonNXTAutoBattle::CurrentBalanceVersion)
    { OutError = TEXT("This saved battle uses an unsupported combat version. Your saved decision is preserved."); return false; }
    bUpgraded = State.CombatBalanceVersion < NeomonNXTAutoBattle::CurrentBalanceVersion;
    const FNeomonSeasonTamer* ScheduledOpponent = nullptr;
    if (State.Kind == ENeomonBattleKind::Season)
    {
        const FNeomonSeasonMatch* Match = NeomonNXTSeason::GetPlayerMatch(PlayerA->Profile.Season);
        if (Match) ScheduledOpponent = NeomonNXTSeason::FindTamer(PlayerA->Profile.Season,
            Match->HomeTamerId == TEXT("player") ? Match->AwayTamerId : Match->HomeTamerId);
        if (!ScheduledOpponent || ScheduledOpponent->bPlayer)
        { OutError = TEXT("The scheduled opponent is unavailable. Your saved Season decision is preserved."); return false; }
    }
    if (!bUpgraded && (!FMath::IsFinite(State.BattleClock) || State.BattleClock < 0.0 || State.bFled))
    { OutError = TEXT("The saved speed timeline is invalid. Your saved decision is preserved."); return false; }
    for (int32 TeamIndex = 0; TeamIndex < 2; ++TeamIndex)
    {
        FNeomonBattleTeam& Team = TeamIndex == 0 ? State.TeamA : State.TeamB;
        TSet<int32> Identities;
        TSet<FGuid> SeenUnits;
        for (TArray<FNeomonBattleUnit>* Units : {&Team.Active, &Team.Bench})
            for (FNeomonBattleUnit& Unit : *Units)
            {
                const FNeomonOwnedPartner* Partner = TeamIndex == 0 ? PlayerA->Profile.Collection.FindByPredicate(
                    [&Unit](const FNeomonOwnedPartner& P) { return P.InstanceId == Unit.InstanceId; }) : nullptr;
                if (TeamIndex == 1 && ScheduledOpponent)
                    Partner = ScheduledOpponent->Team.FindByPredicate([&Unit](const FNeomonOwnedPartner& P) { return P.InstanceId == Unit.InstanceId; });
                const bool bNeedsPersistedPartner = TeamIndex == 0 || ScheduledOpponent != nullptr;
                if (!Unit.InstanceId.IsValid() || SeenUnits.Contains(Unit.InstanceId) ||
                    (bNeedsPersistedPartner && (!Partner || Partner->SpeciesId != Unit.SpeciesId || Partner->Level != Unit.Level || Partner->Variant != Unit.Variant)))
                { OutError = TEXT("A saved combatant no longer matches its owned or scheduled roster. Your saved decision is preserved."); return false; }
                SeenUnits.Add(Unit.InstanceId);
                if (Unit.CombatBalanceVersion < 0 || Unit.CombatBalanceVersion > NeomonNXTAutoBattle::CurrentBalanceVersion ||
                    !NeomonNXTAutoBattle::RebuildSavedUnit(Unit, Data, Partner,
                    TeamIndex == 1 && State.Kind == ENeomonBattleKind::Wild))
                { OutError = TEXT("A saved combatant could not be rebuilt from the species catalog. Your saved decision is unchanged."); return false; }
                if (!bUpgraded)
                {
                    if (Unit.TimelineOrder < 0 || Identities.Contains(Unit.TimelineOrder) ||
                        !FMath::IsFinite(Unit.NextActionTime) ||
                        (Units == &Team.Active && Unit.HP > 0 && Unit.NextActionTime < State.BattleClock))
                    { OutError = TEXT("The saved action order is invalid. Your saved decision is preserved."); return false; }
                    Identities.Add(Unit.TimelineOrder);
                }
            }
    }
    if (bUpgraded) InitializeTimeline();
    else
    {
        if (State.InitialActiveCount <= 0) State.InitialActiveCount = State.TeamA.Active.Num() + State.TeamB.Active.Num();
        const int32 SavedTeam = State.ActingTeam, SavedSlot = State.ActingSlot;
        if (!SelectNextActor() || SavedTeam != State.ActingTeam || SavedSlot != State.ActingSlot)
        { OutError = TEXT("The saved next actor does not match its speed timeline. Your saved decision is preserved."); return false; }
    }
    return true;
}

void ANeomonNXTBattleActor::InitializeTimeline()
{
    State.BattleClock = 0.0;
    State.CombatBalanceVersion = NeomonNXTAutoBattle::CurrentBalanceVersion;
    State.InitialActiveCount = State.TeamA.Active.Num() + State.TeamB.Active.Num();
    for (FNeomonBattleTeam* Team : {&State.TeamA, &State.TeamB})
    {
        int32 Identity = 0;
        for (FNeomonBattleUnit& Unit : Team->Active)
        {
            Unit.TimelineOrder = Identity++;
            Unit.NextActionTime = NeomonNXTTimelineCore::InitialTime(Unit.Stats.Speed);
            Unit.bGuarding = false;
        }
        for (FNeomonBattleUnit& Unit : Team->Bench)
        {
            Unit.TimelineOrder = Identity++;
            Unit.NextActionTime = -1.0;
            Unit.bGuarding = false;
        }
    }
    PendingA.Reset(); PendingB.Reset();
    SelectNextActor();
}

bool ANeomonNXTBattleActor::SelectNextActor()
{
    const uint32 Seed = NeomonNXTCombatCore::BattleSeed(State.BattleId.A, State.BattleId.B, State.BattleId.C, State.BattleId.D);
    std::vector<NeomonNXTTimelineCore::Entry> Queue;
    TArray<TPair<int32, int32>> Slots;
    for (int32 TeamIndex = 0; TeamIndex < 2; ++TeamIndex)
    {
        FNeomonBattleTeam& Team = TeamIndex == 0 ? State.TeamA : State.TeamB;
        for (int32 Slot = 0; Slot < Team.Active.Num(); ++Slot)
        {
            FNeomonBattleUnit& Unit = Team.Active[Slot];
            if (Unit.HP <= 0 || Unit.bDefeated) continue;
            if (Unit.NextActionTime < 0.0)
                Unit.NextActionTime = NeomonNXTTimelineCore::NextTime(State.BattleClock, Unit.Stats.Speed);
            Queue.push_back(NeomonNXTTimelineCore::MakeEntry(Seed, TeamIndex, Unit.TimelineOrder, Unit.Stats.Speed, Unit.NextActionTime));
            Slots.Emplace(TeamIndex, Slot);
        }
    }
    const int32 Next = NeomonNXTTimelineCore::SelectNext(Queue);
    if (!Slots.IsValidIndex(Next)) return false;
    State.ActingTeam = Slots[Next].Key;
    State.ActingSlot = Slots[Next].Value;
    State.BattleClock = FMath::Max(State.BattleClock, Queue[Next].NextAt);
    FNeomonBattleUnit& Acting = (State.ActingTeam == 0 ? State.TeamA : State.TeamB).Active[State.ActingSlot];
    NeomonNXTTimelineCore::BeginOpportunity(Acting.bGuarding);
    ResetUnrankedDeadline();
    return true;
}

void ANeomonNXTBattleActor::AdvanceOpeningAI()
{
    const bool bQueuedDecision = (State.ActingTeam == 0 ? PendingA : PendingB).Contains(State.ActingSlot);
    if (!HasAuthority() || State.bFinished || State.bAutomatic || !PlayerA ||
        (!bQueuedDecision && (PlayerB || State.ActingTeam != 1))) return;
    // Initial enemy turns can occur before the first human input. The timer runs
    // after the controller owns this battle, preserving private settlement checks.
    const bool bDurable = State.Kind == ENeomonBattleKind::Season || IsRelayBattle();
    const FNeomonPlayerProfile BeforeProfile = PlayerA->Profile;
    const FNeomonBattleState BeforeState = State;
    const TMap<int32, FNeomonBattleCommand> BeforeA = PendingA, BeforeB = PendingB;
    bSeasonCommandTransaction = bDurable;
    bSeasonSettlementFailed = false;
    AutoFillAICommands();
    ResolveRound();
    const bool bSaved = !bDurable || (!bSeasonSettlementFailed && SaveSeasonCheckpoint());
    bSeasonCommandTransaction = false;
    if (!bSaved)
    {
        PlayerA->Profile = BeforeProfile;
        State = BeforeState;
        PendingA = BeforeA; PendingB = BeforeB;
        State.PresentationEvents.Reset();
        State.LastEvent = TEXT("The next battle action could not be saved. Your last saved decision is unchanged; retrying safely.");
        ++State.PresentationSerial;
        StartBattleSafetyChecks();
    }
    if (bDurable) PlayerA->MarkProfileChanged();
    if (bDurable || !bSaved) PublishState();
}

void ANeomonNXTBattleActor::ResolveRound()
{
    if (!EnsureBattleCanContinue()) return;
    State.PresentationEvents.Reset();
    // Bounded batches keep pathological speed gaps responsive. The safety timer
    // continues a remaining AI streak; no extra player command is required.
    for (int32 ActionCount = 0; ActionCount < 64 && !State.bFinished; ++ActionCount)
    {
        if (State.ActingTeam == 1 && !PlayerB) AutoFillAICommands();
        TMap<int32, FNeomonBattleCommand>& Pending = State.ActingTeam == 0 ? PendingA : PendingB;
        const FNeomonBattleCommand* Found = Pending.Find(State.ActingSlot);
        if (!Found) break;
        const FNeomonBattleCommand Command = *Found;
        const int32 TeamIndex = State.ActingTeam;
        FNeomonBattleTeam& Team = TeamIndex == 0 ? State.TeamA : State.TeamB;
        if (!Team.Active.IsValidIndex(Command.ActingSlot)) break;
        const FGuid ActingId = Team.Active[Command.ActingSlot].InstanceId;
        Pending.Remove(Command.ActingSlot);
        const int32 FirstEvent = State.PresentationEvents.Num();
        ResolveOne(TeamIndex, Command);
        // A switched or promoted identity never inherits the former unit's clock.
        if (Team.Active.IsValidIndex(Command.ActingSlot) && Team.Active[Command.ActingSlot].InstanceId == ActingId)
            Team.Active[Command.ActingSlot].NextActionTime = NeomonNXTTimelineCore::NextTime(State.BattleClock, Team.Active[Command.ActingSlot].Stats.Speed);
        if (State.bFinished) { CapturePostState(FirstEvent); break; }
        if (IsTeamDefeated(State.TeamA)) { CapturePostState(FirstEvent); FinishBattle(1, TEXT("Team B won the battle.")); break; }
        if (IsTeamDefeated(State.TeamB)) { CapturePostState(FirstEvent); FinishBattle(0, TEXT("Team A won the battle.")); break; }
        const bool bSelected = SelectNextActor();
        // Include the next opportunity's Guard expiry in the final visible snapshot.
        CapturePostState(FirstEvent);
        ++State.TurnNumber;
        if (!bSelected || State.ActingTeam == 0 || PlayerB) break;
    }
    PendingA.Reset(); PendingB.Reset();
    if (State.PresentationEvents.Num() > 0) ++State.PresentationSerial;
    PublishState();
}

void ANeomonNXTBattleActor::RewardWildVictory()
{
    if (!PlayerA) return;
    const UNeomonNXTSettings* S = GetDefault<UNeomonNXTSettings>();
    const auto AwardWildScan = [this, S](const FNeomonBattleUnit& Wild)
    {
        const int32 PreviousScan = PlayerA->GetScanPercent(Wild.SpeciesId, Wild.Variant);
        PlayerA->AwardScan(Wild.SpeciesId, Wild.Variant, S->BaseScanGain, true);
        const int32 CurrentScan = PlayerA->GetScanPercent(Wild.SpeciesId, Wild.Variant);
        const TCHAR* VarietyName = Wild.Variant == ENeomonVariant::Firewall ? TEXT("Firewall ") :
            Wild.Variant == ENeomonVariant::Shiny ? TEXT("Shiny ") :
            Wild.Variant == ENeomonVariant::CyberParadox ? TEXT("Cyber Paradox ") : TEXT("");
        State.LastEvent += FString::Printf(TEXT("\n%s%s: +%d%% scan data (%d / %d%%)."), VarietyName,
            *Wild.DisplayName, FMath::Max(0, CurrentScan - PreviousScan), CurrentScan, NeomonNXTScanCore::Cap(S->ScanCapPercent));
    };
    for (const FNeomonBattleUnit& Wild : State.TeamB.Active)
    {
        AwardWildScan(Wild);
        PlayerA->AwardCredits(FMath::Max<int64>(10, static_cast<int64>(Wild.Level) * 20));
    }
    for (const FNeomonBattleUnit& Wild : State.TeamB.Bench) AwardWildScan(Wild);
}

void ANeomonNXTBattleActor::SaveParticipantProfiles()
{
    UNeomonNXTProfileSubsystem* Profiles = GetGameInstance() ? GetGameInstance()->GetSubsystem<UNeomonNXTProfileSubsystem>() : nullptr;
    if (!Profiles)
    {
        NeomonNXTServerActivity::RecordFor(this, State.TeamA.TrainerName, TEXT("Persistence"), TEXT("Battle result save failed"), TEXT("Profile storage subsystem is unavailable."), TEXT("Error"));
        return;
    }
    for (ANeomonNXTPlayerState* Player : {PlayerA.Get(), PlayerB.Get()})
    {
        if (!Player || Player->Profile.AccountId.IsEmpty()) continue;
        const bool bSaved = Profiles->SaveProfile(Player->Profile);
        NeomonNXTServerActivity::Record(Player, TEXT("Persistence"), bSaved ? TEXT("Battle result saved") : TEXT("Battle result save failed"),
            FString::Printf(TEXT("Battle %s%s"), *State.BattleId.ToString(EGuidFormats::Digits), bSaved ? TEXT("") : TEXT(" | applied in memory; autosave will retry")), bSaved ? TEXT("Info") : TEXT("Error"));
        if (!bSaved) UE_LOG(LogTemp, Warning, TEXT("Neomon NXT could not persist battle result for %s; autosave will retry."), *Player->GetPlayerName());
    }
}

bool ANeomonNXTBattleActor::FinishNeoKeeperMatch(int32 WinningTeam, const FString& Reason, bool bGrantRewards)
{
    if (!HasAuthority() || State.Kind != ENeomonBattleKind::NeoKeeper || State.bFinished) return false;
    bool bFirstVictory = false;
    const bool bWinningOutcome = bNeoKeeperResultSaving || (WinningTeam == 0 && bGrantRewards && !State.bFled &&
        BattleContextId == TEXT("neohub:keeper") && IsTeamDefeated(State.TeamB) && !IsTeamDefeated(State.TeamA));
    if (bWinningOutcome)
    {
        // Freeze a completed victory before a storage retry. A subsequent disconnect
        // cannot turn it into a defeat or overwrite it with another battle's outcome.
        if (!bNeoKeeperResultSaving) PendingNeoKeeperReason = Reason;
        bNeoKeeperResultSaving = true;
        WinningTeam = 0;
        ANeomonNXTPlayerState* LivePlayer = nullptr;
        for (FConstPlayerControllerIterator It = GetWorld()->GetPlayerControllerIterator(); It; ++It)
        {
            auto* PC = Cast<ANeomonNXTPlayerController>(It->Get());
            auto* PS = PC ? PC->GetPlayerState<ANeomonNXTPlayerState>() : nullptr;
            if (PC && PC->IsAccountAuthenticated() && PS && PS->HasInitializedServerProfile() && PS->Profile.AccountId == NeoKeeperAccountId)
            { LivePlayer = PS; break; }
        }
        UNeomonNXTProfileSubsystem* Profiles = GetGameInstance() ? GetGameInstance()->GetSubsystem<UNeomonNXTProfileSubsystem>() : nullptr;
        FNeomonPlayerProfile Candidate;
        bool bReady = Profiles && !NeoKeeperAccountId.IsEmpty();
        if (bReady && LivePlayer) Candidate = LivePlayer->Profile;
        else if (bReady) bReady = Profiles->LoadExistingCommerceProfile(NeoKeeperAccountId, Candidate);
        if (bReady)
        {
            bFirstVictory = NeomonNXTNeoKeeperCore::ApplyFirstVictory(Candidate, State.BattleId, true, true);
            if (bFirstVictory)
            {
                // The existing grouped commit fences older owner-profile writes and
                // follows the server's manual/autosave policy. Publish only on success.
                TArray<FNeomonPlayerProfile> Candidates{Candidate};
                FString SaveError;
                bReady = Profiles->CommitProfileGroup(Candidates, SaveError);
                if (bReady) Candidate = Candidates[0];
            }
            if (bReady)
            {
                if (LivePlayer) { LivePlayer->Profile = Candidate; LivePlayer->MarkProfileChanged(); }
                if (IsValid(PlayerA) && PlayerA != LivePlayer && PlayerA->Profile.AccountId == NeoKeeperAccountId &&
                    PlayerA->Profile.CommerceRevision <= Candidate.CommerceRevision)
                { PlayerA->Profile = Candidate; PlayerA->MarkProfileChanged(); }
            }
        }
        if (!bReady)
        {
            State.LastEvent = TEXT("The NeoKeeper acknowledges your victory. Your permanent scan mastery is being recorded; retrying automatically. No further battle actions are needed.");
            NextNeoKeeperSettlementAttempt = FPlatformTime::Seconds() + 3.0;
            StartBattleSafetyChecks();
            return false;
        }
    }
    if (GetWorld()) GetWorld()->GetTimerManager().ClearTimer(BattleSafetyTimer);
    State.bFinished = true;
    State.WinningTeam = WinningTeam;
    State.LastEvent = bWinningOutcome ? PendingNeoKeeperReason : Reason;
    State.LastEvent += bFirstVictory
        ? TEXT("\nNEOKEEPER'S BLESSING UNLOCKED: permanent +10% Normal-variety scan gain from wild victories. Fractions accumulate per species, so every tenth base scan point adds one bonus point.")
        : bWinningOutcome
            ? TEXT("\nThe NeoKeeper's blessing is already yours. This rematch grants no additional rewards.")
            : TEXT("\nThe NeoKeeper's trial remains available. No rewards were awarded.");
    State.LastEvent += TEXT("\nNo XP, credits, scan data or items were awarded by this battle. Your expedition party's HP and SP are unchanged.");
    bNeoKeeperResultSaving = false;
    PendingA.Reset(); PendingB.Reset();
    return true;
}

void ANeomonNXTBattleActor::HandleNeoKeeperDisconnect()
{
    if (!HasAuthority() || State.Kind != ENeomonBattleKind::NeoKeeper || State.bFinished) return;
    State.PresentationEvents.Reset();
    if (bNeoKeeperResultSaving) FinishNeoKeeperMatch(0, PendingNeoKeeperReason, true);
    else FinishNeoKeeperMatch(1, TEXT("The NeoKeeper's trial ended when you disconnected."), false);
    ++State.PresentationSerial;
    PublishState();
}

bool ANeomonNXTBattleActor::FinishUnrankedMatch(int32 WinningTeam, const FString& Reason, bool bRecordResult)
{
    if (!HasAuthority() || State.Kind != ENeomonBattleKind::Friendly || State.bFinished) return false;
    const bool bNewOutcome = !bUnrankedSettlementPending;
    // Freeze the outcome once. A later timeout/disconnect cannot change a won match
    // while its paired profile transaction waits for storage recovery.
    if (!bUnrankedSettlementPending && bRecordResult)
    {
        PendingUnrankedWinner = WinningTeam;
        PendingUnrankedReason = Reason;
        PendingUnrankedProfiles.Reset();
        if (PlayerA) PendingUnrankedProfiles.Add(PlayerA->Profile);
        if (PlayerB) PendingUnrankedProfiles.Add(PlayerB->Profile);
        bUnrankedSettlementPending = true;
        bUnrankedResultSaving = true;
    }
    if (bUnrankedSettlementPending)
    {
        WinningTeam = PendingUnrankedWinner;
        UNeomonNXTProfileSubsystem* Profiles = GetGameInstance() ? GetGameInstance()->GetSubsystem<UNeomonNXTProfileSubsystem>() : nullptr;
        TArray<FNeomonPlayerProfile> Candidates;
        TArray<ANeomonNXTPlayerState*> Connected;
        bool bReady = Profiles && !PendingUnrankedProfiles.IsEmpty();
        for (int32 Team = 0; bReady && Team < PendingUnrankedProfiles.Num(); ++Team)
        {
            const FString& AccountId = PendingUnrankedProfiles[Team].AccountId;
            ANeomonNXTPlayerState* LivePlayer = nullptr;
            for (FConstPlayerControllerIterator It = GetWorld()->GetPlayerControllerIterator(); It; ++It)
            {
                auto* PC = Cast<ANeomonNXTPlayerController>(It->Get());
                auto* PS = PC ? PC->GetPlayerState<ANeomonNXTPlayerState>() : nullptr;
                if (PC && PC->IsAccountAuthenticated() && PS && PS->Profile.AccountId == AccountId) { LivePlayer = PS; break; }
            }
            FNeomonPlayerProfile Candidate;
            if (AccountId.IsEmpty()) { bReady = false; break; }
            if (LivePlayer) Candidate = LivePlayer->Profile;
            else if (bNewOutcome && IsValid(Team == 0 ? PlayerA.Get() : PlayerB.Get())) Candidate = PendingUnrankedProfiles[Team];
            else if (!Profiles->LoadExistingCommerceProfile(AccountId, Candidate)) { bReady = false; break; }
            int32& Counter = WinningTeam == INDEX_NONE ? Candidate.UnrankedDraws : WinningTeam == Team ? Candidate.UnrankedWins : Candidate.UnrankedLosses;
            Counter = Counter < MAX_int32 ? FMath::Max(0, Counter) + 1 : MAX_int32;
            Candidates.Add(MoveTemp(Candidate)); Connected.Add(LivePlayer);
        }
        FString SaveError;
        if (!bReady || !Profiles->CommitProfileGroup(Candidates, SaveError))
        {
            State.LastEvent = TEXT("Match complete — saving both tamers' results. Storage is temporarily unavailable; retrying automatically. Your party and currencies are unchanged.");
            UnrankedDecisionDeadlineServerTime = 0;
            NextUnrankedSettlementAttempt = FPlatformTime::Seconds() + 3.0;
            StartBattleSafetyChecks();
            return false;
        }
        for (int32 Index = 0; Index < Candidates.Num(); ++Index)
        {
            PendingUnrankedProfiles[Index] = Candidates[Index];
            // The server game thread serializes the journal and this publication.
            // Connected recipients adopt exactly the committed revision; reconnects
            // load the same result through normal journal recovery.
            if (Connected[Index]) { Connected[Index]->Profile = Candidates[Index]; Connected[Index]->MarkProfileChanged(); }
            // During Logout the controller may already have left the iterator but
            // GameMode still saves its PlayerState immediately after this function.
            ANeomonNXTPlayerState* Original = Index == 0 ? PlayerA.Get() : PlayerB.Get();
            if (IsValid(Original) && Original != Connected[Index] && Original->Profile.AccountId == Candidates[Index].AccountId &&
                Original->Profile.CommerceRevision <= Candidates[Index].CommerceRevision)
            { Original->Profile = Candidates[Index]; Original->MarkProfileChanged(); }
        }
        bUnrankedSettlementPending = false;
        bUnrankedResultSaving = false;
        if (PendingUnrankedProfiles.Num() == 1 && !BattleContextId.IsEmpty())
            if (auto* Rivals = GetWorld()->GetSubsystem<UNeomonNXTAIRivalSubsystem>())
                Rivals->RecordUnrankedResult(BattleContextId, WinningTeam == 1, WinningTeam == INDEX_NONE);
    }
    if (GetWorld()) GetWorld()->GetTimerManager().ClearTimer(BattleSafetyTimer);
    State.bFinished = true;
    State.WinningTeam = WinningTeam;
    State.LastEvent = bRecordResult ? PendingUnrankedReason : Reason;
    State.LastEvent += TEXT(" Your expedition party is unchanged. No XP, money or ranked points were awarded.");
    UnrankedDecisionDeadlineServerTime = 0;
    PendingUnrankedProfiles.Reset();
    return true;
}

void ANeomonNXTBattleActor::FinishBattle(int32 WinningTeam, const FString& Reason, bool bGrantRewards)
{
    if (!HasAuthority() || State.bFinished) return;
    if (State.Kind == ENeomonBattleKind::NeoKeeper)
    {
        FinishNeoKeeperMatch(WinningTeam, Reason, bGrantRewards);
        return;
    }
    if (IsRelayBattle())
    {
        bSeasonSettlementFailed = !(State.Kind == ENeomonBattleKind::Wild ? FinishPrivateWildMatch(WinningTeam, Reason, bGrantRewards) : FinishRelayMatch(WinningTeam, Reason, bGrantRewards));
        return;
    }
    if (State.Kind == ENeomonBattleKind::Season)
    {
        bSeasonSettlementFailed = !FinishSeasonMatch(WinningTeam, Reason, bGrantRewards);
        return;
    }
    if (State.Kind == ENeomonBattleKind::Friendly)
    {
        FinishUnrankedMatch(WinningTeam, Reason, bGrantRewards);
        return;
    }
    if (GetWorld()) GetWorld()->GetTimerManager().ClearTimer(BattleSafetyTimer);
    State.bFinished = true;
    State.WinningTeam = WinningTeam;
    State.LastEvent = Reason;
    if (PlayerA) PlayerA->ApplyBattleTeamResult(State.TeamA, true);
    if (PlayerB) PlayerB->ApplyBattleTeamResult(State.TeamB, true);
    if ((PlayerA && !State.TeamA.Active.IsEmpty() && IsTeamDefeated(State.TeamA)) ||
        (PlayerB && !State.TeamB.Active.IsEmpty() && IsTeamDefeated(State.TeamB)))
        State.LastEvent += TEXT(" Defeated parties have been fully restored to full HP and SP.");
    if (State.bFled || !bGrantRewards) { SaveParticipantProfiles(); return; }

    // Progression is server-authored. Friendly sparring does not award XP to prevent trivial farming.
    auto CalculateVictoryXP = [](const FNeomonBattleTeam& DefeatedTeam) -> int64
    {
        int64 Total = 0;
        int32 Count = 0;
        for (const FNeomonBattleUnit& Unit : DefeatedTeam.Active)
        {
            Total += FMath::Max(1, Unit.Level) * 28LL;
            ++Count;
        }
        for (const FNeomonBattleUnit& Unit : DefeatedTeam.Bench)
        {
            Total += FMath::Max(1, Unit.Level) * 14LL;
            ++Count;
        }
        return FMath::Max<int64>(50LL, Count > 0 ? Total : 50LL);
    };
    if (State.Kind != ENeomonBattleKind::Friendly)
    {
        if (WinningTeam == 0 && PlayerA) State.LastEvent += PlayerA->AwardExperienceToParty(CalculateVictoryXP(State.TeamB));
        if (WinningTeam == 1 && PlayerB) State.LastEvent += PlayerB->AwardExperienceToParty(CalculateVictoryXP(State.TeamA));
    }
    if (State.Kind == ENeomonBattleKind::Wild && WinningTeam == 0) RewardWildVictory();
    if (PlayerA && State.Kind == ENeomonBattleKind::AITamer)
    {
        // CTB counts individual opportunities; normalize to formation rounds and
        // cap the duration bonus so Guard stalling cannot grow money indefinitely.
        const int32 VictoryCredits = NeomonNXTBattlePolicyCore::TrainerVictoryCredits(State.TurnNumber, State.InitialActiveCount);
        if (UNeomonNXTAIRivalSubsystem* Rivals = GetWorld() ? GetWorld()->GetSubsystem<UNeomonNXTAIRivalSubsystem>() : nullptr)
        {
            Rivals->RecordBattleResult(BattleContextId, WinningTeam == 1, CalculateVictoryXP(State.TeamA), VictoryCredits);
        }
        if (WinningTeam == 0) PlayerA->AwardCredits(VictoryCredits);
    }
    // Private story rewards are handled only by FinishRelayMatch's atomic,
    // NPC-bound receipt settlement. Retired "story:" contexts grant no campaign rewards.
    SaveParticipantProfiles();
}

bool ANeomonNXTBattleActor::InitializeRankedPlayback(ANeomonNXTPlayerState* Player,
    const FNeomonAutoBattleResult& Result, const FString& TrainerName, const FString& OpponentName, const FString& ContextId)
{
    const ANeomonNXTPlayerController* FrontlineController = Player ? Cast<ANeomonNXTPlayerController>(Player->GetOwner()) : nullptr;
    if (FrontlineController && FrontlineController->IsFrontlineBusy()) return false;

    if (!HasAuthority() || !Player || Player->HasActiveBattle() || Result.InitialTeamA.IsEmpty() || Result.InitialTeamB.IsEmpty()) return false;
    PlayerA=Player;
    PlayerB=nullptr; // Ranked defense is a snapshot, never a live second controller.
    SetOwner(Player->GetOwner());
    BattleContextId=ContextId;
    State=FNeomonBattleState();
    State.BattleId=FGuid::NewGuid();
    State.Kind=ENeomonBattleKind::Ranked;
    State.bAutomatic=true;
    State.TeamA.TrainerName=TrainerName;
    State.TeamB.TrainerName=OpponentName;
    RankedRosterA=Result.InitialTeamA;
    RankedRosterB=Result.InitialTeamB;
    RankedActions=Result.Actions;
    RankedWinningTeam=Result.bDraw ? INDEX_NONE : Result.bTeamAWon ? 0 : 1;
    RankedFinalTurns=Result.Turns;
    NextRankedAction=0;
    const int32 ActiveLimit=FMath::Clamp(GetDefault<UNeomonNXTSettings>()->ActiveBattleSize,1,6);
    auto Fill=[ActiveLimit](FNeomonBattleTeam& Team,const TArray<FNeomonBattleUnit>& Roster)
    {
        for (const FNeomonBattleUnit& Unit : Roster)
        {
            if (Team.Active.Num()<ActiveLimit) Team.Active.Add(Unit);
            else Team.Bench.Add(Unit);
        }
    };
    Fill(State.TeamA,RankedRosterA);
    Fill(State.TeamB,RankedRosterB);
    InitializeTimeline();
    State.LastEvent=FString::Printf(TEXT("Ranked arena: %s vs %s. Automatic battle starting..."),*TrainerName,*OpponentName);
    // Do not expose or advance a prepared match until its energy/result commit succeeds.
    return true;
}

void ANeomonNXTBattleActor::StartRankedPlayback(const FString& ResultSummary)
{
    if (!HasAuthority() || !GetWorld() || !State.bAutomatic || State.bFinished || GetWorld()->GetTimerManager().IsTimerActive(RankedPlaybackTimer)) return;
    RankedResultSummary=ResultSummary;
    bAwaitingRankedPresentationReady=true;
    PublishState();
    // Wait for the owning widget's READY acknowledgement before the first action;
    // asset loads and opening the actor channel need not finish in a fixed timeout.
    // Subsequent packets allow the full 0.82-second movement/impact animation.
    GetWorld()->GetTimerManager().SetTimer(RankedPlaybackTimer,this,&ANeomonNXTBattleActor::AdvanceRankedPlayback,0.95f,true,1.30f);
}

void ANeomonNXTBattleActor::RebindRankedPlayer(ANeomonNXTPlayerState* Player)
{
    if (!HasAuthority() || !Player || !State.bAutomatic || State.bFinished) return;
    PlayerA=Player;
    SetOwner(Player->GetOwner());
    ForceNetUpdate();
}

void ANeomonNXTBattleActor::AcknowledgePresentationReady(AController* Controller)
{
    if (!HasAuthority() || !IsParticipant(Controller) || !State.bAutomatic || State.bFinished) return;
    bAwaitingRankedPresentationReady=false;
}

void ANeomonNXTBattleActor::AdvanceRankedPlayback()
{
    if (!HasAuthority() || State.bFinished || !State.bAutomatic) return;
    if (bAwaitingRankedPresentationReady)
    {
        AActor* Controller=IsValid(PlayerA.Get()) ? PlayerA->GetOwner() : nullptr;
        if (IsValid(Controller) && !Controller->IsActorBeingDestroyed()) return;
        // A disconnect before READY does not strand the actor or undo its committed loss.
        bAwaitingRankedPresentationReady=false;
    }
    State.PresentationEvents.Reset();
    if (NextRankedAction>=RankedActions.Num())
    {
        GetWorld()->GetTimerManager().ClearTimer(RankedPlaybackTimer);
        State.bFinished=true;
        State.WinningTeam=RankedWinningTeam;
        State.TurnNumber=FMath::Max(1,RankedFinalTurns);
        State.LastEvent=RankedResultSummary;
        ++State.PresentationSerial;
        // Never call FinishBattle here: rating/energy already have one atomic receipt;
        // ranked snapshots do not injure the overworld party or award farmable wild XP.
        PublishState();
        if (UNeomonNXTRankedSubsystem* Ranked=GetGameInstance()->GetSubsystem<UNeomonNXTRankedSubsystem>())
            if (PlayerA) Ranked->RefreshPlayerState(PlayerA);
        RankedActions.Reset();
        RankedRosterA.Reset();
        RankedRosterB.Reset();
        TryDestroyWhenUnused();
        return;
    }

    const auto& Action=RankedActions[NextRankedAction++];
    FNeomonBattleTeam& Allies=Action.Team==0 ? State.TeamA : State.TeamB;
    FNeomonBattleTeam& Enemies=Action.Team==0 ? State.TeamB : State.TeamA;
    const auto& SourceAllies=Action.Team==0 ? RankedRosterA : RankedRosterB;
    const auto& SourceEnemies=Action.Team==0 ? RankedRosterB : RankedRosterA;
    if (!SourceAllies.IsValidIndex(Action.Actor) || !SourceEnemies.IsValidIndex(Action.Target)) return;
    const FGuid ActorId=SourceAllies[Action.Actor].InstanceId;
    const FGuid TargetId=SourceEnemies[Action.Target].InstanceId;
    const int32 ActingSlot=Allies.Active.IndexOfByPredicate([&](const FNeomonBattleUnit& Unit){return Unit.InstanceId==ActorId;});
    const int32 TargetSlot=Enemies.Active.IndexOfByPredicate([&](const FNeomonBattleUnit& Unit){return Unit.InstanceId==TargetId;});
    if (!Allies.Active.IsValidIndex(ActingSlot) || !Enemies.Active.IsValidIndex(TargetSlot)) return;
    FNeomonBattleUnit& Attacker=Allies.Active[ActingSlot];
    FNeomonBattleUnit& Defender=Enemies.Active[TargetSlot];
    FNeomonBattlePresentationEvent Event;
    Event.ActingTeam=Action.Team;
    Event.ActingSlot=ActingSlot;
    Event.ActingInstanceId=ActorId;
    Event.TargetTeam=1-Action.Team;
    Event.TargetSlot=TargetSlot;
    Event.TargetInstanceId=TargetId;
    Event.Action=Action.MoveIndex<0 ? ENeomonBattleAction::Attack : static_cast<ENeomonBattleAction>(static_cast<int32>(ENeomonBattleAction::Move1)+Action.MoveIndex);
    Event.Damage=Action.Damage;
    Event.Effectiveness=Action.Effectiveness;
    Event.TypeMultiplier=Action.TypeMultiplier;
    Event.ElementMultiplier=Action.ElementMultiplier;
    Event.DamageClass=static_cast<ENeomonDamageClass>(Action.DamageClass);
    Event.Element=static_cast<ENeomonElement>(Action.Element);
    Event.ComboMultiplier=Action.ComboMultiplier;
    Event.bGuarded=Action.Guarded;
    State.BattleClock=Action.Clock;
    Attacker.NextActionTime=NeomonNXTTimelineCore::NextTime(Action.Clock,Attacker.Stats.Speed);
    Attacker.SP=Action.ActorSPAfter;
    Defender.HP=Action.TargetHPAfter;
    Defender.bDefeated=Defender.HP<=0;
    const FString MoveName=Attacker.Moves.IsValidIndex(Action.MoveIndex)
        ? (Attacker.Moves[Action.MoveIndex].DisplayName.IsEmpty() ? Attacker.Moves[Action.MoveIndex].MoveId.ToString() : Attacker.Moves[Action.MoveIndex].DisplayName.ToString())
        : TEXT("Attack");
    Event.Text=FString::Printf(TEXT("%s used %s on %s: %d damage%s"),*Attacker.DisplayName,*MoveName,*Defender.DisplayName,Action.Damage,Defender.bDefeated ? TEXT(" — defeated!") : TEXT("."));
    if (Event.Effectiveness > 1.001f) Event.Text += TEXT(" Super effective!");
    else if (Event.Effectiveness < 0.999f) Event.Text += TEXT(" Not very effective.");
    if (Event.ComboMultiplier > 1.0f) Event.Text += TEXT(" Team combo!");
    State.TurnNumber=Action.Round;
    State.ActingTeam=Action.Team;
    State.ActingSlot=ActingSlot;
    State.LastEvent=Event.Text;
    State.PresentationEvents.Add(Event);
    // Stable instance IDs make promoted partners occupy their real slot, without
    // inheriting the defeated original's queued turn or shifting the whole formation.
    PromoteBench(Enemies);
    CapturePostState(0);
    ++State.PresentationSerial;
    PublishState();
}

bool ANeomonNXTBattleActor::RestoreRelayMatch(ANeomonNXTPlayerState* Player, FString& OutError)
{
    const ANeomonNXTPlayerController* FrontlineController = Player ? Cast<ANeomonNXTPlayerController>(Player->GetOwner()) : nullptr;
    if (FrontlineController && FrontlineController->IsFrontlineBusy()) return false;

    if (!HasAuthority() || !Player || Player->Profile.AccountId.IsEmpty()) return false;
    const ENeomonPrivateCampaign Campaign = Player->Profile.ActiveStoryCampaign;
    if (!NeomonNXTCampaign::IsValid(Campaign))
    { OutError = TEXT("The saved campaign identity is invalid. Your saved decision has been preserved."); return false; }
    const FNeomonRelayProgress& Progress = NeomonNXTCampaign::Progress(Player->Profile, Campaign);
    const ANeomonNXTPlayerController* Controller = Cast<ANeomonNXTPlayerController>(Player->GetOwner());
    const FNeomonRelayMap* Map = NeomonNXTCampaign::GetMap(Campaign, Progress.MapId);
    const FString Prefix = NeomonNXTCampaign::ContextPrefix(Campaign);
    FNeomonSeasonBattleCheckpoint Checkpoint;
    if (!Controller || !Controller->IsAccountAuthenticated() || !Controller->IsInRelay() || Controller->GetStoryCampaign() != Campaign ||
        !Map || !Progress.bInside || !NeomonNXTCampaign::CanEnterMap(Campaign, Progress, Progress.MapId) ||
        !Player->Profile.Season.BattleCheckpointJson.IsEmpty() || NeomonNXTCampaign::HasOtherPendingBattle(Player->Profile, Campaign) ||
        Progress.BattleCheckpointJson.IsEmpty() || Progress.BattleCheckpointJson.Len() > 1024 * 1024 ||
        !FJsonObjectConverter::JsonObjectStringToUStruct(Progress.BattleCheckpointJson, &Checkpoint, 0, 0) || (Checkpoint.Version != 1 && Checkpoint.Version != 2) ||
        Checkpoint.ContextId != Prefix + Progress.PendingNPCId.ToString() || !Checkpoint.State.BattleId.IsValid() ||
        Checkpoint.State.BattleId != Progress.PendingBattleId || Checkpoint.State.BattleId == Progress.LastSettledBattleId ||
        Checkpoint.State.bAutomatic || Checkpoint.State.bFinished || Checkpoint.State.TeamA.Active.IsEmpty() || Checkpoint.State.TeamB.Active.IsEmpty() ||
        Checkpoint.State.TeamA.Active.Num() + Checkpoint.State.TeamA.Bench.Num() > 12)
    { OutError = TEXT("Your saved campaign decision could not be validated. It has been preserved; restore a valid server backup rather than resetting your campaign."); return false; }
    if (Checkpoint.State.Kind == ENeomonBattleKind::Wild)
    {
        const UNeomonNXTDataSubsystem* Data = GetGameInstance() ? GetGameInstance()->GetSubsystem<UNeomonNXTDataSubsystem>() : nullptr;
        if (((Campaign == ENeomonPrivateCampaign::ParadoxChronicles || Campaign == ENeomonPrivateCampaign::GhostLine) && Map->MapId == 1) ||
            Checkpoint.ContextId != Prefix + FString::Printf(TEXT("wild:%d"), Map->MapId) || !Data ||
            Checkpoint.State.TeamB.Active.Num() < 1 || Checkpoint.State.TeamB.Active.Num() > 3 || !Checkpoint.State.TeamB.Bench.IsEmpty())
        { OutError = TEXT("The saved field encounter does not belong to this campaign map. Your saved decision has been preserved."); return false; }
        for (const FNeomonBattleUnit& Wild : Checkpoint.State.TeamB.Active)
        {
            FNeomonSpeciesDefinition Species;
            if (Wild.Level < Map->MinLevel || Wild.Level > Map->MaxLevel ||
                !Data->GetSpecies(Wild.SpeciesId, Species) || Species.bPlaceholder ||
                !NeomonNXTScanCore::IsVariantAvailable(static_cast<int32>(Wild.Variant), Species.bHasNormalArtwork,
                    Species.bHasParadoxArtwork, Species.bHasShinyArtwork, Species.bHasFirewallArtwork))
            { OutError = TEXT("A saved wild Neomon does not match this campaign map's encounter data. Your saved decision has been preserved."); return false; }
        }
    }
    else
    {
        const FNeomonRelayNPC* NPC = NeomonNXTCampaign::GetNPC(Campaign, Progress.PendingNPCId);
        FString GateError;
        if (Checkpoint.State.Kind != ENeomonBattleKind::Story || !NPC || NPC->MapId != Progress.MapId ||
            !NeomonNXTCampaign::CanChallenge(Campaign, Progress, *NPC, GateError) ||
            Checkpoint.State.TeamB.Active.Num() + Checkpoint.State.TeamB.Bench.Num() != NPC->TeamSpecies.Num())
        { OutError = TEXT("The saved story encounter does not match your current quest. Your saved decision has been preserved."); return false; }
        const UNeomonNXTDataSubsystem* Data = GetGameInstance() ? GetGameInstance()->GetSubsystem<UNeomonNXTDataSubsystem>() : nullptr;
        if (!NeomonNXTCampaign::IsNPCVisible(Campaign, Progress, *NPC) ||
            !MatchesAuthoredCampaignTeam(Campaign, *NPC, Checkpoint.State.TeamB, Data) ||
            (NPC->Role == ENeomonRelayRole::FinalBoss && Checkpoint.State.TeamA.Active.Num() != NeomonNXTCampaignBattleCore::FinaleActiveSlots))
        { OutError = TEXT("The saved opponent or party does not match this campaign encounter. Your saved decision has been preserved."); return false; }

    }
    TSet<FGuid> Seen;
    for (const TArray<FNeomonBattleUnit>* Units : {&Checkpoint.State.TeamA.Active, &Checkpoint.State.TeamA.Bench})
        for (const FNeomonBattleUnit& Unit : *Units)
        {
            const FNeomonOwnedPartner* Partner = Player->Profile.Collection.FindByPredicate([&Unit](const FNeomonOwnedPartner& P) { return P.InstanceId == Unit.InstanceId; });
            if (!Partner || !Player->Profile.Party.Contains(Unit.InstanceId) || Partner->SpeciesId != Unit.SpeciesId ||
                Partner->Level != Unit.Level || Partner->Variant != Unit.Variant || Seen.Contains(Unit.InstanceId))
            { OutError = TEXT("The saved campaign party no longer matches your collection. Your saved decision has been preserved."); return false; }
            Seen.Add(Unit.InstanceId);
        }
    PlayerA = Player; PlayerB = nullptr;
    SetOwner(Player->GetOwner());
    BattleContextId = Checkpoint.ContextId;
    State = MoveTemp(Checkpoint.State);
    State.PresentationEvents.Reset();
    PendingA.Reset(); PendingB.Reset();
    bool bUpgraded = false;
    if (!RebuildRestoredBattle(bUpgraded, OutError)) return false;
    if (bUpgraded)
    {
        // Old whole-team rounds have no equivalent position in a continuous clock.
        // Keep the encounter, injuries and resources; ask for fresh unspent choices.
        Checkpoint.CommandsA.Reset(); Checkpoint.CommandsB.Reset();
    }
    for (const FNeomonBattleCommand& Command : Checkpoint.CommandsA)
    {
        FString Error;
        if (!ValidateCommand(0, Command, Error) || PendingA.Contains(Command.ActingSlot))
        { OutError = TEXT("A saved campaign command is invalid. Your saved decision has been preserved."); return false; }
        PendingA.Add(Command.ActingSlot, Command);
    }
    for (const FNeomonBattleCommand& Command : Checkpoint.CommandsB)
    {
        FString Error;
        if (!ValidateCommand(1, Command, Error) || PendingB.Contains(Command.ActingSlot))
        { OutError = TEXT("A saved campaign opponent command is invalid. Your saved decision has been preserved."); return false; }
        PendingB.Add(Command.ActingSlot, Command);
    }
    State.LastEvent = bUpgraded
        ? TEXT("Campaign battle updated to the speed timeline. Your real party, saved HP/SP percentages, opponent and progress are preserved. Choose new commands for the new action order.")
        : FString::Printf(TEXT("Campaign resumed at action %d. Your real party, HP, SP and speed timeline are restored."), State.TurnNumber);
    if (!SaveSeasonCheckpoint()) { OutError = TEXT("The updated campaign decision could not be saved. Your previous saved battle remains intact."); return false; }
    ++State.PresentationSerial;
    PublishState();
    StartBattleSafetyChecks();
    return true;
}

void ANeomonNXTBattleActor::SuspendRelayMatch()
{
    if (!HasAuthority() || !IsRelayBattle() || State.bFinished) return;
    // Every accepted command has a durable checkpoint. Disconnect does not
    // reroll this opponent, heal this team, award a badge, or evade a defense.
    State.bFinished = true;
    State.WinningTeam = INDEX_NONE;
    if (GetWorld()) GetWorld()->GetTimerManager().ClearTimer(BattleSafetyTimer);
}

bool ANeomonNXTBattleActor::FinishRelayMatch(int32 WinningTeam, const FString& Reason, bool bGrantRewards)
{
    const ANeomonNXTPlayerController* Controller = PlayerA ? Cast<ANeomonNXTPlayerController>(PlayerA->GetOwner()) : nullptr;
    if (!HasAuthority() || !IsRelayBattle() || !PlayerA || !Controller || !Controller->IsAccountAuthenticated() ||
        Controller->CurrentBattle != this || !Controller->IsInRelay()) return false;
    const ENeomonPrivateCampaign Campaign = BattleCampaign();
    if (Controller->GetStoryCampaign() != Campaign || PlayerA->Profile.ActiveStoryCampaign != Campaign) return false;
    const FName NPCId = BattleNPCId();
    const FNeomonRelayNPC* NPC = NeomonNXTCampaign::GetNPC(Campaign, NPCId);
    const UNeomonNXTDataSubsystem* Data = GetGameInstance()->GetSubsystem<UNeomonNXTDataSubsystem>();
    if (!NPC || !Data || NPC->MapId != NeomonNXTCampaign::Progress(PlayerA->Profile, Campaign).MapId) return false;
    // Only a combat-resolved victory may settle an unbeaten tamer or championship.
    if (bGrantRewards && WinningTeam == 0 && !IsTeamDefeated(State.TeamB)) return false;
    const FNeomonPlayerProfile Before = PlayerA->Profile;
    const FNeomonBattleState BeforeState = State;
    FNeomonPlayerProfile Candidate = Before;
    FNeomonRelayProgress& Progress = NeomonNXTCampaign::Progress(Candidate, Campaign);
    bool bFirstClear = false;
    if (bGrantRewards)
    {
        if (!NeomonNXTCampaign::Settle(Campaign, Progress, State.BattleId, NPCId, WinningTeam == 0, bFirstClear)) return false;
    }
    else
    {
        if (Progress.PendingBattleId != State.BattleId || Progress.PendingNPCId != NPCId) return false;
        Progress.LastSettledBattleId = State.BattleId;
        Progress.PendingBattleId.Invalidate(); Progress.PendingNPCId = NAME_None;
        Progress.BattleCheckpointJson.Reset();
    }
    const bool bVictory = bGrantRewards && WinningTeam == 0;
    const bool bPaidVictory = bVictory && (Campaign != ENeomonPrivateCampaign::GhostLine || bFirstClear) &&
        !(NPC->Role == ENeomonRelayRole::FinalBoss && !bFirstClear);
    const bool bTitleBattle = Campaign == ENeomonPrivateCampaign::Relay &&
        (NPC->Role == ENeomonRelayRole::Champion || NPC->Role == ENeomonRelayRole::Challenger);
    int64 VictoryXP = 0;
    if (bPaidVictory)
    {
        for (const TArray<FNeomonBattleUnit>* Units : {&State.TeamB.Active, &State.TeamB.Bench})
            for (const FNeomonBattleUnit& Unit : *Units) VictoryXP += FMath::Max(1, Unit.Level) * 28LL;
        if (!bFirstClear && !bTitleBattle) VictoryXP = FMath::Max<int64>(10, VictoryXP / 5);
    }
    const bool bRestoreWipeout = IsTeamDefeated(State.TeamA) ||
        ((Campaign == ENeomonPrivateCampaign::ParadoxChronicles || Campaign == ENeomonPrivateCampaign::GhostLine) && bGrantRewards && WinningTeam != 0);
    const int32 MaxLevel = GetDefault<UNeomonNXTSettings>()->MaxPartnerLevel;
    FString LevelUps;
    TSet<FGuid> Updated;
    for (const TArray<FNeomonBattleUnit>* Units : {&State.TeamA.Active, &State.TeamA.Bench})
        for (const FNeomonBattleUnit& Unit : *Units)
        {
            if (Updated.Contains(Unit.InstanceId)) continue;
            Updated.Add(Unit.InstanceId);
            FNeomonOwnedPartner* Partner = Candidate.Collection.FindByPredicate([&Unit](const FNeomonOwnedPartner& P){ return P.InstanceId == Unit.InstanceId; });
            if (!Partner) return false;
            const auto Vitals = NeomonNXTRecoveryCore::ResultVitals(Unit, bRestoreWipeout);
            Partner->CurrentHP = Vitals.HP; Partner->CurrentSP = Vitals.SP;
            Partner->CombatBalanceVersion = Unit.CombatBalanceVersion;
            const int64 MilestoneXP = Campaign != ENeomonPrivateCampaign::GhostLine && bVictory && bFirstClear ? FMath::Max<int64>(0,
                NeomonNXTProgressionCore::ExperienceFloor(FMath::Clamp(NPC->TrainingLevel, 1, MaxLevel)) -
                FMath::Max<int64>(Partner->Experience, NeomonNXTProgressionCore::ExperienceFloor(Partner->Level))) : 0;
            const int64 EarnedXP = FMath::Max(VictoryXP, MilestoneXP);
            const auto Award = NeomonNXTProgressionCore::Apply(*Partner, EarnedXP, MaxLevel,
                [Data](const FNeomonOwnedPartner& Value){ return NeomonNXTAutoBattle::BuildUnit(Value, Data).Stats; });
            if (bPaidVictory) Partner->CAM = FMath::Clamp(Partner->CAM + 1, 0, 100);
            if (Award.LevelsGained > 0) LevelUps += FString::Printf(TEXT(" %s: Lv. %d -> %d."), *Unit.DisplayName, Award.PreviousLevel, Award.Level);
        }
    FString Summary = Reason;
    if (bGrantRewards)
    {
        const FString Dialogue = bVictory && Campaign == ENeomonPrivateCampaign::GhostLine && NPC->Role == ENeomonRelayRole::FinalBoss
            ? NeomonNXTGhostLine::Epilogue(Progress) : bVictory ? NPC->AfterDialogue : NPC->LostDialogue;
        Summary += TEXT("\n\n") + Dialogue;
    }
    else Summary += TEXT(" No result or rewards were recorded. Your earlier campaign progress is unchanged.");
    if (bVictory && (bFirstClear || bTitleBattle))
    {
        Candidate.Credits = NeomonNXTProgressionCore::AddSaturated(Candidate.Credits, NPC->Credits);
        auto AddSupply = [&Candidate](FName Id, int32 Quantity)
        {
            FNeomonInventoryEntry* Entry = Candidate.Inventory.FindByPredicate([Id](const FNeomonInventoryEntry& E){ return E.ItemId == Id; });
            if (!Entry) { FNeomonInventoryEntry New; New.ItemId = Id; Candidate.Inventory.Add(New); Entry = &Candidate.Inventory.Last(); }
            Entry->Quantity = static_cast<int32>(FMath::Min<int64>(MAX_int32, FMath::Max(0, Entry->Quantity) + static_cast<int64>(Quantity)));
        };
        const bool bGhostLineFinal = Campaign == ENeomonPrivateCampaign::GhostLine && NPC->Role == ENeomonRelayRole::FinalBoss;
        AddSupply(TEXT("HPCapsuleSmall"), bGhostLineFinal ? 10 : bTitleBattle ? 5 : NPC->Role == ENeomonRelayRole::Gym ? 4 : 2);
        AddSupply(TEXT("SPCapsuleSmall"), bGhostLineFinal ? 10 : bTitleBattle ? 3 : NPC->Role == ENeomonRelayRole::Gym ? 2 : 1);
        Summary += FString::Printf(TEXT("\n+%lld credits; recovery capsules added to your usual inventory."), NPC->Credits);
        if (Campaign != ENeomonPrivateCampaign::GhostLine && bFirstClear && !NPC->RewardPartner.IsNone())
        {
            FNeomonSpeciesDefinition Definition;
            if (!Data->GetSpecies(NPC->RewardPartner, Definition) || Definition.bPlaceholder) return false;
            FNeomonOwnedPartner Gift;
            Gift.InstanceId = FGuid::NewGuid(); Gift.SpeciesId = NPC->RewardPartner;
            Gift.Level = FMath::Clamp(NPC->RewardPartnerLevel, 1, MaxLevel);
            Gift.Experience = NeomonNXTProgressionCore::ExperienceFloor(Gift.Level);
            Gift.CombatBalanceVersion = NeomonNXTAutoBattle::CurrentBalanceVersion;
            Gift.CurrentHP = MAX_int32; Gift.CurrentSP = MAX_int32;
            const FNeomonBattleUnit Unit = NeomonNXTAutoBattle::BuildUnit(Gift, Data);
            Gift.CurrentHP = Unit.Stats.MaxHP; Gift.CurrentSP = Unit.Stats.MaxSP; Gift.Moves = Unit.Moves;
            Candidate.Collection.Add(Gift);
            if (Candidate.Party.Num() < FMath::Clamp(GetDefault<UNeomonNXTSettings>()->MaxPartySize, 1, 6)) Candidate.Party.Add(Gift.InstanceId);
            Summary += FString::Printf(TEXT(" %s joined your collection; manage your party in NeoLab."), *Definition.DisplayName.ToString());
        }
        if (bFirstClear && !NPC->BadgeId.IsNone()) Summary += TEXT("\n") + NPC->BadgeName + TEXT(" earned. Your campaign journal has been updated.");
    }
    else if (bVictory && NPC->Role == ENeomonRelayRole::FinalBoss)
        Summary += TEXT("\nFinale replay complete. Completion rewards were already claimed; no XP, items or credits awarded.");
    else if (bVictory) Summary += TEXT("\nTraining rematch complete. First-clear rewards and badges are already in your saved record.");
    if (VictoryXP > 0)
    {
        Summary += FString::Printf(TEXT("\n+%lld battle XP per uncapped party member."), VictoryXP);
        if (Campaign != ENeomonPrivateCampaign::GhostLine && bFirstClear) Summary += FString::Printf(TEXT(" First-clear training also advances partners below Lv. %d toward that earned milestone."), NPC->TrainingLevel);
        Summary += LevelUps;
    }
    if (bRestoreWipeout) Summary += TEXT("\nYour party has been fully restored to full HP and SP.");
    NeomonNXTCampaign::Reconcile(Candidate);
    if (Candidate.Relay.bShinyScanMastery && !Before.Relay.bShinyScanMastery)
        Summary += TEXT("\nSHINY SCAN MASTERY unlocked permanently: 10% scan data per Shiny wild battle victory.");
    if (Candidate.Chronicles.bParadoxScanMastery && !Before.Chronicles.bParadoxScanMastery)
        Summary += TEXT("\nPARADOX SCAN MASTERY unlocked permanently: 10% scan data per Paradox wild battle victory.");
    if (Candidate.GhostLine.bFirewallScanMastery && !Before.GhostLine.bFirewallScanMastery)
        Summary += TEXT("\nFIREWALL SCAN MASTERY unlocked permanently: 10% scan data per Firewall wild battle victory, in every eligible field.");
    PlayerA->Profile = MoveTemp(Candidate);
    State.bFinished = true; State.WinningTeam = WinningTeam; State.LastEvent = Summary;
    if (GetWorld()) GetWorld()->GetTimerManager().ClearTimer(BattleSafetyTimer);
    if (!bSeasonCommandTransaction)
    {
        if (!SaveSeasonCheckpoint())
        {
            PlayerA->Profile = Before; State = BeforeState; StartBattleSafetyChecks();
            return false;
        }
        PlayerA->MarkProfileChanged();
    }
    return true;
}

bool ANeomonNXTBattleActor::FinishPrivateWildMatch(int32 WinningTeam, const FString& Reason, bool bGrantRewards)
{
    const ANeomonNXTPlayerController* Controller = PlayerA ? Cast<ANeomonNXTPlayerController>(PlayerA->GetOwner()) : nullptr;
    if (!HasAuthority() || State.Kind != ENeomonBattleKind::Wild || !IsRelayBattle() || !PlayerA || !Controller ||
        !Controller->IsAccountAuthenticated() || Controller->CurrentBattle != this || !Controller->IsInRelay()) return false;
    const ENeomonPrivateCampaign Campaign = BattleCampaign();
    if (Controller->GetStoryCampaign() != Campaign || PlayerA->Profile.ActiveStoryCampaign != Campaign) return false;
    const UNeomonNXTDataSubsystem* Data = GetGameInstance() ? GetGameInstance()->GetSubsystem<UNeomonNXTDataSubsystem>() : nullptr;
    if (!Data || State.TeamB.Active.Num() < 1 || State.TeamB.Active.Num() > 3 || !State.TeamB.Bench.IsEmpty()) return false;
    const FNeomonPlayerProfile Before = PlayerA->Profile;
    const FNeomonBattleState BeforeState = State;
    FNeomonPlayerProfile Candidate = Before;
    FNeomonRelayProgress& Progress = NeomonNXTCampaign::Progress(Candidate, Campaign);
    if (!Progress.bInside || BattleNPCId() != FName(*FString::Printf(TEXT("wild:%d"), Progress.MapId)) ||
        Progress.PendingBattleId != State.BattleId || Progress.PendingNPCId != BattleNPCId() ||
        Progress.LastSettledBattleId == State.BattleId) return false;
    const bool bVictory = bGrantRewards && WinningTeam == 0;
    if (bVictory && !IsTeamDefeated(State.TeamB)) return false;
    const UNeomonNXTSettings* Settings = GetDefault<UNeomonNXTSettings>();
    int64 VictoryXP = 0;
    if (bVictory)
    {
        // Match public wild rewards: sum every opponent, then apply the per-battle XP floor once.
        for (const FNeomonBattleUnit& Wild : State.TeamB.Active)
            VictoryXP += FMath::Max(1, Wild.Level) * 28LL;
        VictoryXP = FMath::Max<int64>(50, VictoryXP);
    }
    const bool bRestoreWipeout = IsTeamDefeated(State.TeamA);
    FString Summary = Reason;
    TSet<FGuid> Updated;
    for (const TArray<FNeomonBattleUnit>* Units : {&State.TeamA.Active, &State.TeamA.Bench})
        for (const FNeomonBattleUnit& Unit : *Units)
        {
            if (Updated.Contains(Unit.InstanceId)) continue;
            Updated.Add(Unit.InstanceId);
            FNeomonOwnedPartner* Partner = Candidate.Collection.FindByPredicate([&Unit](const FNeomonOwnedPartner& P) { return P.InstanceId == Unit.InstanceId; });
            if (!Partner || !Candidate.Party.Contains(Unit.InstanceId)) return false;
            const auto Vitals = NeomonNXTRecoveryCore::ResultVitals(Unit, bRestoreWipeout);
            Partner->CurrentHP = Vitals.HP; Partner->CurrentSP = Vitals.SP;
            Partner->CombatBalanceVersion = Unit.CombatBalanceVersion;
            const auto Award = NeomonNXTProgressionCore::Apply(*Partner, VictoryXP, Settings->MaxPartnerLevel,
                [Data](const FNeomonOwnedPartner& Value) { return NeomonNXTAutoBattle::BuildUnit(Value, Data).Stats; });
            if (Award.LevelsGained > 0)
                Summary += FString::Printf(TEXT(" %s: Lv. %d -> %d."), *Unit.DisplayName, Award.PreviousLevel, Award.Level);
        }
    if (bVictory)
    {
        int64 TotalCredits = 0;
        for (const FNeomonBattleUnit& Wild : State.TeamB.Active)
        {
            const int32 ScanGain = NeomonNXTCampaign::ScanGain(Candidate, Wild.Variant, Settings->BaseScanGain, true);
            FNeomonScanRecord* Scan = Candidate.Scans.FindByPredicate([&Wild](const FNeomonScanRecord& Entry) { return Entry.SpeciesId == Wild.SpeciesId && Entry.Variant == Wild.Variant; });
            if (!Scan)
            {
                FNeomonScanRecord NewScan; NewScan.SpeciesId = Wild.SpeciesId; NewScan.Variant = Wild.Variant;
                Candidate.Scans.Add(NewScan); Scan = &Candidate.Scans.Last();
            }
            const int32 PreviousScan = NeomonNXTScanCore::Percent(Scan->Percent, Settings->ScanCapPercent);
            const int32 KeeperAdjustedScan = NeomonNXTNeoKeeper::AwardScan(Candidate, *Scan, ScanGain, true, Settings->ScanCapPercent);
            Scan->Percent = NeomonNXTScanCore::Gain(Scan->Percent, KeeperAdjustedScan, Settings->ScanCapPercent);
            const int32 AwardedScan = Scan->Percent - PreviousScan;
            NeomonNXTScanCore::Observe(*Scan, Settings->ScanCapPercent);
            const int64 Credits = FMath::Max<int64>(10, static_cast<int64>(Wild.Level) * 20);
            Candidate.Credits = NeomonNXTProgressionCore::AddSaturated(Candidate.Credits, Credits);
            TotalCredits += Credits;
            const TCHAR* VarietyName = Wild.Variant == ENeomonVariant::Firewall ? TEXT("Firewall ") :
                Wild.Variant == ENeomonVariant::Shiny ? TEXT("Shiny ") :
                Wild.Variant == ENeomonVariant::CyberParadox ? TEXT("Cyber Paradox ") : TEXT("");
            Summary += FString::Printf(TEXT("\n%s%s: +%d%% scan data (%d / %d%%)."), VarietyName,
                *Wild.DisplayName, AwardedScan, Scan->Percent, NeomonNXTScanCore::Cap(Settings->ScanCapPercent));
        }
        Summary += FString::Printf(TEXT("\n+%lld credits; +%lld battle XP per uncapped party member."), TotalCredits, VictoryXP);
    }
    if (bRestoreWipeout) Summary += TEXT("\nYour defeated party has been fully restored to full HP and SP.");
    if (!State.bFled) Progress.LastSettledBattleId = State.BattleId;
    Progress.PendingBattleId.Invalidate(); Progress.PendingNPCId = NAME_None; Progress.BattleCheckpointJson.Reset();
    PlayerA->Profile = MoveTemp(Candidate);
    State.bFinished = true; State.WinningTeam = WinningTeam; State.LastEvent = Summary;
    if (GetWorld()) GetWorld()->GetTimerManager().ClearTimer(BattleSafetyTimer);
    if (!bSeasonCommandTransaction)
    {
        if (!SaveSeasonCheckpoint())
        { PlayerA->Profile = Before; State = BeforeState; StartBattleSafetyChecks(); return false; }
        PlayerA->MarkProfileChanged();
    }
    return true;
}
