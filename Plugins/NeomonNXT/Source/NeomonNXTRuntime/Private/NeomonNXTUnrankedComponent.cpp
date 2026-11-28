#include "NeomonNXTUnrankedComponent.h"
#include "NeomonNXTAIRivalSubsystem.h"
#include "NeomonNXTBattleActor.h"
#include "NeomonNXTCampaign.h"
#include "NeomonNXTGameMode.h"
#include "NeomonNXTPlayerController.h"
#include "NeomonNXTPlayerState.h"
#include "NeomonNXTServerActivity.h"
#include "NeomonNXTSocialSubsystem.h"
#include "Engine/GameInstance.h"
#include "Engine/World.h"
#include "HAL/PlatformTime.h"
#include "Net/UnrealNetwork.h"
#include "TimerManager.h"

UNeomonNXTUnrankedComponent::UNeomonNXTUnrankedComponent()
{
    SetIsReplicatedByDefault(true);
}

void UNeomonNXTUnrankedComponent::BeginPlay()
{
    Super::BeginPlay();
    if (GetOwner()->HasAuthority())
        GetWorld()->GetTimerManager().SetTimer(InvitationTimer, this, &UNeomonNXTUnrankedComponent::CheckInvitation, 1.0f, true);
}

void UNeomonNXTUnrankedComponent::EndPlay(const EEndPlayReason::Type EndPlayReason)
{
    if (GetWorld()) GetWorld()->GetTimerManager().ClearTimer(InvitationTimer);
    if (GetOwner() && GetOwner()->HasAuthority()) ClearInvitation(TEXT("Challenge cancelled: the other tamer disconnected."));
    Super::EndPlay(EndPlayReason);
}

void UNeomonNXTUnrankedComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const
{
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    DOREPLIFETIME_CONDITION(UNeomonNXTUnrankedComponent, IncomingChallenge, COND_OwnerOnly);
    DOREPLIFETIME_CONDITION(UNeomonNXTUnrankedComponent, OutgoingChallenge, COND_OwnerOnly);
    DOREPLIFETIME_CONDITION(UNeomonNXTUnrankedComponent, NearbyPlayers, COND_OwnerOnly);
    DOREPLIFETIME_CONDITION(UNeomonNXTUnrankedComponent, NearbyRivals, COND_OwnerOnly);
    DOREPLIFETIME_CONDITION(UNeomonNXTUnrankedComponent, StatusMessage, COND_OwnerOnly);
}

void UNeomonNXTUnrankedComponent::OnRep_State() { OnUnrankedChanged.Broadcast(); }
ANeomonNXTPlayerController* UNeomonNXTUnrankedComponent::Controller() const { return Cast<ANeomonNXTPlayerController>(GetOwner()); }
void UNeomonNXTUnrankedComponent::Notify(const FString& Message)
{
    StatusMessage = Message;
    OnRep_State();
    if (GetOwner()) GetOwner()->ForceNetUpdate();
}

bool UNeomonNXTUnrankedComponent::RateLimit(double& Previous, double Interval)
{
    if (!GetOwner() || !GetOwner()->HasAuthority() || !Controller() || !Controller()->IsAccountAuthenticated()) return false;
    const double Now = FPlatformTime::Seconds();
    if (Now - Previous < Interval) return false;
    Previous = Now;
    return true;
}

bool UNeomonNXTUnrankedComponent::Ready(ANeomonNXTPlayerController* Player, FString& Error) const
{
    if (!Player || !Player->IsAccountAuthenticated() || Player->IsLogoutPending() || !Player->GetPawn())
    { Error = TEXT("That tamer is not available for live battle."); return false; }
    if (!NeomonNXTServerActivity::AllowGameplay(Player, &Error)) return false;
    const ANeomonNXTPlayerState* PS = Player->GetPlayerState<ANeomonNXTPlayerState>();
    if (!PS || PS->Profile.AccountId.IsEmpty() || PS->Profile.Party.IsEmpty())
    { Error = TEXT("Both tamers need a party before starting a live battle."); return false; }
    if (Player->CurrentBattle || Player->IsFrontlineBusy() || PS->HasActiveBattle())
    { Error = TEXT("Finish your battle and return to the world before challenging a tamer."); return false; }
    if (Player->IsInNeoFarm() || Player->IsInRelay() || PS->Profile.Farm.bInside || NeomonNXTCampaign::IsActive(PS->Profile))
    { Error = TEXT("Return to a public habitat to play an unranked match."); return false; }
    return true;
}

bool UNeomonNXTUnrankedComponent::Compatible(ANeomonNXTPlayerController* First, ANeomonNXTPlayerController* Second, FString& Error) const
{
    if (First == Second || !Ready(First, Error) || !Ready(Second, Error)) return false;
    const auto* A = First->GetPlayerState<ANeomonNXTPlayerState>();
    const auto* B = Second->GetPlayerState<ANeomonNXTPlayerState>();
    if (A->Profile.CurrentMapId != B->Profile.CurrentMapId)
    { Error = TEXT("Meet in the same public habitat to battle live."); return false; }
    const UNeomonNXTSocialSubsystem* Social = First->GetGameInstance()->GetSubsystem<UNeomonNXTSocialSubsystem>();
    if (!Social || Social->IsInteractionBlocked(A->Profile.AccountId, B->Profile.AccountId))
    { Error = TEXT("That tamer cannot receive your challenge."); return false; }
    return true;
}

ANeomonNXTPlayerController* UNeomonNXTUnrankedComponent::FindOnline(const FString& AccountId) const
{
    if (AccountId.IsEmpty() || AccountId.Len() > 128 || !GetWorld()) return nullptr;
    for (FConstPlayerControllerIterator It = GetWorld()->GetPlayerControllerIterator(); It; ++It)
    {
        auto* PC = Cast<ANeomonNXTPlayerController>(It->Get());
        auto* PS = PC ? PC->GetPlayerState<ANeomonNXTPlayerState>() : nullptr;
        if (PC && PC->IsAccountAuthenticated() && PS && PS->Profile.AccountId == AccountId) return PC;
    }
    return nullptr;
}

void UNeomonNXTUnrankedComponent::ServerRefresh_Implementation()
{
    if (!RateLimit(LastRefresh, 2.0)) return;
    NearbyPlayers.Reset(); NearbyRivals.Reset();
    FString Error;
    if (!Ready(Controller(), Error)) { Notify(Error); return; }
    const auto* Self = Controller()->GetPlayerState<ANeomonNXTPlayerState>();
    for (FConstPlayerControllerIterator It = GetWorld()->GetPlayerControllerIterator(); It && NearbyPlayers.Num() < 100; ++It)
    {
        auto* PC = Cast<ANeomonNXTPlayerController>(It->Get());
        auto* PS = PC ? PC->GetPlayerState<ANeomonNXTPlayerState>() : nullptr;
        if (!PC || PC == Controller() || !PC->IsAccountAuthenticated() || !PS || PS->Profile.CurrentMapId != Self->Profile.CurrentMapId || PC->IsInNeoFarm() || PC->IsInRelay()) continue;
        const UNeomonNXTSocialSubsystem* Social = Controller()->GetGameInstance()->GetSubsystem<UNeomonNXTSocialSubsystem>();
        if (!Social || Social->IsInteractionBlocked(Self->Profile.AccountId, PS->Profile.AccountId)) continue;
        FNeomonUnrankedTarget Row;
        Row.AccountId = PS->Profile.AccountId; Row.DisplayName = PS->Profile.Username;
        for (const auto& Partner : PS->Profile.Collection) if (PS->Profile.Party.Contains(Partner.InstanceId)) Row.Level = FMath::Max(Row.Level, Partner.Level);
        auto* Component = PC->FindComponentByClass<UNeomonNXTUnrankedComponent>();
        Row.bAvailable = Component && !Component->IncomingChallenge.ChallengeId.IsValid() && !Component->OutgoingChallenge.ChallengeId.IsValid() && Compatible(Controller(), PC, Error);
        NearbyPlayers.Add(Row);
    }
    if (auto* Rivals = GetWorld()->GetSubsystem<UNeomonNXTAIRivalSubsystem>())
        for (const FNeomonAIRivalRecord& Rival : Rivals->GetRivalsOnMap(Self->Profile.CurrentMapId, 100))
        {
            FNeomonUnrankedTarget Row;
            Row.AccountId = Rival.RivalId; Row.DisplayName = Rival.DisplayName; Row.Level = Rival.TamerLevel;
            Row.bAvailable = !Rivals->IsRivalInLiveBattle(Rival.RivalId);
            NearbyRivals.Add(Row);
        }
    Notify(TEXT("Live unranked: original party levels, restored battle HP/SP, no items or rewards. Surrender, disconnection or a missed turn counts as a loss."));
}

void UNeomonNXTUnrankedComponent::ServerChallengePlayer_Implementation(const FString& AccountId)
{
    if (!RateLimit(LastChallenge, 3.0)) return;
    FString Error;
    auto* Other = FindOnline(AccountId);
    if (!Compatible(Controller(), Other, Error)) { Notify(Error.IsEmpty() ? TEXT("That tamer is unavailable.") : Error); return; }
    auto* Component = Other->FindComponentByClass<UNeomonNXTUnrankedComponent>();
    if (!Component || IncomingChallenge.ChallengeId.IsValid() || OutgoingChallenge.ChallengeId.IsValid() ||
        Component->IncomingChallenge.ChallengeId.IsValid() || Component->OutgoingChallenge.ChallengeId.IsValid())
    { Notify(TEXT("One of you already has a pending challenge. Resolve it first.")); return; }
    const auto* Self = Controller()->GetPlayerState<ANeomonNXTPlayerState>();
    const auto* Target = Other->GetPlayerState<ANeomonNXTPlayerState>();
    OutgoingChallenge.ChallengeId = FGuid::NewGuid();
    OutgoingChallenge.OtherAccountId = Target->Profile.AccountId;
    OutgoingChallenge.OtherName = Target->Profile.Username;
    OutgoingChallenge.ExpiresUnix = FDateTime::UtcNow().ToUnixTimestamp() + 45;
    Component->IncomingChallenge = OutgoingChallenge;
    Component->IncomingChallenge.OtherAccountId = Self->Profile.AccountId;
    Component->IncomingChallenge.OtherName = Self->Profile.Username;
    OtherComponent = Component; Component->OtherComponent = this;
    Notify(TEXT("Challenge sent. Waiting for the other tamer (45 seconds)."));
    Component->Notify(Self->Profile.Username + TEXT(" invites you to a live unranked match. Accept or decline within 45 seconds."));
    Other->ClientShowMessage(TEXT("Live battle invitation"), Component->StatusMessage + TEXT(" Open UNRANKED to respond."));
}

void UNeomonNXTUnrankedComponent::ClearInvitation(const FString& Message)
{
    auto* Other = OtherComponent.Get();
    const FGuid Id = IncomingChallenge.ChallengeId.IsValid() ? IncomingChallenge.ChallengeId : OutgoingChallenge.ChallengeId;
    IncomingChallenge = FNeomonUnrankedChallenge(); OutgoingChallenge = FNeomonUnrankedChallenge(); OtherComponent.Reset();
    if (!Id.IsValid()) return;
    Notify(Message);
    if (Other && (Other->IncomingChallenge.ChallengeId == Id || Other->OutgoingChallenge.ChallengeId == Id))
    {
        Other->IncomingChallenge = FNeomonUnrankedChallenge(); Other->OutgoingChallenge = FNeomonUnrankedChallenge(); Other->OtherComponent.Reset();
        Other->Notify(Message);
    }
}

void UNeomonNXTUnrankedComponent::CheckInvitation()
{
    const int64 Expiry = IncomingChallenge.ChallengeId.IsValid() ? IncomingChallenge.ExpiresUnix : OutgoingChallenge.ExpiresUnix;
    if (Expiry == 0) return;
    FString Error;
    if (FDateTime::UtcNow().ToUnixTimestamp() >= Expiry) ClearInvitation(TEXT("Challenge expired. You can send another invitation."));
    else if (!OtherComponent.IsValid() || !Compatible(Controller(), OtherComponent->Controller(), Error))
        ClearInvitation(TEXT("Challenge cancelled: a tamer is no longer available in this habitat."));
}

void UNeomonNXTUnrankedComponent::ServerRespond_Implementation(FGuid ChallengeId, bool bAccept)
{
    if (!RateLimit(LastAction, 0.25) || !ChallengeId.IsValid() || IncomingChallenge.ChallengeId != ChallengeId) return;
    if (!bAccept) { ClearInvitation(TEXT("Challenge declined.")); return; }
    auto* Other = OtherComponent.Get();
    FString Error;
    if (!Other || Other->OutgoingChallenge.ChallengeId != ChallengeId || FDateTime::UtcNow().ToUnixTimestamp() >= IncomingChallenge.ExpiresUnix || !Compatible(Controller(), Other->Controller(), Error))
    { ClearInvitation(TEXT("This challenge is no longer available. Meet in the same habitat and try again.")); return; }
    auto* Opponent = Other->Controller();
    auto* Self = Controller();
    // Consume both invitations before spawning: retransmitted acceptance cannot create a second battle.
    ClearInvitation(TEXT("Challenge accepted. Preparing your parties…"));
    auto* Mode = GetWorld()->GetAuthGameMode<ANeomonNXTGameMode>();
    auto* Battle = GetWorld()->SpawnActor<ANeomonNXTBattleActor>(Mode ? Mode->GetBattleActorClass() : ANeomonNXTBattleActor::StaticClass());
    if (!Battle || !Battle->InitializeTamerBattle(Opponent->GetPlayerState<ANeomonNXTPlayerState>(), Self->GetPlayerState<ANeomonNXTPlayerState>(), ENeomonBattleKind::Friendly))
    {
        if (Battle) Battle->Destroy();
        Notify(TEXT("Your parties could not enter battle. Check your party and try again.")); Other->Notify(StatusMessage); return;
    }
    Opponent->SetCurrentBattleServer(Battle); Self->SetCurrentBattleServer(Battle);
    Notify(TEXT("Live unranked match started.")); Other->Notify(StatusMessage);
}

void UNeomonNXTUnrankedComponent::ServerCancel_Implementation(FGuid ChallengeId)
{
    if (RateLimit(LastAction, 0.25) && ChallengeId.IsValid() && OutgoingChallenge.ChallengeId == ChallengeId) ClearInvitation(TEXT("Challenge cancelled."));
}

void UNeomonNXTUnrankedComponent::ServerChallengeRival_Implementation(const FString& RivalId)
{
    if (!RateLimit(LastChallenge, 3.0) || RivalId.IsEmpty() || RivalId.Len() > 128) return;
    FString Error;
    if (!Ready(Controller(), Error)) { Notify(Error); return; }
    if (IncomingChallenge.ChallengeId.IsValid() || OutgoingChallenge.ChallengeId.IsValid()) { Notify(TEXT("Resolve your pending live challenge first.")); return; }
    auto* Rivals = GetWorld()->GetSubsystem<UNeomonNXTAIRivalSubsystem>();
    auto* PS = Controller()->GetPlayerState<ANeomonNXTPlayerState>();
    FNeomonAIRivalRecord Rival; FNeomonBattleTeam Team;
    if (!Rivals || !Rivals->GetRival(RivalId, Rival) || Rival.MapId != PS->Profile.CurrentMapId || Rivals->IsRivalInLiveBattle(RivalId) || !Rivals->BuildBattleTeam(RivalId, Team))
    { Notify(TEXT("That rival is busy or has travelled to another habitat. Refresh the list.")); return; }
    auto* Mode = GetWorld()->GetAuthGameMode<ANeomonNXTGameMode>();
    auto* Battle = GetWorld()->SpawnActor<ANeomonNXTBattleActor>(Mode ? Mode->GetBattleActorClass() : ANeomonNXTBattleActor::StaticClass());
    if (!Battle || !Battle->InitializeAITrainerBattle(PS, Team, ENeomonBattleKind::Friendly, RivalId))
    { if (Battle) Battle->Destroy(); Notify(TEXT("The rival battle could not start. Check your party and retry.")); return; }
    Controller()->SetCurrentBattleServer(Battle);
    Notify(TEXT("Unranked rival match started."));
}

void UNeomonNXTUnrankedComponent::ServerForfeit_Implementation()
{
    if (!RateLimit(LastAction, 0.25)) return;
    if (auto* Battle = Controller()->CurrentBattle.Get())
    {
        const FString Name = Controller()->PlayerState == Battle->PlayerA ? Battle->State.TeamA.TrainerName : Battle->State.TeamB.TrainerName;
        Battle->ForfeitUnranked(Controller(), Name + TEXT(" surrendered the match."));
    }
}
