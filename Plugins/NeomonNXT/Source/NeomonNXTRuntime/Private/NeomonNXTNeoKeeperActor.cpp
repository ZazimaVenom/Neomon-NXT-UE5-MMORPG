#include "NeomonNXTNeoKeeperActor.h"
#include "NeomonNXTNeoKeeperSparkCore.h"
#include "NeomonNXTHubWidget.h"
#include "NeomonNXTPlayerController.h"
#include "NeomonNXTNameplateCore.h"
#include "Blueprint/WidgetLayoutLibrary.h"
#include "Components/SceneComponent.h"
#include "Engine/World.h"
#include "GameFramework/GameStateBase.h"
#include "GameFramework/Pawn.h"
#include "Materials/MaterialInterface.h"
#include "PaperSprite.h"
#include "PaperSpriteComponent.h"

ANeomonNXTNeoKeeperActor::ANeomonNXTNeoKeeperActor()
{
    bReplicates = true; SetReplicateMovement(true);
    PrimaryActorTick.bCanEverTick = true;
    PrimaryActorTick.TickGroup = TG_PostUpdateWork;
    SetNetUpdateFrequency(1.0f); SetMinNetUpdateFrequency(1.0f);
    Root = CreateDefaultSubobject<USceneComponent>(TEXT("Root")); SetRootComponent(Root);
    Body = CreateDefaultSubobject<UPaperSpriteComponent>(TEXT("KeeperBody")); Body->SetupAttachment(Root);
    Body->SetCollisionEnabled(ECollisionEnabled::NoCollision); Body->SetGenerateOverlapEvents(false);
    Body->SetCastShadow(false); Body->SetReceivesDecals(false);
    Body->SetRelativeRotation(FRotator(0, 0, 90));
    // Body artwork uses a custom pivot at its opaque feet. Only its silhouette breathes.
    Body->SetRelativeScale3D(FVector(-4.2f, 4.2f, 4.2f));
    Body->SetRelativeLocation(FVector(0, 0, -25)); Body->SetRenderCustomDepth(true);
}

void ANeomonNXTNeoKeeperActor::BeginPlay()
{
    Super::BeginPlay();
    if (GetNetMode() == NM_DedicatedServer) { SetActorTickEnabled(false); return; }
    Body->SetSprite(LoadObject<UPaperSprite>(nullptr, TEXT("/NeomonNXT/NeoHub/SP_NeoKeeper.SP_NeoKeeper")));
    UMaterialInterface* Field = LoadObject<UMaterialInterface>(nullptr, TEXT("/NeomonNXT/Generated/Materials/MI_NNXT_FieldSprite.MI_NNXT_FieldSprite"), nullptr, LOAD_NoWarn | LOAD_Quiet);
    if (!Field || Field->GetBlendMode() != BLEND_Masked)
        Field = LoadObject<UMaterialInterface>(nullptr, TEXT("/Paper2D/MaskedUnlitSpriteMaterial.MaskedUnlitSpriteMaterial"));
    if (Field) { Body->SetMaterial(0, Field); Body->SetMaterial(1, Field); }
    UPaperSprite* Spark = LoadObject<UPaperSprite>(nullptr, TEXT("/NeomonNXT/NeoHub/SP_NeoKeeperSpark.SP_NeoKeeperSpark"), nullptr, LOAD_NoWarn | LOAD_Quiet);
    UMaterialInterface* Effect = LoadObject<UMaterialInterface>(nullptr, TEXT("/Paper2D/TranslucentUnlitSpriteMaterial.TranslucentUnlitSpriteMaterial"));
    if (Spark && Effect)
    {
        SparkParticles.Reserve(NeomonNXTNeoKeeperSparkCore::ParticleCount);
        for (int32 Index = 0; Index < NeomonNXTNeoKeeperSparkCore::ParticleCount; ++Index)
        {
            UPaperSpriteComponent* Particle = NewObject<UPaperSpriteComponent>(this, FName(*FString::Printf(TEXT("KeeperSpark_%02d"), Index)));
            Particle->SetupAttachment(Root);
            Particle->SetMobility(EComponentMobility::Movable);
            Particle->SetCollisionEnabled(ECollisionEnabled::NoCollision); Particle->SetGenerateOverlapEvents(false);
            Particle->SetCastShadow(false); Particle->SetReceivesDecals(false);
            Particle->SetRelativeRotation(FRotator(0, 0, 90));
            Particle->SetSprite(Spark); Particle->SetMaterial(0, Effect); Particle->SetMaterial(1, Effect);
            Particle->SetVisibility(false);
            Particle->RegisterComponent();
            Particle->SetComponentTickEnabled(false);
            SparkParticles.Add(Particle);
        }
    }
}

bool ANeomonNXTNeoKeeperActor::IsNetRelevantFor(const AActor* RealViewer, const AActor* ViewTarget, const FVector& SrcLocation) const
{
    const ANeomonNXTPlayerController* PC = Cast<ANeomonNXTPlayerController>(RealViewer);
    if (!PC) if (const APawn* Pawn = Cast<APawn>(ViewTarget)) PC = Cast<ANeomonNXTPlayerController>(Pawn->GetController());
    // All visitors see the same fixed actor, including late joins. No private-world proxy leaks.
    return PC && PC->IsAccountAuthenticated() && PC->IsInNeoHub() && !PC->IsInNeoFarm() && !PC->IsInRelay();
}

void ANeomonNXTNeoKeeperActor::Tick(float DeltaSeconds)
{
    Super::Tick(DeltaSeconds);
    if (!GetWorld() || GetNetMode() == NM_DedicatedServer) return;
    const AGameStateBase* GS = GetWorld()->GetGameState();
    const double Time = GS ? GS->GetServerWorldTimeSeconds() : GetWorld()->GetTimeSeconds();
    const float Breath = 1.0f + 0.012f * FMath::Sin(static_cast<float>(FMath::Fmod(Time, 10.0) * PI * 0.2));
    Body->SetRelativeScale3D(FVector(-4.2f, 4.2f, 4.2f * Breath));

    for (int32 Index = Nameplates.Num() - 1; Index >= 0; --Index)
    {
        UNeomonNXTKeeperNameplateWidget* Plate = Nameplates[Index];
        APlayerController* Viewer = IsValid(Plate) ? Plate->GetOwningPlayer() : nullptr;
        if (!IsValid(Viewer) || !Viewer->IsLocalController() || Viewer->GetWorld() != GetWorld())
        { if (IsValid(Plate)) { Plate->CloseContextMenu(); Plate->RemoveFromParent(); } Nameplates.RemoveAt(Index); }
    }
    bool AnyLocalHubViewer = false;
    for (FConstPlayerControllerIterator It = GetWorld()->GetPlayerControllerIterator(); It; ++It)
    {
        ANeomonNXTPlayerController* Viewer = Cast<ANeomonNXTPlayerController>(It->Get());
        if (!Viewer || !Viewer->IsLocalController() || !Viewer->GetLocalPlayer()) continue;
        const bool InHub = Viewer->IsOwnerProfileReady() && Viewer->IsInNeoHub() && !Viewer->IsInNeoFarm() && !Viewer->IsInRelay();
        AnyLocalHubViewer |= InHub;
        UNeomonNXTKeeperNameplateWidget* Plate = nullptr;
        for (UNeomonNXTKeeperNameplateWidget* Existing : Nameplates) if (Existing && Existing->GetOwningPlayer() == Viewer) { Plate = Existing; break; }
        bool Show = InHub && !Viewer->IsFieldPresentationBlocked() && Body->GetSprite();
        FVector2D Position = FVector2D::ZeroVector;
        if (Show)
        {
            FVector ViewLocation; FRotator ViewRotation; Viewer->GetPlayerViewPoint(ViewLocation, ViewRotation);
            const FVector Up = FRotationMatrix(ViewRotation).GetUnitAxis(EAxis::Z);
            const FVector Right = FRotationMatrix(ViewRotation).GetUnitAxis(EAxis::Y);
            const FVector Extent = Body->Bounds.BoxExtent;
            const double Height = FMath::Abs(Up.X) * Extent.X + FMath::Abs(Up.Y) * Extent.Y + FMath::Abs(Up.Z) * Extent.Z;
            const double Width = FMath::Abs(Right.X) * Extent.X + FMath::Abs(Right.Y) * Extent.Y + FMath::Abs(Right.Z) * Extent.Z;
            FVector2D TopLeft = FVector2D::ZeroVector, BottomRight = FVector2D::ZeroVector;
            const FVector2D ViewSize = UWidgetLayoutLibrary::GetPlayerScreenWidgetGeometry(Viewer).GetLocalSize();
            Show = UWidgetLayoutLibrary::ProjectWorldLocationToWidgetPosition(Viewer, Body->Bounds.Origin + Up * Height, Position, true) &&
                UWidgetLayoutLibrary::ProjectWorldLocationToWidgetPosition(Viewer, Body->Bounds.Origin + Up * Height - Right * Width, TopLeft, true) &&
                UWidgetLayoutLibrary::ProjectWorldLocationToWidgetPosition(Viewer, Body->Bounds.Origin - Up * Height + Right * Width, BottomRight, true) &&
                NeomonNXTNameplateCore::IntersectsViewport(TopLeft.X, TopLeft.Y, BottomRight.X, BottomRight.Y, ViewSize.X, ViewSize.Y);
            if (Show)
            {
                Position.Y -= 8;
                Position.X = ViewSize.X >= 268 ? FMath::Clamp(Position.X, 134.0, ViewSize.X - 134.0) : ViewSize.X * 0.5;
                Position.Y = ViewSize.Y >= 76 ? FMath::Clamp(Position.Y, 72.0, ViewSize.Y - 4.0) : ViewSize.Y * 0.5;
            }
            // Depth follows the same camera-relative ordering as field followers. The actor's root never moves.
            FVector FlatUp = Up; FlatUp.Z = 0; FlatUp.Normalize();
            const float ScreenHeight = static_cast<float>(FVector::DotProduct(GetActorLocation() - ViewLocation, FlatUp));
            const float Plane = 70.0f - FMath::Clamp(ScreenHeight, -12500.0f, 12500.0f) * 0.004f;
            Body->SetRelativeLocation(FVector(0, 0, Plane - GetActorLocation().Z));
        }
        if (!Plate && Show)
        {
            Plate = CreateWidget<UNeomonNXTKeeperNameplateWidget>(Viewer, UNeomonNXTKeeperNameplateWidget::StaticClass());
            if (Plate) { Plate->SetDesiredSizeInViewport(FVector2D(260, 68)); Plate->SetAlignmentInViewport(FVector2D(0.5, 1)); Plate->AddToPlayerScreen(2); Nameplates.Add(Plate); }
        }
        if (Plate)
        {
            if (Show && !Plate->IsInViewport()) Plate->AddToPlayerScreen(2);
            if (!Show) Plate->CloseContextMenu();
            Plate->SetVisibility(Show ? ESlateVisibility::Visible : ESlateVisibility::Collapsed);
            if (Show) Plate->SetPositionInViewport(Position, false);
        }
    }
    // Component visibility is client-local; never replicate actor bHidden from a listen host's view.
    Body->SetVisibility(AnyLocalHubViewer);
    for (int32 Index = 0; Index < SparkParticles.Num(); ++Index)
    {
        UPaperSpriteComponent* Particle = SparkParticles[Index];
        Particle->SetVisibility(AnyLocalHubViewer && Body->GetSprite());
        if (!AnyLocalHubViewer) continue;
        const NeomonNXTNeoKeeperSparkCore::Particle Visual = NeomonNXTNeoKeeperSparkCore::Evaluate(Index, Time);
        Particle->SetRelativeLocation(FVector(Visual.X, Visual.Y, Body->GetRelativeLocation().Z + 2.0));
        Particle->SetRelativeScale3D(FVector(Visual.Size / NeomonNXTNeoKeeperSparkCore::SpriteSourceSize));
        Particle->SetSpriteColor(FLinearColor(1.0f, 0.70f, 0.18f, Visual.Alpha));
    }
}

void ANeomonNXTNeoKeeperActor::EndPlay(const EEndPlayReason::Type EndPlayReason)
{
    for (UNeomonNXTKeeperNameplateWidget* Plate : Nameplates)
        if (IsValid(Plate)) { Plate->CloseContextMenu(); Plate->RemoveFromParent(); }
    Nameplates.Reset();
    for (UPaperSpriteComponent* Particle : SparkParticles) if (IsValid(Particle)) Particle->DestroyComponent();
    SparkParticles.Reset();
    Super::EndPlay(EndPlayReason);
}
