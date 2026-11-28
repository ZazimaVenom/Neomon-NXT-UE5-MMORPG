#pragma once

#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "NeomonNXTFrontlineWidget.generated.h"

class ANeomonNXTPlayerState;
class UNeomonNXTFrontlineComponent;
class UNeomonNXTActionButton;
class UTextBlock;
class UVerticalBox;
class UWrapBox;

/** Owner-only Frontline matchmaking. Account totals come exclusively from the verified profile. */
UCLASS(BlueprintType)
class NEOMONNXTRUNTIME_API UNeomonNXTFrontlineWidget : public UUserWidget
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
    void RefreshLobby();
    void RefreshSelection();
    void RequestRivals();
    UFUNCTION() void HandleProfileChanged();
    UFUNCTION() void HandleAction(const FString& Action, int32 Payload);
    TWeakObjectPtr<UNeomonNXTFrontlineComponent> Component;
    TWeakObjectPtr<ANeomonNXTPlayerState> Player;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> Career;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> Status;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> PartySummary;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> MatchSummary;
    UPROPERTY(Transient) TObjectPtr<UWrapBox> Party;
    UPROPERTY(Transient) TObjectPtr<UVerticalBox> Rivals;
    UPROPERTY(Transient) TObjectPtr<UNeomonNXTActionButton> Start;
    UPROPERTY(Transient) TObjectPtr<UNeomonNXTActionButton> RefreshButton;
    UPROPERTY(Transient) TArray<TObjectPtr<UNeomonNXTActionButton>> ArenaButtons;
    UPROPERTY(Transient) TArray<TObjectPtr<UNeomonNXTActionButton>> RivalButtons;
    FString SelectedRivalId;
    FString RequestError;
    int32 SelectedArena = 0;
    int32 LastLobbyRevision = INDEX_NONE;
    float PollElapsed = 0.0f;
    float RequestElapsed = 100.0f;
    float StartElapsed = 100.0f;
    bool bStartPending = false;
    bool bRefreshPending = false;
};
