#pragma once

#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "NeomonNXTTypes.h"
#include "NeomonNXTAnimatedPortrait.generated.h"

class UImage;
class UPaperFlipbook;
class UPaperSprite;
class UTexture2D;

/** Real idle flipbook frames inside UMG; drawing never changes gameplay state. */
UCLASS(BlueprintType, Blueprintable)
class NEOMONNXTRUNTIME_API UNeomonNXTAnimatedPortrait : public UUserWidget
{
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, Category="Neomon NXT|UI")
    void SetNeomon(FName InSpeciesId, ENeomonVariant InVariant);

    virtual void NativeTick(const FGeometry& MyGeometry, float InDeltaTime) override;

protected:
    virtual TSharedRef<SWidget> RebuildWidget() override;

private:
    UPROPERTY(Transient) TObjectPtr<UImage> FrameImage;
    UPROPERTY(Transient) TObjectPtr<UPaperFlipbook> IdleFlipbook;
    UPROPERTY(Transient) TObjectPtr<UPaperSprite> LastSprite;
    UPROPERTY(Transient) TObjectPtr<UTexture2D> SheetTexture;
    UPROPERTY(Transient) TObjectPtr<UTexture2D> FallbackTexture;
    FName SpeciesId;
    ENeomonVariant Variant = ENeomonVariant::Normal;
    int32 LastSheetFrame = INDEX_NONE;
    bool bConfigured = false;
    bool bUsingFallback = false;
    void UpdateFrame();
};
