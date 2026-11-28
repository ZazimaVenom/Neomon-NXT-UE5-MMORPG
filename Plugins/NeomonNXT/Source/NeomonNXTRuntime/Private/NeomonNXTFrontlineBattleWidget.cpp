#include "NeomonNXTFrontlineBattleWidget.h"
#include "NeomonNXTFrontlineAssets.h"
#include "NeomonNXTFrontlineComponent.h"
#include "NeomonNXTFrontlinePortrait.h"
#include "NeomonNXTFrontlinePresentation.h"
#include "NeomonNXTFrontlineUI.h"
#include "NeomonNXTPlayerController.h"
#include "NeomonNXTPlayerState.h"
#include "Components/Image.h"
#include "Components/ScaleBox.h"
#include "Components/SizeBox.h"
#include "Components/WrapBox.h"
#include "Components/WrapBoxSlot.h"
#include "Engine/Texture2D.h"


namespace
{
    constexpr float FrontlineFrameWidth = 1280.0f;
    constexpr float FrontlineFrameHeight = 878.0f;
    constexpr float FrontlineViewWidth = 1216.0f;
    constexpr float FrontlineViewHeight = 490.0f;
    constexpr float FrontlineWorldWidth = FrontlineViewHeight * 3.0f;
    constexpr float FrontlineOverviewZoom = FrontlineViewWidth / FrontlineWorldWidth;
    constexpr float FrontlineFighterWidth = 110.0f;
    constexpr float FrontlineFighterHeight = 138.0f;
    int32 FrontlineLiving(const TArray<FNeomonFrontlineUnitView>& Team)
    {
        int32 Count = 0; for (const auto& Unit : Team) if (Unit.HP > 0) ++Count; return Count;
    }
    void FrontlineSetButtonLabel(UNeomonNXTActionButton* ActionButton, const FString& Value)
    {
        if (ActionButton) if (UTextBlock* Label = Cast<UTextBlock>(ActionButton->GetContent())) Label->SetText(FText::FromString(Value));
    }
}

TSharedRef<SWidget> UNeomonNXTFrontlineBattleWidget::RebuildWidget() { Build(); return Super::RebuildWidget(); }
void UNeomonNXTFrontlineBattleWidget::NativeConstruct() { Super::NativeConstruct(); Build(); Bind(); Refresh(); }
void UNeomonNXTFrontlineBattleWidget::NativeDestruct()
{
    if (Player.IsValid()) Player->OnProfileChanged.RemoveDynamic(this, &UNeomonNXTFrontlineBattleWidget::HandleProfileChanged);
    Player.Reset(); Super::NativeDestruct();
}
void UNeomonNXTFrontlineBattleWidget::SetComponent(UNeomonNXTFrontlineComponent* InComponent)
{
    Component = InComponent; Refresh();
}
void UNeomonNXTFrontlineBattleWidget::Bind()
{
    APlayerController* PC = GetOwningPlayer();
    Component = PC ? PC->FindComponentByClass<UNeomonNXTFrontlineComponent>() : nullptr;
    ANeomonNXTPlayerState* PS = PC ? PC->GetPlayerState<ANeomonNXTPlayerState>() : nullptr;
    if (Player.Get() == PS) return;
    if (Player.IsValid()) Player->OnProfileChanged.RemoveDynamic(this, &UNeomonNXTFrontlineBattleWidget::HandleProfileChanged);
    Player = PS;
    if (PS) PS->OnProfileChanged.AddDynamic(this, &UNeomonNXTFrontlineBattleWidget::HandleProfileChanged);
}

void UNeomonNXTFrontlineBattleWidget::Build()
{
    if (Heading) return;
    if (!WidgetTree) WidgetTree = NewObject<UWidgetTree>(this, TEXT("FrontlineBattleTree"));
    UBorder* Background = WidgetTree->ConstructWidget<UBorder>(); Background->SetBrushColor(NeomonFrontlineUI::Navy); Background->SetPadding(FMargin(12)); WidgetTree->RootWidget = Background;
    UScaleBox* Scale = WidgetTree->ConstructWidget<UScaleBox>(); Scale->SetStretch(EStretch::ScaleToFit); Scale->SetStretchDirection(EStretchDirection::Both); Background->SetContent(Scale);
    USizeBox* Bounds = WidgetTree->ConstructWidget<USizeBox>(); Bounds->SetWidthOverride(FrontlineFrameWidth); Bounds->SetHeightOverride(FrontlineFrameHeight); Scale->AddChild(Bounds);
    UCanvasPanel* Layout = WidgetTree->ConstructWidget<UCanvasPanel>(); Bounds->AddChild(Layout);
    Heading = NeomonFrontlineUI::Text(WidgetTree, TEXT("NEOMON FRONTLINE"), 25, NeomonFrontlineUI::Cyan, true); NeomonFrontlineUI::Place(Layout, Heading, 32, 12, 950, 38);
    Timer = NeomonFrontlineUI::Text(WidgetTree, TEXT("00:00 / 03:00"), 22, NeomonFrontlineUI::Gold, true); Timer->SetJustification(ETextJustify::Right); NeomonFrontlineUI::Place(Layout, Timer, 1040, 12, 208, 38);
    BlueLabel = NeomonFrontlineUI::Text(WidgetTree, TEXT("YOUR PARTY"), 15, NeomonFrontlineUI::Cyan, true); NeomonFrontlineUI::Place(Layout, BlueLabel, 32, 59, 590, 24);
    RedLabel = NeomonFrontlineUI::Text(WidgetTree, TEXT("RIVAL PARTY"), 15, NeomonFrontlineUI::Red, true); RedLabel->SetJustification(ETextJustify::Right); NeomonFrontlineUI::Place(Layout, RedLabel, 658, 59, 590, 24);
    BlueProgress = NeomonFrontlineUI::Bar(WidgetTree, NeomonFrontlineUI::Cyan); NeomonFrontlineUI::Place(Layout, BlueProgress, 32, 87, 590, 5);
    RedProgress = NeomonFrontlineUI::Bar(WidgetTree, NeomonFrontlineUI::Red); RedProgress->SetBarFillType(EProgressBarFillType::RightToLeft); NeomonFrontlineUI::Place(Layout, RedProgress, 658, 87, 590, 5);
    PhaseLabel = NeomonFrontlineUI::Text(WidgetTree, TEXT("Deploying both parties..."), 13, NeomonFrontlineUI::Gold); NeomonFrontlineUI::Place(Layout, PhaseLabel, 32, 99, 1216, 24);
    Stage = WidgetTree->ConstructWidget<UCanvasPanel>(); Stage->SetClipping(EWidgetClipping::ClipToBounds); NeomonFrontlineUI::Place(Layout, Stage, 32, 132, FrontlineViewWidth, FrontlineViewHeight);
    WorldCanvas = WidgetTree->ConstructWidget<UCanvasPanel>(); WorldCanvas->SetRenderTransformPivot(FVector2D::ZeroVector); NeomonFrontlineUI::Place(Stage, WorldCanvas, 0, 0, FrontlineWorldWidth, FrontlineViewHeight);
    UBorder* BluePanel = NeomonFrontlineUI::PanelBox(WidgetTree); BluePanel->SetPadding(FMargin(8)); NeomonFrontlineUI::Place(Layout, BluePanel, 32, 634, 598, 168);
    UBorder* RedPanel = NeomonFrontlineUI::PanelBox(WidgetTree); RedPanel->SetPadding(FMargin(8)); NeomonFrontlineUI::Place(Layout, RedPanel, 650, 634, 598, 168);
    BlueRoster = WidgetTree->ConstructWidget<UWrapBox>(); BlueRoster->SetInnerSlotPadding(FVector2D(4,5)); BluePanel->SetContent(BlueRoster);
    RedRoster = WidgetTree->ConstructWidget<UWrapBox>(); RedRoster->SetInnerSlotPadding(FVector2D(4,5)); RedPanel->SetContent(RedRoster);
    UTextBlock* Hint = NeomonFrontlineUI::Text(WidgetTree, TEXT("AUTO BATTLE  /  Reach the enemy flag or defeat its party."), 12, NeomonFrontlineUI::Muted); Hint->SetJustification(ETextJustify::Center); NeomonFrontlineUI::Place(Layout, Hint, 388, 828, 504, 34);
    Result = NeomonFrontlineUI::PanelBox(WidgetTree, NeomonFrontlineUI::Navy); Result->SetPadding(FMargin(24)); NeomonFrontlineUI::Place(Layout, Result, 212, 260, 856, 314, 100);
    UVerticalBox* ResultBody = WidgetTree->ConstructWidget<UVerticalBox>(); Result->SetContent(ResultBody);
    ResultHeading = NeomonFrontlineUI::Text(WidgetTree, TEXT("CONFIRMING MATCH RESULT"), 29, NeomonFrontlineUI::Gold, true); ResultHeading->SetJustification(ETextJustify::Center); NeomonFrontlineUI::Add(ResultBody, ResultHeading);
    ResultReason = NeomonFrontlineUI::Text(WidgetTree, TEXT(""), 15, NeomonFrontlineUI::White); ResultReason->SetJustification(ETextJustify::Center); NeomonFrontlineUI::Add(ResultBody, ResultReason);
    ResultRewards = NeomonFrontlineUI::Text(WidgetTree, TEXT(""), 18, NeomonFrontlineUI::Green, true); ResultRewards->SetJustification(ETextJustify::Center); NeomonFrontlineUI::Add(ResultBody, ResultRewards, 10);
    ResultSync = NeomonFrontlineUI::Text(WidgetTree, TEXT("Synchronizing your profile..."), 13, NeomonFrontlineUI::Muted); ResultSync->SetJustification(ETextJustify::Center); NeomonFrontlineUI::Add(ResultBody, ResultSync, 8);
    ReturnButton = NeomonFrontlineUI::Button(WidgetTree, TEXT("RETURN TO FRONTLINE"), TEXT("return"), 0, true); ReturnButton->OnAction.AddDynamic(this, &UNeomonNXTFrontlineBattleWidget::HandleAction); NeomonFrontlineUI::Add(ResultBody, ReturnButton, 8);
    Result->SetVisibility(ESlateVisibility::Collapsed);
}

void UNeomonNXTFrontlineBattleWidget::ResetBattle(const FNeomonFrontlineState& State)
{
    Display = State; Display.Serial = INDEX_NONE;
    BlueFighters.Empty(); RedFighters.Empty(); WorldCanvas->ClearChildren(); BlueRoster->ClearChildren(); RedRoster->ClearChildren();
    bDismissPending = false; CameraZoom = FrontlineOverviewZoom; CameraX = 0;
    UBorder* Backdrop = WidgetTree->ConstructWidget<UBorder>(); Backdrop->SetBrushColor(NeomonFrontlineUI::Navy); NeomonFrontlineUI::Place(WorldCanvas, Backdrop, 0, 0, FrontlineWorldWidth, FrontlineViewHeight);
    UTexture2D* Texture = LoadObject<UTexture2D>(nullptr, NeomonNXTFrontlineAssets::GetTexturePath(State.ArenaIndex), nullptr, LOAD_NoWarn | LOAD_Quiet);
    if (Texture)
    {
        UImage* Artwork = WidgetTree->ConstructWidget<UImage>(); Artwork->SetBrushFromTexture(Texture, false); Artwork->SetVisibility(ESlateVisibility::HitTestInvisible); NeomonFrontlineUI::Place(WorldCanvas, Artwork, 0, 0, FrontlineWorldWidth, FrontlineViewHeight);
    }
    else
    {
        const float Ground = FrontlineViewHeight * NeomonNXTFrontlineAssets::GetGroundY(State.ArenaIndex);
        UBorder* Floor = WidgetTree->ConstructWidget<UBorder>(); Floor->SetBrushColor(NeomonFrontlineUI::Panel); NeomonFrontlineUI::Place(WorldCanvas, Floor, 0, Ground, FrontlineWorldWidth, FrontlineViewHeight - Ground);
        UBorder* LineBar = WidgetTree->ConstructWidget<UBorder>(); LineBar->SetBrushColor(NeomonFrontlineUI::Cyan.CopyWithNewOpacity(0.4f)); NeomonFrontlineUI::Place(WorldCanvas, LineBar, 0, Ground, FrontlineWorldWidth, 2);
        for (int32 Side = 0; Side < 2; ++Side)
        {
            const float X = FrontlineWorldWidth * (Side == 0 ? 0.04f : 0.96f);
            UBorder* Pole = WidgetTree->ConstructWidget<UBorder>(); Pole->SetBrushColor(NeomonFrontlineUI::White); NeomonFrontlineUI::Place(WorldCanvas, Pole, X, Ground - 95, 3, 95);
            UBorder* Flag = WidgetTree->ConstructWidget<UBorder>(); Flag->SetBrushColor(Side == 0 ? NeomonFrontlineUI::Cyan : NeomonFrontlineUI::Red); NeomonFrontlineUI::Place(WorldCanvas, Flag, X + (Side == 0 ? 3 : -44), Ground - 95, 44, 27);
        }
    }
    BuildTeam(State.TeamA, true, BlueFighters, BlueRoster);
    BuildTeam(State.TeamB, false, RedFighters, RedRoster);
    Heading->SetText(FText::FromString(FString::Printf(TEXT("NEOMON FRONTLINE  /  %s"), NeomonNXTFrontlineAssets::GetArenaName(State.ArenaIndex))));
}

void UNeomonNXTFrontlineBattleWidget::BuildTeam(const TArray<FNeomonFrontlineUnitView>& Team, bool IsPlayer, TArray<FNeomonFrontlineFighterVisual>& Visuals, UWrapBox* Roster)
{
    const FLinearColor TeamColor = IsPlayer ? NeomonFrontlineUI::Cyan : NeomonFrontlineUI::Red;
    // Server limits both actual parties to twelve. Do not synthesize or equalize their rosters.
    for (int32 Index = 0; Index < FMath::Min(12, Team.Num()); ++Index)
    {
        const FNeomonFrontlineUnitView& Unit = Team[Index]; FNeomonFrontlineFighterVisual V;
        V.Position = Unit.Position; V.TargetPosition = Unit.Position; V.Lane = FMath::Clamp(Unit.Lane, 0, 2); V.bAlive = Unit.HP > 0;
        V.Root = WidgetTree->ConstructWidget<UCanvasPanel>(); V.Root->SetVisibility(ESlateVisibility::HitTestInvisible); NeomonFrontlineUI::Place(WorldCanvas, V.Root, 0, 0, FrontlineFighterWidth, FrontlineFighterHeight, 20 + V.Lane * 20 + Index);
        V.Name = NeomonFrontlineUI::Text(WidgetTree, FString::Printf(TEXT("%s  %d"), *Unit.DisplayName, Unit.Level), 10, TeamColor, true); V.Name->SetJustification(ETextJustify::Center); V.Name->SetAutoWrapText(false); V.Name->SetClipping(EWidgetClipping::ClipToBounds); NeomonFrontlineUI::Place(V.Root, V.Name, 0, 0, FrontlineFighterWidth, 16);
        V.HP = NeomonFrontlineUI::Bar(WidgetTree, IsPlayer ? NeomonFrontlineUI::Green : NeomonFrontlineUI::Red); NeomonFrontlineUI::Place(V.Root, V.HP, 10, 18, 90, 5);
        V.SP = NeomonFrontlineUI::Bar(WidgetTree, NeomonFrontlineUI::Cyan); NeomonFrontlineUI::Place(V.Root, V.SP, 10, 25, 90, 3);
        V.Portrait = CreateWidget<UNeomonNXTFrontlinePortrait>(GetOwningPlayer(), UNeomonNXTFrontlinePortrait::StaticClass());
        V.Portrait->SetNeomon(Unit.SpeciesId, Unit.Variant); V.Portrait->SetMotion(Unit.bMoving, IsPlayer); NeomonFrontlineUI::Place(V.Root, V.Portrait, 4, NeomonNXTFrontlinePresentation::PortraitTop, NeomonNXTFrontlinePresentation::PortraitSize, NeomonNXTFrontlinePresentation::PortraitSize);
        V.HitFlash = NeomonFrontlineUI::PanelBox(WidgetTree, NeomonFrontlineUI::Red.CopyWithNewOpacity(0.3f)); V.HitFlash->SetVisibility(ESlateVisibility::HitTestInvisible); V.HitFlash->SetRenderOpacity(0); NeomonFrontlineUI::Place(V.Root, V.HitFlash, 13, 46, 84, 75, 5);
        V.Damage = NeomonFrontlineUI::Text(WidgetTree, TEXT(""), 21, NeomonFrontlineUI::Gold, true); V.Damage->SetJustification(ETextJustify::Center); NeomonFrontlineUI::Place(V.Root, V.Damage, -10, 34, 130, 32, 10);
        V.Move = NeomonFrontlineUI::Text(WidgetTree, TEXT(""), 10, NeomonFrontlineUI::White, true); V.Move->SetJustification(ETextJustify::Center); NeomonFrontlineUI::Place(V.Root, V.Move, -24, -24, 158, 24, 10);
        USizeBox* RosterBounds = WidgetTree->ConstructWidget<USizeBox>(); RosterBounds->SetWidthOverride(140); RosterBounds->SetHeightOverride(46);
        UCanvasPanel* RosterCard = WidgetTree->ConstructWidget<UCanvasPanel>(); RosterBounds->AddChild(RosterCard);
        UTextBlock* Name = NeomonFrontlineUI::Text(WidgetTree, FString::Printf(TEXT("%s Lv.%d"), *Unit.DisplayName, Unit.Level), 10, TeamColor, true); Name->SetAutoWrapText(false); Name->SetClipping(EWidgetClipping::ClipToBounds); NeomonFrontlineUI::Place(RosterCard, Name, 0, 0, 140, 17);
        V.RosterHP = NeomonFrontlineUI::Bar(WidgetTree, IsPlayer ? NeomonFrontlineUI::Green : NeomonFrontlineUI::Red); NeomonFrontlineUI::Place(RosterCard, V.RosterHP, 0, 18, 136, 5);
        V.RosterSP = NeomonFrontlineUI::Bar(WidgetTree, NeomonFrontlineUI::Cyan); NeomonFrontlineUI::Place(RosterCard, V.RosterSP, 0, 25, 136, 3);
        V.RosterDetail = NeomonFrontlineUI::Text(WidgetTree, TEXT(""), 9, NeomonFrontlineUI::Muted); NeomonFrontlineUI::Place(RosterCard, V.RosterDetail, 0, 30, 140, 16);
        RosterBounds->SetToolTipText(FText::FromString(FString::Printf(TEXT("%s / Level %d / %s"), *Unit.DisplayName, Unit.Level, *NeomonNXTUI::VarietyLabel(Unit.Variant))));
        Roster->AddChildToWrapBox(RosterBounds); Visuals.Add(V);
    }
}

void UNeomonNXTFrontlineBattleWidget::ApplyTeam(const TArray<FNeomonFrontlineUnitView>& Team, bool IsPlayer, TArray<FNeomonFrontlineFighterVisual>& Visuals)
{
    for (int32 Index = 0; Index < Visuals.Num() && Team.IsValidIndex(Index); ++Index)
    {
        const auto& Unit = Team[Index]; auto& V = Visuals[Index];
        V.TargetPosition = FMath::Clamp(Unit.Position, 0.0f, 1000.0f); V.Lane = FMath::Clamp(Unit.Lane, 0, 2); V.bAlive = Unit.HP > 0;
        const float HP = FMath::Clamp(static_cast<float>(Unit.HP) / FMath::Max(1, Unit.MaxHP), 0.0f, 1.0f);
        const float SP = FMath::Clamp(static_cast<float>(Unit.SP) / FMath::Max(1, Unit.MaxSP), 0.0f, 1.0f);
        V.HP->SetPercent(HP); V.RosterHP->SetPercent(HP); V.SP->SetPercent(SP); V.RosterSP->SetPercent(SP);
        V.RosterDetail->SetText(FText::FromString(Unit.HP > 0 ? FString::Printf(TEXT("HP %d/%d  SP %d/%d"), Unit.HP, Unit.MaxHP, Unit.SP, Unit.MaxSP) : TEXT("KNOCKED OUT")));
        V.Name->SetRenderOpacity(V.bAlive ? 1.0f : 0.42f);
        const auto& Opposing = IsPlayer ? Display.TeamB : Display.TeamA;
        bool FaceRight = IsPlayer;
        if (Opposing.IsValidIndex(Unit.TargetSlot)) FaceRight = Opposing[Unit.TargetSlot].Position > Unit.Position;
        V.Portrait->SetMotion(Unit.bMoving && Display.Phase == ENeomonFrontlinePhase::Running, FaceRight);
        V.Portrait->SetKnockedOut(!V.bAlive);
        if (Unit.ActionSerial > V.ActionSerial)
        {
            V.ActionSerial = Unit.ActionSerial; V.ActionAge = 0; V.Portrait->PlayAttack(Unit.ActionSerial); V.Move->SetText(FText::FromString(Unit.MoveName));
        }
        if (Unit.HitSerial > V.HitSerial)
        {
            V.HitSerial = Unit.HitSerial; V.HitAge = 0;
            V.Damage->SetText(FText::FromString(Unit.LastDamage > 0 ? FString::Printf(TEXT("-%d"), Unit.LastDamage) : TEXT("MISS")));
        }
    }
}

void UNeomonNXTFrontlineBattleWidget::Refresh()
{
    Build(); Bind();
    const ANeomonNXTPlayerController* PC = Cast<ANeomonNXTPlayerController>(GetOwningPlayer());
    if (!Component.IsValid() || !Player.IsValid() || !PC || !PC->IsOwnerProfileReady() || Component->State.AccountId != Player->Profile.AccountId) return;
    const FNeomonFrontlineState& Incoming = Component->State;
    if (Incoming.Phase == ENeomonFrontlinePhase::Idle) return;
    if (Incoming.BattleId != Display.BattleId) ResetBattle(Incoming);
    if (Incoming.Serial > Display.Serial)
    {
        Display = Incoming;
        ApplyTeam(Display.TeamA, true, BlueFighters); ApplyTeam(Display.TeamB, false, RedFighters);
        BlueLabel->SetText(FText::FromString(FString::Printf(TEXT("%s  /  %d OF %d ACTIVE"), *Display.PlayerName, FrontlineLiving(Display.TeamA), Display.TeamA.Num())));
        RedLabel->SetText(FText::FromString(FString::Printf(TEXT("%s  /  %d OF %d ACTIVE"), *Display.RivalName, FrontlineLiving(Display.TeamB), Display.TeamB.Num())));
        const int32 Seconds = FMath::Max(0, FMath::FloorToInt(Display.ElapsedSeconds)); Timer->SetText(FText::FromString(FString::Printf(TEXT("%02d:%02d / 03:00"), Seconds/60, Seconds%60)));
        float LeadA = 40.0f, LeadB = 960.0f;
        for (const auto& Unit : Display.TeamA) if (Unit.HP > 0) LeadA = FMath::Max(LeadA, Unit.Position);
        for (const auto& Unit : Display.TeamB) if (Unit.HP > 0) LeadB = FMath::Min(LeadB, Unit.Position);
        BlueProgress->SetPercent(FMath::Clamp((LeadA - 40.0f) / 920.0f, 0.0f, 1.0f));
        RedProgress->SetPercent(FMath::Clamp((960.0f - LeadB) / 920.0f, 0.0f, 1.0f));
        const FString Phase = Display.Phase == ENeomonFrontlinePhase::Deployment ? TEXT("DEPLOYMENT  /  Both parties are taking their positions.")
            : Display.Phase == ENeomonFrontlinePhase::Running ? TEXT("LIVE  /  Blue advances right. Red advances left. Reach the opposing flag.")
            : Display.Phase == ENeomonFrontlinePhase::Settling ? TEXT("MATCH COMPLETE  /  Confirming the result...") : TEXT("MATCH COMPLETE");
        PhaseLabel->SetText(FText::FromString(Phase));
    }
    RefreshResult();
}

bool UNeomonNXTFrontlineBattleWidget::HasVerifiedResult() const
{
    const ANeomonNXTPlayerController* PC = Cast<ANeomonNXTPlayerController>(GetOwningPlayer());
    return PC && PC->IsOwnerProfileReady() && Player.IsValid() && Display.Phase == ENeomonFrontlinePhase::Finished
        && Player->Profile.AccountId == Display.AccountId && Player->Profile.Frontline.LastSettledBattleId == Display.BattleId
        && Player->Profile.CommerceRevision >= Display.ResultProfileRevision;
}

void UNeomonNXTFrontlineBattleWidget::RefreshResult()
{
    const bool Complete = Display.Phase == ENeomonFrontlinePhase::Settling || Display.Phase == ENeomonFrontlinePhase::Finished;
    Result->SetVisibility(Complete ? ESlateVisibility::Visible : ESlateVisibility::Collapsed);
    if (!Complete) return;
    const bool Verified = HasVerifiedResult();
    ResultHeading->SetText(FText::FromString(Display.Phase == ENeomonFrontlinePhase::Settling ? TEXT("CONFIRMING MATCH RESULT") : Display.Winner == 0 ? TEXT("VICTORY") : Display.Winner == 1 ? TEXT("DEFEAT") : TEXT("DRAW")));
    ResultHeading->SetColorAndOpacity(Display.Winner == 0 ? NeomonFrontlineUI::Gold : Display.Winner == 1 ? NeomonFrontlineUI::Red : NeomonFrontlineUI::Cyan);
    ResultReason->SetText(FText::FromString(Display.ResultReason));
    // Never display predicted reward balances while the transaction or profile transfer is pending.
    ResultRewards->SetText(FText::FromString(Verified ? FString::Printf(TEXT("+%s CREDITS  /  +%s PARTY XP"), *NeomonFrontlineUI::Number(Display.CreditsAwarded), *NeomonFrontlineUI::Number(Display.ExperienceAwarded)) : TEXT("")));
    ResultSync->SetText(FText::FromString(Verified ? TEXT("Account confirmed. Career statistics are up to date.") : TEXT("Synchronizing your profile... Your result will appear after confirmation.")));
    ReturnButton->SetIsEnabled(Verified && !bDismissPending);
    FrontlineSetButtonLabel(ReturnButton, bDismissPending ? TEXT("RETURNING...") : TEXT("RETURN TO FRONTLINE"));
}

void UNeomonNXTFrontlineBattleWidget::AnimateTeam(TArray<FNeomonFrontlineFighterVisual>& Visuals, float DeltaSeconds)
{
    for (auto& V : Visuals)
    {
        const float Ground = FrontlineViewHeight * NeomonNXTFrontlineAssets::GetGroundY(Display.ArenaIndex, V.Lane);
        V.Position = FMath::FInterpTo(V.Position, V.TargetPosition, DeltaSeconds, 12.0f);
        V.HitAge += DeltaSeconds; V.ActionAge += DeltaSeconds;
        if (UCanvasPanelSlot* FighterSlot = Cast<UCanvasPanelSlot>(V.Root->Slot))
            FighterSlot->SetPosition(FVector2D(FrontlineWorldWidth * V.Position/1000.0f - FrontlineFighterWidth*0.5f, Ground - NeomonNXTFrontlinePresentation::FighterFootY));
        V.HitFlash->SetRenderOpacity(FMath::Clamp(1.0f - V.HitAge / 0.24f, 0.0f, 1.0f));
        V.Damage->SetRenderOpacity(FMath::Clamp((0.9f - V.HitAge)/0.45f, 0.0f, 1.0f));
        V.Damage->SetRenderTranslation(FVector2D(0, -FMath::Min(V.HitAge, 0.9f)*30.0f));
        V.Move->SetRenderOpacity(FMath::Clamp((1.1f - V.ActionAge)/0.35f, 0.0f, 1.0f));
    }
}

void UNeomonNXTFrontlineBattleWidget::NativeTick(const FGeometry& Geometry, float DeltaSeconds)
{
    Super::NativeTick(Geometry, DeltaSeconds);
    RequestPendingAge += DeltaSeconds;
    if (RequestPendingAge > 5.0f) bDismissPending = false;
    PollElapsed += DeltaSeconds;
    if (PollElapsed >= 0.1f) { PollElapsed = 0; Refresh(); }
    if (!WorldCanvas || !Display.BattleId.IsValid()) return;
    AnimateTeam(BlueFighters, DeltaSeconds); AnimateTeam(RedFighters, DeltaSeconds);
    float Focus = 0.0f; int32 FocusCount = 0;
    for (const auto& Unit : Display.TeamA) if (Unit.HP > 0 && Display.TeamB.IsValidIndex(Unit.TargetSlot)) { Focus += (Unit.Position + Display.TeamB[Unit.TargetSlot].Position) * 0.5f; ++FocusCount; }
    if (FocusCount > 0) Focus /= FocusCount;
    else
    {
        float LeadingBlue = 40.0f, LeadingRed = 960.0f;
        for (const auto& V : BlueFighters) if (V.bAlive) LeadingBlue = FMath::Max(LeadingBlue, V.Position);
        for (const auto& V : RedFighters) if (V.bAlive) LeadingRed = FMath::Min(LeadingRed, V.Position);
        Focus = FrontlineLiving(Display.TeamA) == 0 ? LeadingRed : FrontlineLiving(Display.TeamB) == 0 ? LeadingBlue : (LeadingBlue + LeadingRed)*0.5f;
    }
    const float TargetZoom = Display.Phase != ENeomonFrontlinePhase::Running ? FrontlineOverviewZoom : 1.0f;
    CameraZoom = FMath::FInterpTo(CameraZoom, TargetZoom, DeltaSeconds, 3.0f);
    const float MaxPan = FMath::Max(0.0f, FrontlineWorldWidth * CameraZoom - FrontlineViewWidth);
    const float TargetPan = FMath::Clamp(Focus/1000.0f * FrontlineWorldWidth * CameraZoom - FrontlineViewWidth*0.5f, 0.0f, MaxPan);
    CameraX = FMath::FInterpTo(CameraX, TargetPan, DeltaSeconds, 2.0f);
    WorldCanvas->SetRenderScale(FVector2D(CameraZoom, CameraZoom));
    WorldCanvas->SetRenderTranslation(FVector2D(-CameraX, (FrontlineViewHeight - FrontlineViewHeight*CameraZoom)*0.5f));
}

void UNeomonNXTFrontlineBattleWidget::HandleProfileChanged() { Refresh(); }
void UNeomonNXTFrontlineBattleWidget::HandleAction(const FString& Action, int32 Payload)
{
    (void)Payload; Bind();
    const ANeomonNXTPlayerController* PC = Cast<ANeomonNXTPlayerController>(GetOwningPlayer());
    if (!Component.IsValid() || !Player.IsValid() || !PC || !PC->IsOwnerProfileReady() || Display.AccountId != Player->Profile.AccountId || Component->State.BattleId != Display.BattleId) return;
    if (Action == TEXT("return") && HasVerifiedResult() && !bDismissPending)
    {
        bDismissPending = true; RequestPendingAge = 0.0f; Component->ServerDismiss(Display.BattleId);
    }
    RefreshResult();
}
