// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NeomonNXTWorld.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeNeomonNXTWorld() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector(ETypeConstructPhase);
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector2D(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_AActor(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_UWorldSubsystem(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_UBoxComponent(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_AController(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_UCurveFloat(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_UPostProcessComponent(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_USceneComponent(ETypeConstructPhase);
PAPER2D_API UClass* Z_Construct_UClass_UPaperSprite(ETypeConstructPhase);
PAPER2D_API UClass* Z_Construct_UClass_UPaperSpriteComponent(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UEnum* Z_Construct_UEnum_NeomonNXTRuntime_ENeomonRegion(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UEnum* Z_Construct_UEnum_NeomonNXTRuntime_ENeomonVariant(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_ANeomonNXTLocalMapRenderer(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_ANeomonNXTMapZone(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTWorldSubsystem(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_ANeomonNXTLocalMapRenderer(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_ANeomonNXTMapZone(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTWorldSubsystem(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class ANeomonNXTMapZone Function ApplyMapPresentation **************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTMapZone_ApplyMapPresentation_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Map" },
		{ "ModuleRelativePath", "Public/NeomonNXTWorld.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ApplyMapPresentation constinit property declarations ******************
// ********** End Function ApplyMapPresentation constinit property declarations ********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTMapZone, nullptr, "ApplyMapPresentation", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_ANeomonNXTMapZone_ApplyMapPresentation(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTMapZone::execApplyMapPresentation)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ApplyMapPresentation();
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTMapZone Function ApplyMapPresentation ****************************

// ********** Begin Class ANeomonNXTMapZone Function GetPlayableHalfExtents ************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTMapZone_GetPlayableHalfExtents_Statics
struct UHT_STATICS
{
	struct NeomonNXTMapZone_eventGetPlayableHalfExtents_Parms
	{
		FVector2D ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Map" },
		{ "ModuleRelativePath", "Public/NeomonNXTWorld.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetPlayableHalfExtents constinit property declarations ****************
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetPlayableHalfExtents constinit property declarations ******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetPlayableHalfExtents Property Definitions ***************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTMapZone_eventGetPlayableHalfExtents_Parms, ReturnValue), Z_Construct_UScriptStruct_FVector2D, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetPlayableHalfExtents Property Definitions *****************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTMapZone, nullptr, "GetPlayableHalfExtents", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTMapZone_eventGetPlayableHalfExtents_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54820401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTMapZone_eventGetPlayableHalfExtents_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTMapZone_GetPlayableHalfExtents(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTMapZone::execGetPlayableHalfExtents)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FVector2D*)Z_Param__Result=P_THIS->GetPlayableHalfExtents();
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTMapZone Function GetPlayableHalfExtents **************************

// ********** Begin Class ANeomonNXTMapZone Function GetPlayerSpawnLocation ************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTMapZone_GetPlayerSpawnLocation_Statics
struct UHT_STATICS
{
	struct NeomonNXTMapZone_eventGetPlayerSpawnLocation_Parms
	{
		FVector ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Map" },
		{ "ModuleRelativePath", "Public/NeomonNXTWorld.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetPlayerSpawnLocation constinit property declarations ****************
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetPlayerSpawnLocation constinit property declarations ******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetPlayerSpawnLocation Property Definitions ***************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTMapZone_eventGetPlayerSpawnLocation_Parms, ReturnValue), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetPlayerSpawnLocation Property Definitions *****************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTMapZone, nullptr, "GetPlayerSpawnLocation", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTMapZone_eventGetPlayerSpawnLocation_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54820401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTMapZone_eventGetPlayerSpawnLocation_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTMapZone_GetPlayerSpawnLocation(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTMapZone::execGetPlayerSpawnLocation)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FVector*)Z_Param__Result=P_THIS->GetPlayerSpawnLocation();
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTMapZone Function GetPlayerSpawnLocation **************************

// ********** Begin Class ANeomonNXTMapZone Function GetRuntimeMapId *******************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTMapZone_GetRuntimeMapId_Statics
struct UHT_STATICS
{
	struct NeomonNXTMapZone_eventGetRuntimeMapId_Parms
	{
		int32 ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Map" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Canonical map id recovered from the generated actor name/location when legacy serialized data is stale. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTWorld.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Canonical map id recovered from the generated actor name/location when legacy serialized data is stale." },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Function GetRuntimeMapId constinit property declarations ***********************
	static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetRuntimeMapId constinit property declarations *************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetRuntimeMapId Property Definitions **********************************
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTMapZone_eventGetRuntimeMapId_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetRuntimeMapId Property Definitions ************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTMapZone, nullptr, "GetRuntimeMapId", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTMapZone_eventGetRuntimeMapId_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTMapZone_eventGetRuntimeMapId_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTMapZone_GetRuntimeMapId(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTMapZone::execGetRuntimeMapId)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int32*)Z_Param__Result=P_THIS->GetRuntimeMapId();
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTMapZone Function GetRuntimeMapId *********************************

// ********** Begin Class ANeomonNXTMapZone Function SetLocalPresentationActive ********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTMapZone_SetLocalPresentationActive_Statics
struct UHT_STATICS
{
	struct NeomonNXTMapZone_eventSetLocalPresentationActive_Parms
	{
		bool bActive;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Map" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Client-local visual isolation: only the local player's current habitat should render. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTWorld.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Client-local visual isolation: only the local player's current habitat should render." },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Function SetLocalPresentationActive constinit property declarations ************
	static void NewProp_bActive_SetBit(void* Obj)
	{
		((NeomonNXTMapZone_eventSetLocalPresentationActive_Parms*)Obj)->bActive = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bActive;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetLocalPresentationActive constinit property declarations **************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetLocalPresentationActive Property Definitions ***********************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bActive = { "bActive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTMapZone_eventSetLocalPresentationActive_Parms), &UHT_STATICS::NewProp_bActive_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bActive,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function SetLocalPresentationActive Property Definitions *************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTMapZone, nullptr, "SetLocalPresentationActive", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTMapZone_eventSetLocalPresentationActive_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTMapZone_eventSetLocalPresentationActive_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTMapZone_SetLocalPresentationActive(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTMapZone::execSetLocalPresentationActive)
{
	P_GET_UBOOL(Z_Param_bActive);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetLocalPresentationActive(Z_Param_bActive);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTMapZone Function SetLocalPresentationActive **********************

// ********** Begin Class ANeomonNXTMapZone ********************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_ANeomonNXTMapZone_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * One walkable handheld-RPG-style habitat inside the shared PublicWorld.\n * The imported 2D map artwork is laid flat on XY, normalized to a consistent\n * world size. The registered source-resolution mask is the sole movement\n * boundary; old rectangular wall components are retained with collision disabled.\n */" },
#endif
		{ "IncludePath", "NeomonNXTWorld.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTWorld.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "One walkable handheld-RPG-style habitat inside the shared PublicWorld.\nThe imported 2D map artwork is laid flat on XY, normalized to a consistent\nworld size. The registered source-resolution mask is the sole movement\nboundary; old rectangular wall components are retained with collision disabled." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Root_MetaData[] = {
		{ "Category", "Neomon NXT|Map" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTWorld.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GroundSprite_MetaData[] = {
		{ "Category", "Neomon NXT|Map" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTWorld.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PlayBounds_MetaData[] = {
		{ "Category", "Neomon NXT|Map" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTWorld.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PlayerSpawn_MetaData[] = {
		{ "Category", "Neomon NXT|Map" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTWorld.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NorthWall_MetaData[] = {
		{ "Category", "Neomon NXT|Map|Collision" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTWorld.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SouthWall_MetaData[] = {
		{ "Category", "Neomon NXT|Map|Collision" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTWorld.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_EastWall_MetaData[] = {
		{ "Category", "Neomon NXT|Map|Collision" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTWorld.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WestWall_MetaData[] = {
		{ "Category", "Neomon NXT|Map|Collision" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTWorld.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MapId_MetaData[] = {
		{ "Category", "Neomon NXT|Map" },
		{ "ClampMax", "147" },
		{ "ClampMin", "1" },
		{ "ModuleRelativePath", "Public/NeomonNXTWorld.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DisplayName_MetaData[] = {
		{ "Category", "Neomon NXT|Map" },
		{ "ModuleRelativePath", "Public/NeomonNXTWorld.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Region_MetaData[] = {
		{ "Category", "Neomon NXT|Map" },
		{ "ModuleRelativePath", "Public/NeomonNXTWorld.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MinLevel_MetaData[] = {
		{ "Category", "Neomon NXT|Map" },
		{ "ClampMax", "99" },
		{ "ClampMin", "1" },
		{ "ModuleRelativePath", "Public/NeomonNXTWorld.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MaxLevel_MetaData[] = {
		{ "Category", "Neomon NXT|Map" },
		{ "ClampMax", "99" },
		{ "ClampMin", "1" },
		{ "ModuleRelativePath", "Public/NeomonNXTWorld.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MapSprite_MetaData[] = {
		{ "Category", "Neomon NXT|Map" },
		{ "ModuleRelativePath", "Public/NeomonNXTWorld.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WildSpecies_MetaData[] = {
		{ "Category", "Neomon NXT|Map" },
		{ "ModuleRelativePath", "Public/NeomonNXTWorld.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HubExposureBounds_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Created only for NEOHUB. The bounded exposure pass never changes camera,\n// project, or user video settings and cannot brighten another public map.\n" },
#endif
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTWorld.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Created only for NEOHUB. The bounded exposure pass never changes camera,\nproject, or user video settings and cannot brighten another public map." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HubExposure_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTWorld.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HubExposureBiasCurve_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTWorld.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class ANeomonNXTMapZone constinit property declarations ************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Root;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_GroundSprite;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_PlayBounds;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_PlayerSpawn;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_NorthWall;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_SouthWall;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_EastWall;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WestWall;
	static const UECodeGen_Private::FIntPropertyParams NewProp_MapId;
	static const UECodeGen_Private::FTextPropertyParams NewProp_DisplayName;
	static const UECodeGen_Private::FBytePropertyParams NewProp_Region_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Region;
	static const UECodeGen_Private::FIntPropertyParams NewProp_MinLevel;
	static const UECodeGen_Private::FIntPropertyParams NewProp_MaxLevel;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_MapSprite;
	static const UECodeGen_Private::FNamePropertyParams NewProp_WildSpecies_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_WildSpecies;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_HubExposureBounds;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_HubExposure;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_HubExposureBiasCurve;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class ANeomonNXTMapZone constinit property declarations **************************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("ApplyMapPresentation"), .Pointer = &ANeomonNXTMapZone::execApplyMapPresentation },
		{ .NameUTF8 = UTF8TEXT("GetPlayableHalfExtents"), .Pointer = &ANeomonNXTMapZone::execGetPlayableHalfExtents },
		{ .NameUTF8 = UTF8TEXT("GetPlayerSpawnLocation"), .Pointer = &ANeomonNXTMapZone::execGetPlayerSpawnLocation },
		{ .NameUTF8 = UTF8TEXT("GetRuntimeMapId"), .Pointer = &ANeomonNXTMapZone::execGetRuntimeMapId },
		{ .NameUTF8 = UTF8TEXT("SetLocalPresentationActive"), .Pointer = &ANeomonNXTMapZone::execSetLocalPresentationActive },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_ANeomonNXTMapZone_ApplyMapPresentation, "ApplyMapPresentation" }, // b51a048e66d5bd29166c56f46b833bdf04031cf6
		{ &Z_Construct_UFunction_ANeomonNXTMapZone_GetPlayableHalfExtents, "GetPlayableHalfExtents" }, // e457bfe4c8265e593da856eadae12dc198ad1dde
		{ &Z_Construct_UFunction_ANeomonNXTMapZone_GetPlayerSpawnLocation, "GetPlayerSpawnLocation" }, // 08fd987bc003e2eb7f620e8019b59b0266a6454a
		{ &Z_Construct_UFunction_ANeomonNXTMapZone_GetRuntimeMapId, "GetRuntimeMapId" }, // 7ee4e5bbd1a6c4afd94989198a568dbb0ca9c910
		{ &Z_Construct_UFunction_ANeomonNXTMapZone_SetLocalPresentationActive, "SetLocalPresentationActive" }, // 2f500c3e7ce50a1a8bdb8973825dfc2adb3aa009
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ANeomonNXTMapZone>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class ANeomonNXTMapZone Property Definitions ***********************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Root = { "Root", nullptr, (EPropertyFlags)0x01140000000a001d, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTMapZone, Root), Z_Construct_UClass_USceneComponent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Root_MetaData), NewProp_Root_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_GroundSprite = { "GroundSprite", nullptr, (EPropertyFlags)0x01140000000a001d, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTMapZone, GroundSprite), Z_Construct_UClass_UPaperSpriteComponent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GroundSprite_MetaData), NewProp_GroundSprite_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_PlayBounds = { "PlayBounds", nullptr, (EPropertyFlags)0x01140000000a001d, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTMapZone, PlayBounds), Z_Construct_UClass_UBoxComponent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PlayBounds_MetaData), NewProp_PlayBounds_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_PlayerSpawn = { "PlayerSpawn", nullptr, (EPropertyFlags)0x01140000000a001d, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTMapZone, PlayerSpawn), Z_Construct_UClass_USceneComponent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PlayerSpawn_MetaData), NewProp_PlayerSpawn_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_NorthWall = { "NorthWall", nullptr, (EPropertyFlags)0x01140000000a001d, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTMapZone, NorthWall), Z_Construct_UClass_UBoxComponent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NorthWall_MetaData), NewProp_NorthWall_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_SouthWall = { "SouthWall", nullptr, (EPropertyFlags)0x01140000000a001d, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTMapZone, SouthWall), Z_Construct_UClass_UBoxComponent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SouthWall_MetaData), NewProp_SouthWall_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_EastWall = { "EastWall", nullptr, (EPropertyFlags)0x01140000000a001d, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTMapZone, EastWall), Z_Construct_UClass_UBoxComponent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_EastWall_MetaData), NewProp_EastWall_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_WestWall = { "WestWall", nullptr, (EPropertyFlags)0x01140000000a001d, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTMapZone, WestWall), Z_Construct_UClass_UBoxComponent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WestWall_MetaData), NewProp_WestWall_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_MapId = { "MapId", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTMapZone, MapId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MapId_MetaData), NewProp_MapId_MetaData) };
const UECodeGen_Private::FTextPropertyParams UHT_STATICS::NewProp_DisplayName = { "DisplayName", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Text, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTMapZone, DisplayName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DisplayName_MetaData), NewProp_DisplayName_MetaData) };
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_Region_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_Region = { "Region", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTMapZone, Region), Z_Construct_UEnum_NeomonNXTRuntime_ENeomonRegion, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Region_MetaData), NewProp_Region_MetaData) }; // 09c4cd46f9b06d6513e6cd3b5a36d9baa7fb8573
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_MinLevel = { "MinLevel", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTMapZone, MinLevel), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MinLevel_MetaData), NewProp_MinLevel_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_MaxLevel = { "MaxLevel", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTMapZone, MaxLevel), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MaxLevel_MetaData), NewProp_MaxLevel_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_MapSprite = { "MapSprite", nullptr, (EPropertyFlags)0x0114000000000005, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTMapZone, MapSprite), Z_Construct_UClass_UPaperSprite, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MapSprite_MetaData), NewProp_MapSprite_MetaData) };
const UECodeGen_Private::FNamePropertyParams UHT_STATICS::NewProp_WildSpecies_Inner = { "WildSpecies", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Name, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_WildSpecies = { "WildSpecies", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTMapZone, WildSpecies), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WildSpecies_MetaData), NewProp_WildSpecies_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_HubExposureBounds = { "HubExposureBounds", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTMapZone, HubExposureBounds), Z_Construct_UClass_UBoxComponent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HubExposureBounds_MetaData), NewProp_HubExposureBounds_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_HubExposure = { "HubExposure", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTMapZone, HubExposure), Z_Construct_UClass_UPostProcessComponent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HubExposure_MetaData), NewProp_HubExposure_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_HubExposureBiasCurve = { "HubExposureBiasCurve", nullptr, (EPropertyFlags)0x0144000000002000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTMapZone, HubExposureBiasCurve), Z_Construct_UClass_UCurveFloat, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HubExposureBiasCurve_MetaData), NewProp_HubExposureBiasCurve_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Root,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_GroundSprite,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PlayBounds,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PlayerSpawn,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NorthWall,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SouthWall,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_EastWall,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_WestWall,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MapId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_DisplayName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Region_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Region,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MinLevel,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MaxLevel,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MapSprite,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_WildSpecies_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_WildSpecies,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_HubExposureBounds,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_HubExposure,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_HubExposureBiasCurve,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class ANeomonNXTMapZone Property Definitions *************************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_AActor,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_ANeomonNXTMapZone,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	UHT_STATICS::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static void ANeomonNXTMapZone_StaticRegisterNativesANeomonNXTMapZone()
{
	UClass* Class = ANeomonNXTMapZone::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_ANeomonNXTMapZone;
UClass* Z_Construct_UClass_ANeomonNXTMapZone(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = ANeomonNXTMapZone;
		if (!Z_Registration_Info_UClass_ANeomonNXTMapZone.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("NeomonNXTMapZone"),
				Z_Registration_Info_UClass_ANeomonNXTMapZone.InnerSingleton,
				ANeomonNXTMapZone_StaticRegisterNativesANeomonNXTMapZone,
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
		return Z_Registration_Info_UClass_ANeomonNXTMapZone.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_ANeomonNXTMapZone.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ANeomonNXTMapZone.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_ANeomonNXTMapZone.OuterSingleton;
}
#undef UHT_STATICS
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, ANeomonNXTMapZone);
ANeomonNXTMapZone::~ANeomonNXTMapZone() {}
// ********** End Class ANeomonNXTMapZone **********************************************************

// ********** Begin Class ANeomonNXTLocalMapRenderer ***********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_ANeomonNXTLocalMapRenderer_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * Client-local map renderer. PublicWorld keeps its 146 server-side zone actors for\n * travel/bounds only; each local player renders exactly one selected habitat here.\n * This deliberately avoids relying on serialized per-zone GroundSprite state.\n */" },
#endif
		{ "IncludePath", "NeomonNXTWorld.h" },
		{ "IsBlueprintBase", "false" },
		{ "ModuleRelativePath", "Public/NeomonNXTWorld.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Client-local map renderer. PublicWorld keeps its 146 server-side zone actors for\ntravel/bounds only; each local player renders exactly one selected habitat here.\nThis deliberately avoids relying on serialized per-zone GroundSprite state." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Root_MetaData[] = {
		{ "Category", "Neomon NXT|Map" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTWorld.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GroundSprite_MetaData[] = {
		{ "Category", "Neomon NXT|Map" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTWorld.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RuntimeFallbackSprite_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTWorld.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class ANeomonNXTLocalMapRenderer constinit property declarations ***************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Root;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_GroundSprite;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_RuntimeFallbackSprite;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class ANeomonNXTLocalMapRenderer constinit property declarations *****************
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ANeomonNXTLocalMapRenderer>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class ANeomonNXTLocalMapRenderer Property Definitions **************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Root = { "Root", nullptr, (EPropertyFlags)0x01140000000a0009, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTLocalMapRenderer, Root), Z_Construct_UClass_USceneComponent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Root_MetaData), NewProp_Root_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_GroundSprite = { "GroundSprite", nullptr, (EPropertyFlags)0x01140000000a0009, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTLocalMapRenderer, GroundSprite), Z_Construct_UClass_UPaperSpriteComponent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GroundSprite_MetaData), NewProp_GroundSprite_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_RuntimeFallbackSprite = { "RuntimeFallbackSprite", nullptr, (EPropertyFlags)0x0144000000002000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTLocalMapRenderer, RuntimeFallbackSprite), Z_Construct_UClass_UPaperSprite, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RuntimeFallbackSprite_MetaData), NewProp_RuntimeFallbackSprite_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Root,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_GroundSprite,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RuntimeFallbackSprite,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class ANeomonNXTLocalMapRenderer Property Definitions ****************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_AActor,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_ANeomonNXTLocalMapRenderer,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	UHT_STATICS::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	0,
	0x009000ACu,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
FClassRegistrationInfo Z_Registration_Info_UClass_ANeomonNXTLocalMapRenderer;
UClass* Z_Construct_UClass_ANeomonNXTLocalMapRenderer(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = ANeomonNXTLocalMapRenderer;
		if (!Z_Registration_Info_UClass_ANeomonNXTLocalMapRenderer.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("NeomonNXTLocalMapRenderer"),
				Z_Registration_Info_UClass_ANeomonNXTLocalMapRenderer.InnerSingleton,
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
		return Z_Registration_Info_UClass_ANeomonNXTLocalMapRenderer.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_ANeomonNXTLocalMapRenderer.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ANeomonNXTLocalMapRenderer.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_ANeomonNXTLocalMapRenderer.OuterSingleton;
}
#undef UHT_STATICS
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, ANeomonNXTLocalMapRenderer);
ANeomonNXTLocalMapRenderer::~ANeomonNXTLocalMapRenderer() {}
// ********** End Class ANeomonNXTLocalMapRenderer *************************************************

// ********** Begin Class UNeomonNXTWorldSubsystem Function FindMapZone ****************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTWorldSubsystem_FindMapZone_Statics
struct UHT_STATICS
{
	struct NeomonNXTWorldSubsystem_eventFindMapZone_Parms
	{
		int32 MapId;
		ANeomonNXTMapZone* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|World" },
		{ "ModuleRelativePath", "Public/NeomonNXTWorld.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function FindMapZone constinit property declarations ***************************
	static const UECodeGen_Private::FIntPropertyParams NewProp_MapId;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function FindMapZone constinit property declarations *****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function FindMapZone Property Definitions **************************************
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_MapId = { "MapId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTWorldSubsystem_eventFindMapZone_Parms, MapId), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTWorldSubsystem_eventFindMapZone_Parms, ReturnValue), Z_Construct_UClass_ANeomonNXTMapZone, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MapId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function FindMapZone Property Definitions ****************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTWorldSubsystem, nullptr, "FindMapZone", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTWorldSubsystem_eventFindMapZone_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTWorldSubsystem_eventFindMapZone_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTWorldSubsystem_FindMapZone(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTWorldSubsystem::execFindMapZone)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_MapId);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(ANeomonNXTMapZone**)Z_Param__Result=P_THIS->FindMapZone(Z_Param_MapId);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTWorldSubsystem Function FindMapZone ******************************

// ********** Begin Class UNeomonNXTWorldSubsystem Function GetAllMapZones *************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTWorldSubsystem_GetAllMapZones_Statics
struct UHT_STATICS
{
	struct NeomonNXTWorldSubsystem_eventGetAllMapZones_Parms
	{
		TArray<ANeomonNXTMapZone*> ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|World" },
		{ "ModuleRelativePath", "Public/NeomonNXTWorld.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetAllMapZones constinit property declarations ************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetAllMapZones constinit property declarations **************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetAllMapZones Property Definitions ***********************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, 0, Z_Construct_UClass_ANeomonNXTMapZone, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTWorldSubsystem_eventGetAllMapZones_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetAllMapZones Property Definitions *************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTWorldSubsystem, nullptr, "GetAllMapZones", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTWorldSubsystem_eventGetAllMapZones_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTWorldSubsystem_eventGetAllMapZones_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTWorldSubsystem_GetAllMapZones(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTWorldSubsystem::execGetAllMapZones)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(TArray<ANeomonNXTMapZone*>*)Z_Param__Result=P_THIS->GetAllMapZones();
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTWorldSubsystem Function GetAllMapZones ***************************

// ********** Begin Class UNeomonNXTWorldSubsystem Function IsWorldLocationWalkable ****************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTWorldSubsystem_IsWorldLocationWalkable_Statics
struct UHT_STATICS
{
	struct NeomonNXTWorldSubsystem_eventIsWorldLocationWalkable_Parms
	{
		int32 MapId;
		FVector WorldLocation;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|World|Collision" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Collision-mask driven walkability query. Hidden collision data only; masks are never rendered. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTWorld.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Collision-mask driven walkability query. Hidden collision data only; masks are never rendered." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldLocation_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsWorldLocationWalkable constinit property declarations ***************
	static const UECodeGen_Private::FIntPropertyParams NewProp_MapId;
	static const UECodeGen_Private::FStructPropertyParams NewProp_WorldLocation;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTWorldSubsystem_eventIsWorldLocationWalkable_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsWorldLocationWalkable constinit property declarations *****************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsWorldLocationWalkable Property Definitions **************************
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_MapId = { "MapId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTWorldSubsystem_eventIsWorldLocationWalkable_Parms, MapId), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_WorldLocation = { "WorldLocation", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTWorldSubsystem_eventIsWorldLocationWalkable_Parms, WorldLocation), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldLocation_MetaData), NewProp_WorldLocation_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTWorldSubsystem_eventIsWorldLocationWalkable_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MapId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_WorldLocation,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function IsWorldLocationWalkable Property Definitions ****************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTWorldSubsystem, nullptr, "IsWorldLocationWalkable", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTWorldSubsystem_eventIsWorldLocationWalkable_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54C20401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTWorldSubsystem_eventIsWorldLocationWalkable_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTWorldSubsystem_IsWorldLocationWalkable(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTWorldSubsystem::execIsWorldLocationWalkable)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_MapId);
	P_GET_STRUCT_REF(FVector,Z_Param_Out_WorldLocation);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsWorldLocationWalkable(Z_Param_MapId,Z_Param_Out_WorldLocation);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTWorldSubsystem Function IsWorldLocationWalkable ******************

// ********** Begin Class UNeomonNXTWorldSubsystem Function RollWildVariant ************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTWorldSubsystem_RollWildVariant_Statics
struct UHT_STATICS
{
	struct NeomonNXTWorldSubsystem_eventRollWildVariant_Parms
	{
		ENeomonVariant ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Wild" },
		{ "ModuleRelativePath", "Public/NeomonNXTWorld.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function RollWildVariant constinit property declarations ***********************
	static const UECodeGen_Private::FBytePropertyParams NewProp_ReturnValue_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function RollWildVariant constinit property declarations *************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function RollWildVariant Property Definitions **********************************
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_ReturnValue_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTWorldSubsystem_eventRollWildVariant_Parms, ReturnValue), Z_Construct_UEnum_NeomonNXTRuntime_ENeomonVariant, METADATA_PARAMS(0, nullptr) }; // f09ef3fe734b756fd2f68a27bbf2115dd058ca70
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function RollWildVariant Property Definitions ************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTWorldSubsystem, nullptr, "RollWildVariant", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTWorldSubsystem_eventRollWildVariant_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTWorldSubsystem_eventRollWildVariant_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTWorldSubsystem_RollWildVariant(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTWorldSubsystem::execRollWildVariant)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(ENeomonVariant*)Z_Param__Result=P_THIS->RollWildVariant();
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTWorldSubsystem Function RollWildVariant **************************

// ********** Begin Class UNeomonNXTWorldSubsystem Function TravelPlayerToMap **********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTWorldSubsystem_TravelPlayerToMap_Statics
struct UHT_STATICS
{
	struct NeomonNXTWorldSubsystem_eventTravelPlayerToMap_Parms
	{
		AController* Controller;
		int32 MapId;
		FString OutError;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|World" },
		{ "ModuleRelativePath", "Public/NeomonNXTWorld.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function TravelPlayerToMap constinit property declarations *********************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Controller;
	static const UECodeGen_Private::FIntPropertyParams NewProp_MapId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_OutError;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTWorldSubsystem_eventTravelPlayerToMap_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function TravelPlayerToMap constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function TravelPlayerToMap Property Definitions ********************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Controller = { "Controller", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTWorldSubsystem_eventTravelPlayerToMap_Parms, Controller), Z_Construct_UClass_AController, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_MapId = { "MapId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTWorldSubsystem_eventTravelPlayerToMap_Parms, MapId), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_OutError = { "OutError", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTWorldSubsystem_eventTravelPlayerToMap_Parms, OutError), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTWorldSubsystem_eventTravelPlayerToMap_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Controller,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MapId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutError,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function TravelPlayerToMap Property Definitions **********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTWorldSubsystem, nullptr, "TravelPlayerToMap", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTWorldSubsystem_eventTravelPlayerToMap_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTWorldSubsystem_eventTravelPlayerToMap_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTWorldSubsystem_TravelPlayerToMap(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTWorldSubsystem::execTravelPlayerToMap)
{
	P_GET_OBJECT(AController,Z_Param_Controller);
	P_GET_PROPERTY(FIntProperty,Z_Param_MapId);
	P_GET_PROPERTY_REF(FStrProperty,Z_Param_Out_OutError);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->TravelPlayerToMap(Z_Param_Controller,Z_Param_MapId,Z_Param_Out_OutError);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTWorldSubsystem Function TravelPlayerToMap ************************

// ********** Begin Class UNeomonNXTWorldSubsystem *************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UNeomonNXTWorldSubsystem_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "IncludePath", "NeomonNXTWorld.h" },
		{ "ModuleRelativePath", "Public/NeomonNXTWorld.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UNeomonNXTWorldSubsystem constinit property declarations *****************
// ********** End Class UNeomonNXTWorldSubsystem constinit property declarations *******************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("FindMapZone"), .Pointer = &UNeomonNXTWorldSubsystem::execFindMapZone },
		{ .NameUTF8 = UTF8TEXT("GetAllMapZones"), .Pointer = &UNeomonNXTWorldSubsystem::execGetAllMapZones },
		{ .NameUTF8 = UTF8TEXT("IsWorldLocationWalkable"), .Pointer = &UNeomonNXTWorldSubsystem::execIsWorldLocationWalkable },
		{ .NameUTF8 = UTF8TEXT("RollWildVariant"), .Pointer = &UNeomonNXTWorldSubsystem::execRollWildVariant },
		{ .NameUTF8 = UTF8TEXT("TravelPlayerToMap"), .Pointer = &UNeomonNXTWorldSubsystem::execTravelPlayerToMap },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UNeomonNXTWorldSubsystem_FindMapZone, "FindMapZone" }, // 7f7ecc0c57a9aa204ff05f81a34c4109795cb4c6
		{ &Z_Construct_UFunction_UNeomonNXTWorldSubsystem_GetAllMapZones, "GetAllMapZones" }, // 516e5a0b5ff785b2a60195b3be9b7abe2a3b6674
		{ &Z_Construct_UFunction_UNeomonNXTWorldSubsystem_IsWorldLocationWalkable, "IsWorldLocationWalkable" }, // 8a539df55f789a79d96573c89cf3773f11ffd1d1
		{ &Z_Construct_UFunction_UNeomonNXTWorldSubsystem_RollWildVariant, "RollWildVariant" }, // 7a88e3eb3c82d5636d181804decfe06f7145d48c
		{ &Z_Construct_UFunction_UNeomonNXTWorldSubsystem_TravelPlayerToMap, "TravelPlayerToMap" }, // 20fe65a04e2a790a4ab801cb83e2120e1d271845
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UNeomonNXTWorldSubsystem>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UWorldSubsystem,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UNeomonNXTWorldSubsystem,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	0,
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static void UNeomonNXTWorldSubsystem_StaticRegisterNativesUNeomonNXTWorldSubsystem()
{
	UClass* Class = UNeomonNXTWorldSubsystem::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UNeomonNXTWorldSubsystem;
UClass* Z_Construct_UClass_UNeomonNXTWorldSubsystem(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UNeomonNXTWorldSubsystem;
		if (!Z_Registration_Info_UClass_UNeomonNXTWorldSubsystem.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("NeomonNXTWorldSubsystem"),
				Z_Registration_Info_UClass_UNeomonNXTWorldSubsystem.InnerSingleton,
				UNeomonNXTWorldSubsystem_StaticRegisterNativesUNeomonNXTWorldSubsystem,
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
		return Z_Registration_Info_UClass_UNeomonNXTWorldSubsystem.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UNeomonNXTWorldSubsystem.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UNeomonNXTWorldSubsystem.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UNeomonNXTWorldSubsystem.OuterSingleton;
}
#undef UHT_STATICS
UNeomonNXTWorldSubsystem::UNeomonNXTWorldSubsystem(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UNeomonNXTWorldSubsystem);
UNeomonNXTWorldSubsystem::~UNeomonNXTWorldSubsystem() {}
// ********** End Class UNeomonNXTWorldSubsystem ***************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTWorld_h__Script_NeomonNXTRuntime_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ANeomonNXTMapZone, TEXT("ANeomonNXTMapZone"), &Z_Registration_Info_UClass_ANeomonNXTMapZone, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ANeomonNXTMapZone), 1514838935U) },
		{ Z_Construct_UClass_ANeomonNXTLocalMapRenderer, TEXT("ANeomonNXTLocalMapRenderer"), &Z_Registration_Info_UClass_ANeomonNXTLocalMapRenderer, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ANeomonNXTLocalMapRenderer), 2895850830U) },
		{ Z_Construct_UClass_UNeomonNXTWorldSubsystem, TEXT("UNeomonNXTWorldSubsystem"), &Z_Registration_Info_UClass_UNeomonNXTWorldSubsystem, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UNeomonNXTWorldSubsystem), 3190932073U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTWorld_h__Script_NeomonNXTRuntime_1ac94f0477e65cb42733b49e287e18e18d87440d{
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
