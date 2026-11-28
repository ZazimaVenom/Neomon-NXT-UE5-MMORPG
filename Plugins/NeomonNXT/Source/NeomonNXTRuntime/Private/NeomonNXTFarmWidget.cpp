#include "NeomonNXTFarmWidget.h"
#include "NeomonNXTCombatUI.h"
#include "NeomonNXTAnimatedPortrait.h"
#include "NeomonNXTAutoBattle.h"
#include "NeomonNXTDataSubsystem.h"
#include "NeomonNXTEvolution.h"
#include "NeomonNXTEvolutionCore.h"
#include "NeomonNXTFarmScene.h"
#include "NeomonNXTPlayerController.h"
#include "NeomonNXTPlayerState.h"
#include "NeomonNXTProgressionCore.h"
#include "NeomonNXTSettings.h"
#include "Blueprint/WidgetTree.h"
#include "Brushes/SlateRoundedBoxBrush.h"
#include "Components/Border.h"
#include "Components/HorizontalBox.h"
#include "Components/HorizontalBoxSlot.h"
#include "Components/Overlay.h"
#include "Components/OverlaySlot.h"
#include "Components/ProgressBar.h"
#include "Components/ScaleBox.h"
#include "Components/SizeBox.h"
#include "Components/TextBlock.h"
#include "Components/VerticalBox.h"
#include "Components/VerticalBoxSlot.h"

namespace NeomonFarmUI
{
    const FLinearColor Ink(0.007f, 0.023f, 0.041f, 0.96f);
    const FLinearColor Panel(0.014f, 0.052f, 0.075f, 0.95f);
    const FLinearColor Cyan(0.12f, 0.88f, 0.95f, 1.0f);
    const FLinearColor Mint(0.38f, 0.96f, 0.72f, 1.0f);
    const FLinearColor Gold(1.0f, 0.77f, 0.30f, 1.0f);
    const FLinearColor Violet(0.77f, 0.59f, 1.0f, 1.0f);
    const FLinearColor White(0.94f, 0.98f, 1.0f, 1.0f);
    const FLinearColor Muted(0.65f, 0.79f, 0.84f, 1.0f);
    constexpr int32 PageSize = 6;

    UTextBlock* Text(UWidgetTree* Tree, const FString& Value, int32 Size = 12, FLinearColor Color = White, bool bBold = false)
    {
        UTextBlock* W = Tree->ConstructWidget<UTextBlock>();
        W->SetText(FText::FromString(Value)); W->SetColorAndOpacity(Color); W->SetAutoWrapText(true);
        W->SetVisibility(ESlateVisibility::HitTestInvisible);
        FSlateFontInfo Font = W->GetFont(); Font.Size = Size; Font.TypefaceFontName = bBold ? FName(TEXT("Bold")) : FName(TEXT("Regular")); W->SetFont(Font); return W;
    }
    void Set(UTextBlock* W, const FString& Value) { if (W) W->SetText(FText::FromString(Value)); }
    void Add(UVerticalBox* Box, UWidget* Child, float Padding = 3.0f)
    {
        if (UVerticalBoxSlot* ChildSlot = Box->AddChildToVerticalBox(Child)) { ChildSlot->SetPadding(FMargin(0, Padding)); ChildSlot->SetHorizontalAlignment(HAlign_Fill); }
    }
    void Row(UHorizontalBox* Box, UWidget* Child, bool bFill = true, float Padding = 4.0f)
    {
        if (UHorizontalBoxSlot* ChildSlot = Box->AddChildToHorizontalBox(Child))
        {
            ChildSlot->SetPadding(FMargin(Padding, 0)); ChildSlot->SetVerticalAlignment(VAlign_Center);
            if (bFill) ChildSlot->SetSize(FSlateChildSize(ESlateSizeRule::Fill));
        }
    }
    UBorder* Card(UWidgetTree* Tree, FLinearColor Accent = Mint)
    {
        UBorder* W = Tree->ConstructWidget<UBorder>(); W->SetBrush(FSlateRoundedBoxBrush(Panel, 10.0f, Accent.CopyWithNewOpacity(0.45f), 1.0f)); W->SetPadding(FMargin(14)); return W;
    }
    UProgressBar* Meter(UWidgetTree* Tree, UVerticalBox* Box, FLinearColor Color)
    {
        UProgressBar* W = Tree->ConstructWidget<UProgressBar>(); W->SetFillColorAndOpacity(Color);
        FProgressBarStyle Style = W->GetWidgetStyle(); Style.SetBackgroundImage(FSlateRoundedBoxBrush(Ink, 3.0f)); Style.SetFillImage(FSlateRoundedBoxBrush(FLinearColor::White, 3.0f)); W->SetWidgetStyle(Style);
        USizeBox* Bounds = Tree->ConstructWidget<USizeBox>(); Bounds->SetHeightOverride(7); Bounds->AddChild(W); Add(Box, Bounds, 3); return W;
    }
    FString Number(int64 Value) { return FText::AsNumber(Value).ToString(); }
    FString XPText(const FNeomonOwnedPartner& Partner)
    {
        const auto Progress = NeomonNXTProgressionCore::GetProgress(Partner.Level, Partner.Experience, GetDefault<UNeomonNXTSettings>()->MaxPartnerLevel);
        return Progress.AtCap ? FString::Printf(TEXT("LV. %d  /  MAX LEVEL"), Progress.Level) : FString::Printf(TEXT("LV. %d → %d   %s / %s EXP   ·   %s to go"), Progress.Level, Progress.Level + 1, *Number(Progress.IntoLevel), *Number(Progress.LevelSpan), *Number(Progress.Remaining));
    }
}

UNeomonNXTFarmActionButton::UNeomonNXTFarmActionButton(const FObjectInitializer& ObjectInitializer)
    : Super(ObjectInitializer)
{
    InitIsFocusable(false);
}

TSharedRef<SWidget> UNeomonNXTFarmWidget::RebuildWidget()
{
    BuildLayout(); return Super::RebuildWidget();
}

UNeomonNXTActionButton* UNeomonNXTFarmWidget::Button(const FString& Label, const FString& Action, FLinearColor Color, int32 Payload)
{
    UNeomonNXTActionButton* B = WidgetTree->ConstructWidget<UNeomonNXTFarmActionButton>();
    NeomonNXTUI::StyleButton(B, Color); B->InitializeAction(Action, Payload);
    B->OnAction.AddDynamic(this, &UNeomonNXTFarmWidget::HandleAction);
    FButtonStyle Style = B->GetStyle(); Style.SetNormalPadding(FMargin(8, 7)); Style.SetPressedPadding(FMargin(8, 8, 8, 6)); B->SetStyle(Style);
    UTextBlock* Caption = NeomonFarmUI::Text(WidgetTree, Label, 11, NeomonFarmUI::White, true); Caption->SetJustification(ETextJustify::Center); B->SetContent(Caption); return B;
}

void UNeomonNXTFarmWidget::BuildLayout()
{
    if (bBuilt) return;
    bBuilt = true;
    if (!WidgetTree) WidgetTree = NewObject<UWidgetTree>(this, TEXT("FarmWidgetTree"));
    SetVisibility(ESlateVisibility::SelfHitTestInvisible);
    if (bWorldOverlay) BuildWorldOverlay(); else BuildManagement();
}

void UNeomonNXTFarmWidget::BuildManagement()
{
    using namespace NeomonFarmUI;
    UVerticalBox* Root = WidgetTree->ConstructWidget<UVerticalBox>(); WidgetTree->RootWidget = Root;
    UBorder* Hero = Card(WidgetTree, Mint); Hero->SetPadding(FMargin(0)); Hero->SetClipping(EWidgetClipping::ClipToBounds); Add(Root, Hero, 3);
    UOverlay* HeroOverlay = WidgetTree->ConstructWidget<UOverlay>(); Hero->SetContent(HeroOverlay);
    NeomonNXTUI::AddBackdrop(WidgetTree, HeroOverlay, TEXT("/NeomonNXT/Generated/UI/Presentation/T_NNXT_NeoFarmLevel.T_NNXT_NeoFarmLevel"), FLinearColor(0.005f, 0.021f, 0.036f, 0.78f));
    UVerticalBox* HeroBody = WidgetTree->ConstructWidget<UVerticalBox>();
    if (UOverlaySlot* HeroBodySlot = HeroOverlay->AddChildToOverlay(HeroBody)) { HeroBodySlot->SetPadding(FMargin(22, 18)); HeroBodySlot->SetHorizontalAlignment(HAlign_Fill); }
    Add(HeroBody, Text(WidgetTree, TEXT("YOUR PRIVATE NEOFARM"), 26, White, true), 1);
    Add(HeroBody, Text(WidgetTree, TEXT("A little island. A home for your Neomon."), 13, Mint), 3);
    Summary = Text(WidgetTree, TEXT("Preparing your island..."), 14, Gold, true); Add(HeroBody, Summary, 5);
    Add(HeroBody, Text(WidgetTree, TEXT("Walk beside your residents, select their nameplates and feed them while exploring. Your farm belongs only to your account."), 12, White), 3);
    Supplies = Text(WidgetTree, TEXT(""), 12, Muted); Add(HeroBody, Supplies, 3);
    UHorizontalBox* HeroActions = WidgetTree->ConstructWidget<UHorizontalBox>(); Add(HeroBody, HeroActions, 6);
    Enter = Button(TEXT("ENTER YOUR ISLAND"), TEXT("farmenter"), Mint); Row(HeroActions, Enter);
    Row(HeroActions, Button(TEXT("BUY FARM SUPPLIES"), TEXT("page:Shop"), Gold));
    Leave = Button(TEXT("LEAVE FARM"), TEXT("farmleave"), Muted); Row(HeroActions, Leave);
    Add(Root, Text(WidgetTree, TEXT("RESIDENT MANAGEMENT"), 17, Cyan, true), 9);
    Add(Root, Text(WidgetTree, TEXT("Place any partner from your collection. Farm residence does not remove a partner from your battle party. Changes save to your account."), 12, Muted), 1);
    UHorizontalBox* Tabs = WidgetTree->ConstructWidget<UHorizontalBox>(); Add(Root, Tabs, 6);
    ResidentsTab = Button(TEXT("ON YOUR ISLAND"), TEXT("farmfilter"), Mint, 0); Row(Tabs, ResidentsTab);
    CollectionTab = Button(TEXT("AVAILABLE COLLECTION"), TEXT("farmfilter"), Cyan, 1); Row(Tabs, CollectionTab);
    EmptyMessage = Text(WidgetTree, TEXT(""), 14, Muted); Add(Root, EmptyMessage, 10);
    Cards = WidgetTree->ConstructWidget<UVerticalBox>(); Add(Root, Cards, 3);
    for (int32 Index = 0; Index < PageSize; ++Index) AddResidentCard();
    UHorizontalBox* Pager = WidgetTree->ConstructWidget<UHorizontalBox>(); Add(Root, Pager, 8);
    Previous = Button(TEXT("PREVIOUS"), TEXT("farmpage"), Cyan, -1); Row(Pager, Previous);
    PageLabel = Text(WidgetTree, TEXT("1 / 1"), 12, White, true); PageLabel->SetJustification(ETextJustify::Center); Row(Pager, PageLabel);
    Next = Button(TEXT("NEXT"), TEXT("farmpage"), Cyan, 1); Row(Pager, Next);
}

void UNeomonNXTFarmWidget::AddResidentCard()
{
    using namespace NeomonFarmUI;
    FNeomonFarmCardView View;
    View.Card = Card(WidgetTree, Mint); Add(Cards, View.Card, 4);
    UHorizontalBox* Main = WidgetTree->ConstructWidget<UHorizontalBox>(); View.Card->SetContent(Main);
    USizeBox* PortraitSize = WidgetTree->ConstructWidget<USizeBox>(); PortraitSize->SetWidthOverride(96); PortraitSize->SetHeightOverride(108);
    View.Portrait = WidgetTree->ConstructWidget<UNeomonNXTAnimatedPortrait>(); PortraitSize->AddChild(View.Portrait); Row(Main, PortraitSize, false, 0);
    UVerticalBox* Detail = WidgetTree->ConstructWidget<UVerticalBox>(); Row(Main, Detail, true, 12);
    View.Name = Text(WidgetTree, TEXT(""), 19, White, true); View.Name->SetAutoWrapText(false); View.Name->SetTextOverflowPolicy(ETextOverflowPolicy::Ellipsis); Add(Detail, View.Name, 1);
    View.Status = Text(WidgetTree, TEXT(""), 10, Mint, true); Add(Detail, View.Status, 1);
    View.Growth = Text(WidgetTree, TEXT(""), 12, Muted); Add(Detail, View.Growth, 3);
    View.Experience = Text(WidgetTree, TEXT(""), 11, Gold); Add(Detail, View.Experience, 1); View.XPBar = Meter(WidgetTree, Detail, Gold);
    USizeBox* ActionSize = WidgetTree->ConstructWidget<USizeBox>(); ActionSize->SetWidthOverride(156); Row(Main, ActionSize, false, 0);
    UVerticalBox* Actions = WidgetTree->ConstructWidget<UVerticalBox>(); ActionSize->AddChild(Actions);
    View.Residence = Button(TEXT(""), TEXT(""), Mint); Add(Actions, View.Residence, 3);
    View.Inspect = Button(TEXT("EVOLUTION / DETAILS"), TEXT(""), Cyan); Add(Actions, View.Inspect, 3);
    ResidentCards.Add(View);
}

void UNeomonNXTFarmWidget::BuildWorldOverlay()
{
    using namespace NeomonFarmUI;
    UOverlay* Root = WidgetTree->ConstructWidget<UOverlay>(); Root->SetVisibility(ESlateVisibility::SelfHitTestInvisible); WidgetTree->RootWidget = Root;
    // Scale the complete care panel down on smaller viewports; never stretch portraits or text.
    UScaleBox* Responsive = WidgetTree->ConstructWidget<UScaleBox>(); Responsive->SetStretch(EStretch::ScaleToFit); Responsive->SetStretchDirection(EStretchDirection::DownOnly);
    Responsive->SetVisibility(ESlateVisibility::SelfHitTestInvisible);
    if (UOverlaySlot* PanelSlot = Root->AddChildToOverlay(Responsive)) { PanelSlot->SetHorizontalAlignment(HAlign_Right); PanelSlot->SetVerticalAlignment(VAlign_Fill); PanelSlot->SetPadding(FMargin(12, 16, 18, 64)); }
    USizeBox* PanelSize = WidgetTree->ConstructWidget<USizeBox>(); PanelSize->SetWidthOverride(330); PanelSize->SetHeightOverride(710); Responsive->AddChild(PanelSize);
    UBorder* CarePanel = Card(WidgetTree, Mint); CarePanel->SetPadding(FMargin(14)); PanelSize->AddChild(CarePanel);
    UVerticalBox* Body = WidgetTree->ConstructWidget<UVerticalBox>(); CarePanel->SetContent(Body);
    Add(Body, Text(WidgetTree, TEXT("PRIVATE NEOFARM"), 20, Mint, true), 0);
    Summary = Text(WidgetTree, TEXT(""), 11, White, true); Add(Body, Summary, 2);
    Add(Body, Text(WidgetTree, TEXT("WASD / arrows · move    Wheel · zoom\nClick a resident nameplate to care for them."), 10, Muted), 4);
    UHorizontalBox* TopActions = WidgetTree->ConstructWidget<UHorizontalBox>(); Add(Body, TopActions, 4);
    Row(TopActions, Button(TEXT("RESIDENTS"), TEXT("farmmanage"), Cyan));
    Row(TopActions, Button(TEXT("SHOP"), TEXT("farmshop"), Gold));
    Row(TopActions, Button(TEXT("LEAVE"), TEXT("farmleave"), Muted));
    Supplies = Text(WidgetTree, TEXT(""), 11, Gold); Add(Body, Supplies, 3);
    UHorizontalBox* Selector = WidgetTree->ConstructWidget<UHorizontalBox>(); Add(Body, Selector, 4);
    Previous = Button(TEXT("‹"), TEXT("farmselectstep"), Cyan, -1); Row(Selector, Previous, false, 0);
    PageLabel = Text(WidgetTree, TEXT("SELECT A RESIDENT"), 11, White, true); PageLabel->SetJustification(ETextJustify::Center); Row(Selector, PageLabel);
    Next = Button(TEXT("›"), TEXT("farmselectstep"), Cyan, 1); Row(Selector, Next, false, 0);
    EmptyMessage = Text(WidgetTree, TEXT("Your island is ready for its first resident. Open RESIDENTS, choose AVAILABLE COLLECTION and place a Neomon here."), 13, Muted); Add(Body, EmptyMessage, 10);
    CareBody = WidgetTree->ConstructWidget<UVerticalBox>(); Add(Body, CareBody, 1);
    UHorizontalBox* Identity = WidgetTree->ConstructWidget<UHorizontalBox>(); Add(CareBody, Identity, 4);
    USizeBox* PortraitSize = WidgetTree->ConstructWidget<USizeBox>(); PortraitSize->SetWidthOverride(82); PortraitSize->SetHeightOverride(92);
    SelectedPortrait = WidgetTree->ConstructWidget<UNeomonNXTAnimatedPortrait>(); PortraitSize->AddChild(SelectedPortrait); Row(Identity, PortraitSize, false, 0);
    UVerticalBox* IdentityText = WidgetTree->ConstructWidget<UVerticalBox>(); Row(Identity, IdentityText, true, 8);
    SelectedName = Text(WidgetTree, TEXT(""), 17, White, true); SelectedName->SetAutoWrapText(false); SelectedName->SetTextOverflowPolicy(ETextOverflowPolicy::Ellipsis); Add(IdentityText, SelectedName, 1);
    SelectedGrowth = Text(WidgetTree, TEXT(""), 12, Mint, true); Add(IdentityText, SelectedGrowth, 3);
    SelectedStats = Text(WidgetTree, TEXT(""), 10, Muted); Add(IdentityText, SelectedStats, 2);
    SelectedXP = Text(WidgetTree, TEXT(""), 10, Gold); Add(CareBody, SelectedXP, 1); SelectedXPBar = Meter(WidgetTree, CareBody, Gold);
    UHorizontalBox* FeedRow = WidgetTree->ConstructWidget<UHorizontalBox>(); Add(CareBody, FeedRow, 5);
    FeedCAM = Button(TEXT("CAM NEOMEAT"), TEXT("farmfeed"), Mint, 0); Row(FeedRow, FeedCAM);
    FeedABI = Button(TEXT("ABI NEOMEAT"), TEXT("farmfeed"), Violet, 1); Row(FeedRow, FeedABI);
    Add(CareBody, Text(WidgetTree, TEXT("PERMANENT STAT TRAINING"), 11, Cyan, true), 5);
    TrainingText = Text(WidgetTree, TEXT(""), 11, Muted); Add(CareBody, TrainingText, 1); TrainingBar = Meter(WidgetTree, CareBody, Violet);
    const TCHAR* Labels[] = {TEXT("HP +5"), TEXT("SP +2"), TEXT("ATK +1"), TEXT("DEF +1"), TEXT("INT +1"), TEXT("SPD +1")};
    for (int32 RowIndex = 0; RowIndex < 2; ++RowIndex)
    {
        UHorizontalBox* TrainingRow = WidgetTree->ConstructWidget<UHorizontalBox>(); Add(CareBody, TrainingRow, 3);
        for (int32 Column = 0; Column < 3; ++Column)
        {
            const int32 Stat = RowIndex * 3 + Column;
            UNeomonNXTActionButton* Train = Button(Labels[Stat], TEXT("farmtrain"), Violet, Stat); Row(TrainingRow, Train, true, 2); TrainingButtons.Add(Train);
        }
    }
    Add(CareBody, Text(WidgetTree, TEXT("Each training action uses 1 Training NeoMeat. ABI expands training capacity. Feeding does not spend credits automatically."), 10, Muted), 4);
}

void UNeomonNXTFarmWidget::RefreshFromProfile(ANeomonNXTPlayerState* PlayerState, UNeomonNXTDataSubsystem* Data)
{
    BuildLayout(); CachedPlayerState = PlayerState; CachedData = Data;
    if (!PlayerState || !Data) return;
    using namespace NeomonFarmUI;
    const auto& Profile = PlayerState->Profile;
    const auto* Settings = GetDefault<UNeomonNXTSettings>();
    const int32 Residents = Profile.NeoFarmResidents.Num();
    const int32 Capacity = FMath::Max(0, Settings->MaxFarmResidents);
    Set(Summary, FString::Printf(TEXT("%s's island  ·  %d / %d residents"), *Profile.Username, Residents, Capacity));
    Set(Supplies, FString::Printf(TEXT("CAM meat %d   ·   ABI meat %d   ·   Training meat %d"), PlayerState->GetInventoryQuantity(TEXT("CAMTreat")), PlayerState->GetInventoryQuantity(TEXT("ABIMeat")), PlayerState->GetInventoryQuantity(TEXT("NeoMeat"))));
    if (bWorldOverlay) { RefreshSelection(); return; }
    const ANeomonNXTPlayerController* PC = Cast<ANeomonNXTPlayerController>(GetOwningPlayer());
    const bool bInside = PC && PC->IsInNeoFarm();
    const bool bLocked = PlayerState->HasActiveBattle();
    Set(Cast<UTextBlock>(Enter->GetContent()), bInside ? TEXT("RETURN TO YOUR ISLAND") : TEXT("ENTER YOUR ISLAND"));
    const bool bIslandReady = !bInside || (PC->GetNeoFarmScene() && PC->GetNeoFarmScene()->IsPresentationReady());
    Enter->SetIsEnabled(!bLocked && bIslandReady);
    Enter->SetToolTipText(FText::FromString(!bIslandReady ? TEXT("The island could not be loaded. Use LEAVE FARM to return safely and let the host know.") : TEXT("Explore your private island and care for its residents.")));
    Leave->SetVisibility(bInside ? ESlateVisibility::Visible : ESlateVisibility::Collapsed); Leave->SetIsEnabled(!bLocked);
    Leave->SetToolTipText(FText::FromString(TEXT("Save your farm position and return to your previous habitat. If a save fails, this button lets you retry safely.")));
    NeomonNXTUI::StyleButton(ResidentsTab, Mint, Filter == 0); NeomonNXTUI::StyleButton(CollectionTab, Cyan, Filter == 1);
    TArray<FGuid> VisibleIds;
    if (Filter == 0)
    {
        for (const FGuid& Id : Profile.NeoFarmResidents) { FNeomonOwnedPartner P; if (PlayerState->GetPartner(Id, P)) VisibleIds.AddUnique(Id); }
    }
    else
    {
        for (const FNeomonOwnedPartner& P : Profile.Collection) if (!Profile.NeoFarmResidents.Contains(P.InstanceId)) VisibleIds.AddUnique(P.InstanceId);
    }
    PageCount = FMath::Max(1, FMath::DivideAndRoundUp(VisibleIds.Num(), PageSize)); PageIndex = FMath::Clamp(PageIndex, 0, PageCount - 1);
    Set(PageLabel, FString::Printf(TEXT("PAGE %d / %d  ·  %d PARTNERS"), PageIndex + 1, PageCount, VisibleIds.Num()));
    Previous->SetIsEnabled(PageIndex > 0); Next->SetIsEnabled(PageIndex + 1 < PageCount);
    EmptyMessage->SetVisibility(VisibleIds.IsEmpty() ? ESlateVisibility::HitTestInvisible : ESlateVisibility::Collapsed);
    Set(EmptyMessage, Filter == 0 ? TEXT("Your island has room to grow. Open AVAILABLE COLLECTION to place your first resident, then enter your farm to meet and feed them.") : TEXT("All of your collected partners already live on this island. Materialize more Neomon to expand your resident collection."));
    for (int32 Index = 0; Index < ResidentCards.Num(); ++Index)
    {
        auto& View = ResidentCards[Index]; const int32 CollectionIndex = PageIndex * PageSize + Index;
        FNeomonOwnedPartner Partner; const bool bPresent = VisibleIds.IsValidIndex(CollectionIndex) && PlayerState->GetPartner(VisibleIds[CollectionIndex], Partner);
        View.Card->SetVisibility(bPresent ? ESlateVisibility::Visible : ESlateVisibility::Collapsed); if (!bPresent) continue;
        const bool bResident = Profile.NeoFarmResidents.Contains(Partner.InstanceId);
        const FNeomonBattleUnit Unit = NeomonNXTAutoBattle::BuildUnit(Partner, Data);
        View.Portrait->SetNeomon(Partner.SpeciesId, Partner.Variant); Set(View.Name, Unit.DisplayName); View.Name->SetToolTipText(FText::FromString(Unit.DisplayName));
        Set(View.Status, FString::Printf(TEXT("%s  ·  %s%s"), *NeomonNXTUI::VarietyLabel(Partner.Variant), bResident ? TEXT("ISLAND RESIDENT") : TEXT("READY TO PLACE"), Profile.Party.Contains(Partner.InstanceId) ? TEXT("  ·  IN YOUR PARTY") : TEXT("  ·  COLLECTION")));
        View.Status->SetColorAndOpacity(NeomonNXTUI::VarietyAccent(Partner.Variant));
        Set(View.Growth, FString::Printf(TEXT("CAM %d / 100  ·  ABI %d / %d  ·  Training %.1f / %d"), Partner.CAM, Partner.ABI, NeomonNXTEvolutionCore::MaximumABI(Settings->MaxABI), NeomonNXTEvolution::TrainingUsed(Partner), NeomonNXTEvolution::TrainingCapacity(Partner)));
        Set(View.Experience, XPText(Partner)); const auto Progress = NeomonNXTProgressionCore::GetProgress(Partner.Level, Partner.Experience, Settings->MaxPartnerLevel); View.XPBar->SetPercent(static_cast<float>(Progress.Fraction));
        Set(Cast<UTextBlock>(View.Residence->GetContent()), bResident ? TEXT("REMOVE RESIDENT") : TEXT("PLACE ON ISLAND"));
        View.Residence->InitializeAction((bResident ? TEXT("farmremove:") : TEXT("farmadd:")) + Partner.InstanceId.ToString()); View.Residence->SetIsEnabled(!bLocked && (bResident || Residents < Capacity));
        View.Residence->SetToolTipText(FText::FromString(bLocked ? TEXT("Finish the active battle before changing residents.") : bResident ? TEXT("Return this resident to your collection. Your partner and its stats are kept.") : Residents >= Capacity ? TEXT("Your island is full. Remove a resident to free a space.") : TEXT("Place this partner on your private island. Its party slot is kept.")));
        View.Inspect->InitializeAction(TEXT("inspectpartner:") + Partner.InstanceId.ToString());
    }
}

void UNeomonNXTFarmWidget::RefreshSelection()
{
    ANeomonNXTPlayerState* PS = CachedPlayerState.Get(); UNeomonNXTDataSubsystem* Data = CachedData.Get();
    ANeomonNXTPlayerController* PC = Cast<ANeomonNXTPlayerController>(GetOwningPlayer());
    if (!PS || !Data || !PC || !bWorldOverlay) return;
    using namespace NeomonFarmUI;
    ANeomonNXTFarmScene* Scene = PC->GetNeoFarmScene();
    if (Scene) SelectedResident = Scene->GetSelectedResident();
    if (!PS->Profile.NeoFarmResidents.Contains(SelectedResident))
    {
        SelectedResident = PS->Profile.NeoFarmResidents.IsEmpty() ? FGuid() : PS->Profile.NeoFarmResidents[0];
        if (Scene) Scene->SelectResident(SelectedResident);
    }
    FNeomonOwnedPartner Partner;
    const bool bSelected = SelectedResident.IsValid() && PS->GetPartner(SelectedResident, Partner);
    CareBody->SetVisibility(bSelected ? ESlateVisibility::SelfHitTestInvisible : ESlateVisibility::Collapsed);
    EmptyMessage->SetVisibility(bSelected ? ESlateVisibility::Collapsed : ESlateVisibility::HitTestInvisible);
    Previous->SetIsEnabled(PS->Profile.NeoFarmResidents.Num() > 1); Next->SetIsEnabled(PS->Profile.NeoFarmResidents.Num() > 1);
    Set(PageLabel, bSelected ? FString::Printf(TEXT("RESIDENT %d / %d"), PS->Profile.NeoFarmResidents.IndexOfByKey(SelectedResident) + 1, PS->Profile.NeoFarmResidents.Num()) : TEXT("NO RESIDENTS YET"));
    if (!bSelected) return;
    const auto* Settings = GetDefault<UNeomonNXTSettings>();
    const FNeomonBattleUnit Unit = NeomonNXTAutoBattle::BuildUnit(Partner, Data);
    SelectedPortrait->SetNeomon(Partner.SpeciesId, Partner.Variant); Set(SelectedName, Unit.DisplayName); SelectedName->SetToolTipText(FText::FromString(Unit.DisplayName));
    Set(SelectedGrowth, FString::Printf(TEXT("%s  ·  LV. %d\nCAM %d  ·  ABI %d / %d"), *NeomonNXTUI::VarietyLabel(Partner.Variant), Partner.Level, Partner.CAM, Partner.ABI, NeomonNXTEvolutionCore::MaximumABI(Settings->MaxABI)));
    SelectedGrowth->SetColorAndOpacity(NeomonNXTUI::VarietyAccent(Partner.Variant));
    SelectedStats->SetToolTipText(FText::FromString(NeomonNXTCombatUI::StatHelp()));
    Set(SelectedStats, FString::Printf(TEXT("HP %d/%d  ·  SP %d/%d\nATK %d  DEF %d  INT %d  SPD %d"), Unit.HP, Unit.Stats.MaxHP, Unit.SP, Unit.Stats.MaxSP, Unit.Stats.Attack, Unit.Stats.Defense, Unit.Stats.Spirit, Unit.Stats.Speed));
    Set(SelectedXP, XPText(Partner)); const auto Progress = NeomonNXTProgressionCore::GetProgress(Partner.Level, Partner.Experience, Settings->MaxPartnerLevel); SelectedXPBar->SetPercent(static_cast<float>(Progress.Fraction));
    const bool bCanFeed = PC->IsInNeoFarm() && !PS->HasActiveBattle();
    const int32 CAMCount = PS->GetInventoryQuantity(TEXT("CAMTreat")); const int32 ABICount = PS->GetInventoryQuantity(TEXT("ABIMeat"));
    const int32 MeatCount = PS->GetInventoryQuantity(TEXT("NeoMeat"));
    Set(Cast<UTextBlock>(FeedCAM->GetContent()), FString::Printf(TEXT("CAM +%d  ·  %d meat"), Settings->CAMMeatGain, CAMCount));
    Set(Cast<UTextBlock>(FeedABI->GetContent()), FString::Printf(TEXT("ABI +%d  ·  %d meat"), Settings->ABIMeatGain, ABICount));
    FeedCAM->SetIsEnabled(bCanFeed && CAMCount > 0 && Partner.CAM < 100); FeedABI->SetIsEnabled(bCanFeed && ABICount > 0 && Partner.ABI < NeomonNXTEvolutionCore::MaximumABI(Settings->MaxABI));
    FeedCAM->SetToolTipText(FText::FromString(Partner.CAM >= 100 ? TEXT("Friendship is already at maximum.") : CAMCount == 0 ? TEXT("Buy CAM NeoMeat from the shop first.") : TEXT("Feed one CAM NeoMeat to increase this resident's friendship.")));
    FeedABI->SetToolTipText(FText::FromString(Partner.ABI >= NeomonNXTEvolutionCore::MaximumABI(Settings->MaxABI) ? TEXT("Permanent ABI is already at maximum.") : ABICount == 0 ? TEXT("Buy ABI NeoMeat from the shop first.") : TEXT("Feed one ABI NeoMeat for permanent ABI and more training capacity.")));
    const float Used = NeomonNXTEvolution::TrainingUsed(Partner); const int32 Capacity = NeomonNXTEvolution::TrainingCapacity(Partner);
    TrainingBar->SetPercent(Capacity > 0 ? FMath::Clamp(Used / Capacity, 0.0f, 1.0f) : 1.0f);
    Set(TrainingText, FString::Printf(TEXT("%.1f / %d points  ·  %d Training NeoMeat"), Used, Capacity, MeatCount));
    for (int32 Stat = 0; Stat < TrainingButtons.Num(); ++Stat)
    {
        const bool bRoom = NeomonNXTEvolution::CanTrain(Partner, static_cast<ENeomonTrainingStat>(Stat));
        TrainingButtons[Stat]->SetIsEnabled(bCanFeed && MeatCount > 0 && bRoom);
        TrainingButtons[Stat]->SetToolTipText(FText::FromString(!bRoom ? TEXT("Raise ABI by evolving, de-evolving or using ABI NeoMeat to unlock training capacity.") : MeatCount == 0 ? TEXT("Buy Training NeoMeat from the shop first.") : TEXT("Spend one Training NeoMeat for this permanent stat bonus.")));
    }
}

void UNeomonNXTFarmWidget::RefreshCurrent()
{
    RefreshFromProfile(CachedPlayerState.Get(), CachedData.Get());
}

void UNeomonNXTFarmWidget::NativeTick(const FGeometry& MyGeometry, float InDeltaTime)
{
    Super::NativeTick(MyGeometry, InDeltaTime);
    if (!bWorldOverlay) return;
    SelectionAccumulator += InDeltaTime;
    if (SelectionAccumulator < 0.1f) return;
    SelectionAccumulator = 0.0f;
    ANeomonNXTPlayerController* PC = Cast<ANeomonNXTPlayerController>(GetOwningPlayer());
    if (PC && PC->GetNeoFarmScene() && PC->GetNeoFarmScene()->GetSelectedResident() != SelectedResident) RefreshSelection();
}

void UNeomonNXTFarmWidget::HandleAction(const FString& Action, int32 Payload)
{
    ANeomonNXTPlayerController* PC = Cast<ANeomonNXTPlayerController>(GetOwningPlayer());
    ANeomonNXTPlayerState* PS = CachedPlayerState.Get();
    if (Action == TEXT("farmfilter")) { Filter = FMath::Clamp(Payload, 0, 1); PageIndex = 0; RefreshCurrent(); return; }
    if (Action == TEXT("farmpage")) { PageIndex = FMath::Clamp(PageIndex + Payload, 0, PageCount - 1); RefreshCurrent(); return; }
    if (Action == TEXT("farmselectstep"))
    {
        if (!PS || !PC || !PC->IsInNeoFarm() || PS->Profile.NeoFarmResidents.IsEmpty()) return;
        const int32 Count = PS->Profile.NeoFarmResidents.Num(); const int32 Current = PS->Profile.NeoFarmResidents.IndexOfByKey(SelectedResident);
        SelectedResident = PS->Profile.NeoFarmResidents[(FMath::Max(Current, 0) + (Payload < 0 ? Count - 1 : 1)) % Count];
        if (ANeomonNXTFarmScene* Scene = PC->GetNeoFarmScene()) Scene->SelectResident(SelectedResident);
        RefreshSelection(); return;
    }
    if (Action == TEXT("farmfeed") || Action == TEXT("farmtrain"))
    {
        // Read the selected GUID at the click, not from a stale card index. Authority validates
        // island presence, collection ownership, residence, inventory and training capacity.
        if (!PS || !PC || !PC->IsInNeoFarm() || PS->HasActiveBattle()) return;
        if (ANeomonNXTFarmScene* Scene = PC->GetNeoFarmScene()) SelectedResident = Scene->GetSelectedResident();
        if (!PS->Profile.NeoFarmResidents.Contains(SelectedResident)) return;
        if (Action == TEXT("farmtrain") && Payload >= 0 && Payload <= static_cast<int32>(ENeomonTrainingStat::Speed)) PS->ServerFeedFarmResident(SelectedResident, TEXT("NeoMeat"), static_cast<ENeomonTrainingStat>(Payload));
        else if (Action == TEXT("farmfeed")) PS->ServerFeedFarmResident(SelectedResident, Payload == 0 ? FName(TEXT("CAMTreat")) : FName(TEXT("ABIMeat")), ENeomonTrainingStat::MaxHP);
        return;
    }
    OnAction.Broadcast(Action, Payload);
}
