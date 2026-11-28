#pragma once
#include "CoreMinimal.h"
#include "Subsystems/GameInstanceSubsystem.h"
#include "NeomonNXTTradeTypes.h"
#include "TimerManager.h"
#include "NeomonNXTTradeSubsystem.generated.h"
class UNeomonNXTTradeComponent;
class ANeomonNXTPlayerState;
class ANeomonNXTPlayerController;

UCLASS()
class NEOMONNXTRUNTIME_API UNeomonNXTTradeSubsystem : public UGameInstanceSubsystem
{
    GENERATED_BODY()
public:
    virtual void Deinitialize() override;
    void Browse(UNeomonNXTTradeComponent* Client, const FString& Search, int32 Page, bool bMineOnly);
    void CreateListing(UNeomonNXTTradeComponent* Client, FGuid PartnerId, int64 Credits, int32 Rubies);
    void CancelListing(UNeomonNXTTradeComponent* Client, FGuid ListingId);
    void ReviewPurchase(UNeomonNXTTradeComponent* Client, FGuid ListingId);
    void Buy(UNeomonNXTTradeComponent* Client, const FNeomonTradeListing& Reviewed);
    void Invite(UNeomonNXTTradeComponent* Client, const FString& TargetAccountId);
    void UpdateOffer(UNeomonNXTTradeComponent* Client, FGuid SessionId, int32 Revision, const TArray<FGuid>& Partners, int64 Credits, int32 Rubies);
    void Confirm(UNeomonNXTTradeComponent* Client, FGuid SessionId, int32 Revision);
    void Cancel(UNeomonNXTTradeComponent* Client, FGuid SessionId);
    void Disconnect(const FString& AccountId);
    /** A failed store read returns true: deleting an account must never discard escrow. */
    bool HasAccountAssets(const FString& AccountId);
private:
    FNeomonTradeMarket Market;
    bool bLoaded = false;
    FTimerHandle SessionExpiryTimer;
    TMap<FGuid, FNeomonDirectTrade> Sessions;
    TMap<FString, double> LastInvitation;
    bool Ready(FString& Error);
    bool Commit(TArray<FNeomonPlayerProfile>& Profiles, const FNeomonTradeMarket& Next, FString& Error);
    ANeomonNXTPlayerController* Online(const FString& AccountId) const;
    bool Blocked(const FString& A, const FString& B) const;
    bool Snapshot(const FString& AccountId, FNeomonPlayerProfile& Profile, FString& Error) const;
    bool ValidateOffer(const FNeomonPlayerProfile& Profile, const TArray<FGuid>& Ids, int64 Credits, int32 Rubies, FNeomonTradeOffer& Offer, FString& Error) const;
    bool CanTransact(ANeomonNXTPlayerState* State, FString& Error) const;
    void PublishSession(const FNeomonDirectTrade& Session, const FString& Message);
    void FinishSession(FGuid Id, const FString& Message, bool bSuccess);
    void ExpireSessions();
    void RefreshBrowsers();
};
