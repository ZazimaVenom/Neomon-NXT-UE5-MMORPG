#include "NeomonNXTNeoKeeper.h"
#include "NeomonNXTNeoKeeperCore.h"
#include "NeomonNXTAutoBattle.h"
#include "NeomonNXTDataSubsystem.h"
#include "NeomonNXTScanCore.h"
#include "NeomonNXTSettings.h"

namespace NeomonNXTNeoKeeper
{
bool BuildTeam(const UNeomonNXTDataSubsystem* Data, FNeomonBattleTeam& Team, FString& Error)
{
    Team = FNeomonBattleTeam();
    if (!Data) { Error = TEXT("The NeoKeeper's species registry is still loading."); return false; }
    FNeomonBattleTeam Prepared;
    Prepared.TrainerName = TEXT("The NeoKeeper");
    const int32 ActiveSize = FMath::Clamp(GetDefault<UNeomonNXTSettings>()->ActiveBattleSize, 1, 6);
    for (const auto& Slot : NeomonNXTNeoKeeperCore::Team)
    {
        const FName SpeciesId(UTF8_TO_TCHAR(Slot.Species.data()));
        FNeomonSpeciesDefinition Species;
        if (!Data->GetSpecies(SpeciesId, Species) || Species.bPlaceholder || Species.Stage != ENeomonStage::Mega ||
            !NeomonNXTScanCore::IsVariantAvailable(Slot.Variant, Species.bHasNormalArtwork,
                Species.bHasParadoxArtwork, Species.bHasShinyArtwork, Species.bHasFirewallArtwork))
        {
            Error = FString::Printf(TEXT("The NeoKeeper's authored level-95 Mega cyborg team needs %s and its requested variety. Verify the installed species artwork and registry."), *SpeciesId.ToString());
            return false;
        }
        FNeomonOwnedPartner Partner;
        Partner.InstanceId = FGuid::NewGuid();
        Partner.SpeciesId = SpeciesId;
        Partner.Variant = static_cast<ENeomonVariant>(Slot.Variant);
        Partner.Level = NeomonNXTNeoKeeperCore::Level;
        Partner.CombatBalanceVersion = NeomonNXTAutoBattle::CurrentBalanceVersion;
        Partner.CurrentHP = MAX_int32;
        Partner.CurrentSP = MAX_int32;
        const FNeomonBattleUnit Unit = NeomonNXTAutoBattle::BuildUnit(Partner, Data);
        if (Prepared.Active.Num() < ActiveSize) Prepared.Active.Add(Unit); else Prepared.Bench.Add(Unit);
    }
    Team = MoveTemp(Prepared);
    return true;
}

int32 AwardScan(FNeomonPlayerProfile& Profile, FNeomonScanRecord& Scan,
    int32 Base, bool bWildVictory, int32 ConfiguredCap)
{
    const auto Award = NeomonNXTNeoKeeperCore::ScanGain(Base, static_cast<int32>(Scan.Variant),
        Profile.bNeoKeeperScanMastery, bWildVictory, Scan.Percent,
        NeomonNXTScanCore::Cap(ConfiguredCap), Scan.NeoKeeperScanTenths);
    Scan.NeoKeeperScanTenths = Award.RemainingTenths;
    return Award.Amount;
}
}
