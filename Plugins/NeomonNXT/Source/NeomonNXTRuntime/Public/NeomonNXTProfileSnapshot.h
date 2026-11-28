#pragma once
#include "CoreMinimal.h"
#include "NeomonNXTTypes.h"

namespace NeomonNXTProfileSnapshot
{
    NEOMONNXTRUNTIME_API bool Encode(const FNeomonPlayerProfile& Profile, TArray<uint8>& Bytes,
        int32& JsonBytes, uint32& Checksum, FString& Error);
    NEOMONNXTRUNTIME_API bool Decode(const uint8* Bytes, int32 ByteCount, int32 JsonBytes, uint32 Checksum,
        const FString& ExpectedAccountId, FNeomonPlayerProfile& OutProfile, FString& Error);
}
