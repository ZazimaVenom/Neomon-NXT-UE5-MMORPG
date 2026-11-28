#include "NeomonNXTServerConsoleSubsystem.h"
#include "NeomonNXTServerConsoleCore.h"
#include "NeomonNXTAuthSubsystem.h"
#include "NeomonNXTPlayerController.h"
#include "NeomonNXTPlayerState.h"
#include "NeomonNXTProfileSubsystem.h"
#include "NeomonNXTSettings.h"
#include "NeomonNXTCampaign.h"
#include "Engine/Engine.h"
#include "Engine/LocalPlayer.h"
#include "Engine/World.h"
#include "Engine/GameInstance.h"
#include "GameFramework/Character.h"
#include "GameFramework/CharacterMovementComponent.h"
#include "Kismet/GameplayStatics.h"
#include "JsonObjectConverter.h"
#include "Misc/SecureHash.h"
#include "TimerManager.h"

namespace NeomonServerConsolePrivate
{
FString Clean(const FString& Input, int32 Maximum)
{
    FString Result; Result.Reserve(FMath::Min(Input.Len(), Maximum));
    for (const TCHAR Ch : Input)
    {
        if (Result.Len() >= Maximum) break;
        if (Ch >= 32 && Ch != 127 && Ch != 0x2028 && Ch != 0x2029 && !(Ch >= 0x202A && Ch <= 0x202E) && !(Ch >= 0x2066 && Ch <= 0x2069)) Result.AppendChar(Ch);
        else Result.AppendChar(TEXT(' '));
    }
    return Result.TrimStartAndEnd();
}
}

void UNeomonNXTServerConsoleSubsystem::Initialize(FSubsystemCollectionBase& Collection)
{
    Super::Initialize(Collection);
    BuildRegistry();
    if (GEngine)
    {
        TravelFailureHandle = GEngine->OnTravelFailure().AddUObject(this, &UNeomonNXTServerConsoleSubsystem::OnTravelFailure);
        NetworkFailureHandle = GEngine->OnNetworkFailure().AddUObject(this, &UNeomonNXTServerConsoleSubsystem::OnNetworkFailure);
    }
}
void UNeomonNXTServerConsoleSubsystem::Deinitialize()
{
    DisarmHostSession();
    if (GEngine)
    {
        GEngine->OnTravelFailure().Remove(TravelFailureHandle);
        GEngine->OnNetworkFailure().Remove(NetworkFailureHandle);
    }
    Super::Deinitialize();
}
void UNeomonNXTServerConsoleSubsystem::ArmHostSession(const FString& AuthenticatedAccountId)
{
    DisarmHostSession();
    const UNeomonNXTAuthSubsystem* Auth = GetGameInstance()->GetSubsystem<UNeomonNXTAuthSubsystem>();
    if (AuthenticatedAccountId.IsEmpty() || !Auth || !Auth->IsLoggedIn() || Auth->GetAccountId() != AuthenticatedAccountId || !GetGameInstance()->GetFirstGamePlayer()) return;
    HostAccountId = AuthenticatedAccountId;
    HostLocalPlayer = GetGameInstance()->GetFirstGamePlayer();
    Moderation = Cast<UNeomonNXTServerModerationSaveGame>(UGameplayStatics::LoadGameFromSlot(TEXT("NeomonNXT_ServerModeration"), 0));
    if (!Moderation)
    {
        bModerationLoadFailed = UGameplayStatics::DoesSaveGameExist(TEXT("NeomonNXT_ServerModeration"), 0);
        if (!bModerationLoadFailed) Moderation = NewObject<UNeomonNXTServerModerationSaveGame>(this);
    }
}
void UNeomonNXTServerConsoleSubsystem::DisarmHostSession()
{
    HostAccountId.Reset(); HostLocalPlayer.Reset(); PendingCommand.Reset(); PendingToken.Reset(); PendingFingerprint.Reset(); PendingUntil = 0;
    Entries.Reset(); RecentActivityTimes.Reset(); DetainedMovementModes.Reset(); NextSequence = 1; Moderation = nullptr; bModerationLoadFailed = false;
    if (GetWorld()) { GetWorld()->GetTimerManager().ClearTimer(ModerationTimer); GetWorld()->GetTimerManager().ClearTimer(LifecycleTimer); }
}
void UNeomonNXTServerConsoleSubsystem::OnTravelFailure(UWorld* World, ETravelFailure::Type Failure, const FString& Error)
{
    if (World && World->GetGameInstance() == GetGameInstance()) DisarmHostSession();
}
void UNeomonNXTServerConsoleSubsystem::OnNetworkFailure(UWorld* World, UNetDriver* Driver, ENetworkFailure::Type Failure, const FString& Error)
{
    // A remote connection loss is normal and must not revoke the host. Driver failure is terminal.
    if (World && World->GetGameInstance() == GetGameInstance() && (World->GetNetMode() != NM_ListenServer || Failure == ENetworkFailure::NetDriverCreateFailure || Failure == ENetworkFailure::NetDriverListenFailure)) DisarmHostSession();
}
bool UNeomonNXTServerConsoleSubsystem::IsHostWorld() const
{
    return !HostAccountId.IsEmpty() && HostLocalPlayer.IsValid() && GetWorld() && GetWorld()->GetNetMode() == NM_ListenServer;
}
bool UNeomonNXTServerConsoleSubsystem::CanAccess(const APlayerController* Requester) const
{
    if (!Requester || !GetGameInstance()) return false;
    const ANeomonNXTPlayerController* PC = Cast<ANeomonNXTPlayerController>(Requester);
    const ANeomonNXTPlayerState* PS = Requester->GetPlayerState<ANeomonNXTPlayerState>();
    const UNeomonNXTAuthSubsystem* Auth = GetGameInstance()->GetSubsystem<UNeomonNXTAuthSubsystem>();
    return NeomonNXTServerConsoleCore::Authorized(!HostAccountId.IsEmpty(), IsHostWorld(), Requester->GetWorld() == GetWorld(),
        Requester->GetGameInstance() == GetGameInstance(), Requester->HasAuthority(), Requester->IsLocalController(),
        Requester->GetLocalPlayer() == HostLocalPlayer.Get() && Requester->GetLocalPlayer() == GetGameInstance()->GetFirstGamePlayer(),
        PC && PC->IsAccountAuthenticated() && Auth && Auth->IsLoggedIn(),
        PS && PS->Profile.AccountId == HostAccountId && Auth && Auth->GetAccountId() == HostAccountId);
}
void UNeomonNXTServerConsoleSubsystem::RecordActivity(const FString& Category, const FString& Player, const FString& Action, const FString& Details, const FString& Severity)
{
    if (!IsInGameThread() || !IsHostWorld()) return;
    const FString Key = NeomonServerConsolePrivate::Clean(Category, 32) + TEXT("|") + NeomonServerConsolePrivate::Clean(Player, 64)
        + TEXT("|") + NeomonServerConsolePrivate::Clean(Action, 96) + TEXT("|") + NeomonServerConsolePrivate::Clean(Details, 768);
    const double Now = FPlatformTime::Seconds();
    if (const double* Previous = RecentActivityTimes.Find(Key)) if (Now - *Previous < 0.25) return;
    if (RecentActivityTimes.Num() > 512) RecentActivityTimes.Reset();
    RecentActivityTimes.Add(Key, Now);
    FNeomonServerConsoleEntry Entry;
    Entry.Sequence = NextSequence++; Entry.Timestamp = FDateTime::UtcNow();
    Entry.Category = NeomonServerConsolePrivate::Clean(Category, 32);
    Entry.Player = NeomonServerConsolePrivate::Clean(Player, 64);
    Entry.Action = NeomonServerConsolePrivate::Clean(Action, 96);
    Entry.Details = NeomonServerConsolePrivate::Clean(Details, 768);
    Entry.Severity = Severity == TEXT("Error") || Severity == TEXT("Warning") ? Severity : TEXT("Info");
    Entries.Add(MoveTemp(Entry));
    if (Entries.Num() > 2000) Entries.RemoveAt(0, Entries.Num() - 2000, EAllowShrinking::No);
}
bool UNeomonNXTServerConsoleSubsystem::ReadEntries(const APlayerController* Requester, int64 AfterSequence, int32 Limit, TArray<FNeomonServerConsoleEntry>& OutEntries) const
{
    OutEntries.Reset(); if (!CanAccess(Requester)) return false;
    const int32 BoundedLimit = FMath::Clamp(Limit, 1, 500);
    for (const FNeomonServerConsoleEntry& Entry : Entries)
        if (Entry.Sequence > AfterSequence) { OutEntries.Add(Entry); if (OutEntries.Num() >= BoundedLimit) break; }
    return true;
}
bool UNeomonNXTServerConsoleSubsystem::GetStatus(const APlayerController* Requester, FNeomonServerConsoleStatus& OutStatus) const
{
    OutStatus = FNeomonServerConsoleStatus(); if (!CanAccess(Requester)) return false;
    OutStatus.Capacity = GetDefault<UNeomonNXTSettings>()->MaxPlayers;
    OutStatus.RetainedEntries = Entries.Num(); OutStatus.FirstSequence = Entries.IsEmpty() ? NextSequence : Entries[0].Sequence; OutStatus.LatestSequence = NextSequence - 1;
    for (FConstPlayerControllerIterator It = GetWorld()->GetPlayerControllerIterator(); It; ++It)
        if (const ANeomonNXTPlayerController* PC = Cast<ANeomonNXTPlayerController>(It->Get())) if (PC->IsAccountAuthenticated()) ++OutStatus.OnlinePlayers;
    return true;
}
bool UNeomonNXTServerConsoleSubsystem::GetCommandHelp(const APlayerController* Requester, TArray<FNeomonServerCommandInfo>& OutCommands) const
{
    OutCommands.Reset(); if (!CanAccess(Requester)) return false; OutCommands = Registry; return true;
}
bool UNeomonNXTServerConsoleSubsystem::ResolveTarget(const FString& Query, FNeomonPlayerProfile& OutProfile, ANeomonNXTPlayerState*& OutLive, FString& OutError) const
{
    OutLive = nullptr;
    for (FConstPlayerControllerIterator It = GetWorld()->GetPlayerControllerIterator(); It; ++It)
    {
        const ANeomonNXTPlayerController* PC = Cast<ANeomonNXTPlayerController>(It->Get());
        ANeomonNXTPlayerState* PS = PC ? PC->GetPlayerState<ANeomonNXTPlayerState>() : nullptr;
        if (PC && PS && !PS->Profile.AccountId.IsEmpty() && (PS->Profile.Username.Equals(Query, ESearchCase::IgnoreCase) || PS->Profile.AccountId == Query))
        {
            if (!PC->IsAccountAuthenticated() || PC->IsLogoutPending())
            { OutError = TEXT("That account is disconnecting or changing session. Wait for it to leave before issuing account commands."); return false; }
            if (OutLive) { OutError = TEXT("That account selector is ambiguous. Use its exact account ID."); return false; }
            OutLive = PS; OutProfile = PS->Profile;
        }
    }
    if (OutLive) return true;
    FString Username, AccountId;
    UNeomonNXTAuthSubsystem* Auth = GetGameInstance()->GetSubsystem<UNeomonNXTAuthSubsystem>();
    UNeomonNXTProfileSubsystem* Profiles = GetGameInstance()->GetSubsystem<UNeomonNXTProfileSubsystem>();
    if (!Auth || !Auth->AdminResolveAccount(Query, Username, AccountId, OutError)) return false;
    if (!Profiles || !Profiles->LoadProfile(AccountId, Username, OutProfile)) { OutError = TEXT("That account profile could not be loaded."); return false; }
    return true;
}
bool UNeomonNXTServerConsoleSubsystem::RequireMutable(const FNeomonPlayerProfile& Profile, const ANeomonNXTPlayerState* Live, FString& OutError) const
{
    const ANeomonNXTPlayerController* PC = Live ? Cast<ANeomonNXTPlayerController>(Live->GetOwner()) : nullptr;
    if (PC && (!PC->IsAccountAuthenticated() || PC->IsLogoutPending()))
    { OutError = TEXT("That account is changing session. Its profile cannot be modified until sign-out finishes."); return false; }
    if ((Live && Live->HasActiveBattle()) || (PC && (PC->CurrentBattle || PC->IsFrontlineBusy())) ||
        Profile.Frontline.PendingBattleId.IsValid() || !Profile.Season.BattleCheckpointJson.IsEmpty() || NeomonNXTCampaign::HasPendingBattle(Profile))
    { OutError = TEXT("Finish and close the live or saved battle before changing this profile."); return false; }
    return true;
}
bool UNeomonNXTServerConsoleSubsystem::CommitProfile(FNeomonPlayerProfile& Candidate, ANeomonNXTPlayerState* Live, FString& OutError)
{
    if (!RequireMutable(Candidate, Live, OutError)) return false;
    UNeomonNXTProfileSubsystem* Profiles = GetGameInstance()->GetSubsystem<UNeomonNXTProfileSubsystem>();
    const bool Committed = NeomonNXTServerConsoleCore::Commit(Candidate,
        [Profiles](FNeomonPlayerProfile& Value) { return Profiles && Profiles->SaveProfile(Value); },
        [Live](FNeomonPlayerProfile& Value) { if (Live) { Live->Profile = MoveTemp(Value); Live->MarkProfileChanged(); } });
    if (!Committed) OutError = TEXT("Save failed. The live profile was not changed. Check available disk space and save permissions.");
    return Committed;
}
bool UNeomonNXTServerConsoleSubsystem::SaveModeration(UNeomonNXTServerModerationSaveGame* Candidate, FString& OutError)
{
    if (bModerationLoadFailed) { OutError = TEXT("Existing moderation data could not be read. Restore its save backup before changing restrictions or titles."); return false; }
    if (!Candidate || !UGameplayStatics::SaveGameToSlot(Candidate, TEXT("NeomonNXT_ServerModeration"), 0)) { OutError = TEXT("The moderation database could not be saved. Nothing changed."); return false; }
    Moderation = Candidate; return true;
}
bool UNeomonNXTServerConsoleSubsystem::IsAccountBanned(const FString& AccountId, FString& OutReason) const
{
    if (bModerationLoadFailed && IsHostWorld() && AccountId != HostAccountId)
    { OutReason = TEXT("The host moderation database needs repair. New remote logins are temporarily unavailable."); return true; }
    OutReason.Reset(); if (!Moderation || !IsHostWorld()) return false;
    const FNeomonServerModerationRecord* Record = Moderation->Accounts.FindByPredicate([&](const FNeomonServerModerationRecord& Item) { return Item.AccountId == AccountId; });
    if (!Record || !NeomonNXTServerConsoleCore::ActiveUntil(Record->BannedUntil, FDateTime::UtcNow().ToUnixTimestamp())) return false;
    OutReason = Record->BanReason; return true;
}
bool UNeomonNXTServerConsoleSubsystem::IsAccountMuted(const FString& AccountId, FString& OutReason) const
{
    OutReason.Reset(); if (!Moderation || !IsHostWorld()) return false;
    const FNeomonServerModerationRecord* Record = Moderation->Accounts.FindByPredicate([&](const FNeomonServerModerationRecord& Item) { return Item.AccountId == AccountId; });
    if (!Record || !NeomonNXTServerConsoleCore::ActiveUntil(Record->MutedUntil, FDateTime::UtcNow().ToUnixTimestamp())) return false;
    OutReason = Record->MuteReason; return true;
}
bool UNeomonNXTServerConsoleSubsystem::IsAccountJailed(const FString& AccountId, FString& OutReason) const
{
    OutReason.Reset(); if (!Moderation || !IsHostWorld()) return false;
    const FNeomonServerModerationRecord* Record = Moderation->Accounts.FindByPredicate([&](const FNeomonServerModerationRecord& Item) { return Item.AccountId == AccountId; });
    if (!Record || !NeomonNXTServerConsoleCore::ActiveUntil(Record->JailedUntil, FDateTime::UtcNow().ToUnixTimestamp())) return false;
    OutReason = Record->JailReason; return true;
}
void UNeomonNXTServerConsoleSubsystem::ApplyModerationToPlayer(ANeomonNXTPlayerController* Player)
{
    if (!IsHostWorld() || !Player || !Player->HasAuthority()) return;
    if (bModerationLoadFailed && Player->IsLocalController())
    {
        RecordActivity(TEXT("Server"), TEXT("Host"), TEXT("Moderation save unreadable"), TEXT("Remote logins are blocked until the existing moderation save is repaired. It has not been overwritten."), TEXT("Error"));
        Player->ClientShowMessage(TEXT("Moderation save needs repair"), TEXT("The existing moderation database could not be loaded. Remote sign-ins and moderation changes are blocked; restore a known good backup."));
    }
    if (GetWorld() && !GetWorld()->GetTimerManager().IsTimerActive(ModerationTimer)) GetWorld()->GetTimerManager().SetTimer(ModerationTimer, this, &UNeomonNXTServerConsoleSubsystem::RefreshModeration, 1.0f, true);
    ANeomonNXTPlayerState* PS = Player->GetPlayerState<ANeomonNXTPlayerState>();
    ACharacter* Character = Cast<ACharacter>(Player->GetPawn());
    if (!PS || !Character || !Character->GetCharacterMovement()) return;
    FString Reason;
    if (IsAccountJailed(PS->Profile.AccountId, Reason))
    {
        const TWeakObjectPtr<ACharacter> Key(Character);
        if (!DetainedMovementModes.Contains(Key)) DetainedMovementModes.Add(Key,
            TPair<uint8, uint8>(static_cast<uint8>(Character->GetCharacterMovement()->MovementMode), Character->GetCharacterMovement()->CustomMovementMode));
        Character->GetCharacterMovement()->StopMovementImmediately(); Character->GetCharacterMovement()->DisableMovement();
        Player->ClientShowMessage(TEXT("Account detained"), TEXT("Gameplay is suspended by the host. Your location and progress are preserved. Reason: ") + Reason);
    }
    else
    {
        const TWeakObjectPtr<ACharacter> Key(Character);
        if (const TPair<uint8, uint8>* Previous = DetainedMovementModes.Find(Key))
        {
            Character->GetCharacterMovement()->SetMovementMode(static_cast<EMovementMode>(Previous->Key), Previous->Value);
            DetainedMovementModes.Remove(Key);
        }
    }
}
void UNeomonNXTServerConsoleSubsystem::RefreshModeration()
{
    if (!IsHostWorld()) return;
    for (auto It = DetainedMovementModes.CreateIterator(); It; ++It) if (!It.Key().IsValid()) It.RemoveCurrent();
    for (FConstPlayerControllerIterator It = GetWorld()->GetPlayerControllerIterator(); It; ++It)
    {
        ANeomonNXTPlayerController* PC = Cast<ANeomonNXTPlayerController>(It->Get());
        ANeomonNXTPlayerState* PS = PC ? PC->GetPlayerState<ANeomonNXTPlayerState>() : nullptr;
        if (!PS || !Moderation) continue;
        FNeomonServerModerationRecord* Record = Moderation->Accounts.FindByPredicate([&](const FNeomonServerModerationRecord& Value) { return Value.AccountId == PS->Profile.AccountId; });
        if (Record && Record->JailedUntil > 0 && Record->JailedUntil <= FDateTime::UtcNow().ToUnixTimestamp())
        {
            Record->JailedUntil = 0; ApplyModerationToPlayer(PC);
            PC->ClientShowMessage(TEXT("Detention ended"), TEXT("You may continue playing."));
            RecordActivity(TEXT("Moderation"), PS->Profile.Username, TEXT("Detention expired"), TEXT("Gameplay restored."));
        }
    }
}

bool UNeomonNXTServerConsoleSubsystem::TryRestoreLocalHostIdentity(ANeomonNXTPlayerController* Requester, FString& OutUsername, FString& OutAccountId) const
{
    OutUsername.Reset(); OutAccountId.Reset();
    const UNeomonNXTAuthSubsystem* Auth = GetGameInstance() ? GetGameInstance()->GetSubsystem<UNeomonNXTAuthSubsystem>() : nullptr;
    if (!Requester || !IsHostWorld() || Requester->GetWorld() != GetWorld() || Requester->GetGameInstance() != GetGameInstance()
        || !Requester->HasAuthority() || !Requester->IsLocalController() || Requester->GetLocalPlayer() != HostLocalPlayer.Get()
        || Requester->GetLocalPlayer() != GetGameInstance()->GetFirstGamePlayer() || !Auth || !Auth->IsLoggedIn() || Auth->GetAccountId() != HostAccountId) return false;
    OutUsername = Auth->GetUsername(); OutAccountId = HostAccountId; return true;
}
