#include "NeomonNXTMainMenuWidget.h"
#include "NeomonNXTAuthSubsystem.h"
#include "NeomonNXTGameInstance.h"
#include "NeomonNXTSettings.h"
#include "NeomonNXTUIComponents.h"
#include "NeomonNXTVideoSettingsWidget.h"
#include "NeomonNXTAudioSubsystem.h"
#include "InputCoreTypes.h"
#include "Kismet/KismetSystemLibrary.h"
#include "Blueprint/WidgetTree.h"
#include "Components/Border.h"
#include "Components/Button.h"
#include "Components/EditableTextBox.h"
#include "Components/HorizontalBox.h"
#include "Components/HorizontalBoxSlot.h"
#include "Components/Overlay.h"
#include "Components/OverlaySlot.h"
#include "Components/SizeBox.h"
#include "Components/ScaleBox.h"
#include "Components/ScrollBox.h"
#include "Components/Spacer.h"
#include "Components/TextBlock.h"
#include "Components/VerticalBox.h"
#include "Components/VerticalBoxSlot.h"
#include "Components/WidgetSwitcher.h"

namespace NeomonMenuUI
{
    static const FLinearColor BG(0.012f, 0.022f, 0.052f, 1.0f);
    static const FLinearColor Panel(0.025f, 0.055f, 0.11f, 0.97f);
    static const FLinearColor Accent(0.06f, 0.85f, 0.95f, 1.0f);
    static const FLinearColor Accent2(0.64f, 0.28f, 1.0f, 1.0f);
    static const FLinearColor Text(0.92f, 0.97f, 1.0f, 1.0f);
    static const FLinearColor Muted(0.70f, 0.79f, 0.86f, 1.0f);
    static const FLinearColor Error(1.0f, 0.34f, 0.36f, 1.0f);

    UTextBlock* TextBlock(UWidgetTree* Tree, const FString& Value, int32 Size, FLinearColor Color, bool bBold=false)
    {
        UTextBlock* T = Tree->ConstructWidget<UTextBlock>();
        T->SetText(FText::FromString(Value));
        T->SetAutoWrapText(true);
        T->SetColorAndOpacity(FSlateColor(Color));
        FSlateFontInfo Font = T->GetFont(); Font.Size = Size; Font.TypefaceFontName = bBold ? FName(TEXT("Bold")) : FName(TEXT("Regular"));
        T->SetFont(Font);
        return T;
    }

    UButton* Button(UWidgetTree* Tree, const FString& Label)
    {
        UButton* B = Tree->ConstructWidget<UButton>();
        NeomonNXTUI::StyleButton(B, Accent);
        UTextBlock* T = TextBlock(Tree, Label, 16, Text, true);
        T->SetJustification(ETextJustify::Center);
        B->SetToolTipText(FText::FromString(Label));
        B->AddChild(T);
        return B;
    }

    UEditableTextBox* Input(UWidgetTree* Tree, const FString& Hint, bool bPassword)
    {
        UEditableTextBox* E = Tree->ConstructWidget<UEditableTextBox>();
        E->SetHintText(FText::FromString(Hint));
        E->SetIsPassword(bPassword);
        NeomonNXTUI::StyleInput(E);
        return E;
    }

    void Add(UVerticalBox* Box, UWidget* Widget, float Pad=7.0f, bool bFill=false)
    {
        if (UVerticalBoxSlot* Slot = Box->AddChildToVerticalBox(Widget))
        {
            Slot->SetPadding(FMargin(0, Pad));
            Slot->SetHorizontalAlignment(HAlign_Fill);
            if (bFill) Slot->SetSize(FSlateChildSize(ESlateSizeRule::Fill));
        }
    }
}

void UNeomonNXTMainMenuWidget::NativeOnInitialized()
{
    Super::NativeOnInitialized();
    BuildNativeUI();
    if (UGameInstance* GI = GetGameInstance())
    {
        if (UNeomonNXTAuthSubsystem* Auth = GI->GetSubsystem<UNeomonNXTAuthSubsystem>())
        {
            Auth->OnAuthResult.RemoveDynamic(this, &UNeomonNXTMainMenuWidget::HandleAuthResult);
            Auth->OnAuthResult.AddDynamic(this, &UNeomonNXTMainMenuWidget::HandleAuthResult);
        }
    }
}

void UNeomonNXTMainMenuWidget::NativeConstruct()
{
    Super::NativeConstruct();
    BuildNativeUI();
    UNeomonNXTAuthSubsystem* Auth = GetGameInstance() ? GetGameInstance()->GetSubsystem<UNeomonNXTAuthSubsystem>() : nullptr;
    if (Auth && Auth->HasPendingCredentials())
    {
        ShowServerPage();
    }
    else
    {
        ShowAuthentication();
        if (Auth && !Auth->GetLastAuthMessage().IsEmpty()) SetAuthStatus(Auth->GetLastAuthMessage(), !Auth->WasLastAuthSuccessful());
    }
}

void UNeomonNXTMainMenuWidget::BuildNativeUI()
{
    if (bBuilt || !WidgetTree) return;
    bBuilt = true;
    using namespace NeomonMenuUI;

    UOverlay* Root = WidgetTree->ConstructWidget<UOverlay>();
    WidgetTree->RootWidget = Root;
    NeomonNXTUI::AddBackdrop(WidgetTree, Root, TEXT("/NeomonNXT/UI/Art/T_UI_CommandDeck.T_UI_CommandDeck"), FLinearColor(0.003f,0.013f,0.030f,0.24f));
    UScaleBox* Responsive = WidgetTree->ConstructWidget<UScaleBox>();
    Responsive->SetStretch(EStretch::ScaleToFit);
    Responsive->SetStretchDirection(EStretchDirection::DownOnly);
    LoginSurface = Responsive;
    if (UOverlaySlot* ResponsiveSlot = Root->AddChildToOverlay(Responsive))
    {
        ResponsiveSlot->SetHorizontalAlignment(HAlign_Fill);
        ResponsiveSlot->SetVerticalAlignment(VAlign_Fill);
        ResponsiveSlot->SetPadding(FMargin(24.0f));
    }
    USizeBox* Size = WidgetTree->ConstructWidget<USizeBox>();
    Size->SetWidthOverride(820.0f);
    Size->SetHeightOverride(870.0f);
    Responsive->AddChild(Size);

    UBorder* PanelBorder = WidgetTree->ConstructWidget<UBorder>();
    NeomonNXTUI::StylePanel(PanelBorder, FLinearColor(0.010f,0.027f,0.055f,0.94f));
    PanelBorder->SetPadding(FMargin(40));
    Size->AddChild(PanelBorder);

    UVerticalBox* Main = WidgetTree->ConstructWidget<UVerticalBox>();
    UScrollBox* MainScroll = WidgetTree->ConstructWidget<UScrollBox>();
    PanelBorder->SetContent(MainScroll);
    MainScroll->AddChild(Main);

    UTextBlock* Title = TextBlock(WidgetTree, TEXT("NEOMON NXT"), 48, Accent, true);
    Title->SetJustification(ETextJustify::Center);
    Add(Main, Title, 1);
    UTextBlock* Subtitle = TextBlock(WidgetTree, TEXT("YOUR PARTNER. YOUR PATH. YOUR DIGITAL WORLD."), 14, Muted, true);
    Subtitle->SetJustification(ETextJustify::Center);
    Add(Main, Subtitle, 3);

    USpacer* Divider = WidgetTree->ConstructWidget<USpacer>(); Divider->SetSize(FVector2D(1, 16)); Add(Main, Divider, 2);
    PageSwitcher = WidgetTree->ConstructWidget<UWidgetSwitcher>();
    Add(Main, PageSwitcher, 0, true);

    // Authentication page
    UVerticalBox* AuthPage = WidgetTree->ConstructWidget<UVerticalBox>();
    PageSwitcher->AddChild(AuthPage);
    UTextBlock* AuthHead = TextBlock(WidgetTree, TEXT("BEGIN YOUR NEXT CHAPTER"), 24, Text, true); Add(AuthPage, AuthHead, 8);
    UTextBlock* AuthBlurb = TextBlock(WidgetTree, TEXT("Create a tamer account or sign in to continue your adventure. Your collection, partners and progress travel with your account on this world."), 15, Muted);
    AuthBlurb->SetAutoWrapText(true); Add(AuthPage, AuthBlurb, 5);
    UsernameInput = Input(WidgetTree, TEXT("Username (3–24 letters, numbers or underscore)"), false); Add(AuthPage, UsernameInput, 6);
    PasswordInput = Input(WidgetTree, TEXT("Password (8–128 characters)"), true); Add(AuthPage, PasswordInput, 6);
    UHorizontalBox* AuthButtons = WidgetTree->ConstructWidget<UHorizontalBox>(); Add(AuthPage, AuthButtons, 10);
    UButton* Create = Button(WidgetTree, TEXT("CREATE ACCOUNT"));
    UButton* Login = Button(WidgetTree, TEXT("LOG IN"));
    if (UHorizontalBoxSlot* S = AuthButtons->AddChildToHorizontalBox(Create)) { S->SetPadding(FMargin(0,0,6,0)); S->SetSize(FSlateChildSize(ESlateSizeRule::Fill)); }
    if (UHorizontalBoxSlot* S = AuthButtons->AddChildToHorizontalBox(Login)) { S->SetPadding(FMargin(6,0,0,0)); S->SetSize(FSlateChildSize(ESlateSizeRule::Fill)); }
    Create->OnClicked.AddDynamic(this, &UNeomonNXTMainMenuWidget::HandleCreateAccount);
    Login->OnClicked.AddDynamic(this, &UNeomonNXTMainMenuWidget::HandleLogin);
    AuthStatusText = TextBlock(WidgetTree, TEXT(""), 14, Muted); AuthStatusText->SetAutoWrapText(true); Add(AuthPage, AuthStatusText, 5);

    // Server page
    UVerticalBox* ServerPage = WidgetTree->ConstructWidget<UVerticalBox>();
    PageSwitcher->AddChild(ServerPage);
    WelcomeText = TextBlock(WidgetTree, TEXT("WELCOME, TAMER"), 26, Text, true); Add(ServerPage, WelcomeText, 5);
    ConnectionText = TextBlock(WidgetTree, TEXT(""), 14, Muted); ConnectionText->SetAutoWrapText(true); Add(ServerPage, ConnectionText, 4);

    UBorder* JoinBox = WidgetTree->ConstructWidget<UBorder>(); NeomonNXTUI::StylePanel(JoinBox, FLinearColor(0.015f,0.070f,0.10f,0.95f)); JoinBox->SetPadding(FMargin(20)); Add(ServerPage, JoinBox, 8);
    UVerticalBox* JoinContent = WidgetTree->ConstructWidget<UVerticalBox>(); JoinBox->SetContent(JoinContent);
    Add(JoinContent, TextBlock(WidgetTree, TEXT("PUBLIC WORLD"), 20, Accent, true), 3);
    UTextBlock* JoinInfo = TextBlock(WidgetTree, TEXT("Step into a living world of wild Neomon and rival tamers. Join with your tamer account whenever a player slot is available."), 15, Text); JoinInfo->SetAutoWrapText(true); Add(JoinContent, JoinInfo, 4);
    UButton* Join = Button(WidgetTree, TEXT("JOIN PUBLIC WORLD")); Add(JoinContent, Join, 7); Join->OnClicked.AddDynamic(this, &UNeomonNXTMainMenuWidget::HandleJoin);

    UBorder* HostBox = WidgetTree->ConstructWidget<UBorder>(); NeomonNXTUI::StylePanel(HostBox, FLinearColor(0.047f,0.034f,0.083f,0.95f)); HostBox->SetPadding(FMargin(20)); Add(ServerPage, HostBox, 8);
    UVerticalBox* HostContent = WidgetTree->ConstructWidget<UVerticalBox>(); HostBox->SetContent(HostContent);
    Add(HostContent, TextBlock(WidgetTree, TEXT("ADMIN HOST & PLAY"), 20, Accent2, true), 3);
    UTextBlock* HostInfo = TextBlock(WidgetTree, TEXT("World owners can start a public world on this machine with their hosting password. Players join through the public world button above."), 15, Text); HostInfo->SetAutoWrapText(true); Add(HostContent, HostInfo, 4);
    AdminPasswordInput = Input(WidgetTree, TEXT("Admin hosting password"), true); Add(HostContent, AdminPasswordInput, 6);
    UButton* Host = Button(WidgetTree, TEXT("HOST PUBLIC WORLD")); NeomonNXTUI::StyleButton(Host, Accent2); Add(HostContent, Host, 7); Host->OnClicked.AddDynamic(this, &UNeomonNXTMainMenuWidget::HandleHost);

    ServerStatusText = TextBlock(WidgetTree, TEXT(""), 14, Muted); ServerStatusText->SetAutoWrapText(true); Add(ServerPage, ServerStatusText, 4);
    UButton* Logout = Button(WidgetTree, TEXT("LOG OUT")); NeomonNXTUI::StyleButton(Logout, Muted); Add(ServerPage, Logout, 6); Logout->OnClicked.AddDynamic(this, &UNeomonNXTMainMenuWidget::HandleLogout);

    // Device video settings are available before authentication or joining a
    // world. The same native screen is used by the in-game Video tab.
    VideoMenuButton = Button(WidgetTree, TEXT("VIDEO SETTINGS"));
    Add(Main, VideoMenuButton, 10);
    VideoMenuButton->SetToolTipText(FText::FromString(TEXT("Display, frame rate, VSync and graphics quality for this device.")));
    VideoMenuButton->OnClicked.AddDynamic(this, &UNeomonNXTMainMenuWidget::HandleOpenVideo);
    UButton* ExitGameButton = Button(WidgetTree, TEXT("EXIT GAME"));
    NeomonNXTUI::StyleButton(ExitGameButton, Muted);
    ExitGameButton->SetToolTipText(FText::FromString(TEXT("Close Neomon NXT and return to your desktop.")));
    Add(Main, ExitGameButton, 4);
    ExitGameButton->OnClicked.AddDynamic(this, &UNeomonNXTMainMenuWidget::HandleExitGame);

    UScaleBox* VideoFit = WidgetTree->ConstructWidget<UScaleBox>();
    VideoFit->SetStretch(EStretch::ScaleToFit);
    VideoFit->SetStretchDirection(EStretchDirection::DownOnly);
    if (UOverlaySlot* ChildSlot = Root->AddChildToOverlay(VideoFit))
    {
        ChildSlot->SetHorizontalAlignment(HAlign_Fill);
        ChildSlot->SetVerticalAlignment(VAlign_Fill);
        ChildSlot->SetPadding(FMargin(20));
    }
    VideoSurface = VideoFit;
    USizeBox* VideoBounds = WidgetTree->ConstructWidget<USizeBox>();
    VideoBounds->SetWidthOverride(1100); VideoBounds->SetHeightOverride(820); VideoFit->AddChild(VideoBounds);
    UBorder* VideoPanel = WidgetTree->ConstructWidget<UBorder>();
    NeomonNXTUI::StylePanel(VideoPanel, FLinearColor(0.010f, 0.027f, 0.055f, 0.99f));
    VideoPanel->SetPadding(FMargin(16)); VideoBounds->AddChild(VideoPanel);
    UVerticalBox* VideoBody = WidgetTree->ConstructWidget<UVerticalBox>(); VideoPanel->SetContent(VideoBody);
    UButton* BackButton = Button(WidgetTree, TEXT("BACK TO MAIN MENU"));
    BackButton->OnClicked.AddDynamic(this, &UNeomonNXTMainMenuWidget::HandleCloseVideo);
    Add(VideoBody, BackButton, 4);
    VideoSettings = CreateWidget<UNeomonNXTVideoSettingsWidget>(GetOwningPlayer(), UNeomonNXTVideoSettingsWidget::StaticClass());
    if (VideoSettings) Add(VideoBody, VideoSettings, 4, true);
    VideoSurface->SetVisibility(ESlateVisibility::Collapsed);
}

void UNeomonNXTMainMenuWidget::NativeDestruct()
{
    if (VideoSettings) VideoSettings->CloseSettings();
    Super::NativeDestruct();
}

void UNeomonNXTMainMenuWidget::HandleExitGame()
{
    if (VideoSettings) VideoSettings->CloseSettings();
    UKismetSystemLibrary::QuitGame(this, GetOwningPlayer(), EQuitPreference::Quit, false);
}

void UNeomonNXTMainMenuWidget::HandleOpenVideo()
{
    if (!VideoSurface || !VideoSettings) return;
    UNeomonNXTAudioSubsystem::PlayForWidget(this, ENeomonAudioCue::UINavigate);
    if (LoginSurface) LoginSurface->SetVisibility(ESlateVisibility::Collapsed);
    VideoSurface->SetVisibility(ESlateVisibility::Visible);
    VideoSettings->OpenSettings();
}

void UNeomonNXTMainMenuWidget::HandleCloseVideo()
{
    if (VideoSettings) VideoSettings->CloseSettings();
    if (VideoSurface) VideoSurface->SetVisibility(ESlateVisibility::Collapsed);
    if (LoginSurface) LoginSurface->SetVisibility(ESlateVisibility::Visible);
    UNeomonNXTAudioSubsystem::PlayForWidget(this, ENeomonAudioCue::UIBack);
    if (VideoMenuButton) VideoMenuButton->SetKeyboardFocus();
}

FReply UNeomonNXTMainMenuWidget::NativeOnKeyDown(const FGeometry& InGeometry, const FKeyEvent& InKeyEvent)
{
    if (VideoSurface && VideoSurface->GetVisibility() == ESlateVisibility::Visible &&
        (InKeyEvent.GetKey() == EKeys::Escape || InKeyEvent.GetKey() == EKeys::Gamepad_FaceButton_Right))
    {
        if (!VideoSettings || !VideoSettings->HandleBack()) HandleCloseVideo();
        return FReply::Handled();
    }
    return Super::NativeOnKeyDown(InGeometry, InKeyEvent);
}

void UNeomonNXTMainMenuWidget::ShowAuthentication()
{
    if (PageSwitcher) PageSwitcher->SetActiveWidgetIndex(0);
    SetAuthStatus(TEXT(""));
}

void UNeomonNXTMainMenuWidget::ShowServerPage()
{
    if (PageSwitcher) PageSwitcher->SetActiveWidgetIndex(1);
    RefreshServerPage();
}

void UNeomonNXTMainMenuWidget::RefreshServerPage()
{
    const UNeomonNXTSettings* S = GetDefault<UNeomonNXTSettings>();
    const UNeomonNXTAuthSubsystem* Auth = GetGameInstance() ? GetGameInstance()->GetSubsystem<UNeomonNXTAuthSubsystem>() : nullptr;
    if (WelcomeText) WelcomeText->SetText(FText::FromString(FString::Printf(TEXT("WELCOME, %s"), Auth ? *Auth->GetUsername().ToUpper() : TEXT("TAMER"))));
    if (ConnectionText)
    {
        FString Host = S->PublicGameAddress;
        ConnectionText->SetText(FText::FromString(FString::Printf(TEXT("WORLD %s:%d   •   UP TO %d TAMERS"), *Host, S->GameplayPort, S->MaxPlayers)));
    }
}

void UNeomonNXTMainMenuWidget::SetAuthStatus(const FString& Value, bool bError)
{
    if (!AuthStatusText) return;
    AuthStatusText->SetText(FText::FromString(Value));
    AuthStatusText->SetColorAndOpacity(FSlateColor(bError ? NeomonMenuUI::Error : NeomonMenuUI::Accent));
}

void UNeomonNXTMainMenuWidget::SetServerStatus(const FString& Value, bool bError)
{
    if (!ServerStatusText) return;
    ServerStatusText->SetText(FText::FromString(Value));
    ServerStatusText->SetColorAndOpacity(FSlateColor(bError ? NeomonMenuUI::Error : NeomonMenuUI::Accent));
}

void UNeomonNXTMainMenuWidget::HandleCreateAccount()
{
    if (!UsernameInput || !PasswordInput) return;
    SetAuthStatus(TEXT("Preparing your new tamer account..."));
    if (UNeomonNXTAuthSubsystem* Auth = GetGameInstance()->GetSubsystem<UNeomonNXTAuthSubsystem>()) Auth->CreateAccount(UsernameInput->GetText().ToString(), PasswordInput->GetText().ToString());
}

void UNeomonNXTMainMenuWidget::HandleLogin()
{
    if (!UsernameInput || !PasswordInput) return;
    SetAuthStatus(TEXT("Preparing your sign-in..."));
    if (UNeomonNXTAuthSubsystem* Auth = GetGameInstance()->GetSubsystem<UNeomonNXTAuthSubsystem>()) Auth->Login(UsernameInput->GetText().ToString(), PasswordInput->GetText().ToString());
}

void UNeomonNXTMainMenuWidget::HandleLogout()
{
    if (UNeomonNXTAuthSubsystem* Auth = GetGameInstance()->GetSubsystem<UNeomonNXTAuthSubsystem>()) Auth->Logout();
    if (PasswordInput) PasswordInput->SetText(FText::GetEmpty());
    if (AdminPasswordInput) AdminPasswordInput->SetText(FText::GetEmpty());
    ShowAuthentication();
}

void UNeomonNXTMainMenuWidget::HandleJoin()
{
    FString Error;
    UGameInstance* GI = GetGameInstance();
    if (!UNeomonNXTGameInstance::JoinPublicWorldForGameInstance(GI, Error))
    {
        SetServerStatus(Error.IsEmpty() ? TEXT("Could not join the public world. Check the Output Log for Neomon NXT details.") : Error, true);
    }
    else
    {
        SetServerStatus(TEXT("Connecting..."));
    }
}

void UNeomonNXTMainMenuWidget::HandleHost()
{
    FString Error;
    UGameInstance* GI = GetGameInstance();
    const FString Admin = AdminPasswordInput ? AdminPasswordInput->GetText().ToString() : FString();
    if (!UNeomonNXTGameInstance::HostPublicWorldForGameInstance(GI, Admin, Error))
    {
        SetServerStatus(Error.IsEmpty() ? TEXT("Could not host the public world. Check the Output Log for Neomon NXT details.") : Error, true);
    }
    else
    {
        SetServerStatus(TEXT("Starting the public listen server..."));
    }
}

void UNeomonNXTMainMenuWidget::HandleAuthResult(const FNeomonAuthResult& Result)
{
    if (!Result.bSuccess) { SetAuthStatus(Result.Message, true); return; }
    SetAuthStatus(Result.Message, false);
    if (PasswordInput) PasswordInput->SetText(FText::GetEmpty());
    ShowServerPage();
}
