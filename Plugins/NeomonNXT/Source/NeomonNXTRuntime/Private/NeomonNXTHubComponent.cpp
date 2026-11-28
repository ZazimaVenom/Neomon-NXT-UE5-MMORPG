#include "NeomonNXTHubComponent.h"
#include "NeomonNXTHubWidget.h"
#include "NeomonNXTHubAssets.h"
#include "NeomonNXTPlayerController.h"
#include "NeomonNXTPlayerState.h"
#include "NeomonNXTGameMode.h"
#include "NeomonNXTGameHUDWidget.h"
#include "NeomonNXTDataSubsystem.h"
#include "NeomonNXTWorld.h"
#include "NeomonNXTServerActivity.h"
#include "Engine/GameInstance.h"
#include "Engine/World.h"
#include "GameFramework/Pawn.h"
#include "HAL/PlatformTime.h"

namespace
{
// Compiled into the runtime module so dedicated servers and packaged builds have the same bank.
const TCHAR* const KeeperDialogues[][2] = {
#include "NeomonNXTNeoKeeperDialogues.inl"
};
static_assert(UE_ARRAY_COUNT(KeeperDialogues) == 1000, "The NeoKeeper must have exactly 1000 dialogues.");

int32 NextMilestone(int32 Count, int32 Total)
{
    const int32 Milestones[] = {1, 10, 25, 50, 100, 250, 500, 1000};
    for (int32 Milestone : Milestones) if (Milestone > Count && Milestone < Total) return Milestone;
    return FMath::Max(Count, Total);
}

FString DiscoveryPraise(int32 Count, int32 Total)
{
    if (Total > 0 && Count >= Total) return TEXT("Every species in the current catalogue has crossed your path. That is a remarkable record of curiosity. Keep the habit, even when the pages are full.");
    if (Count >= 500) return TEXT("Five hundred species or more! Your NeoDex has become a living atlas. There are very few corners of this world that have not felt your footsteps.");
    if (Count >= 250) return TEXT("You have passed two hundred and fifty discoveries. That is the work of a dedicated explorer, not a lucky afternoon. Let each new habitat surprise you.");
    if (Count >= 100) return TEXT("One hundred discoveries is a fine milestone. You have learned to look beyond familiar faces. Keep an eye on the gaps; they are invitations, not failures.");
    if (Count >= 50) return TEXT("Fifty discoveries! Your field notes are beginning to tell the story of the world. Visit a different habitat when your usual route stops surprising you.");
    if (Count >= 25) return TEXT("Twenty-five discoveries is a sturdy foundation. You are becoming an explorer with a memory, rather than a traveller with a map.");
    if (Count >= 10) return TEXT("Ten discoveries already. Very good. Every species you notice adds another thread to your understanding of Neomon.");
    if (Count > 0) return TEXT("Your first discoveries are on the page. Protect that curiosity. Every experienced tamer began with a small catalogue and a very large world.");
    return TEXT("Your field notebook is waiting for its first discovery. Choose a habitat in Level Select and meet the Neomon there. There is no deadline for wonder.");
}
}

UNeomonNXTHubComponent::UNeomonNXTHubComponent()
{
    SetIsReplicatedByDefault(true);
    PrimaryComponentTick.bCanEverTick = true;
    PrimaryComponentTick.TickInterval = 0.1f;
}

void UNeomonNXTHubComponent::BeginPlay()
{
    Super::BeginPlay();
    // Only the owning local screen needs modal cleanup. Authority remains RPC-driven.
    const ANeomonNXTPlayerController* PC = Controller();
    SetComponentTickEnabled(PC && PC->IsLocalController());
}

ANeomonNXTPlayerController* UNeomonNXTHubComponent::Controller() const
{
    return Cast<ANeomonNXTPlayerController>(GetOwner());
}

void UNeomonNXTHubComponent::EndPlay(const EEndPlayReason::Type EndPlayReason)
{
    if (Dialogue) { Dialogue->RemoveFromParent(); Dialogue = nullptr; }
    PendingRequest.Invalidate();
    Super::EndPlay(EndPlayReason);
}

void UNeomonNXTHubComponent::TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction)
{
    Super::TickComponent(DeltaTime, TickType, ThisTickFunction);
    ANeomonNXTPlayerController* PC = Controller();
    if (!PC || !PC->IsLocalController()) return;
    const ANeomonNXTPlayerState* PS = PC->GetPlayerState<ANeomonNXTPlayerState>();
    const bool bValidOwner = PC->IsOwnerProfileReady() && PS && !PS->Profile.AccountId.IsEmpty();
    if (PendingRequest.IsValid() && (!bValidOwner || PS->Profile.AccountId != RequestAccount || !PC->IsInNeoHub()))
    {
        PendingRequest.Invalidate(); RequestAccount.Reset();
    }
    if (PendingRequest.IsValid() && FPlatformTime::Seconds() - RequestStarted > 8.0)
    {
        PendingRequest.Invalidate(); RequestAccount.Reset();
        if (UNeomonNXTGameHUDWidget* HUD = PC->GetNativeHUDWidget()) HUD->ShowToast(TEXT("The NeoKeeper"), TEXT("The interaction could not be completed. Please try again."));
    }
    if (Dialogue && (!bValidOwner || PS->Profile.AccountId != DialogueAccount || !PC->IsInNeoHub() ||
        PC->CurrentBattle || PC->IsFrontlineBusy() || PC->IsLogoutPending())) CloseDialogue();
}

void UNeomonNXTHubComponent::RequestInteraction(uint8 Action)
{
    ANeomonNXTPlayerController* PC = Controller();
    const ANeomonNXTPlayerState* PS = PC ? PC->GetPlayerState<ANeomonNXTPlayerState>() : nullptr;
    if (!PC || !PC->IsLocalController() || !PC->IsOwnerProfileReady() || !PS || !PC->IsInNeoHub() ||
        PendingRequest.IsValid() || Action > 2 || PC->CurrentBattle || PC->IsFrontlineBusy() || PC->IsLogoutPending()) return;
    CloseDialogue();
    PendingRequest = FGuid::NewGuid();
    RequestAccount = PS->Profile.AccountId;
    RequestStarted = FPlatformTime::Seconds();
    ServerKeeperAction(Action, PendingRequest);
}

bool UNeomonNXTHubComponent::ValidateInteraction(FString& Error) const
{
    ANeomonNXTPlayerController* PC = Controller();
    const ANeomonNXTPlayerState* PS = PC ? PC->GetPlayerState<ANeomonNXTPlayerState>() : nullptr;
    if (!PC || !PC->HasAuthority() || !PC->IsAccountAuthenticated() || !PC->IsOwnerProfileReady() || !PS || !PS->HasInitializedServerProfile() || PS->Profile.AccountId.IsEmpty())
    { Error = TEXT("Your account must be ready before speaking with the Keeper."); return false; }
    if (!NeomonNXTServerActivity::AllowGameplay(PC, &Error)) return false;
    if (!PC->IsInNeoHub() || PC->IsInNeoFarm() || PC->IsInRelay())
    { Error = TEXT("Visit The NeoKeeper at the centre of NEOHUB."); return false; }
    if (PC->CurrentBattle || PS->HasActiveBattle() || PC->IsFrontlineBusy() || PC->IsLogoutPending() || !PS->Profile.Season.BattleCheckpointJson.IsEmpty())
    { Error = TEXT("Finish your current activity before speaking with the Keeper."); return false; }
    FVector KeeperLocation;
    const UNeomonNXTWorldSubsystem* WorldSystem = GetWorld() ? GetWorld()->GetSubsystem<UNeomonNXTWorldSubsystem>() : nullptr;
    if (!PC->GetPawn() || !WorldSystem || !WorldSystem->GetNeoKeeperLocation(KeeperLocation) ||
        FVector::DistSquared2D(PC->GetPawn()->GetActorLocation(), KeeperLocation) > FMath::Square(NeomonNXTHubAssets::InteractionRadius))
    { Error = TEXT("Move closer to The NeoKeeper, then click his gold nameplate."); return false; }
    return true;
}

void UNeomonNXTHubComponent::ServerKeeperAction_Implementation(uint8 Action, FGuid RequestId)
{
    ANeomonNXTPlayerController* PC = Controller();
    const ANeomonNXTPlayerState* PS = PC ? PC->GetPlayerState<ANeomonNXTPlayerState>() : nullptr;
    if (!PC || !PC->HasAuthority() || !RequestId.IsValid() || !PS) return;
    const FString Account = PS->Profile.AccountId;
    FString Error;
    const double Now = FPlatformTime::Seconds();
    if (Action > 2) Error = TEXT("That Keeper interaction is unavailable.");
    else if (Now - LastServerInteraction < 0.6) Error = TEXT("Give the Keeper a moment before asking again.");
    else
    {
        LastServerInteraction = Now;
        if (!ValidateInteraction(Error) && Error.IsEmpty()) Error = TEXT("The Keeper interaction is not available right now.");
    }
    if (!Error.IsEmpty())
    { ClientKeeperResponse(RequestId, Account, FString(), TArray<FString>(), Error); return; }

    if (Action == 1)
    {
        ANeomonNXTGameMode* Mode = GetWorld()->GetAuthGameMode<ANeomonNXTGameMode>();
        if (!Mode || !Mode->StartNeoKeeperBattleFor(PC, Error))
        {
            if (Error.IsEmpty()) Error = TEXT("The Keeper's challenge could not begin. Please try again.");
        }
        ClientKeeperResponse(RequestId, Account, FString(), TArray<FString>(), Error);
        return;
    }
    if (Action == 2)
    {
        ClientKeeperResponse(RequestId, Account, TEXT("YOUR NEODEX EVALUATION"), BuildEvaluation(), FString());
        return;
    }
    // One independent, uniform selection per accepted Talk; no client-selected index or reroll timer.
    const int32 Chosen = FMath::RandRange(0, static_cast<int32>(UE_ARRAY_COUNT(KeeperDialogues)) - 1);
    TArray<FString> Pages;
    Pages.Add(KeeperDialogues[Chosen][0]); Pages.Add(KeeperDialogues[Chosen][1]);
    ClientKeeperResponse(RequestId, Account, TEXT("A WORD WITH THE KEEPER"), Pages, FString());
}

TArray<FString> UNeomonNXTHubComponent::BuildEvaluation() const
{
    const ANeomonNXTPlayerController* PC = Controller();
    const ANeomonNXTPlayerState* PS = PC ? PC->GetPlayerState<ANeomonNXTPlayerState>() : nullptr;
    const UNeomonNXTDataSubsystem* Data = PC && PC->GetGameInstance() ? PC->GetGameInstance()->GetSubsystem<UNeomonNXTDataSubsystem>() : nullptr;
    if (!PS || !Data) return {TEXT("Your catalogue is not available yet. Come back in a moment and we shall look at it together.")};
    TSet<FName> Available, Seen, Materialized;
    for (const FNeomonSpeciesDefinition& Species : Data->GetAllSpecies())
        if (!Species.bPlaceholder && !Species.SpeciesId.IsNone()) Available.Add(Species.SpeciesId);
    for (const FNeomonScanRecord& Record : PS->Profile.Scans)
    {
        if (!Available.Contains(Record.SpeciesId)) continue;
        if (Record.Percent > 0 || Record.PeakPercent > 0 || Record.bEverOwned || Record.Materializations > 0) Seen.Add(Record.SpeciesId);
        if (Record.Materializations > 0) Materialized.Add(Record.SpeciesId);
    }
    for (const FNeomonOwnedPartner& Partner : PS->Profile.Collection)
        if (Available.Contains(Partner.SpeciesId)) Seen.Add(Partner.SpeciesId);
    const int32 Total = Available.Num();
    TArray<FString> Pages;
    Pages.Add(FString::Printf(TEXT("Let us open your NeoDex. You have seen %d of %d available species, and materialized %d distinct species. Different varieties of the same species count once in this evaluation."), Seen.Num(), Total, Materialized.Num()));
    FString Discovery = DiscoveryPraise(Seen.Num(), Total);
    if (Seen.Num() < Total) Discovery += FString::Printf(TEXT(" Your next discovery milestone is %d species."), NextMilestone(Seen.Num(), Total));
    Pages.Add(Discovery);
    FString Craft;
    if (Total > 0 && Materialized.Num() >= Total) Craft = TEXT("You have materialized every species in the current catalogue. An extraordinary achievement. Take a moment to appreciate every partnership that brought you here.");
    else if (Materialized.Num() >= 100) Craft = TEXT("At least one hundred distinct materialized species. You have turned careful exploration into a remarkable collection of partners.");
    else if (Materialized.Num() >= 25) Craft = TEXT("Twenty-five distinct materialized species is worthy of a Keeper's nod. Your collection is becoming a history of places visited and decisions made.");
    else if (Materialized.Num() >= 10) Craft = TEXT("Ten distinct materialized species! You are learning to turn discoveries into lasting partnerships.");
    else if (Materialized.Num() > 0) Craft = TEXT("You have begun materializing your discoveries. A new partner is more than a filled box: it is another way to explore the world.");
    else Craft = TEXT("No materializations are recorded yet. Win wild battles to collect scan data, then use NeoLab when a form reaches the required amount. Your starter and evolutions count as seen; they are not materializations.");
    if (Materialized.Num() < Total) Craft += FString::Printf(TEXT(" Your next materialization milestone is %d distinct species."), NextMilestone(Materialized.Num(), Total));
    Craft += TEXT(" Your NeoDex keeps lifetime materialization milestones even after scan data is spent.");
    Pages.Add(Craft);
    return Pages;
}

void UNeomonNXTHubComponent::ClientKeeperResponse_Implementation(FGuid RequestId, const FString& AccountId,
    const FString& Title, const TArray<FString>& Pages, const FString& Message)
{
    ANeomonNXTPlayerController* PC = Controller();
    const ANeomonNXTPlayerState* PS = PC ? PC->GetPlayerState<ANeomonNXTPlayerState>() : nullptr;
    if (!PC || !PC->IsLocalController() || RequestId != PendingRequest || AccountId != RequestAccount ||
        !PC->IsOwnerProfileReady() || !PS || PS->Profile.AccountId != AccountId) return;
    PendingRequest.Invalidate(); RequestAccount.Reset();
    if (!Message.IsEmpty())
    { if (UNeomonNXTGameHUDWidget* HUD = PC->GetNativeHUDWidget()) HUD->ShowToast(TEXT("The NeoKeeper"), Message); return; }
    if (Pages.IsEmpty() || Pages.Num() > 4 || !PC->IsInNeoHub() || PC->CurrentBattle || PC->IsFrontlineBusy() || PC->IsLogoutPending()) return;
    for (const FString& Page : Pages) if (Page.IsEmpty() || Page.Len() > 1600) return;
    CloseDialogue();
    Dialogue = CreateWidget<UNeomonNXTKeeperDialogueWidget>(PC, UNeomonNXTKeeperDialogueWidget::StaticClass());
    if (!Dialogue) return;
    DialogueAccount = AccountId;
    Dialogue->Present(Title.Left(80), Pages);
    Dialogue->AddToPlayerScreen(180);
    PC->SetFieldMenuOpen(false); // Re-applies field input with the Keeper modal now active.
    Dialogue->SetUserFocus(PC);
}

bool UNeomonNXTHubComponent::IsDialogueOpen() const { return IsValid(Dialogue); }

void UNeomonNXTHubComponent::CloseDialogue()
{
    if (!Dialogue) return;
    Dialogue->RemoveFromParent(); Dialogue = nullptr; DialogueAccount.Reset();
    if (ANeomonNXTPlayerController* PC = Controller()) if (PC->IsLocalController()) PC->SetFieldMenuOpen(false);
}
