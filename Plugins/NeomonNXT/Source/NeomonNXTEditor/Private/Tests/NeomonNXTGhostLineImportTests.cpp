#if WITH_DEV_AUTOMATION_TESTS

#include "NeomonNXTEditorLibrary.h"
#include "Engine/Texture2D.h"
#include "HAL/FileManager.h"
#include "ImageCore.h"
#include "Misc/AutomationTest.h"
#include "Misc/PackageName.h"
#include "Settings/ProjectPackagingSettings.h"
#include "TextureCompiler.h"
#include "UObject/Package.h"
#include "UObject/StrongObjectPtr.h"

IMPLEMENT_SIMPLE_AUTOMATION_TEST(FNeomonNXTGhostLineArtworkImportTest,
    "NeomonNXT.Editor.GhostLine.ArtworkImport",
    EAutomationTestFlags::EditorContext | EAutomationTestFlags::EngineFilter)

bool FNeomonNXTGhostLineArtworkImportTest::RunTest(const FString& Parameters)
{
    (void)Parameters;
    // Exercise the narrow artwork importer only; never rebuild the user's maps.
    FString Report;
    if (!TestTrue(TEXT("Import the real GhostLine source artwork"),
        UNeomonNXTEditorLibrary::ImportGhostLinePresentationAssets(true, Report)))
    {
        AddError(Report);
        return false;
    }
    constexpr const TCHAR* HeroPath = TEXT("/NeomonNXT/UI/GhostLine/T_GhostLineHero.T_GhostLineHero");
    constexpr const TCHAR* MasteryPath = TEXT("/NeomonNXT/UI/GhostLine/T_FirewallMastery.T_FirewallMastery");
    TStrongObjectPtr<UTexture2D> Hero(LoadObject<UTexture2D>(nullptr, HeroPath));
    TStrongObjectPtr<UTexture2D> Mastery(LoadObject<UTexture2D>(nullptr, MasteryPath));
    bool Passed = TestNotNull(TEXT("Canonical GhostLine hero"), Hero.Get());
    Passed &= TestNotNull(TEXT("Canonical Firewall mastery emblem"), Mastery.Get());
    if (!Hero.IsValid() || !Mastery.IsValid()) return false;
    TArray<UTexture*> TexturesToFinish{Hero.Get(), Mastery.Get()};
    FTextureCompilingManager::Get().FinishCompilation(TexturesToFinish);
    for (UTexture2D* Texture : {Hero.Get(), Mastery.Get()})
    {
        const FString Label = Texture->GetName();
        Passed &= TestTrue(Label + TEXT(": native source retained"), Texture->Source.IsValid());
        Passed &= TestTrue(Label + TEXT(": UI compression preserves alpha"),
            Texture->CompressionSettings == TC_EditorIcon && !Texture->CompressionNoAlpha && Texture->LODGroup == TEXTUREGROUP_UI);
        Passed &= TestTrue(Label + TEXT(": clamped bilinear sampling"),
            Texture->Filter == TF_Bilinear && Texture->AddressX == TA_Clamp && Texture->AddressY == TA_Clamp);
        Passed &= TestTrue(Label + TEXT(": no mip bleed and correct color space"),
            Texture->MipGenSettings == TMGS_NoMipmaps && Texture->SRGB);
        const FString Filename = FPackageName::LongPackageNameToFilename(
            Texture->GetOutermost()->GetName(), FPackageName::GetAssetPackageExtension());
        Passed &= TestTrue(Label + TEXT(": saved for cooking"), IFileManager::Get().FileExists(*Filename));
    }
    Passed &= TestEqual(TEXT("Hero native width"), Hero->Source.GetSizeX(), static_cast<int64>(1536));
    Passed &= TestEqual(TEXT("Hero native height"), Hero->Source.GetSizeY(), static_cast<int64>(1024));
    Passed &= TestEqual(TEXT("Mastery native width"), Mastery->Source.GetSizeX(), static_cast<int64>(1254));
    Passed &= TestEqual(TEXT("Mastery native height"), Mastery->Source.GetSizeY(), static_cast<int64>(1254));
    FImage Source;
    const bool SourceReady = Mastery->Source.GetMipImage(Source, 0);
    Passed &= TestTrue(TEXT("Mastery source pixels can be read"), SourceReady);
    if (SourceReady)
    {
        Source.ChangeFormat(ERawImageFormat::BGRA8, EGammaSpace::sRGB);
        bool Transparent = false, Opaque = false;
        for (int64 Byte = 3; Byte < Source.RawData.Num(); Byte += 4)
        {
            Transparent |= Source.RawData[Byte] == 0;
            Opaque |= Source.RawData[Byte] == 255;
            if (Transparent && Opaque) break;
        }
        Passed &= TestTrue(TEXT("Emblem retains transparent background and opaque artwork"), Transparent && Opaque);
    }
    const UProjectPackagingSettings* Packaging = GetDefault<UProjectPackagingSettings>();
    Passed &= TestTrue(TEXT("Runtime-loaded GhostLine art is included in cooking"),
        Packaging->DirectoriesToAlwaysCook.ContainsByPredicate([](const FDirectoryPath& Path)
        { return Path.Path == TEXT("/NeomonNXT/UI") || Path.Path == TEXT("/NeomonNXT/UI/GhostLine"); }));
    const bool Repeated = UNeomonNXTEditorLibrary::ImportGhostLinePresentationAssets(false, Report);
    Passed &= TestTrue(TEXT("Repeated narrow import succeeds"), Repeated);
    if (!Repeated) AddError(Report);
    Passed &= TestTrue(TEXT("Hero canonical identity retained"), Hero.Get() == LoadObject<UTexture2D>(nullptr, HeroPath));
    Passed &= TestTrue(TEXT("Mastery canonical identity retained"), Mastery.Get() == LoadObject<UTexture2D>(nullptr, MasteryPath));
    return Passed;
}

#endif // WITH_DEV_AUTOMATION_TESTS
