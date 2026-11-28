#include "NeomonNXTAnimatedPortrait.h"
#include "NeomonNXTAnimationAssets.h"
#include "Blueprint/WidgetTree.h"
#include "Components/Image.h"
#include "Components/ScaleBox.h"
#include "Engine/Texture2D.h"
#include "HAL/PlatformTime.h"
#include "PaperFlipbook.h"
#include "PaperSprite.h"
#include "Slate/SlateTextureAtlasInterface.h"

TSharedRef<SWidget> UNeomonNXTAnimatedPortrait::RebuildWidget()
{
    if (!WidgetTree) WidgetTree = NewObject<UWidgetTree>(this, TEXT("PortraitWidgetTree"), RF_Transient);
    if (!FrameImage)
    {
        UScaleBox* Scale = WidgetTree->ConstructWidget<UScaleBox>();
        Scale->SetStretch(EStretch::ScaleToFit);
        Scale->SetStretchDirection(EStretchDirection::Both);
        Scale->SetVisibility(ESlateVisibility::HitTestInvisible);
        FrameImage = WidgetTree->ConstructWidget<UImage>();
        FrameImage->SetVisibility(ESlateVisibility::HitTestInvisible);
        Scale->AddChild(FrameImage);
        WidgetTree->RootWidget = Scale;
    }
    UpdateFrame();
    return Super::RebuildWidget();
}

void UNeomonNXTAnimatedPortrait::SetNeomon(FName InSpeciesId, ENeomonVariant InVariant)
{
    if (bConfigured && SpeciesId == InSpeciesId && Variant == InVariant) return;
    bConfigured = true;
    SpeciesId = InSpeciesId; Variant = InVariant;
    IdleFlipbook = nullptr; SheetTexture = nullptr; FallbackTexture = nullptr; LastSprite = nullptr;
    LastSheetFrame = INDEX_NONE; bUsingFallback = false;
    if (!SpeciesId.IsNone())
    {
        const FString Family = NeomonNXTPartnerArt::VariantFolder(Variant);
        const FString Species = SpeciesId.ToString();
        const FString Folder = FString::Printf(TEXT("/NeomonNXT/Generated/Neomon/%s/%s/"), *Family, *Species);
        const FString Stem = Species + TEXT("_") + Family;
        const FString FlipbookName = TEXT("FB_") + Stem + TEXT("_Idle");
        const FString SheetName = TEXT("T_") + Stem + TEXT("_Sheet");
        const FString PortraitName = TEXT("T_") + Stem + TEXT("_Portrait");
        IdleFlipbook = LoadObject<UPaperFlipbook>(nullptr, *(Folder + FlipbookName + TEXT(".") + FlipbookName), nullptr, LOAD_NoWarn | LOAD_Quiet);
        SheetTexture = LoadObject<UTexture2D>(nullptr, *(Folder + SheetName + TEXT(".") + SheetName), nullptr, LOAD_NoWarn | LOAD_Quiet);
        FallbackTexture = LoadObject<UTexture2D>(nullptr, *(Folder + PortraitName + TEXT(".") + PortraitName), nullptr, LOAD_NoWarn | LOAD_Quiet);
    }
    SetVisibility(ESlateVisibility::HitTestInvisible);
    UpdateFrame();
}

void UNeomonNXTAnimatedPortrait::NativeTick(const FGeometry& MyGeometry, float InDeltaTime)
{
    Super::NativeTick(MyGeometry, InDeltaTime);
    UpdateFrame();
}

void UNeomonNXTAnimatedPortrait::UpdateFrame()
{
    if (!FrameImage) return;
    // A monotonic shared clock prevents idle animation restarting on every HP/UI refresh.
    const double Clock = FPlatformTime::Seconds();
    if (IdleFlipbook && IdleFlipbook->GetTotalDuration() > 0.0f)
    {
        const float Time = static_cast<float>(FMath::Fmod(Clock, static_cast<double>(IdleFlipbook->GetTotalDuration())));
        UPaperSprite* Sprite = IdleFlipbook->GetSpriteAtTime(Time, true);
        if (Sprite && Sprite->GetBakedTexture())
        {
            if (LastSprite != Sprite)
            {
                TScriptInterface<ISlateTextureAtlasInterface> Atlas;
                Atlas.SetObject(Sprite);
                Atlas.SetInterface(Cast<ISlateTextureAtlasInterface>(Sprite));
                FrameImage->SetBrushFromAtlasInterface(Atlas, true);
                FrameImage->SetOpacity(1.0f);
                LastSprite = Sprite;
                LastSheetFrame = INDEX_NONE;
                bUsingFallback = false;
            }
            return;
        }
    }
    // Runtime-safe fallback for older cooked Paper2D assets lacking baked atlas data.
    // ImportCoreAssets defines IdleA/IdleB as the first two 400x400 cells of sheet_400.png.
    if (SheetTexture && SheetTexture->GetSizeX() >= 800 && SheetTexture->GetSizeY() >= 400)
    {
        // Firewall flipbooks use duration-weighted keyframe runs; frames-per-second
        // describes the timing grid, not the number of artwork poses per second.
        const double IdlePeriod = IdleFlipbook && IdleFlipbook->GetTotalDuration() > 0.0f
            ? static_cast<double>(IdleFlipbook->GetTotalDuration()) : (Variant == ENeomonVariant::Firewall ? 0.44 : 2.0 / 4.5);
        const int32 Frame = FMath::Fmod(Clock, IdlePeriod) < IdlePeriod * 0.5 ? 0 : 1;
        if (LastSheetFrame != Frame)
        {
            FSlateBrush Brush;
            Brush.SetResourceObject(SheetTexture);
            Brush.ImageSize = FVector2D(400.0f, 400.0f);
            const double X = static_cast<double>(Frame * 400) / SheetTexture->GetSizeX();
            const double XEnd = static_cast<double>((Frame + 1) * 400) / SheetTexture->GetSizeX();
            Brush.SetUVRegion(FBox2d(FVector2d(X, 0.0), FVector2d(XEnd, 400.0 / SheetTexture->GetSizeY())));
            FrameImage->SetBrush(Brush);
            FrameImage->SetOpacity(1.0f);
            LastSheetFrame = Frame;
            LastSprite = nullptr;
            bUsingFallback = false;
        }
        return;
    }
    if (!bUsingFallback)
    {
        FrameImage->SetBrushFromTexture(FallbackTexture, true);
        FrameImage->SetOpacity(FallbackTexture ? 1.0f : 0.0f);
        bUsingFallback = true;
    }
}
