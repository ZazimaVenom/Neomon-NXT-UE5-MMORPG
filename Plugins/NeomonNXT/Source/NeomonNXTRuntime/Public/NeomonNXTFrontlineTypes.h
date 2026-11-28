#pragma once

#include "CoreMinimal.h"
#include "NeomonNXTTypes.h"
#include "NeomonNXTFrontlineTypes.generated.h"

UENUM(BlueprintType)
enum class ENeomonFrontlinePhase : uint8 { Idle, Deployment, Running, Settling, Finished };

/** Bounded public battle preview. Never includes an account's collection or inventory. */
USTRUCT(BlueprintType)
struct NEOMONNXTRUNTIME_API FNeomonFrontlinePartnerPreview
{
    GENERATED_BODY()
    UPROPERTY(BlueprintReadOnly) FGuid InstanceId;
    UPROPERTY(BlueprintReadOnly) FName SpeciesId;
    UPROPERTY(BlueprintReadOnly) ENeomonVariant Variant = ENeomonVariant::Normal;
    UPROPERTY(BlueprintReadOnly) FString DisplayName;
    UPROPERTY(BlueprintReadOnly) int32 Level = 1;
};

USTRUCT(BlueprintType)
struct NEOMONNXTRUNTIME_API FNeomonFrontlineOpponent
{
    GENERATED_BODY()
    UPROPERTY(BlueprintReadOnly) FString RivalId;
    UPROPERTY(BlueprintReadOnly) FString DisplayName;
    UPROPERTY(BlueprintReadOnly) float AverageLevel = 1.0f;
    UPROPERTY(BlueprintReadOnly) TArray<FNeomonFrontlinePartnerPreview> Party;
};

USTRUCT(BlueprintType)
struct NEOMONNXTRUNTIME_API FNeomonFrontlineLobby
{
    GENERATED_BODY()
    UPROPERTY(BlueprintReadOnly) FString AccountId;
    UPROPERTY(BlueprintReadOnly) int32 Revision = 0;
    UPROPERTY(BlueprintReadOnly) FString Status;
    UPROPERTY(BlueprintReadOnly) float PlayerAverageLevel = 1.0f;
    UPROPERTY(BlueprintReadOnly) TArray<FNeomonFrontlinePartnerPreview> PlayerParty;
    UPROPERTY(BlueprintReadOnly) TArray<FNeomonFrontlineOpponent> Opponents;
};

/** At most twelve units per side; animation-only projection of server simulation. */
USTRUCT(BlueprintType)
struct NEOMONNXTRUNTIME_API FNeomonFrontlineUnitView
{
    GENERATED_BODY()
    UPROPERTY(BlueprintReadOnly) FGuid InstanceId;
    UPROPERTY(BlueprintReadOnly) FName SpeciesId;
    UPROPERTY(BlueprintReadOnly) ENeomonVariant Variant = ENeomonVariant::Normal;
    UPROPERTY(BlueprintReadOnly) FString DisplayName;
    UPROPERTY(BlueprintReadOnly) int32 Level = 1;
    UPROPERTY(BlueprintReadOnly) int32 HP = 0;
    UPROPERTY(BlueprintReadOnly) int32 MaxHP = 1;
    UPROPERTY(BlueprintReadOnly) int32 SP = 0;
    UPROPERTY(BlueprintReadOnly) int32 MaxSP = 1;
    UPROPERTY(BlueprintReadOnly) float Position = 0.0f; // 0..1000, flags at 40/960.
    UPROPERTY(BlueprintReadOnly) int32 Lane = 0;
    UPROPERTY(BlueprintReadOnly) bool bMoving = false;
    UPROPERTY(BlueprintReadOnly) int32 ActionSerial = 0;
    UPROPERTY(BlueprintReadOnly) int32 HitSerial = 0;
    UPROPERTY(BlueprintReadOnly) int32 LastDamage = 0;
    UPROPERTY(BlueprintReadOnly) int32 TargetSlot = INDEX_NONE;
    UPROPERTY(BlueprintReadOnly) FString MoveName;
};

USTRUCT(BlueprintType)
struct NEOMONNXTRUNTIME_API FNeomonFrontlineState
{
    GENERATED_BODY()
    UPROPERTY(BlueprintReadOnly) FString AccountId;
    UPROPERTY(BlueprintReadOnly) FGuid BattleId;
    UPROPERTY(BlueprintReadOnly) int32 Serial = 0;
    UPROPERTY(BlueprintReadOnly) ENeomonFrontlinePhase Phase = ENeomonFrontlinePhase::Idle;
    UPROPERTY(BlueprintReadOnly) int32 ArenaIndex = 0;
    UPROPERTY(BlueprintReadOnly) FString PlayerName;
    UPROPERTY(BlueprintReadOnly) FString RivalName;
    UPROPERTY(BlueprintReadOnly) float ElapsedSeconds = 0.0f;
    UPROPERTY(BlueprintReadOnly) int32 Winner = INDEX_NONE;
    UPROPERTY(BlueprintReadOnly) FString ResultReason;
    UPROPERTY(BlueprintReadOnly) int64 CreditsAwarded = 0;
    UPROPERTY(BlueprintReadOnly) int64 ExperienceAwarded = 0; // Actual total XP granted across the participating party.
    UPROPERTY(BlueprintReadOnly) int64 ResultProfileRevision = 0;
    UPROPERTY(BlueprintReadOnly) TArray<FNeomonFrontlineUnitView> TeamA;
    UPROPERTY(BlueprintReadOnly) TArray<FNeomonFrontlineUnitView> TeamB;
};
