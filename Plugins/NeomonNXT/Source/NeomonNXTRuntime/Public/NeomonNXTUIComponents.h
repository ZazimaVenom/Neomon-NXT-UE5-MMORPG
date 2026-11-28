#pragma once

#include "CoreMinimal.h"
#include "Components/Button.h"
#include "NeomonNXTTypes.h"
#include "NeomonNXTUIComponents.generated.h"

DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FNeomonUIButtonAction, const FString&, Action, int32, Payload);

/** Native button carrying an action string and integer payload, useful for data-driven C++ widget trees. */
UCLASS(BlueprintType)
class NEOMONNXTRUNTIME_API UNeomonNXTActionButton : public UButton
{
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, Category="Neomon NXT|UI") FNeomonUIButtonAction OnAction;
    UPROPERTY(BlueprintReadOnly, Category="Neomon NXT|UI") FString Action;
    UPROPERTY(BlueprintReadOnly, Category="Neomon NXT|UI") int32 Payload = 0;

    UFUNCTION(BlueprintCallable, Category="Neomon NXT|UI")
    void InitializeAction(const FString& InAction, int32 InPayload = 0);

private:
    UFUNCTION() void HandleClicked();
    UFUNCTION() void HandleHovered();
    bool bBound = false;
};

class UBorder;
class UEditableTextBox;
class UOverlay;
class USizeBox;
class UTexture2D;
class UWidgetTree;

/** Shared native presentation rules. All art is decorative; absence never blocks a screen. */
namespace NeomonNXTUI
{
    NEOMONNXTRUNTIME_API FString VarietyLabel(ENeomonVariant Variety);
    NEOMONNXTRUNTIME_API FLinearColor VarietyAccent(ENeomonVariant Variety);
    NEOMONNXTRUNTIME_API void StyleButton(UButton* Button, FLinearColor Accent, bool bSelected = false);
    NEOMONNXTRUNTIME_API void StylePanel(UBorder* Border, FLinearColor Fill);
    NEOMONNXTRUNTIME_API void StyleInput(UEditableTextBox* Input);
    NEOMONNXTRUNTIME_API USizeBox* Texture(UWidgetTree* Tree, UTexture2D* Image, float Width, float Height);
    NEOMONNXTRUNTIME_API USizeBox* AnimatedPortrait(UWidgetTree* Tree, FName SpeciesId, ENeomonVariant Variant, float Width, float Height);
    NEOMONNXTRUNTIME_API void AddBackdrop(UWidgetTree* Tree, UOverlay* Overlay, const TCHAR* AssetPath, FLinearColor Shade);
    NEOMONNXTRUNTIME_API FString Countdown(int64 Seconds);
}
