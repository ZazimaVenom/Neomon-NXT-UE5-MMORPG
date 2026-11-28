#if WITH_DEV_AUTOMATION_TESTS

#include "NeomonNXTEditorLibrary.h"
#include "NeomonNXTPresentationAssets.h"
#include "Engine/Texture2D.h"
#include "HAL/FileManager.h"
#include "ImageCore.h"
#include "Misc/AutomationTest.h"
#include "Misc/PackageName.h"
#include "Settings/ProjectPackagingSettings.h"
#include "UObject/Package.h"
#include "UObject/StrongObjectPtr.h"

IMPLEMENT_SIMPLE_AUTOMATION_TEST(FNeomonNXTNeoCareArtworkImportTest,
    "NeomonNXT.Editor.NeoCare.ArtworkImport",
    EAutomationTestFlags::EditorContext | EAutomationTestFlags::EngineFilter)

bool FNeomonNXTNeoCareArtworkImportTest::RunTest(const FString& Parameters)
{
    (void)Parameters;
    FString Report;
    if (!TestTrue(TEXT("Narrow import succeeds"), UNeomonNXTEditorLibrary::ImportNeoCarePresentationAssets(true, Report)))
    {
        AddError(Report);
        return false;
    }
    bool Passed = true;
    const auto Assets = NeomonNXTPresentationAssets::AllAssets();
    Passed &= TestEqual(TEXT("Complete eight-image registration"), Assets.Num(), 8);
    TArray<TStrongObjectPtr<UTexture2D>> Retained;
    for (const NeomonNXTPresentationAssets::FRegistration& Entry : Assets)
    {
        UTexture2D* Texture = NeomonNXTPresentationAssets::LoadTexture(FName(Entry.Key));
        const FString Label = Entry.Key;
        Passed &= TestNotNull(Label + TEXT(": runtime helper loads canonical texture"), Texture);
        if (!Texture) continue;
        Retained.Emplace(Texture);
        Passed &= TestTrue(Label + TEXT(": stable cooked identity"), Texture->GetPathName() == Entry.TexturePath);
        Passed &= TestTrue(Label + TEXT(": source pixels retained"), Texture->Source.IsValid());
        Passed &= TestTrue(Label + TEXT(": UI alpha settings"), Texture->CompressionSettings == TC_EditorIcon &&
            Texture->LODGroup == TEXTUREGROUP_UI && !Texture->CompressionNoAlpha && Texture->SRGB);
        Passed &= TestTrue(Label + TEXT(": clamped bilinear sampling"), Texture->AddressX == TA_Clamp &&
            Texture->AddressY == TA_Clamp && Texture->Filter == TF_Bilinear);
        Passed &= TestTrue(Label + TEXT(": ready for immediate UI rendering"), Texture->NeverStream &&
            !Texture->VirtualTextureStreaming && Texture->MipGenSettings == TMGS_NoMipmaps);
        const FString Filename = FPackageName::LongPackageNameToFilename(
            Texture->GetOutermost()->GetName(), FPackageName::GetAssetPackageExtension());
        Passed &= TestTrue(Label + TEXT(": saved asset exists"), IFileManager::Get().FileExists(*Filename));
        if (Label != TEXT("NeoLabHero"))
        {
            FImage Source;
            const bool Read = Texture->Source.GetMipImage(Source, 0);
            Passed &= TestTrue(Label + TEXT(": source can be inspected"), Read);
            if (Read)
            {
                Source.ChangeFormat(ERawImageFormat::BGRA8, EGammaSpace::sRGB);
                bool Transparent = false;
                bool Opaque = false;
                for (int64 Byte = 3; Byte < Source.RawData.Num(); Byte += 4)
                {
                    Transparent |= Source.RawData[Byte] == 0;
                    Opaque |= Source.RawData[Byte] == 255;
                    if (Transparent && Opaque) break;
                }
                Passed &= TestTrue(Label + TEXT(": opaque icon and transparent surround"), Transparent && Opaque);
            }
        }
    }
    Passed &= TestTrue(TEXT("Legacy CAM item resolves to canonical icon"),
        NeomonNXTPresentationAssets::ItemTexture(TEXT("CAMNeoMeat")) == NeomonNXTPresentationAssets::ItemTexture(TEXT("CAMTreat")));
    Passed &= TestNull(TEXT("Unknown item has safe empty icon"), NeomonNXTPresentationAssets::ItemTexture(TEXT("UnregisteredItem")));
    Passed &= TestTrue(TEXT("NeoCare UI assets included in cooking"),
        GetDefault<UProjectPackagingSettings>()->DirectoriesToAlwaysCook.ContainsByPredicate([](const FDirectoryPath& Path)
        { return Path.Path == TEXT("/NeomonNXT/UI") || Path.Path == TEXT("/NeomonNXT/UI/NeoCare"); }));
    const bool Repeated = UNeomonNXTEditorLibrary::ImportNeoCarePresentationAssets(false, Report);
    Passed &= TestTrue(TEXT("Repeated import succeeds"), Repeated);
    if (!Repeated) AddError(Report);
    for (const TStrongObjectPtr<UTexture2D>& Texture : Retained)
        Passed &= TestTrue(TEXT("Repeated import retains texture identity"),
            Texture.Get() == LoadObject<UTexture2D>(nullptr, *Texture->GetPathName()));
    return Passed;
}

#endif // WITH_DEV_AUTOMATION_TESTS
