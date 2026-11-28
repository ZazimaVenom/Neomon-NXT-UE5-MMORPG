#pragma once

#include "CoreMinimal.h"
#include "Subsystems/GameInstanceSubsystem.h"
#include "NeomonNXTSocialTypes.h"
#include "NeomonNXTSocialSubsystem.generated.h"

class ANeomonNXTPlayerController;

/** Host-owned, atomic social database. No other player's Profile is ever mutated. */
UCLASS()
class NEOMONNXTRUNTIME_API UNeomonNXTSocialSubsystem : public UGameInstanceSubsystem
{
    GENERATED_BODY()
public:
    virtual void Initialize(FSubsystemCollectionBase& Collection) override;
    /** Fail closed when social data is unavailable. Call immediately before accepting a trade/battle too. */
    bool IsInteractionBlocked(const FString& FirstAccountId, const FString& SecondAccountId) const;
    /** Fail closed so admin deletion cannot orphan an unavailable clan database. */
    bool HasClanMembership(const FString& AccountId) const;
    bool IsIgnoring(const FString& ViewerAccountId, const FString& SenderAccountId) const;
    bool Execute(ANeomonNXTPlayerController* Controller, ENeomonSocialAction Action,
        const FString& Target, const FString& Text, const FString& Extra, FString& OutMessage);
    bool SendClanChat(ANeomonNXTPlayerController* Controller, const FString& Message, FString& OutError);
    bool BuildState(ANeomonNXTPlayerController* Controller, FNeomonSocialState& Out) const;
    bool GetPlayerInfo(ANeomonNXTPlayerController* Viewer, const FString& Query,
        FNeomonSocialPlayerInfo& Out, FString& OutError) const;
    void RefreshConnectedClients();
    bool IsReady() const { return bReady; }
    bool SaveForHostConsole();

private:
    friend class FNeomonNXTSocialDatabaseIntegrityTest;
    UPROPERTY() FNeomonSocialDatabase Database;
    bool bReady = false;
    bool bLoaded = false;
    bool bDirty = false;
    TMap<FString, int32> AccountIndex;
    TMap<FString, int32> MembershipIndex;
    TMap<FString, TArray<int32>> InvitationIndex;
    TMap<FString, TArray<FNeomonChatMessage>> ClanChatHistory;
    TMap<FString, double> LastActionTimes;
    TMap<FString, double> LastChatTimes;
    mutable TMap<FString, FNeomonSocialContact> PresenceCache;
    mutable TWeakObjectPtr<UWorld> CachedPresenceWorld;
    mutable double LastPresenceRefresh = -100.0;
    bool EnsureLoaded();
    void RebuildIndexes();
    const FNeomonSocialAccountRecord* FindAccountById(const FString& Id) const;
    const FNeomonClanRecord* FindClanByMember(const FString& Id) const;
    bool Commit(FNeomonSocialDatabase&& Candidate, FString& OutError);
    bool WriteDatabase(const FNeomonSocialDatabase& Candidate, FString& OutError);
    static FString SavePath();
    static bool ValidateDatabase(const FNeomonSocialDatabase& Candidate);
    bool Authenticate(const ANeomonNXTPlayerController* Controller, FString& OutId, FString& OutName) const;
    bool ResolveAccount(const FString& Query, FString& OutId, FString& OutName) const;
    void RefreshPresenceCache() const;
    void FillLivePlayerInfo(FNeomonSocialPlayerInfo& Out) const;
    FNeomonSocialContact MakeContact(const FString& AccountId) const;
};
