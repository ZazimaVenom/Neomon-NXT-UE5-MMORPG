#include "NeomonNXTEvolution.h"
#include "NeomonNXTEvolutionCore.h"
#include "NeomonNXTAutoBattle.h"
#include "NeomonNXTDataSubsystem.h"
#include "NeomonNXTSettings.h"
#include "NeomonNXTScanCore.h"

namespace
{
    NeomonNXTEvolutionCore::Rules Rules()
    {
        const UNeomonNXTSettings* S = GetDefault<UNeomonNXTSettings>();
        NeomonNXTEvolutionCore::Rules R;
        R.MaxABI = S->MaxABI; R.MinimumDeEvolutionLevel = S->MinimumDeEvolutionLevel;
        R.EvolutionBaseABI = S->EvolutionBaseABI; R.EvolutionLevelsPerABI = S->EvolutionLevelsPerABI;
        R.DeEvolutionBaseABI = S->DeEvolutionBaseABI; R.DeEvolutionLevelsPerABI = S->DeEvolutionLevelsPerABI;
        return R;
    }

    int32 Tier(ENeomonStage Stage)
    {
        switch (Stage)
        {
            case ENeomonStage::Fresh: return 0;
            case ENeomonStage::InTraining: return 1;
            case ENeomonStage::Rookie: return 2;
            case ENeomonStage::Champion: return 3;
            case ENeomonStage::Ultimate: return 4;
            case ENeomonStage::Mega: return 5;
            case ENeomonStage::Ultra: return 6;
            case ENeomonStage::Cyborg: return 2;
            default: return 0;
        }
    }

    int64 UsedTenths(const FNeomonOwnedPartner& P)
    {
        const FNeomonStats& T = P.PermanentTraining;
        return NeomonNXTEvolutionCore::TrainingUsedTenths(T.MaxHP, T.MaxSP, T.Attack, T.Defense, T.Spirit, T.Speed);
    }

    int32 CostTenths(ENeomonTrainingStat Stat)
    {
        switch (Stat)
        {
            case ENeomonTrainingStat::MaxHP: return 5;
            case ENeomonTrainingStat::MaxSP: return 20;
            case ENeomonTrainingStat::Attack:
            case ENeomonTrainingStat::Defense:
            case ENeomonTrainingStat::Spirit:
            case ENeomonTrainingStat::Speed: return 10;
            default: return 0;
        }
    }

    FNeomonEvolutionOption MakeOption(const FNeomonOwnedPartner& Partner, const FNeomonSpeciesDefinition& Source,
        const FNeomonSpeciesDefinition& Target, FNeomonEvolutionRequirement Requirement, bool bReverse,
        const FNeomonStats& EffectiveStats)
    {
        const UNeomonNXTSettings* S = GetDefault<UNeomonNXTSettings>();
        const auto R = Rules();
        FNeomonEvolutionOption Option;
        Option.TargetSpeciesId = Target.SpeciesId;
        Option.TargetStage = Target.Stage;
        Option.bDeEvolution = bReverse;
        if (bReverse)
        {
            Requirement = FNeomonEvolutionRequirement();
            Requirement.TargetSpeciesId = Target.SpeciesId;
            Requirement.RequiredLevel = NeomonNXTEvolutionCore::MinimumChangeLevel(true, R);
        }
        else
        {
            Requirement.RequiredLevel = FMath::Max(2, Requirement.RequiredLevel);
            if (Target.Stage == ENeomonStage::InTraining)
                Requirement.RequiredCAM = FMath::Max(Requirement.RequiredCAM, FMath::Clamp(S->InTrainingEvolutionCAM, 0, 100));
            else if (Target.Stage == ENeomonStage::Rookie)
                Requirement.RequiredCAM = FMath::Max(Requirement.RequiredCAM, FMath::Clamp(S->RookieEvolutionCAM, 0, 100));
            else if (Target.Stage == ENeomonStage::Champion)
                Requirement.RequiredABI = FMath::Max(Requirement.RequiredABI, FMath::Clamp(S->ChampionEvolutionABI, 1, 200));
            else if (Target.Stage == ENeomonStage::Ultimate)
                Requirement.RequiredABI = FMath::Max(Requirement.RequiredABI, FMath::Clamp(S->UltimateEvolutionABI, 1, 200));
            else if (Target.Stage == ENeomonStage::Mega || Target.Stage == ENeomonStage::Ultra)
                Requirement.RequiredABI = FMath::Max(Requirement.RequiredABI, FMath::Clamp(S->MegaEvolutionABI, 1, 200));
        }
        Option.Requirement = Requirement;
        Option.RequiredLevel = Requirement.RequiredLevel;
        Option.RequiredCAM = Requirement.RequiredCAM;
        Option.RequiredABI = Requirement.RequiredABI;
        Option.ResultABI = NeomonNXTEvolutionCore::ResultABI(Partner.ABI,
            NeomonNXTEvolutionCore::ABIGain(Tier(Source.Stage), Partner.Level, bReverse, R), R.MaxABI);
        Option.ABIGain = FMath::Max(0, Option.ResultABI - Partner.ABI);
        TArray<FString> Missing;
        if (!NeomonNXTScanCore::IsVariantAvailable(static_cast<int32>(Partner.Variant), Target.bHasNormalArtwork,
            Target.bHasParadoxArtwork, Target.bHasShinyArtwork, Target.bHasFirewallArtwork))
            Missing.Add(TEXT("This variety is not installed for the target form"));
        auto Check = [&Missing](const TCHAR* Label, int32 Current, int32 Required)
        {
            if (Current < Required) Missing.Add(FString::Printf(TEXT("%s %d / %d"), Label, Current, Required));
        };
        Check(TEXT("Level"), Partner.Level, Requirement.RequiredLevel);
        Check(TEXT("CAM"), Partner.CAM, Requirement.RequiredCAM);
        Check(TEXT("ABI"), Partner.ABI, Requirement.RequiredABI);
        Check(TEXT("ATK"), EffectiveStats.Attack, Requirement.RequiredAttack);
        Check(TEXT("DEF"), EffectiveStats.Defense, Requirement.RequiredDefense);
        Check(TEXT("INT"), EffectiveStats.Spirit, Requirement.RequiredSpirit);
        Check(TEXT("SPD"), EffectiveStats.Speed, Requirement.RequiredSpeed);
        Option.bAvailable = NeomonNXTEvolutionCore::MeetsRequirements(
            Partner.Level, Partner.CAM, Partner.ABI,
            Requirement.RequiredLevel, Requirement.RequiredCAM, Requirement.RequiredABI) && Missing.IsEmpty();
        Option.MissingReasons = FString::Join(Missing, TEXT("  |  "));
        return Option;
    }
}

TArray<FNeomonEvolutionOption> NeomonNXTEvolution::GetOptions(const FNeomonOwnedPartner& Partner,
    const UNeomonNXTDataSubsystem* Data, bool bIncludeDeEvolution)
{
    TArray<FNeomonEvolutionOption> Options;
    FNeomonSpeciesDefinition Source;
    if (!Data || !Partner.IsValid() || !Data->GetSpecies(Partner.SpeciesId, Source) || Source.bPlaceholder) return Options;
    const FNeomonStats EffectiveStats = NeomonNXTAutoBattle::BuildUnit(Partner, Data).Stats;
    TSet<FName> ForwardTargets;
    for (const FNeomonEvolutionRequirement& Route : Source.Evolutions)
    {
        FNeomonSpeciesDefinition Target;
        if (Route.TargetSpeciesId == Source.SpeciesId || ForwardTargets.Contains(Route.TargetSpeciesId) ||
            !Data->GetSpecies(Route.TargetSpeciesId, Target) || Target.bPlaceholder || Tier(Target.Stage) <= Tier(Source.Stage)) continue;
        ForwardTargets.Add(Target.SpeciesId);
        Options.Add(MakeOption(Partner, Source, Target, Route, false, EffectiveStats));
    }
    if (bIncludeDeEvolution)
    {
        for (const FNeomonSpeciesDefinition& Target : Data->GetDeEvolutionSources(Source.SpeciesId))
        {
            if (Target.bPlaceholder || Target.SpeciesId == Source.SpeciesId || Tier(Target.Stage) >= Tier(Source.Stage)) continue;
            Options.Add(MakeOption(Partner, Source, Target, FNeomonEvolutionRequirement(), true, EffectiveStats));
        }
    }
    Options.Sort([](const FNeomonEvolutionOption& A, const FNeomonEvolutionOption& B)
    {
        if (A.bDeEvolution != B.bDeEvolution) return !A.bDeEvolution;
        return A.TargetSpeciesId.LexicalLess(B.TargetSpeciesId);
    });
    return Options;
}

bool NeomonNXTEvolution::TryTransform(FNeomonOwnedPartner& Partner, FName TargetSpeciesId, bool bDeEvolution,
    const UNeomonNXTDataSubsystem* Data, FString& OutMessage)
{
    const TArray<FNeomonEvolutionOption> Options = GetOptions(Partner, Data, bDeEvolution);
    const FNeomonEvolutionOption* Option = Options.FindByPredicate([TargetSpeciesId, bDeEvolution](const FNeomonEvolutionOption& Candidate)
    {
        return Candidate.TargetSpeciesId == TargetSpeciesId && Candidate.bDeEvolution == bDeEvolution;
    });
    if (!Option)
    {
        OutMessage = TEXT("That form is not linked to this Neomon. Select an available route and try again.");
        return false;
    }
    if (!Option->bAvailable)
    {
        OutMessage = TEXT("Requirements not met: ") + Option->MissingReasons;
        return false;
    }
    FNeomonSpeciesDefinition Target;
    if (!Data || !Data->GetSpecies(TargetSpeciesId, Target) || Target.bPlaceholder)
    {
        OutMessage = TEXT("This Neomon's form is unavailable. No progress was changed.");
        return false;
    }
    const int32 ABIGain = Option->ABIGain;
    NeomonNXTEvolutionCore::ApplyIdentityPreservingTransform(Partner, TargetSpeciesId, Option->ResultABI);
    Partner.CombatBalanceVersion = NeomonNXTAutoBattle::CurrentBalanceVersion;
    // Keep the player's equipped skills through the ABI loop; fill empty slots from the new form.
    // The current profile stores four equipped slots, not a separate learned-skill collection.
    for (int32 Index = 0; Index < Target.LearnableMoves.Num() && Partner.Moves.Num() < 4; ++Index)
    {
        if (Partner.Moves.ContainsByPredicate([&Target, Index](const FNeomonMoveSlot& Existing)
            { return Existing.MoveId == Target.LearnableMoves[Index]; })) continue;
        FNeomonMoveSlot Move;
        Move.MoveId = Target.LearnableMoves[Index];
        Partner.Moves.Add(Move);
    }
    const FNeomonBattleUnit Rebuilt = NeomonNXTAutoBattle::BuildUnit(Partner, Data);
    Partner.Moves = Rebuilt.Moves; // Resolve inherited IDs through the shared canonical move catalog.
    const FNeomonStats& Total = Rebuilt.Stats;
    Partner.CurrentHP = Total.MaxHP;
    Partner.CurrentSP = Total.MaxSP;
    OutMessage = FString::Printf(TEXT("%s into %s! Level reset to 1. +%d permanent ABI (%d total). CAM and training retained."),
        bDeEvolution ? TEXT("De-evolved") : TEXT("Evolved"), *Target.DisplayName.ToString(), ABIGain, Partner.ABI);
    return true;
}

int32 NeomonNXTEvolution::TrainingCapacity(const FNeomonOwnedPartner& Partner)
{
    return NeomonNXTEvolutionCore::TrainingCapacity(Partner.ABI, GetDefault<UNeomonNXTSettings>()->TrainingBaseCapacity);
}

float NeomonNXTEvolution::TrainingUsed(const FNeomonOwnedPartner& Partner)
{
    return static_cast<float>(UsedTenths(Partner)) / 10.0f;
}

bool NeomonNXTEvolution::CanTrain(const FNeomonOwnedPartner& Partner, ENeomonTrainingStat Stat)
{
    return NeomonNXTEvolutionCore::CanTrain(Partner.ABI, UsedTenths(Partner), CostTenths(Stat), GetDefault<UNeomonNXTSettings>()->TrainingBaseCapacity);
}

bool NeomonNXTEvolution::TryTrain(FNeomonOwnedPartner& Partner, ENeomonTrainingStat Stat)
{
    if (!CanTrain(Partner, Stat)) return false;
    switch (Stat)
    {
        case ENeomonTrainingStat::MaxHP: Partner.PermanentTraining.MaxHP += 5; break;
        case ENeomonTrainingStat::MaxSP: Partner.PermanentTraining.MaxSP += 2; break;
        case ENeomonTrainingStat::Attack: Partner.PermanentTraining.Attack += 1; break;
        case ENeomonTrainingStat::Defense: Partner.PermanentTraining.Defense += 1; break;
        case ENeomonTrainingStat::Spirit: Partner.PermanentTraining.Spirit += 1; break;
        case ENeomonTrainingStat::Speed: Partner.PermanentTraining.Speed += 1; break;
        default: return false;
    }
    return true;
}

int32 NeomonNXTEvolution::FeedCAM(FNeomonOwnedPartner& Partner)
{
    if (Partner.CAM >= 100) return 0;
    const int32 Before = FMath::Max(0, Partner.CAM);
    Partner.CAM = FMath::Min(100, Before + FMath::Clamp(GetDefault<UNeomonNXTSettings>()->CAMMeatGain, 1, 100));
    return Partner.CAM - Before;
}

int32 NeomonNXTEvolution::FeedABI(FNeomonOwnedPartner& Partner)
{
    const UNeomonNXTSettings* S = GetDefault<UNeomonNXTSettings>();
    if (Partner.ABI >= NeomonNXTEvolutionCore::MaximumABI(S->MaxABI)) return 0;
    const int32 Before = FMath::Max(0, Partner.ABI);
    Partner.ABI = NeomonNXTEvolutionCore::ResultABI(Before, FMath::Clamp(S->ABIMeatGain, 1, 200), S->MaxABI);
    return Partner.ABI - Before;
}
