#if WITH_DEV_AUTOMATION_TESTS

#include "NeomonNXTFarmCore.h"
#include "NeomonNXTSpriteCoordinates.h"
#include "NeomonNXTTamerCharacter.h"
#include "Components/CapsuleComponent.h"
#include "Misc/AutomationTest.h"
#include "PaperSprite.h"

IMPLEMENT_SIMPLE_AUTOMATION_TEST(FNeomonNXTFarmArtworkRegistrationTest,
    "NeomonNXT.Editor.Collision.FarmArtworkRegistration",
    EAutomationTestFlags::EditorContext | EAutomationTestFlags::EngineFilter)

bool FNeomonNXTFarmArtworkRegistrationTest::RunTest(const FString& Parameters)
{
    (void)Parameters;
    using namespace NeomonNXTFarmCore;
    UPaperSprite* Island = LoadObject<UPaperSprite>(nullptr,
        TEXT("/NeomonNXT/Generated/Maps/SP_NeoFarmIsland.SP_NeoFarmIsland"));
    if (!TestNotNull(TEXT("Prepared NeoFarm island sprite (run Prepare Private NeoFarm)"), Island)) return false;
    if (!TestTrue(TEXT("Full original farm canvas"), Island->GetSourceSize().Equals(FVector2D(1672.0, 941.0), 0.01))) return false;
    bool bPassed = TestTrue(TEXT("Full-canvas farm source region"), Island->GetSourceUV().IsNearlyZero());
    const double Scale = WorldWidth / (Island->GetSourceSize().X * Island->GetUnrealUnitsPerPixel());
    FTransform RenderedTransform(FRotator(0.0, 0.0, 90.0), FVector(0.0, 0.0, -6.0), FVector(-Scale, Scale, Scale));
    // Match the scene's source-centre compensation while the per-pixel mesh
    // positions below come independently from Paper2D's own conversion API.
    const FVector2D SourceCentre = Island->GetSourceUV() + Island->GetSourceSize() * 0.5;
    const FVector2D Pivot = Island->GetPivotPosition();
    const FVector LocalCentre((SourceCentre.X - Pivot.X) * Island->GetUnrealUnitsPerPixel(), 0.0,
        (Pivot.Y - SourceCentre.Y) * Island->GetUnrealUnitsPerPixel());
    bPassed &= TestTrue(TEXT("Cooked farm canvas retains the odd-height source size"),
        NeomonNXTSpriteCoordinates::GetImageSize(Island).Equals(Island->GetSourceSize(), .01));
    const FVector CookedCentre = NeomonNXTSpriteCoordinates::ImageToLocal(Island, Island->GetSourceSize() * 0.5);
    bPassed &= TestTrue(TEXT("Cooked farm centre agrees with editor pivot"), CookedCentre.Equals(LocalCentre, .01));
    const FVector CentreOffset = RenderedTransform.TransformVector(CookedCentre);
    RenderedTransform.SetTranslation(FVector(-CentreOffset.X, -CentreOffset.Y, -6.0));
    auto RenderedPoint = [&](double X, double Y)
    {
        // This is Paper2D's own pixel-to-mesh conversion followed by exactly the
        // scene's UE transform, independent of the portable collision sign math.
        return RenderedTransform.TransformPosition(Island->ConvertTextureSpaceToWorldSpace(FVector2D(X, Y)));
    };
    const FVector North = RenderedPoint(836.0, 180.0);
    const FVector South = RenderedPoint(836.0, 761.0);
    bPassed &= TestTrue(TEXT("Source up renders on positive world Y"), North.Y > 0.0 && South.Y < 0.0);
    bPassed &= TestTrue(TEXT("Rendered north grass has a full player footprint"), IsWalkable(North.X, North.Y, PlayerRadius));
    bPassed &= TestFalse(TEXT("Rendered southern water is blocked"), IsWalkable(South.X, South.Y, PlayerRadius));
    for (int32 Y = 0; Y < NeomonNXTFarmCollisionData::GridHeight; Y += 8)
    {
        for (int32 X = 0; X < NeomonNXTFarmCollisionData::GridWidth; X += 8)
        {
            const FVector Point = RenderedPoint((X + 0.5) * 1672.0 / NeomonNXTFarmCollisionData::GridWidth,
                (Y + 0.5) * 941.0 / NeomonNXTFarmCollisionData::GridHeight);
            bPassed &= TestTrue(TEXT("Rendered source pixel and collision bit agree"),
                IsWalkable(Point.X, Point.Y) == CellWalkable(X, Y));
        }
    }
    const ANeomonNXTTamerCharacter* Tamer = GetDefault<ANeomonNXTTamerCharacter>();
    bPassed &= TestTrue(TEXT("Other tamers never create invisible field walls"), Tamer && Tamer->GetCapsuleComponent() &&
        Tamer->GetCapsuleComponent()->GetCollisionResponseToChannel(ECC_Pawn) == ECR_Ignore);
    return bPassed;
}

#endif // WITH_DEV_AUTOMATION_TESTS
