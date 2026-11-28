#pragma once

#include "CoreMinimal.h"

/** One authoritative catalogue shared by appearance requests, UI and importing. */
namespace NeomonNXTTamers
{
struct FStyle
{
    FName Id;
    FString Name;
    FString Description;
};

NEOMONNXTRUNTIME_API const TArray<FStyle>& GetRoster();
NEOMONNXTRUNTIME_API bool IsValidStyle(FName StyleId);
NEOMONNXTRUNTIME_API FName StyleForIndex(int32 Index);
/** Stable across machines, reconnects and simulation order. */
NEOMONNXTRUNTIME_API FName StyleForStableId(const FString& StableId);
NEOMONNXTRUNTIME_API FString DisplayName(FName StyleId);
NEOMONNXTRUNTIME_API FString ThumbnailPath(FName StyleId);
NEOMONNXTRUNTIME_API FString AnimationPath(FName StyleId);
}
