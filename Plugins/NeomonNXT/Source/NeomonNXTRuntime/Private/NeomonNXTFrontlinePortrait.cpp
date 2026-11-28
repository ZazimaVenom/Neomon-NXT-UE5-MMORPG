#include "NeomonNXTFrontlinePortrait.h"
#include "NeomonNXTAnimationAssets.h"
#include "NeomonNXTFrontlinePresentation.h"
#include "NeomonNXTSpriteCoordinates.h"
#include "Blueprint/WidgetTree.h"
#include "Components/CanvasPanel.h"
#include "Components/CanvasPanelSlot.h"
#include "Components/Image.h"
#include "Components/ScaleBox.h"
#include "Components/SizeBox.h"
#include "Engine/Texture2D.h"
#include "PaperFlipbook.h"
#include "PaperSprite.h"
#include "Slate/SlateTextureAtlasInterface.h"

TSharedRef<SWidget> UNeomonNXTFrontlinePortrait::RebuildWidget()
{
    if (!WidgetTree) WidgetTree = NewObject<UWidgetTree>(this, TEXT("FrontlinePortraitTree"), RF_Transient);
    if (!FrameImage)
    {
        UScaleBox* Fit = WidgetTree->ConstructWidget<UScaleBox>();
        Fit->SetStretch(EStretch::ScaleToFit);
        Fit->SetStretchDirection(EStretchDirection::Both);
        Fit->SetVisibility(ESlateVisibility::HitTestInvisible);
        // A fixed source-space canvas makes registration independent of the
        // brush's atlas size, Slate prepass timing, viewport DPI and camera zoom.
        USizeBox* Bounds = WidgetTree->ConstructWidget<USizeBox>();
        Bounds->SetWidthOverride(NeomonNXTFrontlinePresentation::FrameSize);
        Bounds->SetHeightOverride(NeomonNXTFrontlinePresentation::FrameSize);
        UCanvasPanel* Canvas = WidgetTree->ConstructWidget<UCanvasPanel>();
        Bounds->AddChild(Canvas);
        Fit->AddChild(Bounds);
        FrameImage = WidgetTree->ConstructWidget<UImage>();
        FrameImage->SetVisibility(ESlateVisibility::HitTestInvisible);
        FrameImage->SetRenderTransformPivot(FVector2D(0.5f, 0.5f));
        UCanvasPanelSlot* FrameSlot = Canvas->AddChildToCanvas(FrameImage);
        FrameSlot->SetPosition(FVector2D::ZeroVector);
        FrameSlot->SetSize(FVector2D(NeomonNXTFrontlinePresentation::FrameSize, NeomonNXTFrontlinePresentation::FrameSize));
        WidgetTree->RootWidget = Fit;
    }
    SetVisibility(ESlateVisibility::HitTestInvisible);
    UpdateTint();
    UpdateFrame();
    // The native tree must exist before Slate constructs the underlying widget.
    return Super::RebuildWidget();
}

void UNeomonNXTFrontlinePortrait::SetNeomon(FName InSpeciesId, ENeomonVariant InVariant)
{
    if (bConfigured && SpeciesId == InSpeciesId && Variant == InVariant) return;
    bConfigured = true;
    SpeciesId = InSpeciesId;
    Variant = InVariant;
    AnimationSet = nullptr;
    IdleFlipbook = nullptr;
    WalkLeftFlipbook = nullptr;
    WalkRightFlipbook = nullptr;
    AttackFlipbook = nullptr;
    SheetTexture = nullptr;
    FallbackTexture = nullptr;
    LastSprite = nullptr;
    LastSheetFrame = INDEX_NONE;
    CurrentFrameIndex = 0;
    LastActionSerial = 0;
    AnimationTime = 0.0;
    AttackStartTime = 0.0;
    bPlayingAttack = false;
    bKnockedOut = false;
    bUsingFallback = false;
    FrameFootOrigin = FVector2D(0.5, 1.0);

    if (!SpeciesId.IsNone())
    {
        const FString Family = NeomonNXTPartnerArt::VariantFolder(Variant);
        const FString Species = SpeciesId.ToString();
        const FString Folder = FString::Printf(TEXT("/NeomonNXT/Generated/Neomon/%s/%s/"), *Family, *Species);
        const FString Stem = Species + TEXT("_") + Family;
        const auto ObjectPath = [&Folder](const FString& Name) { return Folder + Name + TEXT(".") + Name; };
        const FString SetName = TEXT("DA_") + Stem + TEXT("_Animation");
        AnimationSet = LoadObject<UNeomonNXTPartnerAnimationSet>(nullptr, *ObjectPath(SetName), nullptr, LOAD_NoWarn | LOAD_Quiet);
        if (AnimationSet)
        {
            IdleFlipbook = AnimationSet->Idle;
            WalkLeftFlipbook = AnimationSet->WalkLeft;
            WalkRightFlipbook = AnimationSet->WalkRight;
            AttackFlipbook = AnimationSet->Attack;
        }
        // Existing installs can have valid generated books even if the data asset
        // was not saved by an older importer. Load each missing book only once.
        const auto LoadBook = [&ObjectPath, &Stem](const TCHAR* Motion)
        {
            return LoadObject<UPaperFlipbook>(nullptr, *ObjectPath(TEXT("FB_") + Stem + TEXT("_") + Motion), nullptr, LOAD_NoWarn | LOAD_Quiet);
        };
        if (!IdleFlipbook) IdleFlipbook = LoadBook(TEXT("Idle"));
        if (!WalkLeftFlipbook) WalkLeftFlipbook = LoadBook(TEXT("WalkLeft"));
        if (!WalkRightFlipbook) WalkRightFlipbook = LoadBook(TEXT("WalkRight"));
        if (!AttackFlipbook) AttackFlipbook = LoadBook(TEXT("Attack"));
        SheetTexture = LoadObject<UTexture2D>(nullptr, *ObjectPath(TEXT("T_") + Stem + TEXT("_Sheet")), nullptr, LOAD_NoWarn | LOAD_Quiet);
        FallbackTexture = LoadObject<UTexture2D>(nullptr, *ObjectPath(TEXT("T_") + Stem + TEXT("_Portrait")), nullptr, LOAD_NoWarn | LOAD_Quiet);
    }
    UpdateTint();
    UpdateFrame();
}

void UNeomonNXTFrontlinePortrait::SetMotion(bool bInMoving, bool bInFaceRight)
{
    if (bMoving == bInMoving && bFaceRight == bInFaceRight) return;
    bMoving = bInMoving;
    bFaceRight = bInFaceRight;
    if (!bKnockedOut) UpdateFrame();
}

void UNeomonNXTFrontlinePortrait::PlayAttack(int32 ActionSerial)
{
    if (ActionSerial <= 0 || ActionSerial == LastActionSerial) return;
    LastActionSerial = ActionSerial;
    if (bKnockedOut) return;
    AttackStartTime = AnimationTime;
    bPlayingAttack = true;
    UpdateFrame();
}

void UNeomonNXTFrontlinePortrait::SetKnockedOut(bool bInKnockedOut)
{
    if (bKnockedOut == bInKnockedOut) return;
    bKnockedOut = bInKnockedOut;
    UpdateTint();
    // Retain the exact last pose while knocked out. No clock advancement or
    // flipbook/brush evaluation is performed for defeated fighters in NativeTick.
    if (!bKnockedOut)
    {
        bPlayingAttack = false;
        UpdateFrame();
    }
}

void UNeomonNXTFrontlinePortrait::NativeTick(const FGeometry& MyGeometry, float InDeltaTime)
{
    Super::NativeTick(MyGeometry, InDeltaTime);
    if (bKnockedOut || !bConfigured) return;
    AnimationTime += FMath::Max(0.0f, InDeltaTime);
    UpdateFrame();
}

float UNeomonNXTFrontlinePortrait::GetAttackDuration() const
{
    if (AttackFlipbook && AttackFlipbook->GetTotalDuration() > 0.0f) return AttackFlipbook->GetTotalDuration();
    return 2.0f / 6.0f;
}

void UNeomonNXTFrontlinePortrait::UpdateTint()
{
    if (!FrameImage) return;
    FrameImage->SetColorAndOpacity(bKnockedOut ? FLinearColor(0.40f, 0.42f, 0.46f, 0.42f) : FLinearColor::White);
}

void UNeomonNXTFrontlinePortrait::SetImageFacing(bool bHasDirectionalArtwork)
{
    // Left/right walk frames are already authored directions: never mirror them.
    // The shared idle/attack/portrait artwork has no directional alternative;
    // mirror it on the red team so asymmetric action poses face the encounter.
    const bool bMirror = !bHasDirectionalArtwork && !bFaceRight;
    if (FrameImage && bImageMirrored != bMirror)
    {
        bImageMirrored = bMirror;
        FrameImage->SetRenderScale(FVector2D(bMirror ? -1.0f : 1.0f, 1.0f));
    }
    ApplyFootOrigin();
}

void UNeomonNXTFrontlinePortrait::ApplyFootOrigin()
{
    if (!FrameImage) return;
    const auto Offset = NeomonNXTFrontlinePresentation::FrameOffset(FrameFootOrigin.X, FrameFootOrigin.Y, bImageMirrored);
    FrameImage->SetRenderTranslation(FVector2D(Offset.X, Offset.Y));
}

void UNeomonNXTFrontlinePortrait::SetFrameFootOrigin(int32 FrameIndex, const UPaperSprite* Sprite)
{
    // Core walk books alternate their directional pose with IdleA. Resolve the
    // displayed sprite, not merely the requested motion, so its feet cannot jump
    // between two different registrations on successive animation frames.
    if (Sprite)
    {
        static constexpr const TCHAR* Suffixes[] = {
            TEXT("_IdleA"), TEXT("_IdleB"), TEXT("_WalkR"),
            TEXT("_WalkL"), TEXT("_AttackA"), TEXT("_AttackB") };
        const FString SpriteName = Sprite->GetName();
        for (int32 Index = 0; Index < 6; ++Index)
            if (SpriteName.EndsWith(Suffixes[Index])) { FrameIndex = Index; break; }
    }
    CurrentFrameIndex = FrameIndex;
    FrameFootOrigin = FVector2D(0.5, 1.0);
    // Origins are authored body contacts, not the bottom of a glow or effect.
    // Import Frontline Battlefields copies them from the retained art manifests
    // into the existing animation sets, where they also survive cooking.
    if (AnimationSet && AnimationSet->FrontlineFootOrigins.Num() == 6 &&
        AnimationSet->FrontlineFootOrigins.IsValidIndex(FrameIndex))
    {
        const FVector2D Origin = AnimationSet->FrontlineFootOrigins[FrameIndex];
        if (NeomonNXTFrontlinePresentation::IsFootOrigin(Origin.X, Origin.Y))
        {
            FrameFootOrigin = Origin;
            ApplyFootOrigin();
            return;
        }
    }
    NeomonNXTSpriteCoordinates::FMapping Mapping;
    if (NeomonNXTSpriteCoordinates::TryGetMapping(Sprite, Mapping))
    {
        if (Variant == ENeomonVariant::Firewall)
        {
            // Firewall already imports the authored contact as its sprite pivot.
            const FVector2D PixelOrigin = Mapping.LocalToImage(FVector::ZeroVector);
            const FVector2D Origin(PixelOrigin.X / Mapping.ImageSize.X, PixelOrigin.Y / Mapping.ImageSize.Y);
            if (NeomonNXTFrontlinePresentation::IsFootOrigin(Origin.X, Origin.Y)) FrameFootOrigin = Origin;
        }
        else
        {
            // Legacy centre-pivot sprites cannot identify authored body contact.
            // Use their baked visible geometry until registration is imported;
            // never treat the centre pivot as a foot or read editor-only data.
            double Bottom = 0.0;
            for (const auto& Vertex : Sprite->BakedRenderData)
            {
                const FVector2D Point = Mapping.LocalToImage(FVector(Vertex.X, 0.0, Vertex.Y));
                if (FMath::IsFinite(Point.Y)) Bottom = FMath::Max(Bottom, Point.Y);
            }
            if (Bottom > 0.0) FrameFootOrigin.Y = FMath::Clamp(Bottom / Mapping.ImageSize.Y, 0.0, 1.0);
        }
    }
    ApplyFootOrigin();
}

void UNeomonNXTFrontlinePortrait::UpdateFrame()
{
    if (!FrameImage) return;
    const double AttackAge = FMath::Max(0.0, AnimationTime - AttackStartTime);
    if (bPlayingAttack && AttackAge >= GetAttackDuration()) bPlayingAttack = false;
    const bool bUseWalk = bMoving && !bPlayingAttack;
    UPaperFlipbook* Desired = bPlayingAttack ? AttackFlipbook.Get()
        : bUseWalk ? (bFaceRight ? WalkRightFlipbook.Get() : WalkLeftFlipbook.Get()) : IdleFlipbook.Get();
    const double Clock = bPlayingAttack ? AttackAge : AnimationTime;
    float SampleTime = 0.0f;
    if (Desired && Desired->GetTotalDuration() > 0.0f)
    {
        SampleTime = static_cast<float>(FMath::Fmod(Clock, static_cast<double>(Desired->GetTotalDuration())));
        UPaperSprite* Sprite = Desired->GetSpriteAtTime(SampleTime, !bPlayingAttack);
        if (Sprite && Sprite->GetBakedTexture())
        {
            if (LastSprite != Sprite)
            {
                TScriptInterface<ISlateTextureAtlasInterface> Atlas;
                Atlas.SetObject(Sprite);
                Atlas.SetInterface(Cast<ISlateTextureAtlasInterface>(Sprite));
                FrameImage->SetBrushFromAtlasInterface(Atlas, true);
                FrameImage->SetRenderOpacity(1.0f);
                LastSprite = Sprite;
                LastSheetFrame = INDEX_NONE;
                bUsingFallback = false;
                const int32 Pose = FMath::Clamp(Desired->GetKeyFrameIndexAtTime(SampleTime, !bPlayingAttack), 0, 1);
                SetFrameFootOrigin(bUseWalk ? (bFaceRight ? 2 : 3) : bPlayingAttack ? 4 + Pose : Pose, Sprite);
            }
            SetImageFacing(bUseWalk && (CurrentFrameIndex == 2 || CurrentFrameIndex == 3));
            return;
        }
    }

    // Core and Firewall imports define the same six 400px cells:
    // IdleA, IdleB, WalkRight / WalkLeft, AttackA, AttackB.
    // Reject other dimensions instead of displaying a wrongly cropped texture.
    if (SheetTexture && SheetTexture->GetSizeX() == 1200 && SheetTexture->GetSizeY() == 800)
    {
        int32 Frame = 0;
        if (bUseWalk)
        {
            Frame = bFaceRight ? 2 : 3;
        }
        else
        {
            int32 Pose = 0;
            if (Desired && Desired->GetTotalDuration() > 0.0f)
            {
                // Use the actual duration-weighted keyframe, including Firewall
                // books whose FPS is a timing grid rather than artwork frequency.
                Pose = FMath::Clamp(Desired->GetKeyFrameIndexAtTime(SampleTime, true), 0, 1);
            }
            else
            {
                const double Period = bPlayingAttack ? GetAttackDuration() : (Variant == ENeomonVariant::Firewall ? 0.44 : 2.0 / 4.5);
                Pose = FMath::Fmod(Clock, Period) < Period * 0.5 ? 0 : 1;
            }
            Frame = bPlayingAttack ? 4 + Pose : Pose;
        }
        if (LastSheetFrame != Frame)
        {
            FSlateBrush Brush;
            Brush.SetResourceObject(SheetTexture);
            Brush.ImageSize = FVector2D(400.0f, 400.0f);
            const int32 X = (Frame % 3) * 400;
            const int32 Y = (Frame / 3) * 400;
            Brush.SetUVRegion(FBox2d(FVector2d(X / 1200.0, Y / 800.0), FVector2d((X + 400) / 1200.0, (Y + 400) / 800.0)));
            FrameImage->SetBrush(Brush);
            FrameImage->SetRenderOpacity(1.0f);
            LastSheetFrame = Frame;
            LastSprite = nullptr;
            bUsingFallback = false;
            SetFrameFootOrigin(Frame);
        }
        SetImageFacing(bUseWalk);
        return;
    }

    if (!bUsingFallback)
    {
        FrameImage->SetBrushFromTexture(FallbackTexture, true);
        FrameImage->SetRenderOpacity(FallbackTexture ? 1.0f : 0.0f);
        LastSprite = nullptr;
        LastSheetFrame = INDEX_NONE;
        bUsingFallback = true;
        SetFrameFootOrigin(0);
    }
    SetImageFacing(false);
}
