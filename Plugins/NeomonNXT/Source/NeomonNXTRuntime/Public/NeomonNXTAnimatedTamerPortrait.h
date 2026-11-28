#pragma once

#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "NeomonNXTTypes.h"
#include "NeomonNXTAnimatedTamerPortrait.generated.h"

class UImage;
class UPaperFlipbook;
class UPaperSprite;
class UTexture2D;
class UNeomonNXTTamerAnimationSet;

/** One retained, aspect-correct preview of the actual directional field sprites. */
UCLASS()
class NEOMONNXTRUNTIME_API UNeomonNXTAnimatedTamerPortrait : public UUserWidget
{
    GENERATED_BODY()
public:
    void SetTamerStyle(FName InStyle);
    void SetFacing(ENeomonFacing InFacing);
    void SetWalking(bool bInWalking);
    bool HasArtwork() const;

protected:
    virtual TSharedRef<SWidget> RebuildWidget() override;
    virtual void NativeTick(const FGeometry& MyGeometry, float InDeltaTime) override;

private:
    void LoadDirection();
    void UpdateFrame();
    FName Style;
    ENeomonFacing Facing = ENeomonFacing::Down;
    bool bWalking = true;
    int32 LastTextureFrame = INDEX_NONE;
    UPROPERTY(Transient) TObjectPtr<UImage> FrameImage;
    UPROPERTY(Transient) TObjectPtr<UNeomonNXTTamerAnimationSet> AnimationSet;
    UPROPERTY(Transient) TObjectPtr<UPaperFlipbook> DirectionFlipbook;
    UPROPERTY(Transient) TObjectPtr<UPaperSprite> LastSprite;
    UPROPERTY(Transient) TArray<TObjectPtr<UTexture2D>> DirectionFrames;
};
