#include "NeomonNXTPlayerController.h"
#include "NeomonNXTAuthSubsystem.h"
#include "NeomonNXTAIRivalSubsystem.h"
#include "NeomonNXTBattleActor.h"
#include "NeomonNXTCampaign.h"
#include "NeomonNXTGameInstance.h"
#include "NeomonNXTGameMode.h"
#include "NeomonNXTPlayerState.h"
#include "NeomonNXTServerConsoleSubsystem.h"
#include "Engine/GameInstance.h"
#include "Engine/World.h"
#include "GameFramework/GameStateBase.h"
#include "HAL/PlatformTime.h"
#include "JsonObjectConverter.h"
#include "TimerManager.h"

namespace NeomonNXTSessionPrivate
{
bool CanPreserveBattle(const ANeomonNXTPlayerController* Controller, FString& OutError)
{
    if (Controller && Controller->IsFrontlineBusy())
    { OutError = TEXT("Finish your Frontline match and return from its results before logging out or restarting."); return false; }
    const ANeomonNXTBattleActor* Battle = Controller ? Controller->CurrentBattle.Get() : nullptr;
    const ANeomonNXTPlayerState* Player = Controller ? Controller->GetPlayerState<ANeomonNXTPlayerState>() : nullptr;
    if (!Battle || Battle->State.bFinished) return true;
    // Ranked playback is presentation of an already committed ledger result.
    if (Battle->State.Kind == ENeomonBattleKind::Ranked && Battle->State.bAutomatic) return true;
    const FString* CheckpointJson = nullptr;
    ENeomonPrivateCampaign Campaign;
    FName NPCId;
    if (Player && NeomonNXTCampaign::TryParseContext(Battle->BattleContextId, Campaign, NPCId))
        CheckpointJson = &NeomonNXTCampaign::Progress(Player->Profile, Campaign).BattleCheckpointJson;
    else if (Player && Battle->State.Kind == ENeomonBattleKind::Season)
        CheckpointJson = &Player->Profile.Season.BattleCheckpointJson;
    if (CheckpointJson && !CheckpointJson->IsEmpty() && CheckpointJson->Len() <= 1024 * 1024)
    {
        FNeomonSeasonBattleCheckpoint Checkpoint;
        if (FJsonObjectConverter::JsonObjectStringToUStruct(*CheckpointJson, &Checkpoint, 0, 0) &&
            (Checkpoint.Version == 1 || Checkpoint.Version == 2) &&
            Checkpoint.ContextId == Battle->BattleContextId && Checkpoint.State.BattleId == Battle->State.BattleId &&
            !Checkpoint.State.bFinished)
            return true;
        OutError = TEXT("The active story or Season battle has no valid saved checkpoint. Finish the battle or retry after the next saved decision.");
        return false;
    }
    OutError = TEXT("Finish the active battle before logging out. Wild battles can be left with Flee; story and Season battles with saved checkpoints can be resumed after login.");
    return false;
}

void SuspendDurableBattle(ANeomonNXTPlayerController* Controller)
{
    ANeomonNXTBattleActor* Battle = Controller ? Controller->CurrentBattle.Get() : nullptr;
    if (!Battle) return;
    ENeomonPrivateCampaign Campaign;
    FName NPCId;
    if (NeomonNXTCampaign::TryParseContext(Battle->BattleContextId, Campaign, NPCId)) Battle->SuspendRelayMatch();
    else if (Battle->State.Kind == ENeomonBattleKind::Season) Battle->SuspendSeasonMatch();
    Controller->SetCurrentBattleServer(nullptr);
    Battle->TryDestroyWhenUnused();
}
}

bool ANeomonNXTPlayerController::RequestLogout(FString& OutError)
{
    OutError.Reset();
    if (!IsLocalController() || (!IsAccountAuthenticated() && !PendingLogoutRequestId.IsValid()))
    {
        OutError = TEXT("Only the signed-in local player can request logout.");
        return false;
    }
    if (bLogoutPending || bLogoutServerCommitted)
    {
        OutError = TEXT("Logout is already waiting for the server to confirm your session handoff.");
        return false;
    }
    if (!UNeomonNXTGameInstance::ValidateMainMenuForGameInstance(GetGameInstance(), OutError)) return false;
    bLogoutPending = true;
    PendingLogoutRequestId = FGuid::NewGuid();
    GetWorldTimerManager().SetTimer(LogoutTimeoutTimer, this, &ANeomonNXTPlayerController::LogoutAcknowledgementTimedOut, 15.0f, false);
    ServerRequestLogout(PendingLogoutRequestId);
    return true;
}

void ANeomonNXTPlayerController::ServerRequestLogout_Implementation(FGuid RequestId)
{
    if (!RequestId.IsValid() || !HasAuthority()) return;
    if (bLogoutServerCommitted)
    {
        // A retry never writes or settles again. A previous success is still a valid session-handoff acknowledgement.
        ClientLogoutResult(RequestId, true, TEXT("Your session was safely released. Returning to the login screen."));
        return;
    }
    const double Now = FPlatformTime::Seconds();
    if (Now - LastLogoutServerRequestTime < 0.5)
    {
        ClientLogoutResult(RequestId, false, TEXT("Please wait a moment before trying Logout again."));
        return;
    }
    LastLogoutServerRequestTime = Now;
    if (!IsAccountAuthenticated())
    {
        ClientLogoutResult(RequestId, false, TEXT("This connection is not authenticated. Logout was not started."));
        return;
    }
    ANeomonNXTGameMode* Mode = GetWorld() ? GetWorld()->GetAuthGameMode<ANeomonNXTGameMode>() : nullptr;
    ANeomonNXTPlayerState* Self = GetPlayerState<ANeomonNXTPlayerState>();
    if (!Mode || !Self || Self->Profile.AccountId.IsEmpty())
    {
        ClientLogoutResult(RequestId, false, TEXT("The authoritative profile or session-retention service is unavailable. Your session remains open."));
        return;
    }
    UNeomonNXTServerConsoleSubsystem* Console = GetGameInstance()->GetSubsystem<UNeomonNXTServerConsoleSubsystem>();
    const bool bHost = Console && Console->CanAccess(this);
    if (IsLocalController() && GetNetMode() == NM_ListenServer && !bHost)
    {
        ClientLogoutResult(RequestId, false, TEXT("The authenticated host session could not be verified. The server remains open."));
        return;
    }
    FString Error;
    if (bHost && !UNeomonNXTGameInstance::ValidateMainMenuForGameInstance(GetGameInstance(), Error))
    {
        ClientLogoutResult(RequestId, false, Error);
        return;
    }
    TArray<ANeomonNXTPlayerController*> Players;
    Players.Add(this);
    if (bHost)
    {
        // Inspect each result instead of using SaveAllPlayers(), which discards failures.
        const AGameStateBase* State = GetWorld()->GetGameState();
        if (!State)
        {
            ClientLogoutResult(RequestId, false, TEXT("The server player list is unavailable. The world remains open."));
            return;
        }
        for (APlayerState* Entry : State->PlayerArray)
        {
            ANeomonNXTPlayerController* Other = Entry ? Cast<ANeomonNXTPlayerController>(Entry->GetOwner()) : nullptr;
            if (Other && Other != this && Other->IsAccountAuthenticated()) Players.AddUnique(Other);
        }
    }
    for (ANeomonNXTPlayerController* SessionController : Players)
    {
        if (!NeomonNXTSessionPrivate::CanPreserveBattle(SessionController, Error))
        {
            const ANeomonNXTPlayerState* Profile = SessionController->GetPlayerState<ANeomonNXTPlayerState>();
            const FString Name = Profile ? Profile->Profile.Username : TEXT("A connected player");
            ClientLogoutResult(RequestId, false, bHost ? Name + TEXT(": ") + Error + TEXT(" The server remains open.") : Error);
            return;
        }
    }
    for (ANeomonNXTPlayerController* SessionController : Players)
    {
        ANeomonNXTPlayerState* Profile = SessionController->GetPlayerState<ANeomonNXTPlayerState>();
        if (!Mode->SavePlayer(Profile, false))
        {
            const FString Name = Profile ? Profile->Profile.Username : TEXT("A connected player");
            ClientLogoutResult(RequestId, false, FString::Printf(TEXT("Could not retain %s in server memory. No players were disconnected. Check the server log for the profile-validation or revision error."), *Name));
            return;
        }
    }
    if (bHost)
    {
        if (!Console->SaveAll(Error))
        {
            ClientLogoutResult(RequestId, false, Error + TEXT(" The world remains open; no players were disconnected."));
            return;
        }
    }
    // Queue every leave while all recipients are still authenticated, before any close RPC.
    for (ANeomonNXTPlayerController* SessionController : Players) Mode->LeaveWorldChat(SessionController);
    // Ordinary logout only handed authoritative values to server memory. Admin logout
    // additionally completed the full disk checkpoint. Now release the old connection.
    for (ANeomonNXTPlayerController* SessionController : Players)
    {
        NeomonNXTSessionPrivate::SuspendDurableBattle(SessionController);
        SessionController->bLogoutServerCommitted = true;
        SessionController->SetAccountAuthenticatedServer(false);
        if (SessionController != this) SessionController->ClientHostSessionClosed(TEXT("The host closed the world. Your progress was saved."));
    }
    CommittedLogoutRequestId = RequestId;
    if (bHost)
    {
        // Let reliable close notices leave the listen server before its NetDriver is torn down.
        // The notice is convenience; profile durability does not depend on client delivery.
        GetWorldTimerManager().SetTimer(HostLogoutTravelTimer, FTimerDelegate::CreateWeakLambda(this, [this, RequestId]()
        {
            ClientLogoutResult(RequestId, true, TEXT("All online and disconnected profiles and server progression were saved. The world is now closing."));
        }), 0.5f, false);
    }
    else ClientLogoutResult(RequestId, true, TEXT("Your session was safely released. Returning to the login screen."));
}

bool ANeomonNXTPlayerController::PrepareHostWorldRestart(FString& OutError)
{
    OutError.Reset();
    UNeomonNXTServerConsoleSubsystem* Console = GetGameInstance() ? GetGameInstance()->GetSubsystem<UNeomonNXTServerConsoleSubsystem>() : nullptr;
    ANeomonNXTGameMode* Mode = GetWorld() ? GetWorld()->GetAuthGameMode<ANeomonNXTGameMode>() : nullptr;
    if (!Console || !Console->CanAccess(this) || !Mode || bLogoutPending || bLogoutServerCommitted)
    {
        OutError = TEXT("Only the authenticated local host can restart an active world. Finish any pending logout first.");
        return false;
    }
    if (!UNeomonNXTGameInstance::ValidateMainMenuForGameInstance(GetGameInstance(), OutError)) return false;
    TArray<ANeomonNXTPlayerController*> Players;
    const AGameStateBase* State = GetWorld()->GetGameState();
    if (!State) { OutError = TEXT("The connected-player list is unavailable. The world was not restarted."); return false; }
    for (APlayerState* Entry : State->PlayerArray)
    {
        ANeomonNXTPlayerController* SessionController = Entry ? Cast<ANeomonNXTPlayerController>(Entry->GetOwner()) : nullptr;
        if (SessionController && SessionController->IsAccountAuthenticated()) Players.AddUnique(SessionController);
    }
    if (!Players.Contains(this)) { OutError = TEXT("The host was not found in the authenticated player list."); return false; }
    for (ANeomonNXTPlayerController* SessionController : Players)
    {
        FString BattleError;
        if (!NeomonNXTSessionPrivate::CanPreserveBattle(SessionController, BattleError))
        {
            const ANeomonNXTPlayerState* Profile = SessionController->GetPlayerState<ANeomonNXTPlayerState>();
            OutError = (Profile ? Profile->Profile.Username : TEXT("A connected player")) + TEXT(": ") + BattleError;
            return false;
        }
    }
    for (ANeomonNXTPlayerController* SessionController : Players)
    {
        ANeomonNXTPlayerState* Profile = SessionController->GetPlayerState<ANeomonNXTPlayerState>();
        if (!Mode->SavePlayer(Profile, false))
        {
            OutError = FString::Printf(TEXT("Could not retain %s in server memory. The world remains open and no players were disconnected."), Profile ? *Profile->Profile.Username : TEXT("a connected player"));
            return false;
        }
    }
    if (!Console->SaveAll(OutError))
    {
        OutError += TEXT(" The world remains open; no players were disconnected.");
        return false;
    }
    // All durable saves have succeeded; announce the entire closing session before deauthentication.
    for (ANeomonNXTPlayerController* SessionController : Players) Mode->LeaveWorldChat(SessionController);
    for (ANeomonNXTPlayerController* SessionController : Players)
    {
        NeomonNXTSessionPrivate::SuspendDurableBattle(SessionController);
        if (SessionController != this)
        {
            SessionController->bLogoutServerCommitted = true;
            SessionController->SetAccountAuthenticatedServer(false);
            SessionController->ClientHostSessionClosed(TEXT("The host is restarting the world. Your progress was saved; log in and join again shortly."));
        }
    }
    // Keep only the previously authenticated local host identity and capability.
    // The next listen controller must revalidate that local provenance before loading its profile.
    bLogoutPending = true;
    SetAccountAuthenticatedServer(false);
    return true;
}

void ANeomonNXTPlayerController::ClientLogoutResult_Implementation(FGuid RequestId, bool bSuccess, const FString& Message)
{
    if (!IsLocalController() || RequestId != PendingLogoutRequestId) return;
    GetWorldTimerManager().ClearTimer(LogoutTimeoutTimer);
    if (!bSuccess)
    {
        bLogoutPending = false;
        PendingLogoutRequestId.Invalidate();
        ClientShowMessage(TEXT("Logout"), Message);
        return;
    }
    CompleteAcknowledgedLogout();
}

void ANeomonNXTPlayerController::LogoutAcknowledgementTimedOut()
{
    if (!bLogoutPending) return;
    bLogoutPending = false;
    // Keep the request ID so a late success can still complete safely. A retry replaces it.
    ClientShowMessage(TEXT("Logout is taking longer"), TEXT("The server has not confirmed your session handoff yet. Retry Logout; your credentials are retained until it acknowledges. Ordinary logout does not write saves."));
}

void ANeomonNXTPlayerController::CompleteAcknowledgedLogout()
{
    FString Error;
    if (!UNeomonNXTGameInstance::ValidateMainMenuForGameInstance(GetGameInstance(), Error))
    {
        bLogoutPending = false;
        ClientShowMessage(TEXT("Session released"), Error);
        return;
    }
    bLogoutPending = true;
    if (UNeomonNXTAuthSubsystem* Auth = GetGameInstance()->GetSubsystem<UNeomonNXTAuthSubsystem>()) Auth->Logout();
    UNeomonNXTGameInstance::TryReturnToMainMenuForGameInstance(GetGameInstance(), Error);
}

void ANeomonNXTPlayerController::ClientHostSessionClosed_Implementation(const FString& Message)
{
    if (!IsLocalController()) return;
    GetWorldTimerManager().ClearTimer(LogoutTimeoutTimer);
    ClientShowMessage(TEXT("World closed"), Message);
    CompleteAcknowledgedLogout();
}
