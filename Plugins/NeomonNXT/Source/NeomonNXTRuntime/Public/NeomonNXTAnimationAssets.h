#pragma once
#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "NeomonNXTTypes.h"
#include "NeomonNXTAnimationAssets.generated.h"

class UPaperFlipbook;

namespace NeomonNXTPartnerArt
{
    /** Canonical cooked artwork folder. Variants never borrow Normal artwork. */
    NEOMONNXTRUNTIME_API const TCHAR* VariantFolder(ENeomonVariant Variant);
}

UCLASS(BlueprintType)
class NEOMONNXTRUNTIME_API UNeomonNXTPartnerAnimationSet : public UDataAsset
{
    GENERATED_BODY()
public:
    UPROPERTY(EditAnywhere, BlueprintReadOnly) TObjectPtr<UPaperFlipbook> Idle;
    UPROPERTY(EditAnywhere, BlueprintReadOnly) TObjectPtr<UPaperFlipbook> WalkLeft;
    UPROPERTY(EditAnywhere, BlueprintReadOnly) TObjectPtr<UPaperFlipbook> WalkRight;
    UPROPERTY(EditAnywhere, BlueprintReadOnly) TObjectPtr<UPaperFlipbook> Attack;

    /** Authored contact point in normalized frame coordinates, in this order:
     * IdleA, IdleB, WalkRight, WalkLeft, AttackA, AttackB. Empty on legacy imports.
     * Cooked presentation metadata; does not alter shared Paper2D sprite pivots.
     */
    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category="Frontline")
    TArray<FVector2D> FrontlineFootOrigins;
};

UCLASS(BlueprintType)
class NEOMONNXTRUNTIME_API UNeomonNXTTamerAnimationSet : public UDataAsset
{
    GENERATED_BODY()
public:
    UPROPERTY(EditAnywhere, BlueprintReadOnly) TObjectPtr<UPaperFlipbook> Down;
    UPROPERTY(EditAnywhere, BlueprintReadOnly) TObjectPtr<UPaperFlipbook> DownLeft;
    UPROPERTY(EditAnywhere, BlueprintReadOnly) TObjectPtr<UPaperFlipbook> Left;
    UPROPERTY(EditAnywhere, BlueprintReadOnly) TObjectPtr<UPaperFlipbook> UpLeft;
    UPROPERTY(EditAnywhere, BlueprintReadOnly) TObjectPtr<UPaperFlipbook> Up;
    UPROPERTY(EditAnywhere, BlueprintReadOnly) TObjectPtr<UPaperFlipbook> UpRight;
    UPROPERTY(EditAnywhere, BlueprintReadOnly) TObjectPtr<UPaperFlipbook> Right;
    UPROPERTY(EditAnywhere, BlueprintReadOnly) TObjectPtr<UPaperFlipbook> DownRight;

    UFUNCTION(BlueprintPure, Category="Neomon NXT|Animation")
    UPaperFlipbook* GetForFacing(ENeomonFacing Facing) const;
};
