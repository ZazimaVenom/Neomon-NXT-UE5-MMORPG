#include "NeomonNXTTradeComponent.h"
#include "NeomonNXTTradeSubsystem.h"
#include "NeomonNXTPlayerController.h"
#include "NeomonNXTPlayerState.h"
#include "NeomonNXTServerActivity.h"
#include "Engine/GameInstance.h"
#include "Engine/World.h"
#include "Net/UnrealNetwork.h"

UNeomonNXTTradeComponent::UNeomonNXTTradeComponent()
{
    SetIsReplicatedByDefault(true);
}
void UNeomonNXTTradeComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const
{
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    DOREPLIFETIME_CONDITION(UNeomonNXTTradeComponent, View, COND_OwnerOnly);
}
ANeomonNXTPlayerController* UNeomonNXTTradeComponent::Controller() const
{
    return Cast<ANeomonNXTPlayerController>(GetOwner());
}
void UNeomonNXTTradeComponent::OnRep_View() { OnTradeChanged.Broadcast(); }
void UNeomonNXTTradeComponent::Publish()
{
    if (!GetOwner() || !GetOwner()->HasAuthority()) return;
    GetOwner()->ForceNetUpdate(); OnTradeChanged.Broadcast();
}
void UNeomonNXTTradeComponent::Result(bool bSuccess, const FString& Message)
{
    View.bSuccess = bSuccess; View.Status = Message; Publish();
}
UNeomonNXTTradeSubsystem* UNeomonNXTTradeComponent::Authorized(bool bMutation)
{
    ANeomonNXTPlayerController* PC = Controller();
    ANeomonNXTPlayerState* PS = PC ? PC->GetPlayerState<ANeomonNXTPlayerState>() : nullptr;
    if (!PC || !PC->HasAuthority() || !PC->IsAccountAuthenticated() || PC->IsLogoutPending() || !PS || PS->Profile.AccountId.IsEmpty()) return nullptr;
    if (bMutation && !NeomonNXTServerActivity::AllowGameplay(PC)) return nullptr;
    double& Last = bMutation ? LastRequest : LastBrowse;
    const double Now = FPlatformTime::Seconds();
    if (Now - Last < (bMutation ? 0.25 : 0.5)) return nullptr;
    Last = Now;
    return PC->GetGameInstance() ? PC->GetGameInstance()->GetSubsystem<UNeomonNXTTradeSubsystem>() : nullptr;
}
void UNeomonNXTTradeComponent::ServerBrowse_Implementation(const FString& Search, int32 Page, bool bMineOnly)
{
    if (Search.Len() > 64 || Page < 0 || Page > 10000) return;
    if (auto* Trade = Authorized(false)) { bHasBrowsed = true; Trade->Browse(this, Search, Page, bMineOnly); }
}
void UNeomonNXTTradeComponent::ServerCreateListing_Implementation(FGuid PartnerId, int64 Credits, int32 NeoRubies)
{
    if (auto* Trade = Authorized()) Trade->CreateListing(this, PartnerId, Credits, NeoRubies);
}
void UNeomonNXTTradeComponent::ServerCancelListing_Implementation(FGuid ListingId)
{
    if (auto* Trade = Authorized()) Trade->CancelListing(this, ListingId);
}
void UNeomonNXTTradeComponent::ServerReviewPurchase_Implementation(FGuid ListingId)
{
    if (auto* Trade = Authorized())
    {
        View.PurchaseToken.Invalidate(); View.PurchaseReview = FNeomonTradeListing();
        Trade->ReviewPurchase(this, ListingId);
        ReviewExpiry = FPlatformTime::Seconds() + 60.0;
    }
}
void UNeomonNXTTradeComponent::ServerConfirmPurchase_Implementation(FGuid PurchaseToken)
{
    if (auto* Trade = Authorized())
    {
        if (!PurchaseToken.IsValid() || PurchaseToken != View.PurchaseToken || FPlatformTime::Seconds() > ReviewExpiry)
            { Result(false, TEXT("Purchase review expired. Review the listing again.")); return; }
        const FNeomonTradeListing Reviewed = View.PurchaseReview;
        View.PurchaseToken.Invalidate(); View.PurchaseReview = FNeomonTradeListing();
        Trade->Buy(this, Reviewed);
    }
}
void UNeomonNXTTradeComponent::ServerInviteTrade_Implementation(const FString& TargetAccountId)
{
    if (TargetAccountId.IsEmpty() || TargetAccountId.Len() > 128) return;
    if (auto* Trade = Authorized()) Trade->Invite(this, TargetAccountId);
}
void UNeomonNXTTradeComponent::ServerUpdateOffer_Implementation(FGuid SessionId, int32 Revision,
    const TArray<FGuid>& PartnerIds, int64 Credits, int32 NeoRubies)
{
    if (PartnerIds.Num() > 6) return;
    if (auto* Trade = Authorized()) Trade->UpdateOffer(this, SessionId, Revision, PartnerIds, Credits, NeoRubies);
}
void UNeomonNXTTradeComponent::ServerConfirmTrade_Implementation(FGuid SessionId, int32 Revision)
{
    if (auto* Trade = Authorized()) Trade->Confirm(this, SessionId, Revision);
}
void UNeomonNXTTradeComponent::ServerCancelTrade_Implementation(FGuid SessionId)
{
    if (auto* Trade = Authorized()) Trade->Cancel(this, SessionId);
}
void UNeomonNXTTradeComponent::EndPlay(const EEndPlayReason::Type EndPlayReason)
{
    if (ANeomonNXTPlayerController* PC = Controller())
        if (PC->HasAuthority() && PC->GetGameInstance())
            if (auto* PS = PC->GetPlayerState<ANeomonNXTPlayerState>())
                if (auto* Trade = PC->GetGameInstance()->GetSubsystem<UNeomonNXTTradeSubsystem>())
                    Trade->Disconnect(PS->Profile.AccountId);
    Super::EndPlay(EndPlayReason);
}
