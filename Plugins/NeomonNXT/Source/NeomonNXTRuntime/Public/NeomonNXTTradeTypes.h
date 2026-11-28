#pragma once
#include "CoreMinimal.h"
#include "NeomonNXTTypes.h"
#include "NeomonNXTTradeTypes.generated.h"

/** The complete partner snapshot is the item in escrow, not a client-provided description. */
USTRUCT(BlueprintType)
struct NEOMONNXTRUNTIME_API FNeomonTradeListing
{
    GENERATED_BODY()
    UPROPERTY(BlueprintReadOnly) FGuid ListingId;
    UPROPERTY(BlueprintReadOnly) FString SellerAccountId;
    UPROPERTY(BlueprintReadOnly) FString SellerName;
    UPROPERTY(BlueprintReadOnly) FNeomonOwnedPartner Partner;
    UPROPERTY(BlueprintReadOnly) int64 Credits = 0;
    UPROPERTY(BlueprintReadOnly) int32 NeoRubies = 0;
    UPROPERTY(BlueprintReadOnly) int64 CreatedUnix = 0;
};

USTRUCT(BlueprintType)
struct NEOMONNXTRUNTIME_API FNeomonTradeOffer
{
    GENERATED_BODY()
    UPROPERTY(BlueprintReadOnly) TArray<FNeomonOwnedPartner> Partners;
    UPROPERTY(BlueprintReadOnly) int64 Credits = 0;
    UPROPERTY(BlueprintReadOnly) int32 NeoRubies = 0;
    UPROPERTY(BlueprintReadOnly) bool bConfirmed = false;
};

USTRUCT(BlueprintType)
struct NEOMONNXTRUNTIME_API FNeomonDirectTrade
{
    GENERATED_BODY()
    UPROPERTY(BlueprintReadOnly) FGuid SessionId;
    UPROPERTY(BlueprintReadOnly) int32 Revision = 1;
    UPROPERTY(BlueprintReadOnly) FString FirstAccountId;
    UPROPERTY(BlueprintReadOnly) FString FirstName;
    UPROPERTY(BlueprintReadOnly) FString SecondAccountId;
    UPROPERTY(BlueprintReadOnly) FString SecondName;
    UPROPERTY(BlueprintReadOnly) FNeomonTradeOffer First;
    UPROPERTY(BlueprintReadOnly) FNeomonTradeOffer Second;
    UPROPERTY(BlueprintReadOnly) int64 ExpiresUnix = 0;
};

USTRUCT(BlueprintType)
struct NEOMONNXTRUNTIME_API FNeomonTradeView
{
    GENERATED_BODY()
    UPROPERTY(BlueprintReadOnly) TArray<FNeomonTradeListing> Listings;
    UPROPERTY(BlueprintReadOnly) int32 Page = 0;
    UPROPERTY(BlueprintReadOnly) int32 TotalListings = 0;
    UPROPERTY(BlueprintReadOnly) FString Search;
    UPROPERTY(BlueprintReadOnly) bool bMineOnly = false;
    UPROPERTY(BlueprintReadOnly) FNeomonDirectTrade Session;
    UPROPERTY(BlueprintReadOnly) FNeomonTradeListing PurchaseReview;
    UPROPERTY(BlueprintReadOnly) FGuid PurchaseToken;
    UPROPERTY(BlueprintReadOnly) FString Status;
    UPROPERTY(BlueprintReadOnly) bool bSuccess = true;
};

/** Private server storage. Escrow is removed from its seller before a listing is published. */
USTRUCT()
struct FNeomonTradeMarket
{
    GENERATED_BODY()
    UPROPERTY() int32 Version = 1;
    UPROPERTY() TArray<FNeomonTradeListing> Listings;
};
