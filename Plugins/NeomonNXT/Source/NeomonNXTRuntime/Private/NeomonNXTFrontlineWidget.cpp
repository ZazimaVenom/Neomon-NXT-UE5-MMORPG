#include "NeomonNXTFrontlineWidget.h"
#include "NeomonNXTFrontlineAssets.h"
#include "NeomonNXTFrontlineComponent.h"
#include "NeomonNXTFrontlineTypes.h"
#include "NeomonNXTFrontlineUI.h"
#include "NeomonNXTPlayerController.h"
#include "NeomonNXTPlayerState.h"
#include "Components/Image.h"
#include "Components/ScaleBox.h"
#include "Components/ScrollBox.h"
#include "Components/SizeBox.h"
#include "Components/WrapBox.h"
#include "Components/WrapBoxSlot.h"
#include "Engine/Texture2D.h"


namespace
{
    // Match the server's two-second request limit, with a small transport margin.
    constexpr float MatchmakingRequestCooldown = 2.1f;

    UWidget* FrontlinePartnerPreview(UWidgetTree* Tree, const FNeomonFrontlinePartnerPreview& Partner, float Width)
    {
        USizeBox* Bounds = Tree->ConstructWidget<USizeBox>(); Bounds->SetWidthOverride(Width);
        UVerticalBox* Body = Tree->ConstructWidget<UVerticalBox>(); Bounds->AddChild(Body);
        USizeBox* Portrait = NeomonNXTUI::AnimatedPortrait(Tree, Partner.SpeciesId, Partner.Variant, 48, 48);
        UVerticalBoxSlot* ImageSlot = Body->AddChildToVerticalBox(Portrait); ImageSlot->SetHorizontalAlignment(HAlign_Center);
        UTextBlock* Caption = NeomonFrontlineUI::Text(Tree, FString::Printf(TEXT("%s\nLv.%d"), *Partner.DisplayName, Partner.Level), 10);
        Caption->SetJustification(ETextJustify::Center); Body->AddChildToVerticalBox(Caption);
        Bounds->SetToolTipText(FText::FromString(FString::Printf(TEXT("%s | %s | Level %d"), *Partner.DisplayName, *NeomonNXTUI::VarietyLabel(Partner.Variant), Partner.Level)));
        return Bounds;
    }
}

TSharedRef<SWidget> UNeomonNXTFrontlineWidget::RebuildWidget() { Build(); return Super::RebuildWidget(); }

void UNeomonNXTFrontlineWidget::NativeConstruct()
{
    Super::NativeConstruct(); Build(); Bind(); Refresh();
}

void UNeomonNXTFrontlineWidget::NativeDestruct()
{
    if (Player.IsValid()) Player->OnProfileChanged.RemoveDynamic(this, &UNeomonNXTFrontlineWidget::HandleProfileChanged);
    Player.Reset(); bStartPending = false; bRefreshPending = false;
    Super::NativeDestruct();
}

void UNeomonNXTFrontlineWidget::SetComponent(UNeomonNXTFrontlineComponent* InComponent)
{
    if (Component.Get() != InComponent)
    {
        Component = InComponent; LastLobbyRevision = INDEX_NONE; SelectedRivalId.Empty(); RequestError.Empty();
        bRefreshPending = false; bStartPending = false; RequestElapsed = 100.0f; StartElapsed = 100.0f;
    }
    Refresh();
}

void UNeomonNXTFrontlineWidget::Bind()
{
    APlayerController* PC = GetOwningPlayer();
    UNeomonNXTFrontlineComponent* Current = PC ? PC->FindComponentByClass<UNeomonNXTFrontlineComponent>() : nullptr;
    if (Component.Get() != Current)
    {
        Component = Current; LastLobbyRevision = INDEX_NONE; SelectedRivalId.Empty(); RequestError.Empty();
        bRefreshPending = false; bStartPending = false; RequestElapsed = 100.0f; StartElapsed = 100.0f;
    }
    ANeomonNXTPlayerState* PS = PC ? PC->GetPlayerState<ANeomonNXTPlayerState>() : nullptr;
    if (Player.Get() == PS) return;
    if (Player.IsValid()) Player->OnProfileChanged.RemoveDynamic(this, &UNeomonNXTFrontlineWidget::HandleProfileChanged);
    Player = PS;
    if (PS) PS->OnProfileChanged.AddDynamic(this, &UNeomonNXTFrontlineWidget::HandleProfileChanged);
    LastLobbyRevision = INDEX_NONE; SelectedRivalId.Empty(); RequestError.Empty(); bRefreshPending = false; bStartPending = false;
}

void UNeomonNXTFrontlineWidget::Build()
{
    if (Status) return;
    if (!WidgetTree) WidgetTree = NewObject<UWidgetTree>(this, TEXT("FrontlineLobbyTree"));
    UScrollBox* Scroll = WidgetTree->ConstructWidget<UScrollBox>(); WidgetTree->RootWidget = Scroll;
    UBorder* Shell = NeomonFrontlineUI::PanelBox(WidgetTree, NeomonFrontlineUI::Navy); Shell->SetPadding(FMargin(18)); Scroll->AddChild(Shell);
    UVerticalBox* Body = WidgetTree->ConstructWidget<UVerticalBox>(); Shell->SetContent(Body);
    NeomonFrontlineUI::Add(Body, NeomonFrontlineUI::Text(WidgetTree, TEXT("NEOMON FRONTLINE"), 26, NeomonFrontlineUI::Cyan, true));
    NeomonFrontlineUI::Add(Body, NeomonFrontlineUI::Text(WidgetTree, TEXT("Your party. One battlefield. A race to the flag."), 15, NeomonFrontlineUI::Gold));
    NeomonFrontlineUI::Add(Body, NeomonFrontlineUI::Text(WidgetTree, TEXT("Deploy every available member of your current party against a nearby-level AI rival's real team. Neomon move and fight independently. Reach the enemy flag or knock out the opposing party to win; simultaneous finishes and the time limit can produce a draw."), 12, NeomonFrontlineUI::Muted));
    Career = NeomonFrontlineUI::Text(WidgetTree, TEXT("Synchronizing your Frontline career..."), 16, NeomonFrontlineUI::White, true);
    UBorder* CareerPanel = NeomonFrontlineUI::PanelBox(WidgetTree); CareerPanel->SetContent(Career); NeomonFrontlineUI::Add(Body, CareerPanel, 8);
    UHorizontalBox* Actions = WidgetTree->ConstructWidget<UHorizontalBox>();
    RefreshButton = NeomonFrontlineUI::Button(WidgetTree, TEXT("REFRESH MATCHMAKING"), TEXT("refresh"));
    RefreshButton->OnAction.AddDynamic(this, &UNeomonNXTFrontlineWidget::HandleAction);
    NeomonFrontlineUI::Row(Actions, RefreshButton); NeomonFrontlineUI::Add(Body, Actions, 6);
    Status = NeomonFrontlineUI::Text(WidgetTree, TEXT("Use Refresh Matchmaking to search once for nearby-level rivals."), 12, NeomonFrontlineUI::Muted); NeomonFrontlineUI::Add(Body, Status);
    PartySummary = NeomonFrontlineUI::Text(WidgetTree, TEXT("YOUR PARTY"), 15, NeomonFrontlineUI::Cyan, true); NeomonFrontlineUI::Add(Body, PartySummary, 8);
    Party = WidgetTree->ConstructWidget<UWrapBox>(); Party->SetInnerSlotPadding(FVector2D(8,6)); NeomonFrontlineUI::Add(Body, Party);
    NeomonFrontlineUI::Add(Body, NeomonFrontlineUI::Text(WidgetTree, TEXT("01 / SELECT AN AI RIVAL"), 15, NeomonFrontlineUI::Cyan, true), 12);
    NeomonFrontlineUI::Add(Body, NeomonFrontlineUI::Text(WidgetTree, TEXT("Refresh Matchmaking searches once and keeps the results here until your next refresh. Closest average party levels appear first. Previews show each real team at search time; both current parties are checked when you deploy."), 12, NeomonFrontlineUI::Muted));
    Rivals = WidgetTree->ConstructWidget<UVerticalBox>(); NeomonFrontlineUI::Add(Body, Rivals);
    NeomonFrontlineUI::Add(Body, NeomonFrontlineUI::Text(WidgetTree, TEXT("02 / CHOOSE YOUR BATTLEFIELD"), 15, NeomonFrontlineUI::Cyan, true), 12);
    UWrapBox* Arenas = WidgetTree->ConstructWidget<UWrapBox>(); Arenas->SetInnerSlotPadding(FVector2D(8,8)); NeomonFrontlineUI::Add(Body, Arenas);
    for (int32 Index = 0; Index < NeomonNXTFrontlineAssets::ArenaCount; ++Index)
    {
        USizeBox* Bounds = WidgetTree->ConstructWidget<USizeBox>(); Bounds->SetWidthOverride(244.0f);
        UNeomonNXTActionButton* Choice = NeomonFrontlineUI::Button(WidgetTree, TEXT(""), TEXT("arena"), Index);
        Choice->OnAction.AddDynamic(this, &UNeomonNXTFrontlineWidget::HandleAction); ArenaButtons.Add(Choice); Bounds->AddChild(Choice);
        UVerticalBox* Card = WidgetTree->ConstructWidget<UVerticalBox>(); Choice->SetContent(Card);
        USizeBox* ArtBounds = WidgetTree->ConstructWidget<USizeBox>(); ArtBounds->SetWidthOverride(216); ArtBounds->SetHeightOverride(72);
        UImage* Art = WidgetTree->ConstructWidget<UImage>();
        UTexture2D* Texture = LoadObject<UTexture2D>(nullptr, NeomonNXTFrontlineAssets::GetTexturePath(Index), nullptr, LOAD_NoWarn | LOAD_Quiet);
        Art->SetBrushFromTexture(Texture, false); Art->SetVisibility(ESlateVisibility::HitTestInvisible);
        if (!Texture) Art->SetColorAndOpacity(NeomonFrontlineUI::Panel);
        ArtBounds->AddChild(Art); NeomonFrontlineUI::Add(Card, ArtBounds, 0);
        NeomonFrontlineUI::Add(Card, NeomonFrontlineUI::Text(WidgetTree, NeomonNXTFrontlineAssets::GetArenaName(Index), 12, NeomonFrontlineUI::White, true), 4);
        Arenas->AddChildToWrapBox(Bounds);
    }
    MatchSummary = NeomonFrontlineUI::Text(WidgetTree, TEXT("Refresh matchmaking, select a rival, then deploy your party."), 13, NeomonFrontlineUI::Gold); NeomonFrontlineUI::Add(Body, MatchSummary, 8);
    Start = NeomonFrontlineUI::Button(WidgetTree, TEXT("DEPLOY PARTY"), TEXT("start"), 0, true);
    Start->OnAction.AddDynamic(this, &UNeomonNXTFrontlineWidget::HandleAction); NeomonFrontlineUI::Add(Body, Start, 6);
    NeomonFrontlineUI::Add(Body, NeomonFrontlineUI::Text(WidgetTree, TEXT("Wins award credits and experience to participating Neomon. Career totals and rewards update after account confirmation."), 12, NeomonFrontlineUI::Muted), 10);
}

void UNeomonNXTFrontlineWidget::RefreshLobby()
{
    if (!Component.IsValid() || !Rivals || !Player.IsValid() || Component->Lobby.AccountId != Player->Profile.AccountId) return;
    const FNeomonFrontlineLobby& Lobby = Component->Lobby;
    if (LastLobbyRevision == Lobby.Revision) return;
    // Begin retry cooldowns at the reply, so transport latency cannot consume them.
    if (bRefreshPending) RequestElapsed = 0.0f;
    if (bStartPending) StartElapsed = 0.0f;
    LastLobbyRevision = Lobby.Revision; bRefreshPending = false; bStartPending = false; RequestError.Empty();
    Party->ClearChildren(); Rivals->ClearChildren(); RivalButtons.Empty();
    PartySummary->SetText(FText::FromString(FString::Printf(TEXT("YOUR PARTY / %d NEOMON / AVERAGE Lv.%.1f"), Lobby.PlayerParty.Num(), Lobby.PlayerAverageLevel)));
    for (const FNeomonFrontlinePartnerPreview& Partner : Lobby.PlayerParty) Party->AddChildToWrapBox(FrontlinePartnerPreview(WidgetTree, Partner, 94));
    bool bSelectionExists = false;
    for (int32 Index = 0; Index < Lobby.Opponents.Num(); ++Index)
    {
        const FNeomonFrontlineOpponent& Rival = Lobby.Opponents[Index];
        bSelectionExists |= Rival.RivalId == SelectedRivalId;
        UNeomonNXTActionButton* Choice = NeomonFrontlineUI::Button(WidgetTree, TEXT(""), TEXT("rival"), Index);
        Choice->OnAction.AddDynamic(this, &UNeomonNXTFrontlineWidget::HandleAction); RivalButtons.Add(Choice);
        UVerticalBox* Card = WidgetTree->ConstructWidget<UVerticalBox>(); Choice->SetContent(Card);
        const FString Heading = FString::Printf(TEXT("%s%s  /  %d NEOMON  /  AVERAGE Lv.%.1f  /  LEVEL GAP %.1f"),
            Index == 0 ? TEXT("CLOSEST  |  ") : TEXT(""), *Rival.DisplayName, Rival.Party.Num(), Rival.AverageLevel, FMath::Abs(Rival.AverageLevel-Lobby.PlayerAverageLevel));
        NeomonFrontlineUI::Add(Card, NeomonFrontlineUI::Text(WidgetTree, Heading, 13, Index == 0 ? NeomonFrontlineUI::Gold : NeomonFrontlineUI::White, true));
        UWrapBox* Preview = WidgetTree->ConstructWidget<UWrapBox>(); Preview->SetInnerSlotPadding(FVector2D(5,4)); NeomonFrontlineUI::Add(Card, Preview);
        for (const FNeomonFrontlinePartnerPreview& Partner : Rival.Party) Preview->AddChildToWrapBox(FrontlinePartnerPreview(WidgetTree, Partner, 84));
        NeomonFrontlineUI::Add(Rivals, Choice, 5);
    }
    if (!bSelectionExists) SelectedRivalId.Empty();
    if (Lobby.Opponents.IsEmpty()) NeomonFrontlineUI::Add(Rivals, NeomonFrontlineUI::Text(WidgetTree, TEXT("No available rivals yet. Use Refresh Matchmaking to search."), 13, NeomonFrontlineUI::Muted));
}

void UNeomonNXTFrontlineWidget::RefreshSelection()
{
    if (!Start) return;
    const ANeomonNXTPlayerController* PC = Cast<ANeomonNXTPlayerController>(GetOwningPlayer());
    const bool Ready = PC && PC->IsOwnerProfileReady() && Player.IsValid() && !Player->Profile.AccountId.IsEmpty();
    const bool MatchingAccount = Ready && Component.IsValid() && Component->Lobby.AccountId == Player->Profile.AccountId;
    const bool Idle = Component.IsValid() && Component->State.Phase == ENeomonFrontlinePhase::Idle;
    const FNeomonFrontlineOpponent* Selected = nullptr;
    if (MatchingAccount)
    {
        for (int32 Index = 0; Index < Component->Lobby.Opponents.Num(); ++Index)
        {
            const FNeomonFrontlineOpponent& Rival = Component->Lobby.Opponents[Index];
            const bool Chosen = Rival.RivalId == SelectedRivalId;
            if (Chosen) Selected = &Rival;
            if (RivalButtons.IsValidIndex(Index)) { NeomonNXTUI::StyleButton(RivalButtons[Index], NeomonFrontlineUI::Cyan, Chosen); RivalButtons[Index]->SetIsEnabled(Ready && Idle && !bStartPending && !bRefreshPending); }
        }
    }
    for (int32 Index = 0; Index < ArenaButtons.Num(); ++Index)
    {
        NeomonNXTUI::StyleButton(ArenaButtons[Index], NeomonFrontlineUI::Cyan, Index == SelectedArena);
        ArenaButtons[Index]->SetIsEnabled(Ready && Idle && !bStartPending);
    }
    Start->SetIsEnabled(Ready && Idle && !bStartPending && !bRefreshPending && StartElapsed >= MatchmakingRequestCooldown && Selected && !Component->Lobby.PlayerParty.IsEmpty());
    RefreshButton->SetIsEnabled(Ready && Idle && !bStartPending && !bRefreshPending && RequestElapsed >= MatchmakingRequestCooldown);
    if (bStartPending) Status->SetText(FText::FromString(TEXT("Preparing your teams on the server...")));
    else if (bRefreshPending) Status->SetText(FText::FromString(TEXT("Finding the closest available rivals...")));
    else if (!Ready) Status->SetText(FText::FromString(TEXT("Synchronizing your account...")));
    else if (!RequestError.IsEmpty() && Idle) Status->SetText(FText::FromString(RequestError));
    else if (MatchingAccount) Status->SetText(FText::FromString(Component->Lobby.Status));
    else Status->SetText(FText::FromString(TEXT("Use Refresh Matchmaking to search once for nearby-level rivals.")));
    MatchSummary->SetText(FText::FromString(Selected && Ready ? FString::Printf(TEXT("%s  /  YOU %d vs. %d %s  /  %s"),
        *Player->Profile.Username, Component->Lobby.PlayerParty.Num(), Selected->Party.Num(), *Selected->DisplayName,
        NeomonNXTFrontlineAssets::GetArenaName(SelectedArena)) : TEXT("Refresh matchmaking, select a rival, then deploy your party.")));
}

void UNeomonNXTFrontlineWidget::Refresh()
{
    Build(); Bind();
    const ANeomonNXTPlayerController* PC = Cast<ANeomonNXTPlayerController>(GetOwningPlayer());
    const bool Ready = PC && PC->IsOwnerProfileReady() && Player.IsValid() && !Player->Profile.AccountId.IsEmpty();
    if (Ready)
    {
        const FNeomonFrontlineCareer& C = Player->Profile.Frontline;
        Career->SetText(FText::FromString(FString::Printf(TEXT("%d WINS     %d LOSSES     %d DRAWS\n%s CREDITS EARNED"), C.Wins, C.Losses, C.Draws, *NeomonFrontlineUI::Number(C.CreditsEarned))));
        RefreshLobby();
    }
    else Career->SetText(FText::FromString(TEXT("Synchronizing your Frontline career...")));
    if (!Ready || !Component.IsValid() || Component->Lobby.AccountId != Player->Profile.AccountId)
    {
        Party->ClearChildren(); Rivals->ClearChildren(); RivalButtons.Empty(); SelectedRivalId.Empty(); LastLobbyRevision = INDEX_NONE;
        PartySummary->SetText(FText::FromString(Ready ? TEXT("YOUR PARTY / REFRESH MATCHMAKING TO LOAD") : TEXT("YOUR PARTY / SYNCHRONIZING")));
    }
    RefreshSelection();
}

void UNeomonNXTFrontlineWidget::RequestRivals()
{
    Bind();
    const ANeomonNXTPlayerController* PC = Cast<ANeomonNXTPlayerController>(GetOwningPlayer());
    if (!Component.IsValid() || !PC || !PC->IsOwnerProfileReady() || Component->State.Phase != ENeomonFrontlinePhase::Idle ||
        bRefreshPending || bStartPending || RequestElapsed < MatchmakingRequestCooldown) return;
    RequestError.Empty(); RequestElapsed = 0.0f; bRefreshPending = true; Component->ServerRefresh(); RefreshSelection();
}

// Profile replication refreshes presentation only. A search is always a player action.
void UNeomonNXTFrontlineWidget::HandleProfileChanged() { Refresh(); }

void UNeomonNXTFrontlineWidget::NativeTick(const FGeometry& Geometry, float DeltaSeconds)
{
    Super::NativeTick(Geometry, DeltaSeconds); PollElapsed += DeltaSeconds; RequestElapsed += DeltaSeconds; StartElapsed += DeltaSeconds;
    if (PollElapsed < 0.25f) return;
    PollElapsed = 0.0f;
    if (RequestElapsed > 8.0f && (bRefreshPending || bStartPending))
    {
        bRefreshPending = false; bStartPending = false;
        RequestError = TEXT("The server has not confirmed your request yet. You can retry when ready.");
    }
    Refresh();
}

void UNeomonNXTFrontlineWidget::HandleAction(const FString& Action, int32 Payload)
{
    Bind();
    if (Action == TEXT("refresh")) { RequestRivals(); return; }
    const ANeomonNXTPlayerController* PC = Cast<ANeomonNXTPlayerController>(GetOwningPlayer());
    if (!Component.IsValid() || !Player.IsValid() || !PC || !PC->IsOwnerProfileReady() ||
        Component->State.Phase != ENeomonFrontlinePhase::Idle || bStartPending) return;
    if (Action == TEXT("arena") && Payload >= 0 && Payload < NeomonNXTFrontlineAssets::ArenaCount)
    { SelectedArena = Payload; RefreshSelection(); return; }
    if (bRefreshPending || Component->Lobby.AccountId != Player->Profile.AccountId) return;
    if (Action == TEXT("rival") && Component->Lobby.Opponents.IsValidIndex(Payload)) SelectedRivalId = Component->Lobby.Opponents[Payload].RivalId;
    else if (Action == TEXT("start") && Component.IsValid() && Start && Start->GetIsEnabled() && !SelectedRivalId.IsEmpty())
    {
        RequestError.Empty(); bStartPending = true; RequestElapsed = 0.0f; StartElapsed = 0.0f;
        Component->ServerStart(SelectedRivalId, SelectedArena);
    }
    RefreshSelection();
}
