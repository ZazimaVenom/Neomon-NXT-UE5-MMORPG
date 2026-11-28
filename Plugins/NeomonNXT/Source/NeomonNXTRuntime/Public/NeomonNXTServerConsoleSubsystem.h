#pragma once
#include "CoreMinimal.h"
#include "Engine/EngineBaseTypes.h"
#include "Subsystems/GameInstanceSubsystem.h"
#include "GameFramework/SaveGame.h"
#include "NeomonNXTTypes.h"
#include "NeomonNXTServerConsoleSubsystem.generated.h"

class APlayerController;
class ACharacter;
class ANeomonNXTPlayerController;
class ANeomonNXTPlayerState;
class ULocalPlayer;
class UNetDriver;

/** Native-only local view. No console record, command or capability is replicated. */
struct NEOMONNXTRUNTIME_API FNeomonServerConsoleEntry
{
    int64 Sequence = 0;
    FDateTime Timestamp;
    FString Severity, Category, Player, Action, Details;
};
struct NEOMONNXTRUNTIME_API FNeomonServerCommandInfo
{
    FString Name, Usage, Description;
    bool bRequiresConfirmation = false;
};
struct NEOMONNXTRUNTIME_API FNeomonServerConsoleStatus
{
    int32 OnlinePlayers = 0;
    int32 Capacity = 0;
    int32 RetainedEntries = 0;
    int64 FirstSequence = 0;
    int64 LatestSequence = 0;
};
USTRUCT()
struct FNeomonServerModerationRecord
{
    GENERATED_BODY()
    UPROPERTY(SaveGame) FString AccountId;
    UPROPERTY(SaveGame) FString Username;
    /** Zero means absent; -1 means permanent. Positive values are UTC Unix expiry. */
    UPROPERTY(SaveGame) int64 BannedUntil = 0;
    UPROPERTY(SaveGame) int64 MutedUntil = 0;
    UPROPERTY(SaveGame) int64 JailedUntil = 0;
    UPROPERTY(SaveGame) FString BanReason;
    UPROPERTY(SaveGame) FString MuteReason;
    UPROPERTY(SaveGame) FString JailReason;
    UPROPERTY(SaveGame) TArray<FString> Warnings;
};
UCLASS()
class NEOMONNXTRUNTIME_API UNeomonNXTServerModerationSaveGame : public USaveGame
{
    GENERATED_BODY()
public:
    UPROPERTY(SaveGame) int32 Version = 1;
    UPROPERTY(SaveGame) TArray<FNeomonServerModerationRecord> Accounts;
    UPROPERTY(SaveGame) TArray<FString> Titles;
};

/** Host-and-play console. Intentionally no Blueprint execution, RPC, Exec or chat entry point. */
UCLASS()
class NEOMONNXTRUNTIME_API UNeomonNXTServerConsoleSubsystem : public UGameInstanceSubsystem
{
    GENERATED_BODY()
public:
    virtual void Initialize(FSubsystemCollectionBase& Collection) override;
    virtual void Deinitialize() override;
    bool CanAccess(const APlayerController* Requester) const;
    bool ExecuteSensitiveCommand(APlayerController* Requester, const FString& Verb, const FString& Username, const FString& Password, FString& OutResponse);
    bool TryRestoreLocalHostIdentity(ANeomonNXTPlayerController* Requester, FString& OutUsername, FString& OutAccountId) const;
    bool ExecuteCommand(APlayerController* Requester, const FString& Command, FString& OutResponse);
    bool ReadEntries(const APlayerController* Requester, int64 AfterSequence, int32 Limit, TArray<FNeomonServerConsoleEntry>& OutEntries) const;
    bool GetCommandHelp(const APlayerController* Requester, TArray<FNeomonServerCommandInfo>& OutCommands) const;
    bool GetStatus(const APlayerController* Requester, FNeomonServerConsoleStatus& OutStatus) const;
    void RecordActivity(const FString& Category, const FString& Player, const FString& Action, const FString& Details, const FString& Severity = TEXT("Info"));
    bool IsAccountBanned(const FString& AccountId, FString& OutReason) const;
    bool IsAccountMuted(const FString& AccountId, FString& OutReason) const;
    bool IsAccountJailed(const FString& AccountId, FString& OutReason) const;
    void ApplyModerationToPlayer(ANeomonNXTPlayerController* Player);
    /** Authenticated local admin only; includes disconnected profiles and pending server ledgers. */
    bool SaveAll(FString& OutResponse);

private:
    friend class UNeomonNXTGameInstance;
    friend class UNeomonNXTAuthSubsystem;
    void ArmHostSession(const FString& AuthenticatedAccountId);
    void DisarmHostSession();
    bool IsHostWorld() const;
    bool bModerationLoadFailed = false;
    FString HostAccountId;
    TWeakObjectPtr<ULocalPlayer> HostLocalPlayer;
    TArray<FNeomonServerConsoleEntry> Entries;
    int64 NextSequence = 1;
    TArray<FNeomonServerCommandInfo> Registry;
    TMap<FString, double> RecentActivityTimes;
    TMap<TWeakObjectPtr<ACharacter>, TPair<uint8, uint8>> DetainedMovementModes;
    UPROPERTY(Transient) TObjectPtr<UNeomonNXTServerModerationSaveGame> Moderation;
    FString PendingCommand;
    FString PendingToken;
    FString PendingFingerprint;
    double PendingUntil = 0;
    FDelegateHandle NetworkFailureHandle, TravelFailureHandle;
    FTimerHandle ModerationTimer;
    FTimerHandle LifecycleTimer;
    bool bRestartScheduled = false;
    void RefreshModeration();
    void OnTravelFailure(UWorld* World, ETravelFailure::Type Failure, const FString& Error);
    void OnNetworkFailure(UWorld* World, UNetDriver* Driver, ENetworkFailure::Type Failure, const FString& Error);
    void BuildRegistry();
    bool RunCommand(APlayerController* Requester, const TArray<FString>& Args, FString& OutResponse, bool bConfirmed);
    bool ResolveTarget(const FString& Query, FNeomonPlayerProfile& OutProfile, ANeomonNXTPlayerState*& OutLive, FString& OutError) const;
    bool CommitProfile(FNeomonPlayerProfile& Candidate, ANeomonNXTPlayerState* Live, FString& OutError);
    bool RequireMutable(const FNeomonPlayerProfile& Profile, const ANeomonNXTPlayerState* Live, FString& OutError) const;
    bool SaveModeration(UNeomonNXTServerModerationSaveGame* Candidate, FString& OutError);

    bool PrepareConfirmation(const TArray<FString>& Args, const FString& Fingerprint, FString& OutResponse);
    FString ConfirmationFingerprint(const TArray<FString>& Args) const;
    void FinishLifecycle();
};
