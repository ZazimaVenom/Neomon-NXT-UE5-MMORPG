#if WITH_DEV_AUTOMATION_TESTS

#include "NeomonNXTEditorLibrary.h"
#include "NeomonNXTFrontlineAssets.h"
#include "Engine/Texture2D.h"
#include "HAL/FileManager.h"
#include "Misc/AutomationTest.h"
#include "Misc/PackageName.h"
#include "Settings/ProjectPackagingSettings.h"
#include "TextureCompiler.h"
#include "UObject/Package.h"
#include "UObject/StrongObjectPtr.h"

IMPLEMENT_SIMPLE_AUTOMATION_TEST(FNeomonNXTFrontlineImportRecoveryTest,
    "NeomonNXT.Editor.Frontline.ImportRecovery",
    EAutomationTestFlags::EditorContext | EAutomationTestFlags::EngineFilter)

bool FNeomonNXTFrontlineImportRecoveryTest::RunTest(const FString& Parameters)
{
    (void)Parameters;
    using namespace NeomonNXTFrontlineAssets;
    FString Report;
    if (!TestTrue(TEXT("Import the six real supplied battlefields"),
        UNeomonNXTEditorLibrary::ImportFrontlineBattlefields(true, Report)))
    {
        AddError(Report);
        return false;
    }

    TArray<TStrongObjectPtr<UTexture2D>> Retained;
    bool bPassed = true;
    for (int32 ArenaIndex = 0; ArenaIndex < ArenaCount; ++ArenaIndex)
    {
        UTexture2D* Texture = LoadObject<UTexture2D>(nullptr, GetTexturePath(ArenaIndex));
        Retained.Emplace(Texture);
        bPassed &= TestNotNull(FString(GetArenaName(ArenaIndex)) + TEXT(": canonical asset exists"), Texture);
    }
    if (!bPassed) return false;

    const auto VerifyReady = [this, &Retained](const FString& Phase)
    {
        bool bReady = true;
        for (int32 ArenaIndex = 0; ArenaIndex < ArenaCount; ++ArenaIndex)
        {
            UTexture2D* Texture = LoadObject<UTexture2D>(nullptr, GetTexturePath(ArenaIndex));
            const FString Label = Phase + TEXT(" / ") + GetArenaName(ArenaIndex);
            bReady &= TestNotNull(Label + TEXT(": canonical asset is available"), Texture);
            if (!Texture) continue;
            bReady &= TestTrue(Label + TEXT(": asset identity preserved"), Texture == Retained[ArenaIndex].Get());
            bReady &= TestTrue(Label + TEXT(": original source dimensions retained"),
                Texture->Source.IsValid() && Texture->Source.GetSizeX() == SourceWidth && Texture->Source.GetSizeY() == SourceHeight);
            bReady &= TestTrue(Label + TEXT(": original built dimensions retained"),
                Texture->GetSizeX() == SourceWidth && Texture->GetSizeY() == SourceHeight);
            bReady &= TestTrue(Label + TEXT(": no async build or placeholder"),
                !FTextureCompilingManager::Get().IsCompilingTexture(Texture) && !Texture->IsDefaultTexture());
            bReady &= TestTrue(Label + TEXT(": UI color and sampling"),
                Texture->LODGroup == TEXTUREGROUP_UI && Texture->CompressionSettings == TC_EditorIcon &&
                Texture->SRGB && !Texture->CompressionNoAlpha && Texture->Filter == TF_Bilinear &&
                Texture->AddressX == TA_Clamp && Texture->AddressY == TA_Clamp);
            bReady &= TestTrue(Label + TEXT(": full resolution and immediate residency"),
                Texture->NeverStream && !Texture->VirtualTextureStreaming && Texture->MipGenSettings == TMGS_NoMipmaps &&
                Texture->MaxTextureSize == 0 && Texture->LODBias == 0 && Texture->PowerOfTwoMode == ETexturePowerOfTwoSetting::None);
            const FString Filename = FPackageName::LongPackageNameToFilename(
                Texture->GetOutermost()->GetName(), FPackageName::GetAssetPackageExtension());
            bReady &= TestTrue(Label + TEXT(": saved asset exists"), IFileManager::Get().FileExists(*Filename));
        }
        return bReady;
    };
    bPassed &= VerifyReady(TEXT("Initial import"));
    bPassed &= TestTrue(TEXT("Cook directory persisted in packaging settings"),
        GetDefault<UProjectPackagingSettings>()->DirectoriesToAlwaysCook.ContainsByPredicate([](const FDirectoryPath& Path)
        {
            FString Registered = Path.Path;
            Registered.RemoveFromEnd(TEXT("/"));
            const FString Target = CookDirectory;
            return !Registered.IsEmpty() && (Target == Registered || Target.StartsWith(Registered + TEXT("/")));
        }));

    // Exercise actual stale import recovery and an outstanding async build.
    // bReplaceExisting=false must still repair corrupted dimensions/settings.
    UTexture2D* Damaged = Retained[0].Get();
    TArray<uint8> ThumbnailPixels;
    ThumbnailPixels.Init(255, 4 * 4 * 4);
    Damaged->Modify();
    Damaged->PreEditChange(nullptr);
    Damaged->Source.Init(4, 4, 1, 1, TSF_BGRA8, ThumbnailPixels.GetData());
    Damaged->MaxTextureSize = 64;
    Damaged->SRGB = false;
    Damaged->Filter = TF_Nearest;
    Damaged->PostEditChange();
    const bool bRepaired = UNeomonNXTEditorLibrary::ImportFrontlineBattlefields(false, Report);
    bPassed &= TestTrue(TEXT("Repeated import repairs stale source and sampler in place"), bRepaired);
    if (!bRepaired) AddError(Report);
    bPassed &= VerifyReady(TEXT("Repeated import and repair"));
    if (!bRepaired)
    {
        FString RestoreReport;
        if (!UNeomonNXTEditorLibrary::ImportFrontlineBattlefields(true, RestoreReport))
            AddError(TEXT("Could not restore Frontline artwork after the repair fixture: ") + RestoreReport);
    }
    return bPassed;
}

#endif // WITH_DEV_AUTOMATION_TESTS
