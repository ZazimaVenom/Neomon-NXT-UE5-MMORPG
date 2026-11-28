#if WITH_DEV_AUTOMATION_TESTS

#include "NeomonNXTFrontlineRegistration.h"
#include "HAL/FileManager.h"
#include "Misc/AutomationTest.h"

IMPLEMENT_SIMPLE_AUTOMATION_TEST(FNeomonNXTFrontlineRegistrationTest,
    "NeomonNXT.Editor.Frontline.AuthoredFootRegistration",
    EAutomationTestFlags::EditorContext | EAutomationTestFlags::EngineFilter)

bool FNeomonNXTFrontlineRegistrationTest::RunTest(const FString& Parameters)
{
    (void)Parameters;
    using namespace NeomonNXTFrontlineRegistration;
    const FString Directory = FPaths::Combine(FPaths::ProjectSavedDir(), TEXT("Automation/FrontlineRegistration"));
    IFileManager::Get().MakeDirectory(*Directory, true);
    const FString Filename = FPaths::Combine(Directory, FGuid::NewGuid().ToString(EGuidFormats::Digits) + TEXT(".json"));
    const auto MakeManifest = [](int32 OmittedFrame, double Y)
    {
        FString Json = TEXT("{\"frames\":{");
        bool bFirst = true;
        for (int32 Frame = 0; Frame < FrameCount; ++Frame)
        {
            if (Frame == OmittedFrame) continue;
            if (!bFirst) Json += TEXT(",");
            bFirst = false;
            Json += FString::Printf(TEXT("\"%s\":{\"origin\":{\"x\":%.6f,\"y\":%.6f}}"),
                FrameKeys[Frame], Frame * 80.0, Y);
        }
        return Json + TEXT("}}");
    };
    bool bPassed = true;
    TArray<FVector2D> Origins;
    FString Problem;
    bPassed &= TestTrue(TEXT("Write complete six-pose fixture"), FFileHelper::SaveStringToFile(MakeManifest(INDEX_NONE, 372.0), *Filename));
    bPassed &= TestTrue(TEXT("Read authored frame origins"), ReadOrigins(Filename, Origins, Problem));
    bPassed &= TestEqual(TEXT("All six canonical frame slots are retained"), Origins.Num(), FrameCount);
    if (Origins.Num() == FrameCount)
    {
        for (int32 Frame = 0; Frame < FrameCount; ++Frame)
            bPassed &= TestTrue(FString::Printf(TEXT("Frame %d preserves exact normalized contact"), Frame),
                Origins[Frame].Equals(FVector2D(Frame * 0.2, 0.93), 1.e-9));
    }
    const TArray<FVector2D> Registered = Origins;
    for (int32 OmittedFrame = 0; OmittedFrame < FrameCount; ++OmittedFrame)
    {
        bPassed &= TestTrue(TEXT("Write incomplete fixture"), FFileHelper::SaveStringToFile(MakeManifest(OmittedFrame, 372.0), *Filename));
        bPassed &= TestFalse(FString::Printf(TEXT("Missing pose %d fails closed"), OmittedFrame), ReadOrigins(Filename, Origins, Problem));
        bPassed &= TestTrue(TEXT("Failure preserves existing registration"), Origins == Registered && !Problem.IsEmpty());
    }
    const double InvalidCoordinates[] = { -0.01, 400.01 };
    for (double Y : InvalidCoordinates)
    {
        FFileHelper::SaveStringToFile(MakeManifest(INDEX_NONE, Y), *Filename);
        bPassed &= TestFalse(TEXT("Out-of-frame contact is rejected"), ReadOrigins(Filename, Origins, Problem));
        bPassed &= TestTrue(TEXT("Invalid contact does not partially overwrite metadata"), Origins == Registered);
    }
    FFileHelper::SaveStringToFile(MakeManifest(INDEX_NONE, 400.0), *Filename);
    bPassed &= TestTrue(TEXT("Exact frame edges are valid"), ReadOrigins(Filename, Origins, Problem));
    bPassed &= TestTrue(TEXT("Bottom edge normalizes to one"), Origins.Num() == FrameCount && Origins[0].Y == 1.0 && Origins.Last().X == 1.0);
    FFileHelper::SaveStringToFile(TEXT("{\"frames\":{\"idle\":{\"origin\":{\"x\":\"invalid\",\"y\":372}}}}"), *Filename);
    bPassed &= TestFalse(TEXT("Wrong coordinate type is rejected"), ReadOrigins(Filename, Origins, Problem));
    IFileManager::Get().Delete(*Filename);
    bPassed &= TestFalse(TEXT("Missing manifest does not fabricate an anchor"), ReadOrigins(Filename, Origins, Problem));

    bPassed &= TestTrue(TEXT("Normal source path retains canonical roster folder"),
        ManifestPath(TEXT("Raw"), TEXT("Normal"), TEXT("fixture")).Contains(TEXT("Neomon_Smooth_Full_370_Roster_400x400/characters/fixture/manifest.json")));
    bPassed &= TestTrue(TEXT("CyberParadox maps to original Paradox source folder"),
        ManifestPath(TEXT("Raw"), TEXT("CyberParadox"), TEXT("fixture")).Contains(TEXT("Neomon_Paradox_Full_370_Roster_Smooth400/characters/fixture/manifest.json")));
    bPassed &= TestTrue(TEXT("Shiny source folder is distinct"),
        ManifestPath(TEXT("Raw"), TEXT("Shiny"), TEXT("fixture")).Contains(TEXT("Neomon_Shiny_Full_370_Roster_Smooth400/characters/fixture/manifest.json")));
    bPassed &= TestTrue(TEXT("Firewall source folder is distinct"),
        ManifestPath(TEXT("Raw"), TEXT("Firewall"), TEXT("fixture")).Contains(TEXT("Firewall/Neomon_Firewall_Full_370_Roster_400x400_v2/characters/fixture/manifest.json")));
    bPassed &= TestTrue(TEXT("Unknown variants cannot borrow Normal registration"), ManifestPath(TEXT("Raw"), TEXT("Unknown"), TEXT("fixture")).IsEmpty());
    return bPassed;
}

#endif
