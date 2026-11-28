#pragma once

#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "NeomonNXTMapAssetRevision.generated.h"

class UTexture2D;

/** Saved only after the complete canonical map import succeeds. The cooked
 * receipt prevents old or partially imported artwork from being paired with
 * this release's collision registry, even when the image sizes are unchanged.
 */
UCLASS()
class NEOMONNXTRUNTIME_API UNeomonNXTMapAssetRevision : public UDataAsset
{
    GENERATED_BODY()
public:
    static constexpr const TCHAR* ExpectedRevision = TEXT("1.15.0-user-supplied-native-masks");
    static constexpr int32 ExpectedMapCount = 145;
    static constexpr const TCHAR* ExpectedContentFingerprint = TEXT("c1ab4a5dc4a48b89f7ad3124f53667568efb7b82752c8d196d3fde0f9d070379");

    UPROPERTY(VisibleAnywhere, Category="Neomon NXT|Maps") FString Revision;
    UPROPERTY(VisibleAnywhere, Category="Neomon NXT|Maps") int32 MapCount = 0;
    UPROPERTY(VisibleAnywhere, Category="Neomon NXT|Maps") FString ContentFingerprint;

    /** Validates a cached cooked receipt without reading or hashing loose files. */
    static bool IsInstalledCurrent();
    /** Atlas thumbnails share the same content gate as the field renderer. */
    static UTexture2D* LoadMapTexture(int32 MapId);
};
