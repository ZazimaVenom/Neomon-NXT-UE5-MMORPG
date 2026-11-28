#pragma once

#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "Components/ComboBoxString.h"
#include "NeomonNXTUIComponents.h"
#include "NeomonNXTVideoSettingsWidget.generated.h"

class UBorder;
class UHorizontalBox;
class UEditableTextBox;
class UOverlay;
class UScrollBox;
class UTextBlock;
class UVerticalBox;
class UWidgetSwitcher;
class UNeomonNXTVideoSettingsSubsystem;
struct FNeomonVideoSettings;

DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FNeomonVideoOptionChanged, FName, SettingKey, int32, OptionIndex);

/** Native, keyboard/gamepad accessible dropdown with a stable setting identity. */
UCLASS()
class NEOMONNXTRUNTIME_API UNeomonNXTVideoOptionPicker : public UComboBoxString
{
    GENERATED_BODY()
public:
    UNeomonNXTVideoOptionPicker(const FObjectInitializer& ObjectInitializer);
    void InitializeOption(FName InSettingKey);
    UPROPERTY(Transient) FNeomonVideoOptionChanged OnOptionChanged;
private:
    FName SettingKey;
    UFUNCTION() void HandleOptionSelected(FString SelectedItem, ESelectInfo::Type SelectionType);
    UFUNCTION() void HandleOptionOpened();
};

USTRUCT()
struct FNeomonVideoControlView
{
    GENERATED_BODY()
    FName SettingKey;
    FString Description;
    TArray<float> Values;
    UPROPERTY(Transient) TObjectPtr<UNeomonNXTVideoOptionPicker> Picker;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> Help;
};

/** Retained local video controls. Gameplay/profile refreshes never reset an edit. */
UCLASS(BlueprintType, Blueprintable)
class NEOMONNXTRUNTIME_API UNeomonNXTVideoSettingsWidget : public UUserWidget
{
    GENERATED_BODY()
public:
    /** Idempotent: call when the parent menu shows this page. */
    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Video") void OpenSettings();
    /** Keep staged edits, but immediately undo an unconfirmed display preview. */
    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Video") void CloseSettings();
    /** Consume Back only when it reverts an active display preview. */
    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Video") bool HandleBack();
    UPROPERTY(BlueprintAssignable, Category="Neomon NXT|UI") FNeomonUIButtonAction OnAction;
    virtual void NativeConstruct() override;
    virtual void NativeDestruct() override;
    virtual void NativeTick(const FGeometry& MyGeometry, float InDeltaTime) override;
protected:
    virtual TSharedRef<SWidget> RebuildWidget() override;
    virtual FReply NativeOnKeyDown(const FGeometry& InGeometry, const FKeyEvent& InKeyEvent) override;
private:
    void BuildLayout();
    void RefreshControls();
    void RefreshStatus();
    void RefreshConfirmation();
    void SelectCategory(int32 CategoryIndex);
    void PopulateResolutions(const FNeomonVideoSettings& Settings);
    void StageCustomFrameRate();
    void AddControl(UVerticalBox* Body, FName Key, const FString& Label, const FString& Help, const TArray<FString>& Labels, const TArray<float>& Values);
    UNeomonNXTActionButton* Button(const FString& Label, const FString& Action, FLinearColor Accent, int32 Payload = 0);
    UNeomonNXTVideoSettingsSubsystem* Backend() const;
    UFUNCTION() void HandleAction(const FString& Action, int32 Payload);
    UFUNCTION() void HandleOptionChanged(FName SettingKey, int32 OptionIndex);
    UFUNCTION() void HandleCustomFrameRateCommitted(const FText& Text, ETextCommit::Type CommitType);

    bool bPageOpen = false;
    bool bRefreshing = false;
    bool bShowingConfirmation = false;
    bool bBackendWasReady = false;
    int32 LastConfirmationSeconds = INDEX_NONE;
    int32 ActiveCategory = 0;
    int32 SelectedPreset = INDEX_NONE;
    TArray<FIntPoint> DisplayResolutions;
    FString Feedback;
    double PerformanceSampleStarted = 0.0;
    int32 PerformanceSampleFrames = 0;
    UPROPERTY(Transient) TObjectPtr<UOverlay> Root;
    UPROPERTY(Transient) TObjectPtr<UVerticalBox> EditableContent;
    UPROPERTY(Transient) TObjectPtr<UWidgetSwitcher> Categories;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> Status;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> RuntimeNotice;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> PresetDescription;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> PerformanceReadout;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> CustomFrameRateStatus;
    UPROPERTY(Transient) TObjectPtr<UEditableTextBox> CustomFrameRateInput;
    UPROPERTY(Transient) TObjectPtr<UNeomonNXTActionButton> CustomFrameRateButton;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> ConfirmationText;
    UPROPERTY(Transient) TObjectPtr<UBorder> ConfirmationOverlay;
    UPROPERTY(Transient) TObjectPtr<UNeomonNXTActionButton> ApplyButton;
    UPROPERTY(Transient) TObjectPtr<UNeomonNXTActionButton> RevertButton;
    UPROPERTY(Transient) TObjectPtr<UNeomonNXTActionButton> ResetButton;
    UPROPERTY(Transient) TObjectPtr<UNeomonNXTActionButton> KeepDisplayButton;
    UPROPERTY(Transient) TObjectPtr<UNeomonNXTActionButton> UndoDisplayButton;
    UPROPERTY(Transient) TArray<TObjectPtr<UNeomonNXTActionButton>> CategoryButtons;
    UPROPERTY(Transient) TArray<TObjectPtr<UNeomonNXTActionButton>> PresetButtons;
    UPROPERTY(Transient) TArray<FNeomonVideoControlView> Controls;
};
