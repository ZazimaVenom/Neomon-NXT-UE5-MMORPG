#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Blueprint/UserWidget.h"
#include "NeomonNXTRelayScene.generated.h"
class ANeomonNXTPlayerController;
class ANeomonNXTLocalMapRenderer;
class UTextBlock;
class UPaperFlipbookComponent;
class UWidgetComponent;

/** Readable camera-independent in-world labels, owned only by the local campaign. */
UCLASS(NotBlueprintable, Transient)
class NEOMONNXTRUNTIME_API UNeomonNXTRelayWorldLabel : public UUserWidget
{
    GENERATED_BODY()
public:
    void SetLabel(const FString& Label, const FLinearColor& Color);
protected:
    virtual TSharedRef<SWidget> RebuildWidget() override;
private:
    UPROPERTY(Transient) TObjectPtr<UTextBlock> LabelText;
    FString PendingLabel;
    FLinearColor PendingColor = FLinearColor::White;
};

/** Local presentation only. Gameplay positions are recomputed by the authoritative controller. */
UCLASS(NotBlueprintable, Transient)
class NEOMONNXTRUNTIME_API ANeomonNXTRelayScene : public AActor
{
    GENERATED_BODY()
public:
    ANeomonNXTRelayScene();
    bool InitializeFor(ANeomonNXTPlayerController* Controller, FString* OutError = nullptr);
    virtual void EndPlay(const EEndPlayReason::Type EndPlayReason) override;
    virtual void Tick(float DeltaSeconds) override;
private:
    struct FGuardianVisual
    {
        TWeakObjectPtr<UPaperFlipbookComponent> Sprite;
        FName Species;
        FVector GroundContact = FVector::ZeroVector;
        float PlaybackTime = 0.0f;
    };
    TArray<FGuardianVisual> GuardianVisuals;
    UPROPERTY(Transient) TObjectPtr<ANeomonNXTPlayerController> CampaignOwner;
    UPROPERTY(Transient) TObjectPtr<ANeomonNXTLocalMapRenderer> Ground;
    UPROPERTY(Transient) TArray<TObjectPtr<UPaperFlipbookComponent>> Tamers;
    UPROPERTY(Transient) TArray<TObjectPtr<UWidgetComponent>> Labels;
    void AddLabel(const FVector& WorldLocation, const FString& Text, const FLinearColor& Color);
    bool RebuildCast(FString* OutError = nullptr);
    FString CastSignature() const;
    FString PresentedCastSignature;
    float CastRefreshAccumulator = 0.0f;
};
