#pragma once

#include "CoreMinimal.h"

/** Shared stable registration for the six supplied Frontline battlefields. */
namespace NeomonNXTFrontlineAssets
{
    inline constexpr int32 ArenaCount = 6;
    inline constexpr int32 SourceWidth = 2172;
    inline constexpr int32 SourceHeight = 724;
    inline constexpr const TCHAR* CookDirectory = TEXT("/NeomonNXT/Frontline");

    struct FArenaArtwork
    {
        const TCHAR* Name;
        const TCHAR* SourceFilename;
        const TCHAR* TexturePath;
        float GroundY;
    };

    inline constexpr FArenaArtwork Arenas[ArenaCount] =
    {
        { TEXT("Volcanic Circuit"), TEXT("VolcanicCircuit.png"), TEXT("/NeomonNXT/Frontline/Textures/T_Frontline_VolcanicCircuit.T_Frontline_VolcanicCircuit"), 0.640f },
        { TEXT("Cyan Circuit"), TEXT("CyanCircuit.png"), TEXT("/NeomonNXT/Frontline/Textures/T_Frontline_CyanCircuit.T_Frontline_CyanCircuit"), 0.555f },
        { TEXT("Neural Core"), TEXT("NeuralCore.png"), TEXT("/NeomonNXT/Frontline/Textures/T_Frontline_NeuralCore.T_Frontline_NeuralCore"), 0.640f },
        { TEXT("Tropical Coast"), TEXT("TropicalCoast.png"), TEXT("/NeomonNXT/Frontline/Textures/T_Frontline_TropicalCoast.T_Frontline_TropicalCoast"), 0.605f },
        { TEXT("Ocean Platform"), TEXT("OceanPlatform.png"), TEXT("/NeomonNXT/Frontline/Textures/T_Frontline_OceanPlatform.T_Frontline_OceanPlatform"), 0.530f },
        { TEXT("Crimson Circuit"), TEXT("CrimsonCircuit.png"), TEXT("/NeomonNXT/Frontline/Textures/T_Frontline_CrimsonCircuit.T_Frontline_CrimsonCircuit"), 0.580f }
    };

    inline const FArenaArtwork& GetArena(int32 ArenaIndex)
    {
        return Arenas[ArenaIndex >= 0 && ArenaIndex < ArenaCount ? ArenaIndex : 0];
    }

    inline const TCHAR* GetTexturePath(int32 ArenaIndex) { return GetArena(ArenaIndex).TexturePath; }
    inline const TCHAR* GetArenaName(int32 ArenaIndex) { return GetArena(ArenaIndex).Name; }
    // The rear formation row rests on the arena's authored floor. Other rows
    // move toward the viewer by eight source pixels, staying inside its surface;
    // no row is lifted above the floor to separate overlapping combatants.
    inline constexpr float LaneDepthPixels = 8.0f;
    inline float GetGroundY(int32 ArenaIndex, int32 Lane = 0)
    {
        return GetArena(ArenaIndex).GroundY + FMath::Clamp(Lane, 0, 2) * LaneDepthPixels / SourceHeight;
    }
}
