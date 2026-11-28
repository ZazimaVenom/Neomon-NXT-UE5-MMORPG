#pragma once

// Native server instrumentation only. This header adds no replicated state or RPC.
#include "NeomonNXTServerConsoleSubsystem.h"
#include "NeomonNXTPlayerController.h"
#include "NeomonNXTPlayerState.h"
#include "Engine/GameInstance.h"
#include "Engine/World.h"

namespace NeomonNXTServerActivity
{
inline const TCHAR* VarietyName(ENeomonVariant Variant)
{
    switch (Variant)
    {
    case ENeomonVariant::Normal: return TEXT("Normal");
    case ENeomonVariant::CyberParadox: return TEXT("Paradox");
    case ENeomonVariant::Shiny: return TEXT("Shiny");
    case ENeomonVariant::Firewall: return TEXT("Firewall");
    default: return TEXT("Unknown");
    }
}

inline UNeomonNXTServerConsoleSubsystem* Console(const AActor* Actor)
{
    if (!Actor || !Actor->HasAuthority() || !Actor->GetWorld() || Actor->GetNetMode() == NM_Client) return nullptr;
    UGameInstance* Instance = Actor->GetGameInstance();
    return Instance ? Instance->GetSubsystem<UNeomonNXTServerConsoleSubsystem>() : nullptr;
}

inline const ANeomonNXTPlayerState* PlayerState(const AActor* Actor)
{
    if (const ANeomonNXTPlayerState* State = Cast<ANeomonNXTPlayerState>(Actor)) return State;
    const AController* Controller = Cast<AController>(Actor);
    return Controller ? Controller->GetPlayerState<ANeomonNXTPlayerState>() : nullptr;
}

inline FString PlayerName(const AActor* Actor)
{
    const ANeomonNXTPlayerState* State = PlayerState(Actor);
    if (State && !State->Profile.Username.IsEmpty()) return State->Profile.Username;
    const ANeomonNXTPlayerController* Controller = Cast<ANeomonNXTPlayerController>(Actor);
    if (!Controller && State) Controller = Cast<ANeomonNXTPlayerController>(State->GetOwner());
    if (Controller && Controller->IsAccountAuthenticated())
        return TEXT("Authenticated session: profile unavailable");
    return TEXT("Pending account authentication");
}

inline void RecordFor(const AActor* Actor, const FString& Player, const FString& Category,
    const FString& Action, const FString& Details, const FString& Severity = TEXT("Info"))
{
    if (UNeomonNXTServerConsoleSubsystem* ServerConsole = Console(Actor))
        ServerConsole->RecordActivity(Category, Player, Action, Details, Severity);
}

inline void Record(const AActor* Actor, const FString& Category, const FString& Action,
    const FString& Details, const FString& Severity = TEXT("Info"))
{
    RecordFor(Actor, PlayerName(Actor), Category, Action, Details, Severity);
}

// Gate player-initiated mutations, never settlement, saving, chat or logout. A jail
// cannot erase a saved battle or prevent the normal disconnect/save paths.
inline bool AllowGameplay(AActor* Actor, FString* OutError = nullptr)
{
    if (!Actor || !Actor->HasAuthority() || !Actor->GetWorld() || Actor->GetNetMode() == NM_Client) return false;
    const ANeomonNXTPlayerState* State = PlayerState(Actor);
    if (!State || State->Profile.AccountId.IsEmpty()) return false;
    ANeomonNXTPlayerController* Controller = Cast<ANeomonNXTPlayerController>(Actor);
    if (!Controller) Controller = Cast<ANeomonNXTPlayerController>(State->GetOwner());
    // Logout disarms gameplay before its final travel. A retained profile is not
    // proof of a live authenticated session during that disconnect interval.
    if (!Controller || Controller->GetPlayerState<ANeomonNXTPlayerState>() != State ||
        !Controller->IsAccountAuthenticated() || Controller->IsLogoutPending())
    {
        if (OutError) *OutError = TEXT("Sign in again before changing your tamer's progress.");
        return false;
    }
    if (!Controller->IsOwnerProfileReady())
    {
        if (OutError) *OutError = TEXT("Your account is still synchronizing. Wait for the verified profile before changing progress.");
        return false;
    }
    UNeomonNXTServerConsoleSubsystem* ServerConsole = Console(Actor);
    FString Reason;
    if (!ServerConsole || !ServerConsole->IsAccountJailed(State->Profile.AccountId, Reason)) return true;
    const FString Message = TEXT("Gameplay is suspended by this host. ") + Reason;
    if (OutError) *OutError = Message;
    if (Controller) Controller->ClientShowMessage(TEXT("Host moderation"), Message);
    Record(Actor, TEXT("Moderation"), TEXT("Gameplay blocked"), TEXT("Account is jailed."), TEXT("Warning"));
    return false;
}
}
