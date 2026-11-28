#pragma once

#include "CoreMinimal.h"

class UTexture2D;

/** Shared runtime/editor registration for the original NeoLab and shop artwork. */
namespace NeomonNXTPresentationAssets
{
    struct FRegistration
    {
        const TCHAR* Key;
        /** Source path relative to Resources/RawAssets. */
        const TCHAR* RelativePNG;
        /** Stable cooked Texture2D object path. */
        const TCHAR* TexturePath;
    };

    NEOMONNXTRUNTIME_API TConstArrayView<FRegistration> AllAssets();
    NEOMONNXTRUNTIME_API TConstArrayView<FRegistration> CommunityAssets();
    /** Unknown keys return nullptr; no arbitrary asset paths are accepted. */
    NEOMONNXTRUNTIME_API const TCHAR* ObjectPath(FName Key);
    /** Weakly cached; missing assets are retried after an editor import. Dedicated servers do not load UI art. */
    NEOMONNXTRUNTIME_API UTexture2D* LoadTexture(FName Key);
    NEOMONNXTRUNTIME_API UTexture2D* ItemTexture(FName ItemId);
    NEOMONNXTRUNTIME_API UTexture2D* CurrencyTexture(bool bNeoRubies);
}
