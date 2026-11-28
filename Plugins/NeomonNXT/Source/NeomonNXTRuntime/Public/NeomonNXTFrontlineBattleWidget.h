#pragma once

#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "NeomonNXTFrontlineTypes.h"
#include "NeomonNXTFrontlineBattleWidget.generated.h"

class ANeomonNXTPlayerState;
class UNeomonNXTFrontlineComponent;
class UNeomonNXTFrontlinePortrait;
class UNeomonNXTActionButton;
class UBorder;
class UCanvasPanel;
class UImage;
class UProgressBar;
class UTextBlock;
class UWrapBox;

/** Persistent references keep all fighter animations alive while snapshots update their values. */
USTRUCT()
struct FNeomonFrontlineFighterVisual
{
    GENERATED_BODY()
    UPROPERTY(Transient) TObjectPtr<UCanvasPanel> Root;
    UPROPERTY(Transient) TObjectPtr<UNeomonNXTFrontlinePortrait> Portrait;
    UPROPERTY(Transient) TObjectPtr<UProgressBar> HP;
    UPROPERTY(Transient) TObjectPtr<UProgressBar> SP;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> Name;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> Damage;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> Move;
    UPROPERTY(Transient) TObjectPtr<UBorder> HitFlash;
    UPROPERTY(Transient) TObjectPtr<UProgressBar> RosterHP;
    UPROPERTY(Transient) TObjectPtr<UProgressBar> RosterSP;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> RosterDetail;
    float Position = 0.0f;
    float TargetPosition = 0.0f;
    float HitAge = 10.0f;
    float ActionAge = 10.0f;
    int32 HitSerial = 0;
    int32 ActionSerial = 0;
    int32 Lane = 0;
    bool bAlive = true;
};

/** Server-snapshot presentation only. Local clocks interpolate movement and animate artwork. */
UCLASS(BlueprintType)
class NEOMONNXTRUNTIME_API UNeomonNXTFrontlineBattleWidget : public UUserWidget
{
    GENERATED_BODY()
public:
    void SetComponent(UNeomonNXTFrontlineComponent* InComponent);
    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Frontline") void Refresh();
protected:
    virtual TSharedRef<SWidget> RebuildWidget() override;
    virtual void NativeConstruct() override;
    virtual void NativeDestruct() override;
    virtual void NativeTick(const FGeometry& Geometry, float DeltaSeconds) override;
private:
    void Build();
    void Bind();
    void ResetBattle(const FNeomonFrontlineState& State);
    void BuildTeam(const TArray<FNeomonFrontlineUnitView>& Team, bool IsPlayer, TArray<FNeomonFrontlineFighterVisual>& Visuals, UWrapBox* Roster);
    void ApplyTeam(const TArray<FNeomonFrontlineUnitView>& Team, bool IsPlayer, TArray<FNeomonFrontlineFighterVisual>& Visuals);
    void AnimateTeam(TArray<FNeomonFrontlineFighterVisual>& Visuals, float DeltaSeconds);
    void RefreshResult();
    bool HasVerifiedResult() const;
    UFUNCTION() void HandleProfileChanged();
    UFUNCTION() void HandleAction(const FString& Action, int32 Payload);
    TWeakObjectPtr<UNeomonNXTFrontlineComponent> Component;
    TWeakObjectPtr<ANeomonNXTPlayerState> Player;
    UPROPERTY(Transient) FNeomonFrontlineState Display;
    UPROPERTY(Transient) TObjectPtr<UCanvasPanel> WorldCanvas;
    UPROPERTY(Transient) TObjectPtr<UCanvasPanel> Stage;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> Heading;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> Timer;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> BlueLabel;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> RedLabel;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> PhaseLabel;
    UPROPERTY(Transient) TObjectPtr<UProgressBar> BlueProgress;
    UPROPERTY(Transient) TObjectPtr<UProgressBar> RedProgress;
    UPROPERTY(Transient) TObjectPtr<UWrapBox> BlueRoster;
    UPROPERTY(Transient) TObjectPtr<UWrapBox> RedRoster;
    UPROPERTY(Transient) TObjectPtr<UBorder> Result;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> ResultHeading;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> ResultReason;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> ResultRewards;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> ResultSync;
    UPROPERTY(Transient) TObjectPtr<UNeomonNXTActionButton> ReturnButton;
    UPROPERTY(Transient) TArray<FNeomonFrontlineFighterVisual> BlueFighters;
    UPROPERTY(Transient) TArray<FNeomonFrontlineFighterVisual> RedFighters;
    float PollElapsed = 0.0f;
    float RequestPendingAge = 0.0f;
    float CameraX = 0.0f;
    float CameraZoom = 1.0f;
    bool bDismissPending = false;
};
