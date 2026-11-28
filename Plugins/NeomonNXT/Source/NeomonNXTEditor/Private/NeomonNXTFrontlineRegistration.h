#pragma once

#include "CoreMinimal.h"
#include "Dom/JsonObject.h"
#include "Misc/FileHelper.h"
#include "Misc/Paths.h"
#include "Serialization/JsonReader.h"
#include "Serialization/JsonSerializer.h"

/** Read the original body contact registration, never the surrounding glow's alpha bounds. */
namespace NeomonNXTFrontlineRegistration
{
    inline constexpr int32 FrameCount = 6;
    inline const TCHAR* const FrameKeys[FrameCount] =
    {
        TEXT("idle"), TEXT("idle_2"), TEXT("walk_r"), TEXT("walk_l"), TEXT("attack_start"), TEXT("attack_end")
    };

    inline FString ManifestPath(const FString& RawRoot, const FString& Variant, const FString& Species)
    {
        if (Variant == TEXT("Firewall"))
            return FPaths::Combine(RawRoot, TEXT("Firewall/Neomon_Firewall_Full_370_Roster_400x400_v2/characters"), Species, TEXT("manifest.json"));
        const TCHAR* Folder = Variant == TEXT("CyberParadox") ? TEXT("Neomon_Paradox_Full_370_Roster_Smooth400")
            : Variant == TEXT("Shiny") ? TEXT("Neomon_Shiny_Full_370_Roster_Smooth400")
            : Variant == TEXT("Normal") ? TEXT("Neomon_Smooth_Full_370_Roster_400x400") : nullptr;
        return Folder ? FPaths::Combine(RawRoot, TEXT("SmoothStyle400x400"), Folder, TEXT("characters"), Species, TEXT("manifest.json")) : FString();
    }

    inline bool ReadOrigins(const FString& Filename, TArray<FVector2D>& OutOrigins, FString& OutError)
    {
        OutError.Reset();
        FString Json;
        TSharedPtr<FJsonObject> Manifest;
        const TSharedPtr<FJsonObject>* Frames = nullptr;
        if (Filename.IsEmpty() || !FFileHelper::LoadFileToString(Json, *Filename) ||
            !FJsonSerializer::Deserialize(TJsonReaderFactory<>::Create(Json), Manifest) || !Manifest.IsValid() ||
            !Manifest->TryGetObjectField(TEXT("frames"), Frames) || !Frames || !Frames->IsValid())
        {
            OutError = TEXT("Missing or invalid authored frame manifest: ") + Filename;
            return false;
        }
        TArray<FVector2D> Candidate;
        Candidate.Reserve(FrameCount);
        for (const TCHAR* FrameKey : FrameKeys)
        {
            const TSharedPtr<FJsonObject>* Frame = nullptr;
            const TSharedPtr<FJsonObject>* Origin = nullptr;
            double X = 0.0, Y = 0.0;
            if (!(*Frames)->TryGetObjectField(FrameKey, Frame) || !Frame || !Frame->IsValid() ||
                !(*Frame)->TryGetObjectField(TEXT("origin"), Origin) || !Origin || !Origin->IsValid() ||
                !(*Origin)->TryGetNumberField(TEXT("x"), X) || !(*Origin)->TryGetNumberField(TEXT("y"), Y) ||
                !FMath::IsFinite(X) || !FMath::IsFinite(Y) || X < 0.0 || X > 400.0 || Y < 0.0 || Y > 400.0)
            {
                OutError = FString::Printf(TEXT("Invalid authored contact point for %s in %s. Restore the retained original manifest."), FrameKey, *Filename);
                return false;
            }
            Candidate.Add(FVector2D(X / 400.0, Y / 400.0));
        }
        // Never replace existing valid registration with a partially read array.
        OutOrigins = MoveTemp(Candidate);
        return true;
    }
}
