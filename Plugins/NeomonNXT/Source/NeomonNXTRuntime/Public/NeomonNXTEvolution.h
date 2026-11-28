#pragma once

#include "CoreMinimal.h"
#include "NeomonNXTTypes.h"

class UNeomonNXTDataSubsystem;

/** Shared preview produced from the exact same gates used by the server and AI rivals. */
struct NEOMONNXTRUNTIME_API FNeomonEvolutionOption
{
    FName TargetSpeciesId = NAME_None;
    ENeomonStage TargetStage = ENeomonStage::Unknown;
    bool bDeEvolution = false;
    bool bAvailable = false;
    int32 RequiredLevel = 2;
    int32 RequiredCAM = 0;
    int32 RequiredABI = 0;
    int32 ABIGain = 0;
    int32 ResultABI = 0;
    FNeomonEvolutionRequirement Requirement;
    FString MissingReasons;
};

namespace NeomonNXTEvolution
{
    NEOMONNXTRUNTIME_API TArray<FNeomonEvolutionOption> GetOptions(const FNeomonOwnedPartner& Partner, const UNeomonNXTDataSubsystem* Data, bool bIncludeDeEvolution = true);
    NEOMONNXTRUNTIME_API bool TryTransform(FNeomonOwnedPartner& Partner, FName TargetSpeciesId, bool bDeEvolution, const UNeomonNXTDataSubsystem* Data, FString& OutMessage);
    NEOMONNXTRUNTIME_API int32 TrainingCapacity(const FNeomonOwnedPartner& Partner);
    NEOMONNXTRUNTIME_API float TrainingUsed(const FNeomonOwnedPartner& Partner);
    NEOMONNXTRUNTIME_API bool CanTrain(const FNeomonOwnedPartner& Partner, ENeomonTrainingStat Stat);
    NEOMONNXTRUNTIME_API bool TryTrain(FNeomonOwnedPartner& Partner, ENeomonTrainingStat Stat);
    /** Returns the actual applied gain; zero means already capped. No inventory is consumed here. */
    NEOMONNXTRUNTIME_API int32 FeedCAM(FNeomonOwnedPartner& Partner);
    NEOMONNXTRUNTIME_API int32 FeedABI(FNeomonOwnedPartner& Partner);
}
