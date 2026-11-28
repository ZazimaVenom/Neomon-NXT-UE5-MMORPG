#pragma once
// Private shared presentation helpers; none read or mutate game state.
#include "Blueprint/WidgetTree.h"
#include "Brushes/SlateRoundedBoxBrush.h"
#include "Components/Border.h"
#include "Components/CanvasPanel.h"
#include "Components/CanvasPanelSlot.h"
#include "Components/HorizontalBox.h"
#include "Components/HorizontalBoxSlot.h"
#include "Components/ProgressBar.h"
#include "Components/TextBlock.h"
#include "Components/VerticalBox.h"
#include "Components/VerticalBoxSlot.h"
#include "NeomonNXTUIComponents.h"

namespace NeomonFrontlineUI
{
    inline const FLinearColor Navy(FColor(5,15,32));
    inline const FLinearColor Panel(FColor(18,35,49));
    inline const FLinearColor Line(FColor(35,82,116));
    inline const FLinearColor Cyan(FColor(67,213,231));
    inline const FLinearColor Gold(FColor(247,199,104));
    inline const FLinearColor White(FColor(231,241,249));
    inline const FLinearColor Muted(FColor(141,164,185));
    inline const FLinearColor Red(FColor(255,117,138));
    inline const FLinearColor Green(FColor(190,240,107));
    inline UTextBlock* Text(UWidgetTree* Tree, const FString& Value, int32 Size = 13, FLinearColor Color = White, bool Bold = false)
    {
        UTextBlock* T = Tree->ConstructWidget<UTextBlock>();
        T->SetText(FText::FromString(Value)); T->SetColorAndOpacity(FSlateColor(Color)); T->SetAutoWrapText(true);
        T->SetVisibility(ESlateVisibility::HitTestInvisible);
        FSlateFontInfo Font = T->GetFont(); Font.Size = Size; Font.TypefaceFontName = Bold ? FName(TEXT("Bold")) : FName(TEXT("Regular")); T->SetFont(Font);
        return T;
    }
    inline UBorder* PanelBox(UWidgetTree* Tree, FLinearColor Color = Panel)
    {
        UBorder* B = Tree->ConstructWidget<UBorder>(); B->SetBrush(FSlateRoundedBoxBrush(Color, 6.0f, Line, 1.0f)); B->SetPadding(FMargin(12)); return B;
    }
    inline void Add(UVerticalBox* Box, UWidget* Child, float Padding = 4.0f)
    {
        UVerticalBoxSlot* S = Box->AddChildToVerticalBox(Child); S->SetPadding(FMargin(0, Padding)); S->SetHorizontalAlignment(HAlign_Fill);
    }
    inline void Row(UHorizontalBox* Box, UWidget* Child, bool Fill = true)
    {
        UHorizontalBoxSlot* S = Box->AddChildToHorizontalBox(Child); S->SetPadding(FMargin(4,0)); S->SetVerticalAlignment(VAlign_Center);
        if (Fill) S->SetSize(FSlateChildSize(ESlateSizeRule::Fill));
    }
    inline void Place(UCanvasPanel* Canvas, UWidget* Widget, float X, float Y, float W, float H, int32 Z = 0)
    {
        UCanvasPanelSlot* S = Canvas->AddChildToCanvas(Widget); S->SetPosition(FVector2D(X,Y)); S->SetSize(FVector2D(W,H)); S->SetZOrder(Z);
    }
    inline UNeomonNXTActionButton* Button(UWidgetTree* Tree, const FString& Label, const FString& Action, int32 Payload = 0, bool Primary = false)
    {
        UNeomonNXTActionButton* B = Tree->ConstructWidget<UNeomonNXTActionButton>(); B->InitializeAction(Action, Payload);
        NeomonNXTUI::StyleButton(B, Primary ? Gold : Cyan, Primary);
        UTextBlock* T = Text(Tree, Label, 13, Primary ? Gold : White, true); T->SetJustification(ETextJustify::Center); B->SetContent(T);
        return B;
    }
    inline UProgressBar* Bar(UWidgetTree* Tree, FLinearColor Color)
    {
        UProgressBar* B = Tree->ConstructWidget<UProgressBar>(); FProgressBarStyle S;
        S.SetBackgroundImage(FSlateRoundedBoxBrush(Navy,2.0f)); S.SetFillImage(FSlateRoundedBoxBrush(FLinearColor::White,2.0f));
        B->SetWidgetStyle(S); B->SetBarFillStyle(EProgressBarFillStyle::Scale); B->SetFillColorAndOpacity(Color); B->SetVisibility(ESlateVisibility::HitTestInvisible); return B;
    }
    inline FString Number(int64 Value) { return FText::AsNumber(Value).ToString(); }
}
