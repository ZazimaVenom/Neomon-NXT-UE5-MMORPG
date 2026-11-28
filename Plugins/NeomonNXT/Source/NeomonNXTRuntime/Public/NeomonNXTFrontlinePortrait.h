#pragma once

#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "NeomonNXTTypes.h"
#include "NeomonNXTFrontlinePortrait.generated.h"

class UImage;
class UPaperFlipbook;
class UPaperSprite;
class UTexture2D;
class UNeomonNXTPartnerAnimationSet;

/** Presentation-only fighter artwork. Replicated battle snapshots drive its public API. */
UCLASS(BlueprintType, Blueprintable)
class NEOMONNXTRUNTIME_API UNeomonNXTFrontlinePortrait : public UUserWidget
{
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Frontline")
    void SetNeomon(FName InSpeciesId, ENeomonVariant InVariant);

    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Frontline")
    void SetMotion(bool bInMoving, bool bInFaceRight);

    /** A repeated snapshot with the same serial never restarts the attack. Zero means no attack. */
    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Frontline")
    void PlayAttack(int32 ActionSerial);

    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Frontline")
    void SetKnockedOut(bool bInKnockedOut);

    virtual void NativeTick(const FGeometry& MyGeometry, float InDeltaTime) override;

protected:
    virtual TSharedRef<SWidget> RebuildWidget() override;

private:
    UPROPERTY(Transient) TObjectPtr<UImage> FrameImage;
    UPROPERTY(Transient) TObjectPtr<UNeomonNXTPartnerAnimationSet> AnimationSet;
    UPROPERTY(Transient) TObjectPtr<UPaperFlipbook> IdleFlipbook;
    UPROPERTY(Transient) TObjectPtr<UPaperFlipbook> WalkLeftFlipbook;
    UPROPERTY(Transient) TObjectPtr<UPaperFlipbook> WalkRightFlipbook;
    UPROPERTY(Transient) TObjectPtr<UPaperFlipbook> AttackFlipbook;
    UPROPERTY(Transient) TObjectPtr<UPaperSprite> LastSprite;
    UPROPERTY(Transient) TObjectPtr<UTexture2D> SheetTexture;
    UPROPERTY(Transient) TObjectPtr<UTexture2D> FallbackTexture;

    FName SpeciesId;
    ENeomonVariant Variant = ENeomonVariant::Normal;
    double AnimationTime = 0.0;
    double AttackStartTime = 0.0;
    int32 LastActionSerial = 0;
    int32 LastSheetFrame = INDEX_NONE;
    int32 CurrentFrameIndex = 0;
    bool bConfigured = false;
    bool bMoving = false;
    bool bFaceRight = true;
    bool bPlayingAttack = false;
    bool bKnockedOut = false;
    bool bUsingFallback = false;
    bool bImageMirrored = false;
    FVector2D FrameFootOrigin = FVector2D(0.5, 1.0);

    void UpdateFrame();
    void UpdateTint();
    void SetImageFacing(bool bHasDirectionalArtwork);
    void SetFrameFootOrigin(int32 FrameIndex, const UPaperSprite* Sprite = nullptr);
    void ApplyFootOrigin();
    float GetAttackDuration() const;
};
