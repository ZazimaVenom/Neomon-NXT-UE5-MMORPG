#pragma once
#include "CoreMinimal.h"

// Fixed source identity; import never silently accepts a rescaled or replaced mask.
namespace NeomonNXTHubSourceAssets
{
    struct FSource { const TCHAR* File; const TCHAR* TextureName; int32 Width, Height; const TCHAR* Sha1; };
    inline const FSource Sources[] = {
        { TEXT("NeoHub.png"), TEXT("T_NeoHub"), 1920, 1080, TEXT("cb46b960aa0360c3932a8e6e450e6c92397dd203") },
        { TEXT("NeoKeeper.png"), TEXT("T_NeoKeeper"), 120, 120, TEXT("60dd22cee195c83fe02833c7d9c9f970049a7c90") },
        { TEXT("NeoHubCollision.png"), TEXT(""), 1920, 1080, TEXT("4d2957e63304d3c1a5c38034165beb9d312ad1f0") },
    };
}
