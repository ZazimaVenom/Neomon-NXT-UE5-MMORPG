#pragma once
#include "CoreMinimal.h"
#include "NeomonNXTTypes.h"
#include "NeomonNXTCombatCore.h"
class UNeomonNXTDataSubsystem;

struct NEOMONNXTRUNTIME_API FNeomonAutoBattleResult
{
    bool bTeamAWon = false;
    bool bDraw = false;
    int32 Turns = 0;
    TArray<FNeomonBattleUnit> TeamA;
    TArray<FNeomonBattleUnit> TeamB;
    TArray<FString> Log;
    // Captured only for human ranked presentation. No huge trace is replicated or saved.
    TArray<FNeomonBattleUnit> InitialTeamA;
    TArray<FNeomonBattleUnit> InitialTeamB;
    TArray<NeomonNXTCombatCore::Event> Actions;
};
namespace NeomonNXTAutoBattle
{
    inline constexpr int32 CurrentBalanceVersion = 1;
    NEOMONNXTRUNTIME_API NeomonNXTCombatCore::Unit ToCoreUnit(const FNeomonBattleUnit& Unit);
    NEOMONNXTRUNTIME_API NeomonNXTCombatCore::Move ToCoreMove(const FNeomonMoveSlot& Move);
    NEOMONNXTRUNTIME_API FNeomonMoveSlot ResolveMove(FName MoveId, const FNeomonSpeciesDefinition& Species, const UNeomonNXTDataSubsystem* Data);
    /** Returns whether an owned save changed. Existing HP/SP ratios, fainted state and equipped IDs survive. */
    NEOMONNXTRUNTIME_API bool MigratePartner(FNeomonOwnedPartner& Partner, const UNeomonNXTDataSubsystem* Data);
    /** Returns success; rebuilds a checkpoint's canonical data while preserving vitality and CTB state. */
    NEOMONNXTRUNTIME_API bool RebuildSavedUnit(FNeomonBattleUnit& Unit, const UNeomonNXTDataSubsystem* Data,
        const FNeomonOwnedPartner* OwnedPartner = nullptr, bool bWildEnemy = false);
    NEOMONNXTRUNTIME_API FNeomonBattleUnit BuildUnit(const FNeomonOwnedPartner& Partner, const UNeomonNXTDataSubsystem* Data);
    NEOMONNXTRUNTIME_API FNeomonAutoBattleResult Resolve(const TArray<FNeomonOwnedPartner>& A, const TArray<FNeomonOwnedPartner>& B,
        const UNeomonNXTDataSubsystem* Data, int32 ActiveSize, int32 Seed, bool bCapturePresentation = false, bool bWildEncounter = false);
}
