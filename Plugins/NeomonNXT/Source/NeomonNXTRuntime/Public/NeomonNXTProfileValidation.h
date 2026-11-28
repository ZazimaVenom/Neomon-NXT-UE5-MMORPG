#pragma once
#include "CoreMinimal.h"
#include "NeomonNXTTypes.h"

namespace NeomonNXTProfileValidation
{
    // Validate identity and ownership, not balance tuning. Never "repair" a broken
    // party by silently deleting members or replacing the account with defaults.
    NEOMONNXTRUNTIME_API bool Validate(const FNeomonPlayerProfile& Profile, const FString& ExpectedAccountId, FString& Error);
    NEOMONNXTRUNTIME_API bool HasRequiredJsonFields(const FString& Json);
}
