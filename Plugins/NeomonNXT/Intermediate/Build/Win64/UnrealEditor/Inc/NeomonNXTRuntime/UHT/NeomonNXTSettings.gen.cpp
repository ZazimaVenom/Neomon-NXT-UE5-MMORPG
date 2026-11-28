// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NeomonNXTSettings.h"
#include "UObject/SoftObjectPath.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeNeomonNXTSettings() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FSoftObjectPath(ETypeConstructPhase);
DEVELOPERSETTINGS_API UClass* Z_Construct_UClass_UDeveloperSettings(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTSettings(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTSettings(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UNeomonNXTSettings *******************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UNeomonNXTSettings_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "DisplayName", "Neomon NXT" },
		{ "IncludePath", "NeomonNXTSettings.h" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DefaultMasterVolume_MetaData[] = {
		{ "Category", "Audio" },
		{ "ClampMax", "1.0" },
		{ "ClampMin", "0.0" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Defaults for new local players. In-game mixer changes are saved on that device. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Defaults for new local players. In-game mixer changes are saved on that device." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DefaultMusicVolume_MetaData[] = {
		{ "Category", "Audio" },
		{ "ClampMax", "1.0" },
		{ "ClampMin", "0.0" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DefaultEffectsVolume_MetaData[] = {
		{ "Category", "Audio" },
		{ "ClampMax", "1.0" },
		{ "ClampMin", "0.0" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DefaultUIVolume_MetaData[] = {
		{ "Category", "Audio" },
		{ "ClampMax", "1.0" },
		{ "ClampMin", "0.0" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SoundEffectOverrides_MetaData[] = {
		{ "AllowedClasses", "/Script/Engine.SoundBase" },
		{ "Category", "Audio" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Optional per-cue assets: Heal, UIClick, PhysicalAttack, etc. Leave empty to use supplied SFX. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Optional per-cue assets: Heal, UIClick, PhysicalAttack, etc. Leave empty to use supplied SFX." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MainMenuMap_MetaData[] = {
		{ "Category", "Startup" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PublicWorldMap_MetaData[] = {
		{ "Category", "Startup" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ServerDisplayName_MetaData[] = {
		{ "Category", "Multiplayer|Public Server" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PublicGameAddress_MetaData[] = {
		{ "Category", "Multiplayer|Public Server" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "IP, domain, or subdomain players use to reach the public game. There is intentionally no join password." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GameplayPort_MetaData[] = {
		{ "Category", "Multiplayer|Public Server" },
		{ "ClampMax", "65535" },
		{ "ClampMin", "1" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MaxPlayers_MetaData[] = {
		{ "Category", "Multiplayer|Public Server" },
		{ "ClampMax", "5000" },
		{ "ClampMin", "1" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AdminHostPassword_MetaData[] = {
		{ "Category", "Multiplayer|Hosting" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
		{ "PasswordField", "true" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Local administrator credential used only to unlock Host Public World. It is never a joining password and is never sent to clients." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PasswordHashIterations_MetaData[] = {
		{ "Category", "Accounts" },
		{ "ClampMax", "500000" },
		{ "ClampMin", "10000" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Password hashing work factor for the host-owned Unreal SaveGame account database." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MaxPartySize_MetaData[] = {
		{ "Category", "Party" },
		{ "ClampMax", "12" },
		{ "ClampMin", "1" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ActiveBattleSize_MetaData[] = {
		{ "Category", "Party" },
		{ "ClampMax", "6" },
		{ "ClampMin", "1" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MaxPartnerLevel_MetaData[] = {
		{ "Category", "Party" },
		{ "ClampMax", "200" },
		{ "ClampMin", "1" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_StarterLevel_MetaData[] = {
		{ "Category", "Party" },
		{ "ClampMax", "200" },
		{ "ClampMin", "1" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Initial level for a player's first partner and the minimum for newly seeded AI starters. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Initial level for a player's first partner and the minimum for newly seeded AI starters." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NormalSpeciesCapacity_MetaData[] = {
		{ "Category", "Collection" },
		{ "ClampMin", "1" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ScanCapPercent_MetaData[] = {
		{ "Category", "Collection" },
		{ "ClampMax", "999" },
		{ "ClampMin", "100" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MaterializeRequirementPercent_MetaData[] = {
		{ "Category", "Collection" },
		{ "ClampMax", "200" },
		{ "ClampMin", "1" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bConsumeScanOnMaterialize_MetaData[] = {
		{ "Category", "Collection" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ParadoxChance_MetaData[] = {
		{ "Category", "Wild Encounters" },
		{ "ClampMax", "1.0" },
		{ "ClampMin", "0.0" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ShinyChance_MetaData[] = {
		{ "Category", "Wild Encounters" },
		{ "ClampMax", "1.0" },
		{ "ClampMin", "0.0" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FirewallChance_MetaData[] = {
		{ "Category", "Wild Encounters" },
		{ "ClampMax", "1.0" },
		{ "ClampMin", "0.0" },
		{ "DisplayName", "Firewall Encounter Chance" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "0.01 = 1% of wild encounters, 0 disables, 1 = 100% when other variety chances are zero. Each encounter uses one roll: Shiny, Cyber Paradox, Firewall, then Normal. If rare chances total more than 100%, they are reduced proportionally. Unavailable artwork falls back to Normal without increasing other rare rates. Wild Firewall victories grant 5% Firewall scan data, or 10% total after completing GhostLine, up to the scan cap." },
#endif
		{ "UIMax", "1.0" },
		{ "UIMin", "0.0" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BaseScanGain_MetaData[] = {
		{ "Category", "Wild Encounters" },
		{ "ClampMax", "100" },
		{ "ClampMin", "1" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Base scan reward for wild victories. Firewall grants 5% before GhostLine completion. The matching Shiny, Paradox or Firewall campaign mastery grants 10% total scan data per qualifying wild victory." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MasteryBonusScanGain_MetaData[] = {
		{ "Category", "Wild Encounters" },
		{ "ClampMax", "100" },
		{ "ClampMin", "0" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PublicAtlasMapCount_MetaData[] = {
		{ "Category", "World" },
		{ "ClampMax", "1000" },
		{ "ClampMin", "1" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RegionCount_MetaData[] = {
		{ "Category", "World" },
		{ "ClampMax", "3" },
		{ "ClampMin", "1" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MaxPersistentAIRivals_MetaData[] = {
		{ "Category", "World" },
		{ "ClampMax", "5000" },
		{ "ClampMin", "1" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AIRivalSimulationIntervalSeconds_MetaData[] = {
		{ "Category", "AI Rivals" },
		{ "ClampMax", "30.0" },
		{ "ClampMin", "0.25" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Server work budget. Existing records are retained if the active population is reduced. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Server work budget. Existing records are retained if the active population is reduced." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AIRivalRecordsPerStep_MetaData[] = {
		{ "Category", "AI Rivals" },
		{ "ClampMax", "100" },
		{ "ClampMin", "1" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AIRivalActionIntervalSeconds_MetaData[] = {
		{ "Category", "AI Rivals" },
		{ "ClampMax", "3600" },
		{ "ClampMin", "5" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AIRivalSimulationBudgetMilliseconds_MetaData[] = {
		{ "Category", "AI Rivals" },
		{ "ClampMax", "20.0" },
		{ "ClampMin", "0.5" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Wall-clock budget for each simulation batch; cursor resumes on the next tick. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Wall-clock budget for each simulation batch; cursor resumes on the next tick." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AIRivalMaxCollectionSize_MetaData[] = {
		{ "Category", "AI Rivals" },
		{ "ClampMax", "5000" },
		{ "ClampMin", "6" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Unique species/variant materializations stop at this capacity; existing ownership is retained. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Unique species/variant materializations stop at this capacity; existing ownership is retained." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AIRivalTrainingBattlesPerParty_MetaData[] = {
		{ "Category", "AI Rivals" },
		{ "ClampMax", "100" },
		{ "ClampMin", "1" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Rotate the training leader and level-matched party after this many field battles. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Rotate the training leader and level-matched party after this many field battles." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AIRivalTrainingLevelSpan_MetaData[] = {
		{ "Category", "AI Rivals" },
		{ "ClampMax", "30" },
		{ "ClampMin", "0" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Maximum level difference within a training cohort. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Maximum level difference within a training cohort." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AIRivalMapBalanceReviewActions_MetaData[] = {
		{ "Category", "AI Rivals" },
		{ "ClampMax", "100" },
		{ "ClampMin", "1" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Review suitable habitat population after this many field battles; party changes always reassess immediately. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Review suitable habitat population after this many field battles; party changes always reassess immediately." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AIRivalSaveIntervalSeconds_MetaData[] = {
		{ "Category", "AI Rivals" },
		{ "ClampMax", "600.0" },
		{ "ClampMin", "10.0" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MaxVisibleAIRivalsPerMap_MetaData[] = {
		{ "Category", "World" },
		{ "ClampMax", "200" },
		{ "ClampMin", "1" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LocalChatRadius_MetaData[] = {
		{ "Category", "World" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MaxChatCharacters_MetaData[] = {
		{ "Category", "World" },
		{ "ClampMax", "512" },
		{ "ClampMin", "1" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Legacy config compatibility; WORLD has no distance limit.\n" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Legacy config compatibility; WORLD has no distance limit." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TamerWalkSpeed_MetaData[] = {
		{ "Category", "World" },
		{ "ClampMax", "5000.0" },
		{ "ClampMin", "50.0" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TamerFieldSpriteScale_MetaData[] = {
		{ "Category", "World|Character Presentation" },
		{ "ClampMax", "8.0" },
		{ "ClampMin", "0.5" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** World-field visual scale for the 48x96 tamer sprites. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "World-field visual scale for the 48x96 tamer sprites." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FollowerFieldSpriteScale_MetaData[] = {
		{ "Category", "World|Character Presentation" },
		{ "ClampMax", "3.0" },
		{ "ClampMin", "0.1" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** World-field visual scale for the 400x400 partner follower sprites. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "World-field visual scale for the 400x400 partner follower sprites." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WildEncounterCooldownSeconds_MetaData[] = {
		{ "Category", "World" },
		{ "ClampMax", "60.0" },
		{ "ClampMin", "0.0" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_EncounterStepDistance_MetaData[] = {
		{ "Category", "World|Field Exploration" },
		{ "ClampMax", "2000.0" },
		{ "ClampMin", "50.0" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Distance travelled on foot before the server performs another random encounter roll. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Distance travelled on foot before the server performs another random encounter roll." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_EncounterChancePerStep_MetaData[] = {
		{ "Category", "World|Field Exploration" },
		{ "ClampMax", "1.0" },
		{ "ClampMin", "0.0" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Probability of a wild encounter for each completed encounter step. Wild battles are field-walking driven, not button driven. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Probability of a wild encounter for each completed encounter step. Wild battles are field-walking driven, not button driven." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_EncounterSafeDistanceAfterTravel_MetaData[] = {
		{ "Category", "World|Field Exploration" },
		{ "ClampMax", "5000.0" },
		{ "ClampMin", "0.0" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Safe walking distance after spawning or Atlas travel before encounters can roll. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Safe walking distance after spawning or Atlas travel before encounters can roll." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MapWorldWidth_MetaData[] = {
		{ "Category", "World|Map Presentation" },
		{ "ClampMax", "30000.0" },
		{ "ClampMin", "2000.0" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Normalized width used for every real imported 2D habitat. Collision masks are never playable maps. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Normalized width used for every real imported 2D habitat. Collision masks are never playable maps." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MapBoundaryThickness_MetaData[] = {
		{ "Category", "World|Legacy" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Legacy configuration retained for compatibility. Source-mask edges now own collision; rectangular inset walls are disabled. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Legacy configuration retained for compatibility. Source-mask edges now own collision; rectangular inset walls are disabled." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TamerCollisionProbeRadius_MetaData[] = {
		{ "Category", "World|Map Collision" },
		{ "ClampMax", "200.0" },
		{ "ClampMin", "8.0" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Exact circular footprint at the tamer's feet, swept across every movement segment against source pixels. */" },
#endif
		{ "DisplayName", "Tamer Footprint Radius" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Exact circular footprint at the tamer's feet, swept across every movement segment against source pixels." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bRenderCustomDepthByDefault_MetaData[] = {
		{ "Category", "World|Legacy" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Legacy key retained for config compatibility. World visuals now always render Custom Depth for cel shading. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Legacy key retained for config compatibility. World visuals now always render Custom Depth for cel shading." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CustomDepthStencilValue_MetaData[] = {
		{ "Category", "World|Rendering" },
		{ "ClampMax", "255" },
		{ "ClampMin", "0" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Initial stencil value for unassigned map sprites. Existing authored stencil IDs are preserved. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Initial stencil value for unassigned map sprites. Existing authored stencil IDs are preserved." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FieldCameraOrthoWidth_MetaData[] = {
		{ "Category", "World|Camera" },
		{ "ClampMax", "10000.0" },
		{ "ClampMin", "500.0" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FieldCameraMinOrthoWidth_MetaData[] = {
		{ "Category", "World|Camera" },
		{ "ClampMax", "10000.0" },
		{ "ClampMin", "300.0" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FieldCameraMaxOrthoWidth_MetaData[] = {
		{ "Category", "World|Camera" },
		{ "ClampMax", "20000.0" },
		{ "ClampMin", "500.0" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FieldCameraZoomStep_MetaData[] = {
		{ "Category", "World|Camera" },
		{ "ClampMax", "2000.0" },
		{ "ClampMin", "25.0" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FieldCameraBoomLength_MetaData[] = {
		{ "Category", "World|Camera" },
		{ "ClampMax", "10000.0" },
		{ "ClampMin", "1000.0" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FieldCameraPitch_MetaData[] = {
		{ "Category", "World|Camera" },
		{ "ClampMax", "-25.0" },
		{ "ClampMin", "-90.0" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Legacy angled-camera pitch used only when true top-down presentation is disabled. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Legacy angled-camera pitch used only when true top-down presentation is disabled." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bUseTrueTopDownFieldCamera_MetaData[] = {
		{ "Category", "World|Camera" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Recommended field mode. Renders the imported map artwork face-on like a handheld 2D RPG, eliminating oblique Paper2D scanline aliasing. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Recommended field mode. Renders the imported map artwork face-on like a handheld 2D RPG, eliminating oblique Paper2D scanline aliasing." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TopDownFieldCameraOrthoWidth_MetaData[] = {
		{ "Category", "World|Camera" },
		{ "ClampMax", "6000.0" },
		{ "ClampMin", "700.0" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Initial zoom used by true top-down mode. Kept closer than the legacy camera so tamers/followers are readable at gameplay scale. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Initial zoom used by true top-down mode. Kept closer than the legacy camera so tamers/followers are readable at gameplay scale." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FollowerTrailDistance_MetaData[] = {
		{ "Category", "World|Follower" },
		{ "ClampMax", "800.0" },
		{ "ClampMin", "80.0" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FollowerFollowSpeed_MetaData[] = {
		{ "Category", "World|Follower" },
		{ "ClampMax", "30.0" },
		{ "ClampMin", "1.0" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FollowerSnapDistance_MetaData[] = {
		{ "Category", "World|Follower" },
		{ "ClampMax", "10000.0" },
		{ "ClampMin", "300.0" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MaxFarmResidents_MetaData[] = {
		{ "Category", "NeoFarm" },
		{ "ClampMax", "500" },
		{ "ClampMin", "1" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ABIMeatCreditCost_MetaData[] = {
		{ "Category", "NeoFarm" },
		{ "ClampMax", "1000000" },
		{ "ClampMin", "1" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ABIMeatRubyCost_MetaData[] = {
		{ "Category", "NeoFarm" },
		{ "ClampMax", "10000" },
		{ "ClampMin", "0" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MaxABI_MetaData[] = {
		{ "Category", "Evolution" },
		{ "ClampMax", "200" },
		{ "ClampMin", "1" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MinimumDeEvolutionLevel_MetaData[] = {
		{ "Category", "Evolution" },
		{ "ClampMax", "200" },
		{ "ClampMin", "2" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Form changes return to level 1; this gate prevents repeat level-1 ABI farming. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Form changes return to level 1; this gate prevents repeat level-1 ABI farming." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_EvolutionBaseABI_MetaData[] = {
		{ "Category", "Evolution|ABI Gains" },
		{ "ClampMax", "200" },
		{ "ClampMin", "1" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_EvolutionLevelsPerABI_MetaData[] = {
		{ "Category", "Evolution|ABI Gains" },
		{ "ClampMax", "200" },
		{ "ClampMin", "1" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DeEvolutionBaseABI_MetaData[] = {
		{ "Category", "Evolution|ABI Gains" },
		{ "ClampMax", "200" },
		{ "ClampMin", "1" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DeEvolutionLevelsPerABI_MetaData[] = {
		{ "Category", "Evolution|ABI Gains" },
		{ "ClampMax", "200" },
		{ "ClampMin", "1" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InTrainingEvolutionCAM_MetaData[] = {
		{ "Category", "Evolution|Requirements" },
		{ "ClampMax", "100" },
		{ "ClampMin", "0" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RookieEvolutionCAM_MetaData[] = {
		{ "Category", "Evolution|Requirements" },
		{ "ClampMax", "100" },
		{ "ClampMin", "0" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ChampionEvolutionABI_MetaData[] = {
		{ "Category", "Evolution|Requirements" },
		{ "ClampMax", "200" },
		{ "ClampMin", "1" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UltimateEvolutionABI_MetaData[] = {
		{ "Category", "Evolution|Requirements" },
		{ "ClampMax", "200" },
		{ "ClampMin", "1" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MegaEvolutionABI_MetaData[] = {
		{ "Category", "Evolution|Requirements" },
		{ "ClampMax", "200" },
		{ "ClampMin", "1" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TrainingBaseCapacity_MetaData[] = {
		{ "Category", "Evolution|Training" },
		{ "ClampMax", "1000" },
		{ "ClampMin", "0" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Total trainable bonus budget = base + floor(ABI / 2). Existing excess bonuses are preserved. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Total trainable bonus budget = base + floor(ABI / 2). Existing excess bonuses are preserved." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PartyCAMIntervalSeconds_MetaData[] = {
		{ "Category", "Party|Friendship" },
		{ "ClampMax", "86400.0" },
		{ "ClampMin", "10.0" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Online time in the active or reserve party awards CAM; boxed partners do not gain it. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Online time in the active or reserve party awards CAM; boxed partners do not gain it." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PartyCAMGain_MetaData[] = {
		{ "Category", "Party|Friendship" },
		{ "ClampMax", "100" },
		{ "ClampMin", "1" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CAMMeatCreditCost_MetaData[] = {
		{ "Category", "Economy|Shop" },
		{ "ClampMax", "1000000" },
		{ "ClampMin", "1" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CAMMeatRubyCost_MetaData[] = {
		{ "Category", "Economy|Shop" },
		{ "ClampMax", "10000" },
		{ "ClampMin", "0" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CAMMeatGain_MetaData[] = {
		{ "Category", "Economy|Shop" },
		{ "ClampMax", "100" },
		{ "ClampMin", "1" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ABIMeatGain_MetaData[] = {
		{ "Category", "Economy|Shop" },
		{ "ClampMax", "200" },
		{ "ClampMin", "1" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CreditsPerNeoRuby_MetaData[] = {
		{ "Category", "Economy" },
		{ "ClampMax", "100000" },
		{ "ClampMin", "1" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SeasonStartingLevel_MetaData[] = {
		{ "Category", "Season Career|Progression" },
		{ "ClampMax", "200" },
		{ "ClampMin", "1" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Private, action-driven season career. These settings never change shared Ranked Arena rewards. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Private, action-driven season career. These settings never change shared Ranked Arena rewards." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SeasonWeeksPerLevel_MetaData[] = {
		{ "Category", "Season Career|Progression" },
		{ "ClampMax", "52" },
		{ "ClampMin", "1" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SeasonMaxOpponentLevel_MetaData[] = {
		{ "Category", "Season Career|Progression" },
		{ "ClampMax", "200" },
		{ "ClampMin", "1" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SeasonTitleIntervalWeeks_MetaData[] = {
		{ "Category", "Season Career|Championship" },
		{ "ClampMax", "52" },
		{ "ClampMin", "1" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SeasonDefenseRewardInterval_MetaData[] = {
		{ "Category", "Season Career|Championship" },
		{ "ClampMax", "100" },
		{ "ClampMin", "1" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SeasonDefenseRewardCredits_MetaData[] = {
		{ "Category", "Season Career|Rewards" },
		{ "ClampMax", "1000000" },
		{ "ClampMin", "0" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SeasonTitleWinCredits_MetaData[] = {
		{ "Category", "Season Career|Rewards" },
		{ "ClampMax", "1000000" },
		{ "ClampMin", "0" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SeasonMatchBaseCredits_MetaData[] = {
		{ "Category", "Season Career|Rewards" },
		{ "ClampMax", "1000000" },
		{ "ClampMin", "0" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SeasonMatchCreditsPerLevel_MetaData[] = {
		{ "Category", "Season Career|Rewards" },
		{ "ClampMax", "1000000" },
		{ "ClampMin", "0" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SeasonMonthlyBaseCredits_MetaData[] = {
		{ "Category", "Season Career|Rewards" },
		{ "ClampMax", "1000000" },
		{ "ClampMin", "0" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SeasonMonthlyCreditsPerWin_MetaData[] = {
		{ "Category", "Season Career|Rewards" },
		{ "ClampMax", "1000000" },
		{ "ClampMin", "0" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SeasonMonthlyRankBonus_MetaData[] = {
		{ "Category", "Season Career|Rewards" },
		{ "ClampMax", "1000000" },
		{ "ClampMin", "0" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SeasonMonthlyChampionBonus_MetaData[] = {
		{ "Category", "Season Career|Rewards" },
		{ "ClampMax", "1000000" },
		{ "ClampMin", "0" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SeasonYearlyBaseCredits_MetaData[] = {
		{ "Category", "Season Career|Rewards" },
		{ "ClampMax", "1000000" },
		{ "ClampMin", "0" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SeasonYearlyCreditsPerWin_MetaData[] = {
		{ "Category", "Season Career|Rewards" },
		{ "ClampMax", "1000000" },
		{ "ClampMin", "0" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SeasonYearlyRankBonus_MetaData[] = {
		{ "Category", "Season Career|Rewards" },
		{ "ClampMax", "1000000" },
		{ "ClampMin", "0" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SeasonYearlyChampionBonus_MetaData[] = {
		{ "Category", "Season Career|Rewards" },
		{ "ClampMax", "1000000" },
		{ "ClampMin", "0" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SeasonArchiveWeeks_MetaData[] = {
		{ "Category", "Season Career|History" },
		{ "ClampMax", "16" },
		{ "ClampMin", "4" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SeasonPayoutHistoryCount_MetaData[] = {
		{ "Category", "Season Career|History" },
		{ "ClampMax", "128" },
		{ "ClampMin", "12" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RankedSeasonDays_MetaData[] = {
		{ "Category", "Ranked|Seasons" },
		{ "ClampMax", "30" },
		{ "ClampMin", "1" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RankedMaxEnergy_MetaData[] = {
		{ "Category", "Ranked|Energy" },
		{ "ClampMax", "999" },
		{ "ClampMin", "1" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RankedEnergyRechargeSeconds_MetaData[] = {
		{ "Category", "Ranked|Energy" },
		{ "ClampMax", "86400" },
		{ "ClampMin", "1" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RankedGradeRatingThresholds_MetaData[] = {
		{ "Category", "Ranked|Grades" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** E, D, C, B, A, S, S+, S++. Must contain eight strictly increasing nonnegative thresholds. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "E, D, C, B, A, S, S+, S++. Must contain eight strictly increasing nonnegative thresholds." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RankedRatingKFactor_MetaData[] = {
		{ "Category", "Ranked|Matchmaking" },
		{ "ClampMax", "100" },
		{ "ClampMin", "8" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bRankedAllowAIRivals_MetaData[] = {
		{ "Category", "Ranked|Matchmaking" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Persisted actual bot parties fill the ladder when human defense snapshots are scarce. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Persisted actual bot parties fill the ladder when human defense snapshots are scarce." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RankedSeasonRatingRetention_MetaData[] = {
		{ "Category", "Ranked|Seasons" },
		{ "ClampMax", "1.0" },
		{ "ClampMin", "0.0" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Soft reset retains this fraction of rating above grade E each season. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Soft reset retains this fraction of rating above grade E each season." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RankedMinimumRewardMatches_MetaData[] = {
		{ "Category", "Ranked|Rewards" },
		{ "ClampMax", "1000" },
		{ "ClampMin", "1" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RankedPlacementNeoRubies_MetaData[] = {
		{ "Category", "Ranked|Rewards" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Human-only placement bonuses for 1st, 2nd-3rd, 4th-10th, 11th-25th, and 26th-100th. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Human-only placement bonuses for 1st, 2nd-3rd, 4th-10th, 11th-25th, and 26th-100th." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RankedGradeNeoRubies_MetaData[] = {
		{ "Category", "Ranked|Rewards" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Weekly participation reward by final grade, E through S++. Added to any placement bonus. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Weekly participation reward by final grade, E through S++. Added to any placement bonus." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SmallHPCapsuleCreditCost_MetaData[] = {
		{ "Category", "Economy|Shop" },
		{ "ClampMin", "1" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SmallHPCapsuleRubyCost_MetaData[] = {
		{ "Category", "Economy|Shop" },
		{ "ClampMin", "1" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SmallSPCapsuleCreditCost_MetaData[] = {
		{ "Category", "Economy|Shop" },
		{ "ClampMin", "1" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SmallSPCapsuleRubyCost_MetaData[] = {
		{ "Category", "Economy|Shop" },
		{ "ClampMin", "1" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NeoMeatCreditCost_MetaData[] = {
		{ "Category", "Economy|Shop" },
		{ "ClampMin", "1" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NeoMeatRubyCost_MetaData[] = {
		{ "Category", "Economy|Shop" },
		{ "ClampMin", "1" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bEnableGlobalAutosaves_MetaData[] = {
		{ "Category", "Persistence" },
		{ "DisplayName", "Enable Global Autosaves" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "OFF by default. Disables automatic player, ranked, commerce and AI-rival saves. Admin /saveall and admin logout still save all online and disconnected profiles. Ordinary player logout only retains progress in server memory. Unsaved progress is lost if the server crashes or is forcibly terminated." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AutoSaveIntervalSeconds_MetaData[] = {
		{ "Category", "Persistence" },
		{ "ClampMax", "1800.0" },
		{ "ClampMin", "10.0" },
		{ "EditCondition", "bEnableGlobalAutosaves" },
		{ "ModuleRelativePath", "Public/NeomonNXTSettings.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UNeomonNXTSettings constinit property declarations ***********************
	static const UECodeGen_Private::FFloatPropertyParams NewProp_DefaultMasterVolume;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_DefaultMusicVolume;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_DefaultEffectsVolume;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_DefaultUIVolume;
	static const UECodeGen_Private::FStructPropertyParams NewProp_SoundEffectOverrides_ValueProp;
	static const UECodeGen_Private::FNamePropertyParams NewProp_SoundEffectOverrides_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_SoundEffectOverrides;
	static const UECodeGen_Private::FStructPropertyParams NewProp_MainMenuMap;
	static const UECodeGen_Private::FStructPropertyParams NewProp_PublicWorldMap;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ServerDisplayName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_PublicGameAddress;
	static const UECodeGen_Private::FIntPropertyParams NewProp_GameplayPort;
	static const UECodeGen_Private::FIntPropertyParams NewProp_MaxPlayers;
	static const UECodeGen_Private::FStrPropertyParams NewProp_AdminHostPassword;
	static const UECodeGen_Private::FIntPropertyParams NewProp_PasswordHashIterations;
	static const UECodeGen_Private::FIntPropertyParams NewProp_MaxPartySize;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ActiveBattleSize;
	static const UECodeGen_Private::FIntPropertyParams NewProp_MaxPartnerLevel;
	static const UECodeGen_Private::FIntPropertyParams NewProp_StarterLevel;
	static const UECodeGen_Private::FIntPropertyParams NewProp_NormalSpeciesCapacity;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ScanCapPercent;
	static const UECodeGen_Private::FIntPropertyParams NewProp_MaterializeRequirementPercent;
	static void NewProp_bConsumeScanOnMaterialize_SetBit(void* Obj)
	{
		((UNeomonNXTSettings*)Obj)->bConsumeScanOnMaterialize = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bConsumeScanOnMaterialize;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ParadoxChance;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ShinyChance;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_FirewallChance;
	static const UECodeGen_Private::FIntPropertyParams NewProp_BaseScanGain;
	static const UECodeGen_Private::FIntPropertyParams NewProp_MasteryBonusScanGain;
	static const UECodeGen_Private::FIntPropertyParams NewProp_PublicAtlasMapCount;
	static const UECodeGen_Private::FIntPropertyParams NewProp_RegionCount;
	static const UECodeGen_Private::FIntPropertyParams NewProp_MaxPersistentAIRivals;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_AIRivalSimulationIntervalSeconds;
	static const UECodeGen_Private::FIntPropertyParams NewProp_AIRivalRecordsPerStep;
	static const UECodeGen_Private::FIntPropertyParams NewProp_AIRivalActionIntervalSeconds;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_AIRivalSimulationBudgetMilliseconds;
	static const UECodeGen_Private::FIntPropertyParams NewProp_AIRivalMaxCollectionSize;
	static const UECodeGen_Private::FIntPropertyParams NewProp_AIRivalTrainingBattlesPerParty;
	static const UECodeGen_Private::FIntPropertyParams NewProp_AIRivalTrainingLevelSpan;
	static const UECodeGen_Private::FIntPropertyParams NewProp_AIRivalMapBalanceReviewActions;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_AIRivalSaveIntervalSeconds;
	static const UECodeGen_Private::FIntPropertyParams NewProp_MaxVisibleAIRivalsPerMap;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_LocalChatRadius;
	static const UECodeGen_Private::FIntPropertyParams NewProp_MaxChatCharacters;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_TamerWalkSpeed;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_TamerFieldSpriteScale;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_FollowerFieldSpriteScale;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_WildEncounterCooldownSeconds;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_EncounterStepDistance;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_EncounterChancePerStep;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_EncounterSafeDistanceAfterTravel;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MapWorldWidth;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MapBoundaryThickness;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_TamerCollisionProbeRadius;
	static void NewProp_bRenderCustomDepthByDefault_SetBit(void* Obj)
	{
		((UNeomonNXTSettings*)Obj)->bRenderCustomDepthByDefault = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bRenderCustomDepthByDefault;
	static const UECodeGen_Private::FIntPropertyParams NewProp_CustomDepthStencilValue;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_FieldCameraOrthoWidth;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_FieldCameraMinOrthoWidth;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_FieldCameraMaxOrthoWidth;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_FieldCameraZoomStep;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_FieldCameraBoomLength;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_FieldCameraPitch;
	static void NewProp_bUseTrueTopDownFieldCamera_SetBit(void* Obj)
	{
		((UNeomonNXTSettings*)Obj)->bUseTrueTopDownFieldCamera = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bUseTrueTopDownFieldCamera;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_TopDownFieldCameraOrthoWidth;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_FollowerTrailDistance;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_FollowerFollowSpeed;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_FollowerSnapDistance;
	static const UECodeGen_Private::FIntPropertyParams NewProp_MaxFarmResidents;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ABIMeatCreditCost;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ABIMeatRubyCost;
	static const UECodeGen_Private::FIntPropertyParams NewProp_MaxABI;
	static const UECodeGen_Private::FIntPropertyParams NewProp_MinimumDeEvolutionLevel;
	static const UECodeGen_Private::FIntPropertyParams NewProp_EvolutionBaseABI;
	static const UECodeGen_Private::FIntPropertyParams NewProp_EvolutionLevelsPerABI;
	static const UECodeGen_Private::FIntPropertyParams NewProp_DeEvolutionBaseABI;
	static const UECodeGen_Private::FIntPropertyParams NewProp_DeEvolutionLevelsPerABI;
	static const UECodeGen_Private::FIntPropertyParams NewProp_InTrainingEvolutionCAM;
	static const UECodeGen_Private::FIntPropertyParams NewProp_RookieEvolutionCAM;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ChampionEvolutionABI;
	static const UECodeGen_Private::FIntPropertyParams NewProp_UltimateEvolutionABI;
	static const UECodeGen_Private::FIntPropertyParams NewProp_MegaEvolutionABI;
	static const UECodeGen_Private::FIntPropertyParams NewProp_TrainingBaseCapacity;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_PartyCAMIntervalSeconds;
	static const UECodeGen_Private::FIntPropertyParams NewProp_PartyCAMGain;
	static const UECodeGen_Private::FIntPropertyParams NewProp_CAMMeatCreditCost;
	static const UECodeGen_Private::FIntPropertyParams NewProp_CAMMeatRubyCost;
	static const UECodeGen_Private::FIntPropertyParams NewProp_CAMMeatGain;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ABIMeatGain;
	static const UECodeGen_Private::FIntPropertyParams NewProp_CreditsPerNeoRuby;
	static const UECodeGen_Private::FIntPropertyParams NewProp_SeasonStartingLevel;
	static const UECodeGen_Private::FIntPropertyParams NewProp_SeasonWeeksPerLevel;
	static const UECodeGen_Private::FIntPropertyParams NewProp_SeasonMaxOpponentLevel;
	static const UECodeGen_Private::FIntPropertyParams NewProp_SeasonTitleIntervalWeeks;
	static const UECodeGen_Private::FIntPropertyParams NewProp_SeasonDefenseRewardInterval;
	static const UECodeGen_Private::FIntPropertyParams NewProp_SeasonDefenseRewardCredits;
	static const UECodeGen_Private::FIntPropertyParams NewProp_SeasonTitleWinCredits;
	static const UECodeGen_Private::FIntPropertyParams NewProp_SeasonMatchBaseCredits;
	static const UECodeGen_Private::FIntPropertyParams NewProp_SeasonMatchCreditsPerLevel;
	static const UECodeGen_Private::FIntPropertyParams NewProp_SeasonMonthlyBaseCredits;
	static const UECodeGen_Private::FIntPropertyParams NewProp_SeasonMonthlyCreditsPerWin;
	static const UECodeGen_Private::FIntPropertyParams NewProp_SeasonMonthlyRankBonus;
	static const UECodeGen_Private::FIntPropertyParams NewProp_SeasonMonthlyChampionBonus;
	static const UECodeGen_Private::FIntPropertyParams NewProp_SeasonYearlyBaseCredits;
	static const UECodeGen_Private::FIntPropertyParams NewProp_SeasonYearlyCreditsPerWin;
	static const UECodeGen_Private::FIntPropertyParams NewProp_SeasonYearlyRankBonus;
	static const UECodeGen_Private::FIntPropertyParams NewProp_SeasonYearlyChampionBonus;
	static const UECodeGen_Private::FIntPropertyParams NewProp_SeasonArchiveWeeks;
	static const UECodeGen_Private::FIntPropertyParams NewProp_SeasonPayoutHistoryCount;
	static const UECodeGen_Private::FIntPropertyParams NewProp_RankedSeasonDays;
	static const UECodeGen_Private::FIntPropertyParams NewProp_RankedMaxEnergy;
	static const UECodeGen_Private::FIntPropertyParams NewProp_RankedEnergyRechargeSeconds;
	static const UECodeGen_Private::FIntPropertyParams NewProp_RankedGradeRatingThresholds_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_RankedGradeRatingThresholds;
	static const UECodeGen_Private::FIntPropertyParams NewProp_RankedRatingKFactor;
	static void NewProp_bRankedAllowAIRivals_SetBit(void* Obj)
	{
		((UNeomonNXTSettings*)Obj)->bRankedAllowAIRivals = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bRankedAllowAIRivals;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_RankedSeasonRatingRetention;
	static const UECodeGen_Private::FIntPropertyParams NewProp_RankedMinimumRewardMatches;
	static const UECodeGen_Private::FIntPropertyParams NewProp_RankedPlacementNeoRubies_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_RankedPlacementNeoRubies;
	static const UECodeGen_Private::FIntPropertyParams NewProp_RankedGradeNeoRubies_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_RankedGradeNeoRubies;
	static const UECodeGen_Private::FIntPropertyParams NewProp_SmallHPCapsuleCreditCost;
	static const UECodeGen_Private::FIntPropertyParams NewProp_SmallHPCapsuleRubyCost;
	static const UECodeGen_Private::FIntPropertyParams NewProp_SmallSPCapsuleCreditCost;
	static const UECodeGen_Private::FIntPropertyParams NewProp_SmallSPCapsuleRubyCost;
	static const UECodeGen_Private::FIntPropertyParams NewProp_NeoMeatCreditCost;
	static const UECodeGen_Private::FIntPropertyParams NewProp_NeoMeatRubyCost;
	static void NewProp_bEnableGlobalAutosaves_SetBit(void* Obj)
	{
		((UNeomonNXTSettings*)Obj)->bEnableGlobalAutosaves = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bEnableGlobalAutosaves;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_AutoSaveIntervalSeconds;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UNeomonNXTSettings constinit property declarations *************************
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UNeomonNXTSettings>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UNeomonNXTSettings Property Definitions **********************************
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_DefaultMasterVolume = { "DefaultMasterVolume", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, DefaultMasterVolume), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DefaultMasterVolume_MetaData), NewProp_DefaultMasterVolume_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_DefaultMusicVolume = { "DefaultMusicVolume", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, DefaultMusicVolume), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DefaultMusicVolume_MetaData), NewProp_DefaultMusicVolume_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_DefaultEffectsVolume = { "DefaultEffectsVolume", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, DefaultEffectsVolume), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DefaultEffectsVolume_MetaData), NewProp_DefaultEffectsVolume_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_DefaultUIVolume = { "DefaultUIVolume", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, DefaultUIVolume), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DefaultUIVolume_MetaData), NewProp_DefaultUIVolume_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_SoundEffectOverrides_ValueProp = { "SoundEffectOverrides", nullptr, (EPropertyFlags)0x0000000000004001, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 1, Z_Construct_UScriptStruct_FSoftObjectPath, METADATA_PARAMS(0, nullptr) }; // af11f93e8a98b61a8502d3dfb50f3175321d399c
const UECodeGen_Private::FNamePropertyParams UHT_STATICS::NewProp_SoundEffectOverrides_Key_KeyProp = { "SoundEffectOverrides_Key", nullptr, (EPropertyFlags)0x0000000000004001, UECodeGen_Private::EPropertyGenFlags::Name, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FMapPropertyParams UHT_STATICS::NewProp_SoundEffectOverrides = { "SoundEffectOverrides", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Map, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, SoundEffectOverrides), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SoundEffectOverrides_MetaData), NewProp_SoundEffectOverrides_MetaData) }; // af11f93e8a98b61a8502d3dfb50f3175321d399c
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_MainMenuMap = { "MainMenuMap", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, MainMenuMap), Z_Construct_UScriptStruct_FSoftObjectPath, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MainMenuMap_MetaData), NewProp_MainMenuMap_MetaData) }; // af11f93e8a98b61a8502d3dfb50f3175321d399c
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_PublicWorldMap = { "PublicWorldMap", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, PublicWorldMap), Z_Construct_UScriptStruct_FSoftObjectPath, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PublicWorldMap_MetaData), NewProp_PublicWorldMap_MetaData) }; // af11f93e8a98b61a8502d3dfb50f3175321d399c
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ServerDisplayName = { "ServerDisplayName", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, ServerDisplayName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ServerDisplayName_MetaData), NewProp_ServerDisplayName_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_PublicGameAddress = { "PublicGameAddress", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, PublicGameAddress), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PublicGameAddress_MetaData), NewProp_PublicGameAddress_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_GameplayPort = { "GameplayPort", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, GameplayPort), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GameplayPort_MetaData), NewProp_GameplayPort_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_MaxPlayers = { "MaxPlayers", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, MaxPlayers), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MaxPlayers_MetaData), NewProp_MaxPlayers_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_AdminHostPassword = { "AdminHostPassword", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, AdminHostPassword), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AdminHostPassword_MetaData), NewProp_AdminHostPassword_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_PasswordHashIterations = { "PasswordHashIterations", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, PasswordHashIterations), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PasswordHashIterations_MetaData), NewProp_PasswordHashIterations_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_MaxPartySize = { "MaxPartySize", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, MaxPartySize), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MaxPartySize_MetaData), NewProp_MaxPartySize_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_ActiveBattleSize = { "ActiveBattleSize", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, ActiveBattleSize), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ActiveBattleSize_MetaData), NewProp_ActiveBattleSize_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_MaxPartnerLevel = { "MaxPartnerLevel", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, MaxPartnerLevel), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MaxPartnerLevel_MetaData), NewProp_MaxPartnerLevel_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_StarterLevel = { "StarterLevel", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, StarterLevel), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_StarterLevel_MetaData), NewProp_StarterLevel_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_NormalSpeciesCapacity = { "NormalSpeciesCapacity", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, NormalSpeciesCapacity), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NormalSpeciesCapacity_MetaData), NewProp_NormalSpeciesCapacity_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_ScanCapPercent = { "ScanCapPercent", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, ScanCapPercent), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ScanCapPercent_MetaData), NewProp_ScanCapPercent_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_MaterializeRequirementPercent = { "MaterializeRequirementPercent", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, MaterializeRequirementPercent), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MaterializeRequirementPercent_MetaData), NewProp_MaterializeRequirementPercent_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bConsumeScanOnMaterialize = { "bConsumeScanOnMaterialize", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(UNeomonNXTSettings), &UHT_STATICS::NewProp_bConsumeScanOnMaterialize_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bConsumeScanOnMaterialize_MetaData), NewProp_bConsumeScanOnMaterialize_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_ParadoxChance = { "ParadoxChance", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, ParadoxChance), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ParadoxChance_MetaData), NewProp_ParadoxChance_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_ShinyChance = { "ShinyChance", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, ShinyChance), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ShinyChance_MetaData), NewProp_ShinyChance_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_FirewallChance = { "FirewallChance", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, FirewallChance), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FirewallChance_MetaData), NewProp_FirewallChance_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_BaseScanGain = { "BaseScanGain", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, BaseScanGain), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BaseScanGain_MetaData), NewProp_BaseScanGain_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_MasteryBonusScanGain = { "MasteryBonusScanGain", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, MasteryBonusScanGain), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MasteryBonusScanGain_MetaData), NewProp_MasteryBonusScanGain_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_PublicAtlasMapCount = { "PublicAtlasMapCount", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, PublicAtlasMapCount), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PublicAtlasMapCount_MetaData), NewProp_PublicAtlasMapCount_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_RegionCount = { "RegionCount", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, RegionCount), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RegionCount_MetaData), NewProp_RegionCount_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_MaxPersistentAIRivals = { "MaxPersistentAIRivals", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, MaxPersistentAIRivals), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MaxPersistentAIRivals_MetaData), NewProp_MaxPersistentAIRivals_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_AIRivalSimulationIntervalSeconds = { "AIRivalSimulationIntervalSeconds", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, AIRivalSimulationIntervalSeconds), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AIRivalSimulationIntervalSeconds_MetaData), NewProp_AIRivalSimulationIntervalSeconds_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_AIRivalRecordsPerStep = { "AIRivalRecordsPerStep", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, AIRivalRecordsPerStep), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AIRivalRecordsPerStep_MetaData), NewProp_AIRivalRecordsPerStep_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_AIRivalActionIntervalSeconds = { "AIRivalActionIntervalSeconds", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, AIRivalActionIntervalSeconds), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AIRivalActionIntervalSeconds_MetaData), NewProp_AIRivalActionIntervalSeconds_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_AIRivalSimulationBudgetMilliseconds = { "AIRivalSimulationBudgetMilliseconds", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, AIRivalSimulationBudgetMilliseconds), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AIRivalSimulationBudgetMilliseconds_MetaData), NewProp_AIRivalSimulationBudgetMilliseconds_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_AIRivalMaxCollectionSize = { "AIRivalMaxCollectionSize", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, AIRivalMaxCollectionSize), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AIRivalMaxCollectionSize_MetaData), NewProp_AIRivalMaxCollectionSize_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_AIRivalTrainingBattlesPerParty = { "AIRivalTrainingBattlesPerParty", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, AIRivalTrainingBattlesPerParty), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AIRivalTrainingBattlesPerParty_MetaData), NewProp_AIRivalTrainingBattlesPerParty_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_AIRivalTrainingLevelSpan = { "AIRivalTrainingLevelSpan", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, AIRivalTrainingLevelSpan), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AIRivalTrainingLevelSpan_MetaData), NewProp_AIRivalTrainingLevelSpan_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_AIRivalMapBalanceReviewActions = { "AIRivalMapBalanceReviewActions", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, AIRivalMapBalanceReviewActions), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AIRivalMapBalanceReviewActions_MetaData), NewProp_AIRivalMapBalanceReviewActions_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_AIRivalSaveIntervalSeconds = { "AIRivalSaveIntervalSeconds", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, AIRivalSaveIntervalSeconds), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AIRivalSaveIntervalSeconds_MetaData), NewProp_AIRivalSaveIntervalSeconds_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_MaxVisibleAIRivalsPerMap = { "MaxVisibleAIRivalsPerMap", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, MaxVisibleAIRivalsPerMap), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MaxVisibleAIRivalsPerMap_MetaData), NewProp_MaxVisibleAIRivalsPerMap_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_LocalChatRadius = { "LocalChatRadius", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, LocalChatRadius), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LocalChatRadius_MetaData), NewProp_LocalChatRadius_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_MaxChatCharacters = { "MaxChatCharacters", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, MaxChatCharacters), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MaxChatCharacters_MetaData), NewProp_MaxChatCharacters_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_TamerWalkSpeed = { "TamerWalkSpeed", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, TamerWalkSpeed), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TamerWalkSpeed_MetaData), NewProp_TamerWalkSpeed_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_TamerFieldSpriteScale = { "TamerFieldSpriteScale", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, TamerFieldSpriteScale), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TamerFieldSpriteScale_MetaData), NewProp_TamerFieldSpriteScale_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_FollowerFieldSpriteScale = { "FollowerFieldSpriteScale", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, FollowerFieldSpriteScale), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FollowerFieldSpriteScale_MetaData), NewProp_FollowerFieldSpriteScale_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_WildEncounterCooldownSeconds = { "WildEncounterCooldownSeconds", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, WildEncounterCooldownSeconds), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WildEncounterCooldownSeconds_MetaData), NewProp_WildEncounterCooldownSeconds_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_EncounterStepDistance = { "EncounterStepDistance", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, EncounterStepDistance), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_EncounterStepDistance_MetaData), NewProp_EncounterStepDistance_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_EncounterChancePerStep = { "EncounterChancePerStep", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, EncounterChancePerStep), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_EncounterChancePerStep_MetaData), NewProp_EncounterChancePerStep_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_EncounterSafeDistanceAfterTravel = { "EncounterSafeDistanceAfterTravel", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, EncounterSafeDistanceAfterTravel), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_EncounterSafeDistanceAfterTravel_MetaData), NewProp_EncounterSafeDistanceAfterTravel_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_MapWorldWidth = { "MapWorldWidth", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, MapWorldWidth), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MapWorldWidth_MetaData), NewProp_MapWorldWidth_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_MapBoundaryThickness = { "MapBoundaryThickness", nullptr, (EPropertyFlags)0x0010000000004014, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, MapBoundaryThickness), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MapBoundaryThickness_MetaData), NewProp_MapBoundaryThickness_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_TamerCollisionProbeRadius = { "TamerCollisionProbeRadius", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, TamerCollisionProbeRadius), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TamerCollisionProbeRadius_MetaData), NewProp_TamerCollisionProbeRadius_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bRenderCustomDepthByDefault = { "bRenderCustomDepthByDefault", nullptr, (EPropertyFlags)0x0010000000004014, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(UNeomonNXTSettings), &UHT_STATICS::NewProp_bRenderCustomDepthByDefault_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bRenderCustomDepthByDefault_MetaData), NewProp_bRenderCustomDepthByDefault_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_CustomDepthStencilValue = { "CustomDepthStencilValue", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, CustomDepthStencilValue), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CustomDepthStencilValue_MetaData), NewProp_CustomDepthStencilValue_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_FieldCameraOrthoWidth = { "FieldCameraOrthoWidth", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, FieldCameraOrthoWidth), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FieldCameraOrthoWidth_MetaData), NewProp_FieldCameraOrthoWidth_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_FieldCameraMinOrthoWidth = { "FieldCameraMinOrthoWidth", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, FieldCameraMinOrthoWidth), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FieldCameraMinOrthoWidth_MetaData), NewProp_FieldCameraMinOrthoWidth_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_FieldCameraMaxOrthoWidth = { "FieldCameraMaxOrthoWidth", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, FieldCameraMaxOrthoWidth), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FieldCameraMaxOrthoWidth_MetaData), NewProp_FieldCameraMaxOrthoWidth_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_FieldCameraZoomStep = { "FieldCameraZoomStep", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, FieldCameraZoomStep), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FieldCameraZoomStep_MetaData), NewProp_FieldCameraZoomStep_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_FieldCameraBoomLength = { "FieldCameraBoomLength", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, FieldCameraBoomLength), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FieldCameraBoomLength_MetaData), NewProp_FieldCameraBoomLength_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_FieldCameraPitch = { "FieldCameraPitch", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, FieldCameraPitch), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FieldCameraPitch_MetaData), NewProp_FieldCameraPitch_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bUseTrueTopDownFieldCamera = { "bUseTrueTopDownFieldCamera", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(UNeomonNXTSettings), &UHT_STATICS::NewProp_bUseTrueTopDownFieldCamera_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bUseTrueTopDownFieldCamera_MetaData), NewProp_bUseTrueTopDownFieldCamera_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_TopDownFieldCameraOrthoWidth = { "TopDownFieldCameraOrthoWidth", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, TopDownFieldCameraOrthoWidth), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TopDownFieldCameraOrthoWidth_MetaData), NewProp_TopDownFieldCameraOrthoWidth_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_FollowerTrailDistance = { "FollowerTrailDistance", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, FollowerTrailDistance), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FollowerTrailDistance_MetaData), NewProp_FollowerTrailDistance_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_FollowerFollowSpeed = { "FollowerFollowSpeed", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, FollowerFollowSpeed), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FollowerFollowSpeed_MetaData), NewProp_FollowerFollowSpeed_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_FollowerSnapDistance = { "FollowerSnapDistance", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, FollowerSnapDistance), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FollowerSnapDistance_MetaData), NewProp_FollowerSnapDistance_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_MaxFarmResidents = { "MaxFarmResidents", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, MaxFarmResidents), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MaxFarmResidents_MetaData), NewProp_MaxFarmResidents_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_ABIMeatCreditCost = { "ABIMeatCreditCost", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, ABIMeatCreditCost), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ABIMeatCreditCost_MetaData), NewProp_ABIMeatCreditCost_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_ABIMeatRubyCost = { "ABIMeatRubyCost", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, ABIMeatRubyCost), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ABIMeatRubyCost_MetaData), NewProp_ABIMeatRubyCost_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_MaxABI = { "MaxABI", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, MaxABI), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MaxABI_MetaData), NewProp_MaxABI_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_MinimumDeEvolutionLevel = { "MinimumDeEvolutionLevel", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, MinimumDeEvolutionLevel), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MinimumDeEvolutionLevel_MetaData), NewProp_MinimumDeEvolutionLevel_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_EvolutionBaseABI = { "EvolutionBaseABI", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, EvolutionBaseABI), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_EvolutionBaseABI_MetaData), NewProp_EvolutionBaseABI_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_EvolutionLevelsPerABI = { "EvolutionLevelsPerABI", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, EvolutionLevelsPerABI), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_EvolutionLevelsPerABI_MetaData), NewProp_EvolutionLevelsPerABI_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_DeEvolutionBaseABI = { "DeEvolutionBaseABI", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, DeEvolutionBaseABI), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DeEvolutionBaseABI_MetaData), NewProp_DeEvolutionBaseABI_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_DeEvolutionLevelsPerABI = { "DeEvolutionLevelsPerABI", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, DeEvolutionLevelsPerABI), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DeEvolutionLevelsPerABI_MetaData), NewProp_DeEvolutionLevelsPerABI_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_InTrainingEvolutionCAM = { "InTrainingEvolutionCAM", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, InTrainingEvolutionCAM), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InTrainingEvolutionCAM_MetaData), NewProp_InTrainingEvolutionCAM_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_RookieEvolutionCAM = { "RookieEvolutionCAM", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, RookieEvolutionCAM), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RookieEvolutionCAM_MetaData), NewProp_RookieEvolutionCAM_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_ChampionEvolutionABI = { "ChampionEvolutionABI", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, ChampionEvolutionABI), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ChampionEvolutionABI_MetaData), NewProp_ChampionEvolutionABI_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_UltimateEvolutionABI = { "UltimateEvolutionABI", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, UltimateEvolutionABI), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UltimateEvolutionABI_MetaData), NewProp_UltimateEvolutionABI_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_MegaEvolutionABI = { "MegaEvolutionABI", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, MegaEvolutionABI), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MegaEvolutionABI_MetaData), NewProp_MegaEvolutionABI_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_TrainingBaseCapacity = { "TrainingBaseCapacity", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, TrainingBaseCapacity), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TrainingBaseCapacity_MetaData), NewProp_TrainingBaseCapacity_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_PartyCAMIntervalSeconds = { "PartyCAMIntervalSeconds", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, PartyCAMIntervalSeconds), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PartyCAMIntervalSeconds_MetaData), NewProp_PartyCAMIntervalSeconds_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_PartyCAMGain = { "PartyCAMGain", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, PartyCAMGain), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PartyCAMGain_MetaData), NewProp_PartyCAMGain_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_CAMMeatCreditCost = { "CAMMeatCreditCost", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, CAMMeatCreditCost), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CAMMeatCreditCost_MetaData), NewProp_CAMMeatCreditCost_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_CAMMeatRubyCost = { "CAMMeatRubyCost", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, CAMMeatRubyCost), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CAMMeatRubyCost_MetaData), NewProp_CAMMeatRubyCost_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_CAMMeatGain = { "CAMMeatGain", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, CAMMeatGain), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CAMMeatGain_MetaData), NewProp_CAMMeatGain_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_ABIMeatGain = { "ABIMeatGain", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, ABIMeatGain), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ABIMeatGain_MetaData), NewProp_ABIMeatGain_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_CreditsPerNeoRuby = { "CreditsPerNeoRuby", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, CreditsPerNeoRuby), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CreditsPerNeoRuby_MetaData), NewProp_CreditsPerNeoRuby_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_SeasonStartingLevel = { "SeasonStartingLevel", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, SeasonStartingLevel), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SeasonStartingLevel_MetaData), NewProp_SeasonStartingLevel_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_SeasonWeeksPerLevel = { "SeasonWeeksPerLevel", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, SeasonWeeksPerLevel), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SeasonWeeksPerLevel_MetaData), NewProp_SeasonWeeksPerLevel_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_SeasonMaxOpponentLevel = { "SeasonMaxOpponentLevel", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, SeasonMaxOpponentLevel), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SeasonMaxOpponentLevel_MetaData), NewProp_SeasonMaxOpponentLevel_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_SeasonTitleIntervalWeeks = { "SeasonTitleIntervalWeeks", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, SeasonTitleIntervalWeeks), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SeasonTitleIntervalWeeks_MetaData), NewProp_SeasonTitleIntervalWeeks_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_SeasonDefenseRewardInterval = { "SeasonDefenseRewardInterval", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, SeasonDefenseRewardInterval), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SeasonDefenseRewardInterval_MetaData), NewProp_SeasonDefenseRewardInterval_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_SeasonDefenseRewardCredits = { "SeasonDefenseRewardCredits", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, SeasonDefenseRewardCredits), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SeasonDefenseRewardCredits_MetaData), NewProp_SeasonDefenseRewardCredits_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_SeasonTitleWinCredits = { "SeasonTitleWinCredits", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, SeasonTitleWinCredits), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SeasonTitleWinCredits_MetaData), NewProp_SeasonTitleWinCredits_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_SeasonMatchBaseCredits = { "SeasonMatchBaseCredits", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, SeasonMatchBaseCredits), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SeasonMatchBaseCredits_MetaData), NewProp_SeasonMatchBaseCredits_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_SeasonMatchCreditsPerLevel = { "SeasonMatchCreditsPerLevel", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, SeasonMatchCreditsPerLevel), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SeasonMatchCreditsPerLevel_MetaData), NewProp_SeasonMatchCreditsPerLevel_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_SeasonMonthlyBaseCredits = { "SeasonMonthlyBaseCredits", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, SeasonMonthlyBaseCredits), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SeasonMonthlyBaseCredits_MetaData), NewProp_SeasonMonthlyBaseCredits_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_SeasonMonthlyCreditsPerWin = { "SeasonMonthlyCreditsPerWin", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, SeasonMonthlyCreditsPerWin), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SeasonMonthlyCreditsPerWin_MetaData), NewProp_SeasonMonthlyCreditsPerWin_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_SeasonMonthlyRankBonus = { "SeasonMonthlyRankBonus", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, SeasonMonthlyRankBonus), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SeasonMonthlyRankBonus_MetaData), NewProp_SeasonMonthlyRankBonus_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_SeasonMonthlyChampionBonus = { "SeasonMonthlyChampionBonus", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, SeasonMonthlyChampionBonus), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SeasonMonthlyChampionBonus_MetaData), NewProp_SeasonMonthlyChampionBonus_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_SeasonYearlyBaseCredits = { "SeasonYearlyBaseCredits", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, SeasonYearlyBaseCredits), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SeasonYearlyBaseCredits_MetaData), NewProp_SeasonYearlyBaseCredits_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_SeasonYearlyCreditsPerWin = { "SeasonYearlyCreditsPerWin", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, SeasonYearlyCreditsPerWin), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SeasonYearlyCreditsPerWin_MetaData), NewProp_SeasonYearlyCreditsPerWin_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_SeasonYearlyRankBonus = { "SeasonYearlyRankBonus", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, SeasonYearlyRankBonus), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SeasonYearlyRankBonus_MetaData), NewProp_SeasonYearlyRankBonus_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_SeasonYearlyChampionBonus = { "SeasonYearlyChampionBonus", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, SeasonYearlyChampionBonus), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SeasonYearlyChampionBonus_MetaData), NewProp_SeasonYearlyChampionBonus_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_SeasonArchiveWeeks = { "SeasonArchiveWeeks", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, SeasonArchiveWeeks), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SeasonArchiveWeeks_MetaData), NewProp_SeasonArchiveWeeks_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_SeasonPayoutHistoryCount = { "SeasonPayoutHistoryCount", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, SeasonPayoutHistoryCount), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SeasonPayoutHistoryCount_MetaData), NewProp_SeasonPayoutHistoryCount_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_RankedSeasonDays = { "RankedSeasonDays", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, RankedSeasonDays), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RankedSeasonDays_MetaData), NewProp_RankedSeasonDays_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_RankedMaxEnergy = { "RankedMaxEnergy", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, RankedMaxEnergy), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RankedMaxEnergy_MetaData), NewProp_RankedMaxEnergy_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_RankedEnergyRechargeSeconds = { "RankedEnergyRechargeSeconds", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, RankedEnergyRechargeSeconds), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RankedEnergyRechargeSeconds_MetaData), NewProp_RankedEnergyRechargeSeconds_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_RankedGradeRatingThresholds_Inner = { "RankedGradeRatingThresholds", nullptr, (EPropertyFlags)0x0000000000004000, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_RankedGradeRatingThresholds = { "RankedGradeRatingThresholds", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, RankedGradeRatingThresholds), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RankedGradeRatingThresholds_MetaData), NewProp_RankedGradeRatingThresholds_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_RankedRatingKFactor = { "RankedRatingKFactor", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, RankedRatingKFactor), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RankedRatingKFactor_MetaData), NewProp_RankedRatingKFactor_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bRankedAllowAIRivals = { "bRankedAllowAIRivals", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(UNeomonNXTSettings), &UHT_STATICS::NewProp_bRankedAllowAIRivals_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bRankedAllowAIRivals_MetaData), NewProp_bRankedAllowAIRivals_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_RankedSeasonRatingRetention = { "RankedSeasonRatingRetention", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, RankedSeasonRatingRetention), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RankedSeasonRatingRetention_MetaData), NewProp_RankedSeasonRatingRetention_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_RankedMinimumRewardMatches = { "RankedMinimumRewardMatches", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, RankedMinimumRewardMatches), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RankedMinimumRewardMatches_MetaData), NewProp_RankedMinimumRewardMatches_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_RankedPlacementNeoRubies_Inner = { "RankedPlacementNeoRubies", nullptr, (EPropertyFlags)0x0000000000004000, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_RankedPlacementNeoRubies = { "RankedPlacementNeoRubies", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, RankedPlacementNeoRubies), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RankedPlacementNeoRubies_MetaData), NewProp_RankedPlacementNeoRubies_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_RankedGradeNeoRubies_Inner = { "RankedGradeNeoRubies", nullptr, (EPropertyFlags)0x0000000000004000, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_RankedGradeNeoRubies = { "RankedGradeNeoRubies", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, RankedGradeNeoRubies), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RankedGradeNeoRubies_MetaData), NewProp_RankedGradeNeoRubies_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_SmallHPCapsuleCreditCost = { "SmallHPCapsuleCreditCost", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, SmallHPCapsuleCreditCost), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SmallHPCapsuleCreditCost_MetaData), NewProp_SmallHPCapsuleCreditCost_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_SmallHPCapsuleRubyCost = { "SmallHPCapsuleRubyCost", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, SmallHPCapsuleRubyCost), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SmallHPCapsuleRubyCost_MetaData), NewProp_SmallHPCapsuleRubyCost_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_SmallSPCapsuleCreditCost = { "SmallSPCapsuleCreditCost", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, SmallSPCapsuleCreditCost), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SmallSPCapsuleCreditCost_MetaData), NewProp_SmallSPCapsuleCreditCost_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_SmallSPCapsuleRubyCost = { "SmallSPCapsuleRubyCost", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, SmallSPCapsuleRubyCost), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SmallSPCapsuleRubyCost_MetaData), NewProp_SmallSPCapsuleRubyCost_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_NeoMeatCreditCost = { "NeoMeatCreditCost", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, NeoMeatCreditCost), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NeoMeatCreditCost_MetaData), NewProp_NeoMeatCreditCost_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_NeoMeatRubyCost = { "NeoMeatRubyCost", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, NeoMeatRubyCost), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NeoMeatRubyCost_MetaData), NewProp_NeoMeatRubyCost_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bEnableGlobalAutosaves = { "bEnableGlobalAutosaves", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(UNeomonNXTSettings), &UHT_STATICS::NewProp_bEnableGlobalAutosaves_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bEnableGlobalAutosaves_MetaData), NewProp_bEnableGlobalAutosaves_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_AutoSaveIntervalSeconds = { "AutoSaveIntervalSeconds", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSettings, AutoSaveIntervalSeconds), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AutoSaveIntervalSeconds_MetaData), NewProp_AutoSaveIntervalSeconds_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_DefaultMasterVolume,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_DefaultMusicVolume,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_DefaultEffectsVolume,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_DefaultUIVolume,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SoundEffectOverrides_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SoundEffectOverrides_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SoundEffectOverrides,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MainMenuMap,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PublicWorldMap,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ServerDisplayName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PublicGameAddress,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_GameplayPort,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MaxPlayers,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_AdminHostPassword,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PasswordHashIterations,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MaxPartySize,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ActiveBattleSize,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MaxPartnerLevel,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_StarterLevel,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NormalSpeciesCapacity,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ScanCapPercent,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MaterializeRequirementPercent,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bConsumeScanOnMaterialize,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ParadoxChance,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ShinyChance,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FirewallChance,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_BaseScanGain,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MasteryBonusScanGain,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PublicAtlasMapCount,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RegionCount,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MaxPersistentAIRivals,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_AIRivalSimulationIntervalSeconds,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_AIRivalRecordsPerStep,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_AIRivalActionIntervalSeconds,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_AIRivalSimulationBudgetMilliseconds,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_AIRivalMaxCollectionSize,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_AIRivalTrainingBattlesPerParty,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_AIRivalTrainingLevelSpan,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_AIRivalMapBalanceReviewActions,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_AIRivalSaveIntervalSeconds,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MaxVisibleAIRivalsPerMap,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_LocalChatRadius,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MaxChatCharacters,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TamerWalkSpeed,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TamerFieldSpriteScale,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FollowerFieldSpriteScale,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_WildEncounterCooldownSeconds,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_EncounterStepDistance,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_EncounterChancePerStep,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_EncounterSafeDistanceAfterTravel,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MapWorldWidth,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MapBoundaryThickness,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TamerCollisionProbeRadius,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bRenderCustomDepthByDefault,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CustomDepthStencilValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FieldCameraOrthoWidth,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FieldCameraMinOrthoWidth,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FieldCameraMaxOrthoWidth,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FieldCameraZoomStep,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FieldCameraBoomLength,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FieldCameraPitch,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bUseTrueTopDownFieldCamera,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TopDownFieldCameraOrthoWidth,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FollowerTrailDistance,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FollowerFollowSpeed,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FollowerSnapDistance,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MaxFarmResidents,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ABIMeatCreditCost,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ABIMeatRubyCost,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MaxABI,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MinimumDeEvolutionLevel,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_EvolutionBaseABI,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_EvolutionLevelsPerABI,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_DeEvolutionBaseABI,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_DeEvolutionLevelsPerABI,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_InTrainingEvolutionCAM,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RookieEvolutionCAM,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ChampionEvolutionABI,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_UltimateEvolutionABI,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MegaEvolutionABI,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TrainingBaseCapacity,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PartyCAMIntervalSeconds,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PartyCAMGain,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CAMMeatCreditCost,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CAMMeatRubyCost,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CAMMeatGain,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ABIMeatGain,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CreditsPerNeoRuby,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SeasonStartingLevel,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SeasonWeeksPerLevel,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SeasonMaxOpponentLevel,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SeasonTitleIntervalWeeks,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SeasonDefenseRewardInterval,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SeasonDefenseRewardCredits,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SeasonTitleWinCredits,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SeasonMatchBaseCredits,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SeasonMatchCreditsPerLevel,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SeasonMonthlyBaseCredits,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SeasonMonthlyCreditsPerWin,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SeasonMonthlyRankBonus,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SeasonMonthlyChampionBonus,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SeasonYearlyBaseCredits,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SeasonYearlyCreditsPerWin,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SeasonYearlyRankBonus,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SeasonYearlyChampionBonus,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SeasonArchiveWeeks,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SeasonPayoutHistoryCount,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RankedSeasonDays,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RankedMaxEnergy,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RankedEnergyRechargeSeconds,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RankedGradeRatingThresholds_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RankedGradeRatingThresholds,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RankedRatingKFactor,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bRankedAllowAIRivals,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RankedSeasonRatingRetention,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RankedMinimumRewardMatches,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RankedPlacementNeoRubies_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RankedPlacementNeoRubies,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RankedGradeNeoRubies_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RankedGradeNeoRubies,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SmallHPCapsuleCreditCost,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SmallHPCapsuleRubyCost,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SmallSPCapsuleCreditCost,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SmallSPCapsuleRubyCost,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NeoMeatCreditCost,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NeoMeatRubyCost,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bEnableGlobalAutosaves,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_AutoSaveIntervalSeconds,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UNeomonNXTSettings Property Definitions ************************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UDeveloperSettings,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UNeomonNXTSettings,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	UHT_STATICS::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	0,
	0x001000A6u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
FClassRegistrationInfo Z_Registration_Info_UClass_UNeomonNXTSettings;
UClass* Z_Construct_UClass_UNeomonNXTSettings(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UNeomonNXTSettings;
		if (!Z_Registration_Info_UClass_UNeomonNXTSettings.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("NeomonNXTSettings"),
				Z_Registration_Info_UClass_UNeomonNXTSettings.InnerSingleton,
				nullptr,
				DataSizeOf<TClass>(),
				alignof(TClass),
				TClass::StaticClassFlags,
				TClass::StaticClassCastFlags(),
				TClass::StaticConfigName(),
				(UClass::ClassConstructorType)InternalConstructor<TClass>,
				(UClass::ClassVTableHelperCtorCallerType)InternalVTableHelperCtorCaller<TClass>,
				UOBJECT_CPPCLASS_STATICFUNCTIONS_FORCLASS(TClass),
				&TClass::Super::StaticClass,
				&TClass::WithinClass::StaticClass
			);
		}
		return Z_Registration_Info_UClass_UNeomonNXTSettings.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UNeomonNXTSettings.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UNeomonNXTSettings.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UNeomonNXTSettings.OuterSingleton;
}
#undef UHT_STATICS
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UNeomonNXTSettings);
UNeomonNXTSettings::~UNeomonNXTSettings() {}
// ********** End Class UNeomonNXTSettings *********************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTSettings_h__Script_NeomonNXTRuntime_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UNeomonNXTSettings, TEXT("UNeomonNXTSettings"), &Z_Registration_Info_UClass_UNeomonNXTSettings, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UNeomonNXTSettings), 1834602845U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTSettings_h__Script_NeomonNXTRuntime_d33b117c3884e8ad669af7673bcafd81372e3f91{
	TEXT("/Script/NeomonNXTRuntime"),
	UHT_STATICS::ClassInfo, UE_ARRAY_COUNT(UHT_STATICS::ClassInfo),
	nullptr, 0,
	nullptr, 0,
	nullptr, 0,
};
#undef UHT_STATICS
// ********** End Registration *********************************************************************
#undef UHT_STRUCT_BASE

PRAGMA_ENABLE_DEPRECATION_WARNINGS
