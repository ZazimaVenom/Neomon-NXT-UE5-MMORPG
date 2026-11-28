#include "NeomonNXTFarmResident.h"
#include "NeomonNXTFarmScene.h"
#include "NeomonNXTFarmCore.h"
#include "NeomonNXTAnimationAssets.h"
#include "NeomonNXTDataSubsystem.h"
#include "NeomonNXTPlayerController.h"
#include "NeomonNXTSettings.h"
#include "NeomonNXTFieldSprite.h"
#include "Blueprint/WidgetLayoutLibrary.h"
#include "Blueprint/WidgetTree.h"
#include "Brushes/SlateRoundedBoxBrush.h"
#include "Camera/PlayerCameraManager.h"
#include "Components/Border.h"
#include "Components/Button.h"
#include "Components/TextBlock.h"
#include "Engine/GameInstance.h"
#include "PaperFlipbookComponent.h"

UNeomonNXTFarmResidentSelectButton::UNeomonNXTFarmResidentSelectButton(const FObjectInitializer& ObjectInitializer)
    : Super(ObjectInitializer)
{
    InitIsFocusable(false);
}

void UNeomonNXTFarmResidentNameplate::InitializeFor(ANeomonNXTFarmResident* InResident)
{
    Resident = InResident;
}

TSharedRef<SWidget> UNeomonNXTFarmResidentNameplate::RebuildWidget()
{
    if (!WidgetTree) WidgetTree = NewObject<UWidgetTree>(this, TEXT("FarmResidentNameplateTree"));
    Plate = WidgetTree->ConstructWidget<UBorder>();
    Plate->SetPadding(FMargin(0.0f));
    WidgetTree->RootWidget = Plate;
    SelectButton = WidgetTree->ConstructWidget<UNeomonNXTFarmResidentSelectButton>();
    SelectButton->SetBackgroundColor(FLinearColor::Transparent);
    SelectButton->OnClicked.AddDynamic(this, &UNeomonNXTFarmResidentNameplate::HandleClicked);
    Plate->AddChild(SelectButton);
    Label = WidgetTree->ConstructWidget<UTextBlock>();
    FSlateFontInfo Font = Label->GetFont();
    Font.Size = 11; Font.TypefaceFontName = TEXT("Bold");
    Label->SetFont(Font);
    Label->SetJustification(ETextJustify::Center);
    Label->SetAutoWrapText(false);
    Label->SetTextOverflowPolicy(ETextOverflowPolicy::Ellipsis);
    Label->SetVisibility(ESlateVisibility::HitTestInvisible);
    SelectButton->AddChild(Label);
    SetToolTipText(FText::FromString(TEXT("Select this resident for quick feeding")));
    ApplyIdentity();
    return Super::RebuildWidget();
}

void UNeomonNXTFarmResidentNameplate::SetIdentity(const FString& Name, int32 Level, bool bSelected)
{
    if (ResidentName == Name && ResidentLevel == Level && bResidentSelected == bSelected) return;
    ResidentName = Name; ResidentLevel = Level; bResidentSelected = bSelected;
    ApplyIdentity();
}

void UNeomonNXTFarmResidentNameplate::ApplyIdentity()
{
    if (!Plate || !Label) return;
    const FLinearColor Accent = bResidentSelected ? FLinearColor(1.0f, 0.78f, 0.28f) : FLinearColor(0.2f, 0.9f, 0.84f);
    Plate->SetBrush(FSlateRoundedBoxBrush(FLinearColor(0.015f, 0.06f, 0.09f, 0.92f), 7.0f,
        Accent.CopyWithNewOpacity(bResidentSelected ? 1.0f : 0.6f), bResidentSelected ? 2.0f : 1.0f));
    Label->SetText(FText::FromString(FString::Printf(TEXT("%s  |  Lv %d"), *ResidentName, ResidentLevel)));
    Label->SetColorAndOpacity(bResidentSelected ? Accent : FLinearColor(0.94f, 1.0f, 1.0f));
}

void UNeomonNXTFarmResidentNameplate::HandleClicked()
{
    if (Resident.IsValid()) Resident->RequestSelection();
}

ANeomonNXTFarmResident::ANeomonNXTFarmResident()
{
    PrimaryActorTick.bCanEverTick = true;
    PrimaryActorTick.TickGroup = TG_PostUpdateWork;
    bReplicates = false;
    SetActorEnableCollision(false);
    Sprite = CreateDefaultSubobject<UPaperFlipbookComponent>(TEXT("ResidentSprite"));
    SetRootComponent(Sprite);
    Sprite->SetCollisionEnabled(ECollisionEnabled::NoCollision);
    Sprite->SetRelativeRotation(FRotator(0.0f, 0.0f, 90.0f));
    Sprite->SetRelativeScale3D(FVector(-1.45f, 1.45f, 1.45f));
    Sprite->SetLooping(true);
    NeomonNXTFieldSprite::ConfigureDefaults(Sprite);
}

void ANeomonNXTFarmResident::BeginPlay()
{
    Super::BeginPlay();
    NeomonNXTFieldSprite::Configure(Sprite);
}

void ANeomonNXTFarmResident::InitializeFor(ANeomonNXTFarmScene* Scene, ANeomonNXTPlayerController* Viewer,
    const FNeomonOwnedPartner& Partner, const FVector& Origin, const FVector2D& LocalPosition)
{
    if (!Scene || !Viewer || !Viewer->IsLocalController()) return;
    FarmScene = Scene; OwningViewer = Viewer; FarmOrigin = Origin;
    SetOwner(Viewer);
    RoamRandom.Initialize(static_cast<int32>(GetTypeHash(Partner.InstanceId)));
    const NeomonNXTFarmCore::Point Safe = NeomonNXTFarmCore::FindSafePoint(LocalPosition.X, LocalPosition.Y, NeomonNXTFarmCore::ResidentRadius);
    SetActorLocation(Origin + FVector(Safe.X, Safe.Y, 70.0));
    if (const UNeomonNXTSettings* Settings = GetDefault<UNeomonNXTSettings>())
    {
        const float Scale = FMath::Clamp(Settings->FollowerFieldSpriteScale, 0.5f, 3.0f);
        Sprite->SetRelativeScale3D(FVector(-Scale, Scale, Scale));
    }
    RefreshPartner(Partner);
    Nameplate = CreateWidget<UNeomonNXTFarmResidentNameplate>(Viewer);
    if (Nameplate)
    {
        Nameplate->InitializeFor(this);
        Nameplate->SetIdentity(DisplayName, Snapshot.Level, bIsSelected);
        Nameplate->SetDesiredSizeInViewport(FVector2D(214.0f, 29.0f));
        Nameplate->SetAlignmentInViewport(FVector2D(0.5f, 1.0f));
        Nameplate->AddToPlayerScreen(4);
    }
    WaitRemaining = RoamRandom.FRandRange(0.5f, 3.5f);
}

void ANeomonNXTFarmResident::RefreshPartner(const FNeomonOwnedPartner& Partner)
{
    if (!Partner.IsValid()) return;
    const bool bAnimationChanged = Snapshot.SpeciesId != Partner.SpeciesId || Snapshot.Variant != Partner.Variant || !AnimationSet;
    Snapshot = Partner;
    DisplayName = Partner.Nickname;
    if (DisplayName.IsEmpty())
    {
        FNeomonSpeciesDefinition Definition;
        const UNeomonNXTDataSubsystem* Data = GetGameInstance() ? GetGameInstance()->GetSubsystem<UNeomonNXTDataSubsystem>() : nullptr;
        DisplayName = Data && Data->GetSpecies(Partner.SpeciesId, Definition) ? Definition.DisplayName.ToString() : Partner.SpeciesId.ToString();
    }
    if (bAnimationChanged)
    {
        const FString VariantFolder = NeomonNXTPartnerArt::VariantFolder(Partner.Variant);
        const FString Species = Partner.SpeciesId.ToString();
        const FString AssetName = FString::Printf(TEXT("DA_%s_%s_Animation"), *Species, *VariantFolder);
        const FString AssetPath = FString::Printf(TEXT("/NeomonNXT/Generated/Neomon/%s/%s/%s.%s"), *VariantFolder, *Species, *AssetName, *AssetName);
        AnimationSet = LoadObject<UNeomonNXTPartnerAnimationSet>(nullptr, *AssetPath);
        Sprite->SetFlipbook(AnimationSet ? AnimationSet->Idle.Get() : nullptr);
        if (AnimationSet)
        {
            Sprite->Play();
            Sprite->SetPlaybackPosition(RoamRandom.FRandRange(0.0f, FMath::Max(0.01f, Sprite->GetFlipbookLength())), false);
        }
        NeomonNXTFieldSprite::Configure(Sprite);
    }
    if (Nameplate) Nameplate->SetIdentity(DisplayName, Snapshot.Level, bIsSelected);
}

void ANeomonNXTFarmResident::SetFarmVisible(bool bVisible)
{
    bFarmVisible = bVisible;
    SetActorHiddenInGame(!bVisible);
    SetActorTickEnabled(bVisible);
    if (Nameplate) Nameplate->SetVisibility(bVisible ? ESlateVisibility::Visible : ESlateVisibility::Collapsed);
}

void ANeomonNXTFarmResident::SetSelected(bool bSelected)
{
    if (bIsSelected == bSelected) return;
    bIsSelected = bSelected;
    if (Nameplate) Nameplate->SetIdentity(DisplayName, Snapshot.Level, bIsSelected);
    // Pause briefly on selection for easy feeding; every resident resumes roaming.
    if (bSelected) { bHasTarget = false; WaitRemaining = 2.0f; }
}

void ANeomonNXTFarmResident::RequestSelection()
{
    if (FarmScene.IsValid()) FarmScene->SelectResident(Snapshot.InstanceId);
}

void ANeomonNXTFarmResident::ChooseRoamTarget()
{
    const FVector Current = GetActorLocation() - FarmOrigin;
    for (int32 Attempt = 0; Attempt < 24; ++Attempt)
    {
        const float Angle = RoamRandom.FRandRange(0.0f, 2.0f * PI);
        const float Distance = RoamRandom.FRandRange(150.0f, 650.0f);
        const FVector2D Candidate(Current.X + FMath::Cos(Angle) * Distance, Current.Y + FMath::Sin(Angle) * Distance);
        if (!NeomonNXTFarmCore::IsSegmentWalkable(Current.X, Current.Y, Candidate.X, Candidate.Y, NeomonNXTFarmCore::ResidentRadius)) continue;
        RoamTarget = Candidate; bHasTarget = true; return;
    }
    WaitRemaining = RoamRandom.FRandRange(1.0f, 3.0f);
}

FVector ANeomonNXTFarmResident::GetNameplateAnchor() const
{
    if (!Sprite || !OwningViewer.IsValid() || !OwningViewer->PlayerCameraManager) return GetActorLocation();
    const FVector Up = OwningViewer->PlayerCameraManager->GetCameraRotation().RotateVector(FVector::UpVector);
    const FVector Extent = Sprite->Bounds.BoxExtent;
    const float ProjectedHalfHeight = FMath::Abs(Up.X) * Extent.X + FMath::Abs(Up.Y) * Extent.Y + FMath::Abs(Up.Z) * Extent.Z;
    return Sprite->Bounds.Origin + Up * ProjectedHalfHeight;
}

void ANeomonNXTFarmResident::RefreshNameplate()
{
    if (!Nameplate || !OwningViewer.IsValid()) return;
    FVector2D Position = FVector2D::ZeroVector;
    const bool bProjected = bFarmVisible && UWidgetLayoutLibrary::ProjectWorldLocationToWidgetPosition(OwningViewer.Get(), GetNameplateAnchor(), Position, true);
    const FVector2D Size = UWidgetLayoutLibrary::GetPlayerScreenWidgetGeometry(OwningViewer.Get()).GetLocalSize();
    Position.Y -= 5.0f;
    const bool bOnScreen = bProjected && Size.X > 0.0 && Size.Y > 0.0 &&
        Position.X >= 107.0 && Position.X <= Size.X - 107.0 && Position.Y >= 29.0 && Position.Y <= Size.Y;
    Nameplate->SetVisibility(bOnScreen ? ESlateVisibility::Visible : ESlateVisibility::Collapsed);
    if (bOnScreen) Nameplate->SetPositionInViewport(Position, false);
}

void ANeomonNXTFarmResident::Tick(float DeltaSeconds)
{
    Super::Tick(DeltaSeconds);
    if (!FarmScene.IsValid() || !OwningViewer.IsValid()) { Destroy(); return; }
    if (!bFarmVisible) return;
    const float FrameTime = FMath::Clamp(DeltaSeconds, 0.0f, 0.1f);
    bool bWalking = false;
    {
        WaitRemaining = FMath::Max(0.0f, WaitRemaining - FrameTime);
        if (!bHasTarget && WaitRemaining <= 0.0f) ChooseRoamTarget();
        if (bHasTarget)
        {
            const FVector Current = GetActorLocation() - FarmOrigin;
            const FVector2D Delta = RoamTarget - FVector2D(Current.X, Current.Y);
            const double Distance = Delta.Size();
            if (Distance < 4.0)
            {
                bHasTarget = false; WaitRemaining = RoamRandom.FRandRange(2.0f, 6.0f);
            }
            else
            {
                const FVector2D Step = Delta.GetSafeNormal() * FMath::Min(Distance, 115.0 * FrameTime);
                const FVector2D Next(Current.X + Step.X, Current.Y + Step.Y);
                if (NeomonNXTFarmCore::IsSegmentWalkable(Current.X, Current.Y, Next.X, Next.Y, NeomonNXTFarmCore::ResidentRadius))
                {
                    SetActorLocation(FarmOrigin + FVector(Next.X, Next.Y, Current.Z));
                    if (FMath::Abs(Step.X) > 0.05) bFacingLeft = Step.X > 0.0;
                    bWalking = true;
                }
                else { bHasTarget = false; WaitRemaining = 0.5f; }
            }
        }
    }
    if (AnimationSet)
    {
        UPaperFlipbook* Desired = bWalking ? (bFacingLeft ? AnimationSet->WalkLeft.Get() : AnimationSet->WalkRight.Get()) : AnimationSet->Idle.Get();
        if (!Desired) Desired = AnimationSet->Idle.Get();
        if (Desired && Sprite->GetFlipbook() != Desired) Sprite->SetFlipbook(Desired);
        if (Desired && !Sprite->IsPlaying()) Sprite->Play();
    }
    NeomonNXTFieldSprite::UpdateDepth(Sprite);
    RefreshNameplate();
}

void ANeomonNXTFarmResident::EndPlay(const EEndPlayReason::Type EndPlayReason)
{
    if (Nameplate) Nameplate->RemoveFromParent();
    Nameplate = nullptr;
    Super::EndPlay(EndPlayReason);
}
