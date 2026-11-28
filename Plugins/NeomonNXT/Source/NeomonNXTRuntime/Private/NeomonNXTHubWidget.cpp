#include "NeomonNXTHubWidget.h"
#include "NeomonNXTHubComponent.h"
#include "NeomonNXTPlayerController.h"
#include "NeomonNXTPlayerState.h"
#include "NeomonNXTUIComponents.h"
#include "Blueprint/WidgetTree.h"
#include "Brushes/SlateRoundedBoxBrush.h"
#include "Components/Border.h"
#include "Components/HorizontalBox.h"
#include "Components/HorizontalBoxSlot.h"
#include "Components/MenuAnchor.h"
#include "Components/Overlay.h"
#include "Components/OverlaySlot.h"
#include "Components/ScaleBox.h"
#include "Components/SizeBox.h"
#include "Components/TextBlock.h"
#include "Components/VerticalBox.h"
#include "Components/VerticalBoxSlot.h"
#include "InputCoreTypes.h"

namespace NeoHubUI
{
const FLinearColor Gold(1.0f, 0.74f, 0.26f, 1.0f);
const FLinearColor Ink(0.012f, 0.025f, 0.047f, 1.0f);
const FLinearColor Text(0.95f, 0.97f, 1.0f, 1.0f);
const FLinearColor Muted(0.62f, 0.73f, 0.82f, 1.0f);

UTextBlock* Label(UWidgetTree* Tree, const FString& Value, int32 Size, FLinearColor Color = Text, bool Bold = false)
{
    UTextBlock* Result = Tree->ConstructWidget<UTextBlock>();
    Result->SetText(FText::FromString(Value)); Result->SetColorAndOpacity(Color); Result->SetAutoWrapText(true);
    FSlateFontInfo Font = Result->GetFont(); Font.Size = Size; if (Bold) Font.TypefaceFontName = TEXT("Bold"); Result->SetFont(Font);
    return Result;
}

void Add(UVerticalBox* Box, UWidget* Widget, float Space = 6.0f)
{
    if (UVerticalBoxSlot* Slot = Box->AddChildToVerticalBox(Widget)) Slot->SetPadding(FMargin(0, Space));
}

UBorder* Panel(UWidgetTree* Tree, float Padding = 18.0f)
{
    UBorder* Result = Tree->ConstructWidget<UBorder>();
    Result->SetBrush(FSlateRoundedBoxBrush(Ink, 12.0f, Gold.CopyWithNewOpacity(0.65f), 1.0f));
    Result->SetPadding(FMargin(Padding)); return Result;
}

UNeomonNXTActionButton* Button(UWidgetTree* Tree, const FString& Caption, const FString& Action, int32 Payload = 0)
{
    UNeomonNXTActionButton* Result = Tree->ConstructWidget<UNeomonNXTActionButton>();
    NeomonNXTUI::StyleButton(Result, Gold); Result->InitializeAction(Action, Payload);
    UTextBlock* CaptionText = Label(Tree, Caption, 14, Text, true); CaptionText->SetJustification(ETextJustify::Center);
    Result->SetContent(CaptionText); return Result;
}

UNeomonNXTHubComponent* Hub(APlayerController* Controller)
{
    return Controller ? Controller->FindComponentByClass<UNeomonNXTHubComponent>() : nullptr;
}
}

TSharedRef<SWidget> UNeomonNXTHubWidget::RebuildWidget()
{
    BuildNativeUI();
    return Super::RebuildWidget();
}

void UNeomonNXTHubWidget::NativeConstruct()
{
    Super::NativeConstruct();
    BuildNativeUI();
    Refresh();
}

void UNeomonNXTHubWidget::BuildNativeUI()
{
    if (bBuilt) return;
    if (!WidgetTree) WidgetTree = NewObject<UWidgetTree>(this, TEXT("NeoHubEntryTree"));
    using namespace NeoHubUI;
    UVerticalBox* Root = WidgetTree->ConstructWidget<UVerticalBox>(); WidgetTree->RootWidget = Root;
    Add(Root, Label(WidgetTree, TEXT("NEOHUB"), 30, Gold, true), 2);
    Add(Root, Label(WidgetTree, TEXT("Shared public hub. No wild encounters."), 15, Muted), 8);
    USizeBox* EntrySize = WidgetTree->ConstructWidget<USizeBox>(); EntrySize->SetMinDesiredHeight(60.0f);
    EnterButton = Button(WidgetTree, TEXT("ENTER NEOHUB"), TEXT("enter"));
    EnterButton->OnAction.AddDynamic(this, &UNeomonNXTHubWidget::HandleAction);
    EntrySize->SetContent(EnterButton); Add(Root, EntrySize, 10);
    VisitStatus = Label(WidgetTree, FString(), 14, Muted); Add(Root, VisitStatus, 3);
    bBuilt = true;
    Refresh();
}

void UNeomonNXTHubWidget::Refresh()
{
    if (!bBuilt) return;
    const ANeomonNXTPlayerController* PC = Cast<ANeomonNXTPlayerController>(GetOwningPlayer());
    const ANeomonNXTPlayerState* PS = PC ? PC->GetPlayerState<ANeomonNXTPlayerState>() : nullptr;
    const bool Ready = PC && PC->IsOwnerProfileReady() && PS;
    const bool InHub = Ready && PC->IsInNeoHub();
    if (VisitStatus) VisitStatus->SetText(FText::FromString(!Ready ? TEXT("Waiting for your account to finish syncing...") : InHub ?
        TEXT("You are in NEOHUB. Return to the field to explore the plaza.") : TEXT("A shared gathering place, open to every tamer.")));
    if (EnterButton)
    {
        EnterButton->SetIsEnabled(Ready && !PC->CurrentBattle && !PC->IsFrontlineBusy() && !PC->IsLogoutPending());
        if (UTextBlock* Caption = Cast<UTextBlock>(EnterButton->GetContent())) Caption->SetText(FText::FromString(InHub ? TEXT("RETURN TO THE PLAZA") : TEXT("ENTER NEOHUB")));
    }
}

void UNeomonNXTHubWidget::HandleAction(const FString& Action, int32 Payload)
{
    ANeomonNXTPlayerController* PC = Cast<ANeomonNXTPlayerController>(GetOwningPlayer());
    if (!PC || Action != TEXT("enter") || !PC->IsOwnerProfileReady()) return;
    if (!PC->IsInNeoHub()) PC->ServerEnterNeoHub();
    PC->SetFieldMenuOpen(false);
}

void UNeomonNXTKeeperDialogueWidget::Present(const FString& Title, const TArray<FString>& Pages)
{
    DialogueTitle = Title; DialoguePages = Pages; PageIndex = 0; RefreshPage();
}

TSharedRef<SWidget> UNeomonNXTKeeperDialogueWidget::RebuildWidget()
{
    BuildNativeUI();
    return Super::RebuildWidget();
}

void UNeomonNXTKeeperDialogueWidget::NativeConstruct()
{
    Super::NativeConstruct(); SetIsFocusable(true);
    BuildNativeUI();
    RefreshPage();
}

void UNeomonNXTKeeperDialogueWidget::BuildNativeUI()
{
    if (Body) return;
    if (!WidgetTree) WidgetTree = NewObject<UWidgetTree>(this, TEXT("NeoKeeperDialogueTree"));
    using namespace NeoHubUI;
    UOverlay* Root = WidgetTree->ConstructWidget<UOverlay>(); WidgetTree->RootWidget = Root;
    UBorder* Shade = WidgetTree->ConstructWidget<UBorder>(); Shade->SetBrushColor(FLinearColor(0, 0, 0, 0.55f));
    if (UOverlaySlot* ShadeSlot = Root->AddChildToOverlay(Shade)) { ShadeSlot->SetHorizontalAlignment(HAlign_Fill); ShadeSlot->SetVerticalAlignment(VAlign_Fill); }
    UScaleBox* Responsive = WidgetTree->ConstructWidget<UScaleBox>(); Responsive->SetStretch(EStretch::ScaleToFit); Responsive->SetStretchDirection(EStretchDirection::DownOnly);
    if (UOverlaySlot* FrameSlot = Root->AddChildToOverlay(Responsive)) { FrameSlot->SetHorizontalAlignment(HAlign_Center); FrameSlot->SetVerticalAlignment(VAlign_Center); FrameSlot->SetPadding(FMargin(28)); }
    USizeBox* Width = WidgetTree->ConstructWidget<USizeBox>(); Width->SetWidthOverride(820); Responsive->SetContent(Width);
    UBorder* Frame = Panel(WidgetTree, 28); Width->SetContent(Frame);
    UVerticalBox* Content = WidgetTree->ConstructWidget<UVerticalBox>(); Frame->SetContent(Content);
    Add(Content, Label(WidgetTree, TEXT("THE NEOKEEPER"), 26, Gold, true), 2);
    Heading = Label(WidgetTree, DialogueTitle, 12, Muted, true); Add(Content, Heading, 5);
    USizeBox* TextFrame = WidgetTree->ConstructWidget<USizeBox>(); TextFrame->SetMinDesiredHeight(170); Add(Content, TextFrame, 14);
    Body = Label(WidgetTree, FString(), 20); Body->SetLineHeightPercentage(1.22f); TextFrame->SetContent(Body);
    Counter = Label(WidgetTree, FString(), 12, Muted); Add(Content, Counter, 3);
    UHorizontalBox* Actions = WidgetTree->ConstructWidget<UHorizontalBox>(); Add(Content, Actions, 7);
    PreviousButton = Button(WidgetTree, TEXT("PREVIOUS"), TEXT("previous")); PreviousButton->OnAction.AddDynamic(this, &UNeomonNXTKeeperDialogueWidget::HandleAction);
    if (UHorizontalBoxSlot* PreviousSlot = Actions->AddChildToHorizontalBox(PreviousButton)) { PreviousSlot->SetSize(FSlateChildSize(ESlateSizeRule::Fill)); PreviousSlot->SetPadding(FMargin(0,0,8,0)); }
    UNeomonNXTActionButton* Close = Button(WidgetTree, TEXT("CLOSE"), TEXT("close")); Close->OnAction.AddDynamic(this, &UNeomonNXTKeeperDialogueWidget::HandleAction);
    if (UHorizontalBoxSlot* CloseSlot = Actions->AddChildToHorizontalBox(Close)) { CloseSlot->SetSize(FSlateChildSize(ESlateSizeRule::Fill)); CloseSlot->SetPadding(FMargin(0,0,8,0)); }
    NextButton = Button(WidgetTree, TEXT("NEXT"), TEXT("next")); NextLabel = Cast<UTextBlock>(NextButton->GetContent()); NextButton->OnAction.AddDynamic(this, &UNeomonNXTKeeperDialogueWidget::HandleAction);
    if (UHorizontalBoxSlot* NextSlot = Actions->AddChildToHorizontalBox(NextButton)) NextSlot->SetSize(FSlateChildSize(ESlateSizeRule::Fill));
    RefreshPage();
}

void UNeomonNXTKeeperDialogueWidget::RefreshPage()
{
    if (!Body || !DialoguePages.IsValidIndex(PageIndex)) return;
    Heading->SetText(FText::FromString(DialogueTitle)); Body->SetText(FText::FromString(DialoguePages[PageIndex]));
    Counter->SetText(FText::FromString(FString::Printf(TEXT("%d / %d   •   Take your time. Next continues the conversation."), PageIndex + 1, DialoguePages.Num())));
    PreviousButton->SetIsEnabled(PageIndex > 0);
    NextLabel->SetText(FText::FromString(PageIndex + 1 == DialoguePages.Num() ? TEXT("FINISH") : TEXT("NEXT")));
}

void UNeomonNXTKeeperDialogueWidget::HandleAction(const FString& Action, int32 Payload)
{
    if (Action == TEXT("previous")) { PageIndex = FMath::Max(0, PageIndex - 1); RefreshPage(); return; }
    if (Action == TEXT("next") && PageIndex + 1 < DialoguePages.Num()) { ++PageIndex; RefreshPage(); return; }
    if (UNeomonNXTHubComponent* Component = NeoHubUI::Hub(GetOwningPlayer())) Component->CloseDialogue();
}

FReply UNeomonNXTKeeperDialogueWidget::NativeOnKeyDown(const FGeometry& InGeometry, const FKeyEvent& InKeyEvent)
{
    if (InKeyEvent.GetKey() == EKeys::Escape || InKeyEvent.GetKey() == EKeys::Gamepad_FaceButton_Right)
    { HandleAction(TEXT("close"), 0); return FReply::Handled(); }
    return Super::NativeOnKeyDown(InGeometry, InKeyEvent);
}

TSharedRef<SWidget> UNeomonNXTKeeperNameplateWidget::RebuildWidget()
{
    using namespace NeoHubUI;
    if (!WidgetTree) WidgetTree = NewObject<UWidgetTree>(this, TEXT("KeeperPlateTree"));
    ContextAnchor = WidgetTree->ConstructWidget<UMenuAnchor>(); ContextAnchor->SetPlacement(MenuPlacement_BelowAnchor); ContextAnchor->FitInWindow(true);
    ContextAnchor->OnGetUserMenuContentEvent.BindDynamic(this, &UNeomonNXTKeeperNameplateWidget::BuildContextMenu); WidgetTree->RootWidget = ContextAnchor;
    UNeomonNXTActionButton* Open = Button(WidgetTree, FString(), TEXT("open")); Open->OnAction.AddDynamic(this, &UNeomonNXTKeeperNameplateWidget::HandlePlateAction);
    Open->SetToolTipText(FText::FromString(TEXT("Talk, request a NeoDex evaluation, or challenge The NeoKeeper")));
    FButtonStyle PlateStyle = Open->GetStyle(); PlateStyle.SetNormalPadding(FMargin(0)); PlateStyle.SetPressedPadding(FMargin(0)); Open->SetStyle(PlateStyle); ContextAnchor->SetContent(Open);
    UOverlay* Layers = WidgetTree->ConstructWidget<UOverlay>(); Open->SetContent(Layers);
    UBorder* Back = Panel(WidgetTree, 0); Back->SetVisibility(ESlateVisibility::HitTestInvisible);
    if (UOverlaySlot* BackSlot = Layers->AddChildToOverlay(Back)) { BackSlot->SetHorizontalAlignment(HAlign_Fill); BackSlot->SetVerticalAlignment(VAlign_Fill); }
    UVerticalBox* Texts = WidgetTree->ConstructWidget<UVerticalBox>();
    if (UOverlaySlot* TextSlot = Layers->AddChildToOverlay(Texts)) { TextSlot->SetHorizontalAlignment(HAlign_Fill); TextSlot->SetVerticalAlignment(VAlign_Center); TextSlot->SetPadding(FMargin(16, 8)); }
    UTextBlock* Title = Label(WidgetTree, TEXT("THE NEOKEEPER"), 16, Gold, true); Title->SetJustification(ETextJustify::Center); Title->SetAutoWrapText(false); Add(Texts, Title, 0);
    UTextBlock* Status = Label(WidgetTree, TEXT("KEEPER OF NEOMON NXT   ▾"), 9, Text, true); Status->SetJustification(ETextJustify::Center); Status->SetAutoWrapText(false); Add(Texts, Status, 1);
    return Super::RebuildWidget();
}

void UNeomonNXTKeeperNameplateWidget::CloseContextMenu() { if (ContextAnchor) ContextAnchor->Close(); }
void UNeomonNXTKeeperNameplateWidget::HandlePlateAction(const FString& Action, int32 Payload)
{
    if (ContextAnchor) ContextAnchor->ToggleOpen(true);
}

UUserWidget* UNeomonNXTKeeperNameplateWidget::BuildContextMenu()
{
    UNeomonNXTKeeperMenuWidget* Menu = CreateWidget<UNeomonNXTKeeperMenuWidget>(GetOwningPlayer(), UNeomonNXTKeeperMenuWidget::StaticClass());
    if (Menu) Menu->InitializeFor(this); return Menu;
}

void UNeomonNXTKeeperMenuWidget::InitializeFor(UNeomonNXTKeeperNameplateWidget* Source)
{
    if (!Source) return;
    using namespace NeoHubUI;
    if (!WidgetTree) WidgetTree = NewObject<UWidgetTree>(this, TEXT("KeeperMenuTree"));
    USizeBox* Width = WidgetTree->ConstructWidget<USizeBox>(); Width->SetWidthOverride(320); WidgetTree->RootWidget = Width;
    UBorder* Frame = Panel(WidgetTree, 12); Width->SetContent(Frame);
    UVerticalBox* Options = WidgetTree->ConstructWidget<UVerticalBox>(); Frame->SetContent(Options);
    Add(Options, Label(WidgetTree, TEXT("THE NEOKEEPER"), 15, Gold, true), 2);
    Add(Options, Label(WidgetTree, TEXT("An audience at the heart of NEOHUB"), 11, Muted), 3);
    auto Option = [&](const FString& Caption, const FString& Action, int32 Payload)
    {
        UNeomonNXTActionButton* Choice = Button(WidgetTree, Caption, Action, Payload);
        Choice->OnAction.AddDynamic(Source, &UNeomonNXTKeeperNameplateWidget::HandleContextAction); Add(Options, Choice, 3);
    };
    Option(TEXT("TALK"), TEXT("keeper"), 0);
    Option(TEXT("THE KEEPER'S TRIAL  •  LV.95"), TEXT("keeper"), 1);
    Option(TEXT("NEODEX EVALUATION"), TEXT("keeper"), 2);
    Option(TEXT("CLOSE"), TEXT("close"), 0);
}

void UNeomonNXTKeeperNameplateWidget::HandleContextAction(const FString& Action, int32 Payload)
{
    CloseContextMenu();
    if (Action == TEXT("keeper") && Payload >= 0 && Payload <= 2)
        if (UNeomonNXTHubComponent* Component = NeoHubUI::Hub(GetOwningPlayer())) Component->RequestInteraction(static_cast<uint8>(Payload));
}
