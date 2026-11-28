#include "NeomonNXTDataSubsystem.h"
#include "NeomonNXTRuntime.h"
#include "NeomonNXTHubAssets.h"
#include "Interfaces/IPluginManager.h"
#include "Misc/FileHelper.h"
#include "Misc/Paths.h"
#include "Misc/Base64.h"
#include "Misc/SecureHash.h"
#include "Dom/JsonObject.h"
#include "Serialization/JsonReader.h"
#include "Serialization/JsonSerializer.h"

namespace
{
ENeomonAffinity ParseCombatAffinity(const FString& Value)
{
    if (Value == TEXT("Warden")) return ENeomonAffinity::Warden;
    if (Value == TEXT("Ravager")) return ENeomonAffinity::Ravager;
    if (Value == TEXT("Cipher")) return ENeomonAffinity::Cipher;
    return ENeomonAffinity::Unbound;
}
ENeomonElement ParseCombatElement(const FString& Value)
{
    if (Value == TEXT("Fire")) return ENeomonElement::Fire;
    if (Value == TEXT("Water")) return ENeomonElement::Water;
    if (Value == TEXT("Plant")) return ENeomonElement::Plant;
    if (Value == TEXT("Electric")) return ENeomonElement::Electric;
    if (Value == TEXT("Wind")) return ENeomonElement::Wind;
    if (Value == TEXT("Earth")) return ENeomonElement::Earth;
    if (Value == TEXT("Light")) return ENeomonElement::Light;
    if (Value == TEXT("Dark")) return ENeomonElement::Dark;
    return ENeomonElement::Neutral;
}
}

void UNeomonNXTDataSubsystem::LoadCombatRegistry()
{
    MovesById.Reset();
    const TSharedPtr<IPlugin> Plugin = IPluginManager::Get().FindPlugin(TEXT("NeomonNXT"));
    if (!Plugin.IsValid()) return;
    const FString Path = FPaths::Combine(Plugin->GetBaseDir(), TEXT("Resources"), TEXT("NeomonCombat.json"));
    FString Text;
    TSharedPtr<FJsonObject> Root;
    if (!FFileHelper::LoadFileToString(Text, *Path) ||
        !FJsonSerializer::Deserialize(TJsonReaderFactory<>::Create(Text), Root) || !Root.IsValid())
    {
        UE_LOG(LogNeomonNXT, Error, TEXT("Could not load canonical combat registry: %s"), *Path);
        return;
    }
    const TArray<TSharedPtr<FJsonValue>>* Rows = nullptr;
    if (!Root->TryGetArrayField(TEXT("moves"), Rows) || !Rows) return;
    for (const TSharedPtr<FJsonValue>& Value : *Rows)
    {
        const TSharedPtr<FJsonObject>* Obj = nullptr;
        if (!Value.IsValid() || !Value->TryGetObject(Obj) || !Obj) continue;
        FString Id, Name, Kind, Element;
        if (!(*Obj)->TryGetStringField(TEXT("moveId"), Id) || Id.IsEmpty()) continue;
        FNeomonMoveSlot Move;
        Move.MoveId = FName(*Id);
        (*Obj)->TryGetStringField(TEXT("displayName"), Name);
        Move.DisplayName = FText::FromString(Name.IsEmpty() ? Id : Name);
        (*Obj)->TryGetStringField(TEXT("description"), Move.Description);
        Move.Power = FMath::Clamp((*Obj)->GetIntegerField(TEXT("power")), 1, 300);
        Move.SPCost = FMath::Clamp((*Obj)->GetIntegerField(TEXT("spCost")), 0, 100);
        if ((*Obj)->HasField(TEXT("spCostPerRank")))
            Move.SPCostPerRank = FMath::Clamp((*Obj)->GetIntegerField(TEXT("spCostPerRank")), 0, 10);
        (*Obj)->TryGetBoolField(TEXT("usesSpeciesElement"), Move.bUsesSpeciesElement);
        (*Obj)->TryGetStringField(TEXT("damageClass"), Kind);
        (*Obj)->TryGetStringField(TEXT("element"), Element);
        Move.DamageClass = Kind == TEXT("Special") ? ENeomonDamageClass::Special : ENeomonDamageClass::Physical;
        Move.Element = ParseCombatElement(Element);
        MovesById.Add(Move.MoveId, Move);
    }
    UE_LOG(LogNeomonNXT, Log, TEXT("Loaded %d canonical combat techniques."), MovesById.Num());
}

bool UNeomonNXTDataSubsystem::GetMove(FName MoveId, FNeomonMoveSlot& OutMove) const
{
    if (const FNeomonMoveSlot* Move = MovesById.Find(MoveId)) { OutMove = *Move; return true; }
    return false;
}

void UNeomonNXTDataSubsystem::Initialize(FSubsystemCollectionBase& Collection)
{
    Super::Initialize(Collection);
    LoadCombatRegistry();
    LoadBuiltInRegistry();
    LoadMapRegistry();
    LoadNeoHubRegistry();
}

ENeomonStage UNeomonNXTDataSubsystem::ParseStage(const FString& Stage)
{
    if (Stage.Equals(TEXT("Fresh"), ESearchCase::IgnoreCase)) return ENeomonStage::Fresh;
    if (Stage.Equals(TEXT("In-Training"), ESearchCase::IgnoreCase)) return ENeomonStage::InTraining;
    if (Stage.Equals(TEXT("Rookie"), ESearchCase::IgnoreCase)) return ENeomonStage::Rookie;
    if (Stage.Equals(TEXT("Champion"), ESearchCase::IgnoreCase)) return ENeomonStage::Champion;
    if (Stage.Equals(TEXT("Ultimate"), ESearchCase::IgnoreCase)) return ENeomonStage::Ultimate;
    if (Stage.Equals(TEXT("Mega"), ESearchCase::IgnoreCase)) return ENeomonStage::Mega;
    if (Stage.Equals(TEXT("Ultra"), ESearchCase::IgnoreCase)) return ENeomonStage::Ultra;
    if (Stage.Equals(TEXT("Cyborg"), ESearchCase::IgnoreCase)) return ENeomonStage::Cyborg;
    return ENeomonStage::Unknown;
}

void UNeomonNXTDataSubsystem::LoadBuiltInRegistry()
{
    SpeciesById.Reset();
    DeEvolutionSourcesById.Reset();
    ProvidedSpeciesCount = 0;
    const TSharedPtr<IPlugin> Plugin = IPluginManager::Get().FindPlugin(TEXT("NeomonNXT"));
    if (!Plugin.IsValid())
    {
        UE_LOG(LogNeomonNXT, Error, TEXT("Unable to locate NeomonNXT plugin base directory."));
        return;
    }
    const FString Path = FPaths::Combine(Plugin->GetBaseDir(), TEXT("Resources"), TEXT("NeomonSpecies.json"));
    FString Text;
    if (!FFileHelper::LoadFileToString(Text, *Path))
    {
        UE_LOG(LogNeomonNXT, Error, TEXT("Could not load species registry: %s"), *Path);
        return;
    }
    TSharedPtr<FJsonObject> Root;
    const TSharedRef<TJsonReader<>> Reader = TJsonReaderFactory<>::Create(Text);
    if (!FJsonSerializer::Deserialize(Reader, Root) || !Root.IsValid()) return;
    ProvidedSpeciesCount = Root->GetIntegerField(TEXT("providedSpecies"));
    const TArray<TSharedPtr<FJsonValue>>* SpeciesArray = nullptr;
    if (!Root->TryGetArrayField(TEXT("species"), SpeciesArray) || !SpeciesArray) return;

    for (const TSharedPtr<FJsonValue>& Value : *SpeciesArray)
    {
        const TSharedPtr<FJsonObject>* ObjPtr = nullptr;
        if (!Value->TryGetObject(ObjPtr) || !ObjPtr) continue;
        const TSharedPtr<FJsonObject>& Obj = *ObjPtr;
        FNeomonSpeciesDefinition Def;
        Def.SpeciesId = FName(*Obj->GetStringField(TEXT("speciesId")));
        Def.DisplayName = FText::FromString(Obj->GetStringField(TEXT("displayName")));
        Def.Stage = ParseStage(Obj->GetStringField(TEXT("stage")));
        FString Affinity, Element;
        Obj->TryGetStringField(TEXT("affinity"), Affinity);
        Obj->TryGetStringField(TEXT("element"), Element);
        Obj->TryGetStringField(TEXT("combatRole"), Def.CombatRole);
        Def.Affinity = ParseCombatAffinity(Affinity);
        Def.Element = ParseCombatElement(Element);
        Def.bHasNormalArtwork = Obj->GetBoolField(TEXT("hasNormalArtwork"));
        Def.bHasParadoxArtwork = Obj->GetBoolField(TEXT("hasParadoxArtwork"));
        Def.bHasShinyArtwork = Obj->GetBoolField(TEXT("hasShinyArtwork"));
        // Optional for older/custom registries; only supplied forms are advertised.
        Obj->TryGetBoolField(TEXT("hasFirewallArtwork"), Def.bHasFirewallArtwork);
        Def.bPlaceholder = Obj->GetBoolField(TEXT("placeholder"));
        const TSharedPtr<FJsonObject>* Stats = nullptr;
        if (Obj->TryGetObjectField(TEXT("baseStats"), Stats) && Stats)
        {
            Def.BaseStats.MaxHP = (*Stats)->GetIntegerField(TEXT("maxHP"));
            Def.BaseStats.MaxSP = (*Stats)->GetIntegerField(TEXT("maxSP"));
            Def.BaseStats.Attack = (*Stats)->GetIntegerField(TEXT("attack"));
            Def.BaseStats.Defense = (*Stats)->GetIntegerField(TEXT("defense"));
            Def.BaseStats.Spirit = (*Stats)->GetIntegerField(TEXT("spirit"));
            Def.BaseStats.Speed = (*Stats)->GetIntegerField(TEXT("speed"));
        }

        const TArray<TSharedPtr<FJsonValue>>* Moves = nullptr;
        if (Obj->TryGetArrayField(TEXT("learnableMoves"), Moves) && Moves)
        {
            for (const TSharedPtr<FJsonValue>& MoveValue : *Moves)
            {
                FString Move;
                if (MoveValue.IsValid() && MoveValue->TryGetString(Move)) Def.LearnableMoves.Add(FName(*Move));
            }
        }

        const TArray<TSharedPtr<FJsonValue>>* Evolutions = nullptr;
        if (Obj->TryGetArrayField(TEXT("evolutions"), Evolutions) && Evolutions)
        {
            for (const TSharedPtr<FJsonValue>& EvoValue : *Evolutions)
            {
                const TSharedPtr<FJsonObject>* EvoObjPtr = nullptr;
                if (!EvoValue->TryGetObject(EvoObjPtr) || !EvoObjPtr) continue;
                const TSharedPtr<FJsonObject>& EvoObj = *EvoObjPtr;
                FNeomonEvolutionRequirement R;
                R.TargetSpeciesId = FName(*EvoObj->GetStringField(TEXT("targetSpeciesId")));
                R.RequiredLevel = EvoObj->GetIntegerField(TEXT("requiredLevel"));
                R.RequiredCAM = EvoObj->GetIntegerField(TEXT("requiredCAM"));
                R.RequiredABI = EvoObj->GetIntegerField(TEXT("requiredABI"));
                R.RequiredAttack = EvoObj->GetIntegerField(TEXT("requiredAttack"));
                R.RequiredDefense = EvoObj->GetIntegerField(TEXT("requiredDefense"));
                R.RequiredSpirit = EvoObj->GetIntegerField(TEXT("requiredSpirit"));
                R.RequiredSpeed = EvoObj->GetIntegerField(TEXT("requiredSpeed"));
                Def.Evolutions.Add(R);
            }
        }
        SpeciesById.Add(Def.SpeciesId, Def);
    }
    // Build once per registry load; bot and UI previews must not copy/sort the
    // entire species database every time a single partner considers devolving.
    for (const TPair<FName, FNeomonSpeciesDefinition>& Pair : SpeciesById)
    {
        const FNeomonSpeciesDefinition& From = Pair.Value;
        if (From.bPlaceholder) continue;
        for (const FNeomonEvolutionRequirement& Route : From.Evolutions)
        {
            const FNeomonSpeciesDefinition* To = SpeciesById.Find(Route.TargetSpeciesId);
            if (!To || To->bPlaceholder || To->SpeciesId == From.SpeciesId) continue;
            DeEvolutionSourcesById.FindOrAdd(To->SpeciesId).AddUnique(From.SpeciesId);
        }
    }
    for (TPair<FName, TArray<FName>>& Pair : DeEvolutionSourcesById)
        Pair.Value.Sort([](const FName& A, const FName& B) { return A.LexicalLess(B); });
    UE_LOG(LogNeomonNXT, Log, TEXT("Loaded %d species slots (%d supplied art/name manifests)."), SpeciesById.Num(), ProvidedSpeciesCount);
}

bool UNeomonNXTDataSubsystem::GetSpecies(FName SpeciesId, FNeomonSpeciesDefinition& OutSpecies) const
{
    if (const FNeomonSpeciesDefinition* Found = SpeciesById.Find(SpeciesId)) { OutSpecies = *Found; return true; }
    return false;
}

TArray<FNeomonSpeciesDefinition> UNeomonNXTDataSubsystem::GetAllSpecies() const
{
    TArray<FNeomonSpeciesDefinition> Out;
    SpeciesById.GenerateValueArray(Out);
    Out.Sort([](const FNeomonSpeciesDefinition& A, const FNeomonSpeciesDefinition& B){ return A.SpeciesId.LexicalLess(B.SpeciesId); });
    return Out;
}

TArray<FNeomonSpeciesDefinition> UNeomonNXTDataSubsystem::GetDeEvolutionSources(FName SpeciesId) const
{
    TArray<FNeomonSpeciesDefinition> Out;
    if (const TArray<FName>* Sources = DeEvolutionSourcesById.Find(SpeciesId))
    {
        Out.Reserve(Sources->Num());
        for (const FName& Source : *Sources)
            if (const FNeomonSpeciesDefinition* Definition = SpeciesById.Find(Source)) Out.Add(*Definition);
    }
    return Out;
}

TArray<FNeomonSpeciesDefinition> UNeomonNXTDataSubsystem::GetStarterCandidates(int32 MaxResults) const
{
    TArray<FNeomonSpeciesDefinition> All = GetAllSpecies();
    TArray<FNeomonSpeciesDefinition> Out;
    for (const FNeomonSpeciesDefinition& Def : All)
    {
        if (Def.Stage == ENeomonStage::Rookie && !Def.bPlaceholder)
        {
            Out.Add(Def);
            if (Out.Num() >= FMath::Max(1, MaxResults)) break;
        }
    }
    return Out;
}


void UNeomonNXTDataSubsystem::LoadMapRegistry()
{
    MapsById.Reset();
    const TSharedPtr<IPlugin> Plugin = IPluginManager::Get().FindPlugin(TEXT("NeomonNXT"));
    if (!Plugin.IsValid()) return;

    const FString Path = FPaths::Combine(Plugin->GetBaseDir(), TEXT("Resources"), TEXT("NeomonMaps.json"));
    FString Text;
    if (!FFileHelper::LoadFileToString(Text, *Path))
    {
        UE_LOG(LogNeomonNXT, Error, TEXT("Could not load map registry: %s"), *Path);
        return;
    }

    TSharedPtr<FJsonObject> Root;
    const TSharedRef<TJsonReader<>> Reader = TJsonReaderFactory<>::Create(Text);
    if (!FJsonSerializer::Deserialize(Reader, Root) || !Root.IsValid()) return;
    const TArray<TSharedPtr<FJsonValue>>* MapArray = nullptr;
    if (!Root->TryGetArrayField(TEXT("maps"), MapArray) || !MapArray) return;

    for (const TSharedPtr<FJsonValue>& Value : *MapArray)
    {
        const TSharedPtr<FJsonObject>* ObjPtr = nullptr;
        if (!Value->TryGetObject(ObjPtr) || !ObjPtr) continue;
        const TSharedPtr<FJsonObject>& Obj = *ObjPtr;
        FNeomonMapRow Row;
        Row.MapId = Obj->GetIntegerField(TEXT("mapId"));
        Row.DisplayName = FText::FromString(Obj->GetStringField(TEXT("displayName")));
        const int32 Region = Obj->GetIntegerField(TEXT("region"));
        Row.Region = Region == 2 ? ENeomonRegion::RegionTwo : Region == 3 ? ENeomonRegion::RegionThree : ENeomonRegion::RegionOne;
        Row.RecommendedMinLevel = Obj->GetIntegerField(TEXT("recommendedMinLevel"));
        Row.RecommendedMaxLevel = Obj->GetIntegerField(TEXT("recommendedMaxLevel"));
        if (!Obj->TryGetStringField(TEXT("groundSource"), Row.SourceImageRelativePath))
        {
            Obj->TryGetStringField(TEXT("sourceImage"), Row.SourceImageRelativePath);
        }
        Obj->TryGetStringField(TEXT("collisionSource"), Row.CollisionSourceImageRelativePath);
        Obj->TryGetBoolField(TEXT("collisionDerivedFromGround"), Row.bCollisionDerivedFromGround);
        Row.SourceWidth = Obj->HasField(TEXT("sourceWidth")) ? Obj->GetIntegerField(TEXT("sourceWidth")) : 0;
        Row.SourceHeight = Obj->HasField(TEXT("sourceHeight")) ? Obj->GetIntegerField(TEXT("sourceHeight")) : 0;
        Row.WalkGridWidth = Obj->HasField(TEXT("walkGridWidth")) ? Obj->GetIntegerField(TEXT("walkGridWidth")) : 0;
        Row.WalkGridHeight = Obj->HasField(TEXT("walkGridHeight")) ? Obj->GetIntegerField(TEXT("walkGridHeight")) : 0;
        FString WalkBits;
        if (Obj->TryGetStringField(TEXT("walkGridBits"), WalkBits) && !WalkBits.IsEmpty())
        {
            FBase64::Decode(WalkBits, Row.WalkGridBits);
        }
        double SafeSpawnU = 0.5;
        double SafeSpawnV = 0.5;
        Obj->TryGetNumberField(TEXT("safeSpawnU"), SafeSpawnU);
        Obj->TryGetNumberField(TEXT("safeSpawnV"), SafeSpawnV);
        Row.SafeSpawnUV = FVector2D(
            FMath::Clamp(static_cast<float>(SafeSpawnU), 0.0f, 1.0f),
            FMath::Clamp(static_cast<float>(SafeSpawnV), 0.0f, 1.0f));
        FString ImportedTexture;
        if (Obj->TryGetStringField(TEXT("importedTexture"), ImportedTexture) && !ImportedTexture.IsEmpty())
        {
            const FString AssetName = FPaths::GetBaseFilename(ImportedTexture);
            Row.GroundTexture = TSoftObjectPtr<UTexture2D>(FSoftObjectPath(ImportedTexture + TEXT(".") + AssetName));
        }
        FString ExplorationAsset;
        if (Obj->TryGetStringField(TEXT("explorationBgmAsset"), ExplorationAsset) && !ExplorationAsset.IsEmpty())
            Row.ExplorationMusic = TSoftObjectPtr<USoundBase>(FSoftObjectPath(ExplorationAsset));
        FString BattleAsset;
        if (Obj->TryGetStringField(TEXT("battleBgmAsset"), BattleAsset) && !BattleAsset.IsEmpty())
            Row.BattleMusic = TSoftObjectPtr<USoundBase>(FSoftObjectPath(BattleAsset));
        const TArray<TSharedPtr<FJsonValue>>* Wild = nullptr;
        if (Obj->TryGetArrayField(TEXT("wildSpecies"), Wild) && Wild)
        {
            for (const TSharedPtr<FJsonValue>& SpeciesValue : *Wild)
            {
                FString Species;
                if (SpeciesValue.IsValid() && SpeciesValue->TryGetString(Species)) Row.WildSpecies.Add(FName(*Species));
            }
        }
        MapsById.Add(Row.MapId, Row);
    }
    UE_LOG(LogNeomonNXT, Log, TEXT("Loaded %d public atlas map rows."), MapsById.Num());
}

bool UNeomonNXTDataSubsystem::GetMap(int32 MapId, FNeomonMapRow& OutMap) const
{
    if (const FNeomonMapRow* Found = FindMap(MapId)) { OutMap = *Found; return true; }
    return false;
}

const FNeomonMapRow* UNeomonNXTDataSubsystem::FindMap(int32 MapId) const
{
    if (MapId == NeomonNXTHubAssets::MapId) return bNeoHubMapReady ? &NeoHubMap : nullptr;
    return MapsById.Find(MapId);
}

void UNeomonNXTDataSubsystem::LoadNeoHubRegistry()
{
    bNeoHubMapReady = false;
    const TSharedPtr<IPlugin> Plugin = IPluginManager::Get().FindPlugin(TEXT("NeomonNXT"));
    if (!Plugin.IsValid()) return;
    const FString Path = FPaths::Combine(Plugin->GetBaseDir(), TEXT("Resources"), NeomonNXTHubAssets::RegistryRelativePath());
    FString Text;
    TSharedPtr<FJsonObject> Root;
    const TArray<TSharedPtr<FJsonValue>>* Rows = nullptr;
    if (!FFileHelper::LoadFileToString(Text, *Path) ||
        !FJsonSerializer::Deserialize(TJsonReaderFactory<>::Create(Text), Root) || !Root.IsValid() ||
        !Root->TryGetArrayField(TEXT("maps"), Rows) || !Rows || Rows->Num() != 1)
    {
        UE_LOG(LogNeomonNXT, Error, TEXT("NEOHUB collision registry is unavailable: %s"), *Path);
        return;
    }
    const TSharedPtr<FJsonObject>* Object = nullptr;
    if (!(*Rows)[0].IsValid() || !(*Rows)[0]->TryGetObject(Object) || !Object || !Object->IsValid()) return;
    const TSharedPtr<FJsonObject>& Row = *Object;
    double Id = 0, Width = 0, Height = 0, GridWidth = 0, GridHeight = 0, SpawnU = 0, SpawnV = 0, KeeperU = 0, KeeperV = 0;
    const FVector2D ExpectedSpawn = NeomonNXTHubAssets::SpawnUV();
    const FVector2D ExpectedKeeper = NeomonNXTHubAssets::KeeperUV();
    FString Bits;
    if (!Row->TryGetNumberField(TEXT("mapId"), Id) || Id != NeomonNXTHubAssets::MapId ||
        !Row->TryGetNumberField(TEXT("sourceWidth"), Width) || Width != 1920 ||
        !Row->TryGetNumberField(TEXT("sourceHeight"), Height) || Height != 1080 ||
        !Row->TryGetNumberField(TEXT("walkGridWidth"), GridWidth) || GridWidth != Width ||
        !Row->TryGetNumberField(TEXT("walkGridHeight"), GridHeight) || GridHeight != Height ||
        !Row->TryGetNumberField(TEXT("safeSpawnU"), SpawnU) || !FMath::IsFinite(SpawnU) || SpawnU < 0 || SpawnU > 1 ||
        !Row->TryGetNumberField(TEXT("safeSpawnV"), SpawnV) || !FMath::IsFinite(SpawnV) || SpawnV < 0 || SpawnV > 1 ||
        !Row->TryGetNumberField(TEXT("keeperU"), KeeperU) || !FMath::IsFinite(KeeperU) ||
        !Row->TryGetNumberField(TEXT("keeperV"), KeeperV) || !FMath::IsFinite(KeeperV) ||
        !FMath::IsNearlyEqual(SpawnU, ExpectedSpawn.X, 1.e-9) || !FMath::IsNearlyEqual(SpawnV, ExpectedSpawn.Y, 1.e-9) ||
        !FMath::IsNearlyEqual(KeeperU, ExpectedKeeper.X, 1.e-9) || !FMath::IsNearlyEqual(KeeperV, ExpectedKeeper.Y, 1.e-9) ||
        !Row->TryGetStringField(TEXT("walkGridBits"), Bits))
    {
        UE_LOG(LogNeomonNXT, Error, TEXT("NEOHUB collision registry has invalid dimensions or arrival coordinates."));
        return;
    }
    FNeomonMapRow Candidate;
    Candidate.MapId = NeomonNXTHubAssets::MapId;
    Candidate.DisplayName = FText::FromString(TEXT("NEOHUB"));
    Candidate.RecommendedMinLevel = Candidate.RecommendedMaxLevel = 1;
    Candidate.SourceWidth = static_cast<int32>(Width);
    Candidate.SourceHeight = static_cast<int32>(Height);
    Candidate.WalkGridWidth = static_cast<int32>(GridWidth);
    Candidate.WalkGridHeight = static_cast<int32>(GridHeight);
    Candidate.SafeSpawnUV = FVector2D(SpawnU, SpawnV);
    Candidate.GroundTexture = TSoftObjectPtr<UTexture2D>(FSoftObjectPath(NeomonNXTHubAssets::GroundTexturePath()));
    // Use the existing Season Mode loop as this public map's field music.
    // The local-player audio subsystem owns looping and menu/battle resume.
    Candidate.ExplorationMusic = TSoftObjectPtr<USoundBase>(FSoftObjectPath(TEXT("/NeomonNXT/Generated/Audio/BGM/SW_neomon_BGM23_SeasonModeMain_UI_Loop.SW_neomon_BGM23_SeasonModeMain_UI_Loop")));
    Row->TryGetStringField(TEXT("groundSource"), Candidate.SourceImageRelativePath);
    Row->TryGetStringField(TEXT("collisionSource"), Candidate.CollisionSourceImageRelativePath);
    if (!FBase64::Decode(Bits, Candidate.WalkGridBits) ||
        Candidate.WalkGridBits.Num() != (Candidate.WalkGridWidth * Candidate.WalkGridHeight + 7) / 8)
    {
        UE_LOG(LogNeomonNXT, Error, TEXT("NEOHUB collision mask is incomplete; public hub travel is disabled."));
        return;
    }
    uint8 CollisionDigest[20];
    FSHA1::HashBuffer(Candidate.WalkGridBits.GetData(), static_cast<uint64>(Candidate.WalkGridBits.Num()), CollisionDigest);
    if (!BytesToHex(CollisionDigest, UE_ARRAY_COUNT(CollisionDigest)).Equals(NeomonNXTHubAssets::CollisionBitsSha1(), ESearchCase::IgnoreCase))
    {
        UE_LOG(LogNeomonNXT, Error, TEXT("NEOHUB collision mask does not match the supplied map revision; public hub travel is disabled."));
        return;
    }
    NeoHubMap = MoveTemp(Candidate);
    bNeoHubMapReady = true;
}

TArray<FNeomonMapRow> UNeomonNXTDataSubsystem::GetAllMaps() const
{
    TArray<FNeomonMapRow> Out;
    MapsById.GenerateValueArray(Out);
    Out.Sort([](const FNeomonMapRow& A, const FNeomonMapRow& B){ return A.MapId < B.MapId; });
    return Out;
}
