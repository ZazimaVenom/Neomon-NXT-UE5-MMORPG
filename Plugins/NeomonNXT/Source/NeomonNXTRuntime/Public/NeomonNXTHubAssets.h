#pragma once

#include "CoreMinimal.h"

/** NEOHUB is a shared public destination, separate from the 146 habitat registry. */
namespace NeomonNXTHubAssets
{
    constexpr int32 MapId = 147;
    constexpr float InteractionRadius = 650.0f;
    inline FVector ZoneOrigin() { return FVector(84000.0f, 154000.0f, 0.0f); }
    inline FVector2D SpawnUV() { return FVector2D(920.0 / 1920.0, 875.0 / 1080.0); }
    inline FVector2D KeeperUV() { return FVector2D(927.0 / 1920.0, 536.0 / 1080.0); }
    inline const TCHAR* CollisionBitsSha1() { return TEXT("4e01a5b5af4d7e4527e5e5e627cdaf0861c95d03"); }
    inline const TCHAR* GroundSpritePath() { return TEXT("/NeomonNXT/NeoHub/SP_NeoHub.SP_NeoHub"); }
    inline const TCHAR* GroundTexturePath() { return TEXT("/NeomonNXT/NeoHub/T_NeoHub.T_NeoHub"); }
    inline const TCHAR* RegistryRelativePath() { return TEXT("NeoHub/NeoHubMap.json"); }
}
