// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NeomonNXTDataSubsystem.h"
#include "Engine/GameInstance.h"
#include "NeomonNXTTypes.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeNeomonNXTDataSubsystem() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UGameInstanceSubsystem(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonMapRow(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonMoveSlot(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTDataSubsystem(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonSpeciesDefinition(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTDataSubsystem(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UNeomonNXTDataSubsystem Function GetAllMaps ******************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTDataSubsystem_GetAllMaps_Statics
struct UHT_STATICS
{
	struct NeomonNXTDataSubsystem_eventGetAllMaps_Parms
	{
		TArray<FNeomonMapRow> ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Data" },
		{ "ModuleRelativePath", "Public/NeomonNXTDataSubsystem.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetAllMaps constinit property declarations ****************************
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetAllMaps constinit property declarations ******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetAllMaps Property Definitions ***************************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FNeomonMapRow, METADATA_PARAMS(0, nullptr) }; // b4bc886eeb9be2193cbcb3f8955d00a15c24032f
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTDataSubsystem_eventGetAllMaps_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) }; // b4bc886eeb9be2193cbcb3f8955d00a15c24032f
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetAllMaps Property Definitions *****************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTDataSubsystem, nullptr, "GetAllMaps", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTDataSubsystem_eventGetAllMaps_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTDataSubsystem_eventGetAllMaps_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTDataSubsystem_GetAllMaps(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTDataSubsystem::execGetAllMaps)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(TArray<FNeomonMapRow>*)Z_Param__Result=P_THIS->GetAllMaps();
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTDataSubsystem Function GetAllMaps ********************************

// ********** Begin Class UNeomonNXTDataSubsystem Function GetAllSpecies ***************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTDataSubsystem_GetAllSpecies_Statics
struct UHT_STATICS
{
	struct NeomonNXTDataSubsystem_eventGetAllSpecies_Parms
	{
		TArray<FNeomonSpeciesDefinition> ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Data" },
		{ "ModuleRelativePath", "Public/NeomonNXTDataSubsystem.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetAllSpecies constinit property declarations *************************
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetAllSpecies constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetAllSpecies Property Definitions ************************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FNeomonSpeciesDefinition, METADATA_PARAMS(0, nullptr) }; // 9a7cdbd847e8bdffbcc5f13e40bcf8af315eae83
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTDataSubsystem_eventGetAllSpecies_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) }; // 9a7cdbd847e8bdffbcc5f13e40bcf8af315eae83
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetAllSpecies Property Definitions **************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTDataSubsystem, nullptr, "GetAllSpecies", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTDataSubsystem_eventGetAllSpecies_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTDataSubsystem_eventGetAllSpecies_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTDataSubsystem_GetAllSpecies(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTDataSubsystem::execGetAllSpecies)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(TArray<FNeomonSpeciesDefinition>*)Z_Param__Result=P_THIS->GetAllSpecies();
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTDataSubsystem Function GetAllSpecies *****************************

// ********** Begin Class UNeomonNXTDataSubsystem Function GetConfiguredSpeciesCapacity ************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTDataSubsystem_GetConfiguredSpeciesCapacity_Statics
struct UHT_STATICS
{
	struct NeomonNXTDataSubsystem_eventGetConfiguredSpeciesCapacity_Parms
	{
		int32 ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Data" },
		{ "ModuleRelativePath", "Public/NeomonNXTDataSubsystem.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetConfiguredSpeciesCapacity constinit property declarations **********
	static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetConfiguredSpeciesCapacity constinit property declarations ************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetConfiguredSpeciesCapacity Property Definitions *********************
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTDataSubsystem_eventGetConfiguredSpeciesCapacity_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetConfiguredSpeciesCapacity Property Definitions ***********************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTDataSubsystem, nullptr, "GetConfiguredSpeciesCapacity", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTDataSubsystem_eventGetConfiguredSpeciesCapacity_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTDataSubsystem_eventGetConfiguredSpeciesCapacity_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTDataSubsystem_GetConfiguredSpeciesCapacity(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTDataSubsystem::execGetConfiguredSpeciesCapacity)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int32*)Z_Param__Result=P_THIS->GetConfiguredSpeciesCapacity();
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTDataSubsystem Function GetConfiguredSpeciesCapacity **************

// ********** Begin Class UNeomonNXTDataSubsystem Function GetDeEvolutionSources *******************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTDataSubsystem_GetDeEvolutionSources_Statics
struct UHT_STATICS
{
	struct NeomonNXTDataSubsystem_eventGetDeEvolutionSources_Parms
	{
		FName SpeciesId;
		TArray<FNeomonSpeciesDefinition> ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Data" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Indexed reverse routes: only linked, supplied species are returned. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTDataSubsystem.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Indexed reverse routes: only linked, supplied species are returned." },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Function GetDeEvolutionSources constinit property declarations *****************
	static const UECodeGen_Private::FNamePropertyParams NewProp_SpeciesId;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetDeEvolutionSources constinit property declarations *******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetDeEvolutionSources Property Definitions ****************************
const UECodeGen_Private::FNamePropertyParams UHT_STATICS::NewProp_SpeciesId = { "SpeciesId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Name, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTDataSubsystem_eventGetDeEvolutionSources_Parms, SpeciesId), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FNeomonSpeciesDefinition, METADATA_PARAMS(0, nullptr) }; // 9a7cdbd847e8bdffbcc5f13e40bcf8af315eae83
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTDataSubsystem_eventGetDeEvolutionSources_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) }; // 9a7cdbd847e8bdffbcc5f13e40bcf8af315eae83
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SpeciesId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetDeEvolutionSources Property Definitions ******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTDataSubsystem, nullptr, "GetDeEvolutionSources", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTDataSubsystem_eventGetDeEvolutionSources_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTDataSubsystem_eventGetDeEvolutionSources_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTDataSubsystem_GetDeEvolutionSources(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTDataSubsystem::execGetDeEvolutionSources)
{
	P_GET_PROPERTY(FNameProperty,Z_Param_SpeciesId);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(TArray<FNeomonSpeciesDefinition>*)Z_Param__Result=P_THIS->GetDeEvolutionSources(Z_Param_SpeciesId);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTDataSubsystem Function GetDeEvolutionSources *********************

// ********** Begin Class UNeomonNXTDataSubsystem Function GetMap **********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTDataSubsystem_GetMap_Statics
struct UHT_STATICS
{
	struct NeomonNXTDataSubsystem_eventGetMap_Parms
	{
		int32 MapId;
		FNeomonMapRow OutMap;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Data" },
		{ "ModuleRelativePath", "Public/NeomonNXTDataSubsystem.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetMap constinit property declarations ********************************
	static const UECodeGen_Private::FIntPropertyParams NewProp_MapId;
	static const UECodeGen_Private::FStructPropertyParams NewProp_OutMap;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTDataSubsystem_eventGetMap_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetMap constinit property declarations **********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetMap Property Definitions *******************************************
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_MapId = { "MapId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTDataSubsystem_eventGetMap_Parms, MapId), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_OutMap = { "OutMap", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTDataSubsystem_eventGetMap_Parms, OutMap), Z_Construct_UScriptStruct_FNeomonMapRow, METADATA_PARAMS(0, nullptr) }; // b4bc886eeb9be2193cbcb3f8955d00a15c24032f
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTDataSubsystem_eventGetMap_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MapId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutMap,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetMap Property Definitions *********************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTDataSubsystem, nullptr, "GetMap", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTDataSubsystem_eventGetMap_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTDataSubsystem_eventGetMap_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTDataSubsystem_GetMap(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTDataSubsystem::execGetMap)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_MapId);
	P_GET_STRUCT_REF(FNeomonMapRow,Z_Param_Out_OutMap);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->GetMap(Z_Param_MapId,Z_Param_Out_OutMap);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTDataSubsystem Function GetMap ************************************

// ********** Begin Class UNeomonNXTDataSubsystem Function GetMove *********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTDataSubsystem_GetMove_Statics
struct UHT_STATICS
{
	struct NeomonNXTDataSubsystem_eventGetMove_Parms
	{
		FName MoveId;
		FNeomonMoveSlot OutMove;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Data" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Canonical moves override old serialized power/cost values without changing equipped IDs. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTDataSubsystem.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Canonical moves override old serialized power/cost values without changing equipped IDs." },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Function GetMove constinit property declarations *******************************
	static const UECodeGen_Private::FNamePropertyParams NewProp_MoveId;
	static const UECodeGen_Private::FStructPropertyParams NewProp_OutMove;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTDataSubsystem_eventGetMove_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetMove constinit property declarations *********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetMove Property Definitions ******************************************
const UECodeGen_Private::FNamePropertyParams UHT_STATICS::NewProp_MoveId = { "MoveId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Name, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTDataSubsystem_eventGetMove_Parms, MoveId), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_OutMove = { "OutMove", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTDataSubsystem_eventGetMove_Parms, OutMove), Z_Construct_UScriptStruct_FNeomonMoveSlot, METADATA_PARAMS(0, nullptr) }; // f593f56515dc94b928bfc92ff375d0d68c6e2c38
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTDataSubsystem_eventGetMove_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MoveId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutMove,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetMove Property Definitions ********************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTDataSubsystem, nullptr, "GetMove", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTDataSubsystem_eventGetMove_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTDataSubsystem_eventGetMove_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTDataSubsystem_GetMove(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTDataSubsystem::execGetMove)
{
	P_GET_PROPERTY(FNameProperty,Z_Param_MoveId);
	P_GET_STRUCT_REF(FNeomonMoveSlot,Z_Param_Out_OutMove);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->GetMove(Z_Param_MoveId,Z_Param_Out_OutMove);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTDataSubsystem Function GetMove ***********************************

// ********** Begin Class UNeomonNXTDataSubsystem Function GetProvidedSpeciesCount *****************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTDataSubsystem_GetProvidedSpeciesCount_Statics
struct UHT_STATICS
{
	struct NeomonNXTDataSubsystem_eventGetProvidedSpeciesCount_Parms
	{
		int32 ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Data" },
		{ "ModuleRelativePath", "Public/NeomonNXTDataSubsystem.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetProvidedSpeciesCount constinit property declarations ***************
	static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetProvidedSpeciesCount constinit property declarations *****************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetProvidedSpeciesCount Property Definitions **************************
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTDataSubsystem_eventGetProvidedSpeciesCount_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetProvidedSpeciesCount Property Definitions ****************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTDataSubsystem, nullptr, "GetProvidedSpeciesCount", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTDataSubsystem_eventGetProvidedSpeciesCount_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTDataSubsystem_eventGetProvidedSpeciesCount_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTDataSubsystem_GetProvidedSpeciesCount(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTDataSubsystem::execGetProvidedSpeciesCount)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int32*)Z_Param__Result=P_THIS->GetProvidedSpeciesCount();
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTDataSubsystem Function GetProvidedSpeciesCount *******************

// ********** Begin Class UNeomonNXTDataSubsystem Function GetPublicMapCount ***********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTDataSubsystem_GetPublicMapCount_Statics
struct UHT_STATICS
{
	struct NeomonNXTDataSubsystem_eventGetPublicMapCount_Parms
	{
		int32 ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Data" },
		{ "ModuleRelativePath", "Public/NeomonNXTDataSubsystem.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetPublicMapCount constinit property declarations *********************
	static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetPublicMapCount constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetPublicMapCount Property Definitions ********************************
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTDataSubsystem_eventGetPublicMapCount_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetPublicMapCount Property Definitions **********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTDataSubsystem, nullptr, "GetPublicMapCount", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTDataSubsystem_eventGetPublicMapCount_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTDataSubsystem_eventGetPublicMapCount_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTDataSubsystem_GetPublicMapCount(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTDataSubsystem::execGetPublicMapCount)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int32*)Z_Param__Result=P_THIS->GetPublicMapCount();
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTDataSubsystem Function GetPublicMapCount *************************

// ********** Begin Class UNeomonNXTDataSubsystem Function GetSpecies ******************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTDataSubsystem_GetSpecies_Statics
struct UHT_STATICS
{
	struct NeomonNXTDataSubsystem_eventGetSpecies_Parms
	{
		FName SpeciesId;
		FNeomonSpeciesDefinition OutSpecies;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Data" },
		{ "ModuleRelativePath", "Public/NeomonNXTDataSubsystem.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetSpecies constinit property declarations ****************************
	static const UECodeGen_Private::FNamePropertyParams NewProp_SpeciesId;
	static const UECodeGen_Private::FStructPropertyParams NewProp_OutSpecies;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTDataSubsystem_eventGetSpecies_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetSpecies constinit property declarations ******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetSpecies Property Definitions ***************************************
const UECodeGen_Private::FNamePropertyParams UHT_STATICS::NewProp_SpeciesId = { "SpeciesId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Name, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTDataSubsystem_eventGetSpecies_Parms, SpeciesId), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_OutSpecies = { "OutSpecies", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTDataSubsystem_eventGetSpecies_Parms, OutSpecies), Z_Construct_UScriptStruct_FNeomonSpeciesDefinition, METADATA_PARAMS(0, nullptr) }; // 9a7cdbd847e8bdffbcc5f13e40bcf8af315eae83
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTDataSubsystem_eventGetSpecies_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SpeciesId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutSpecies,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetSpecies Property Definitions *****************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTDataSubsystem, nullptr, "GetSpecies", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTDataSubsystem_eventGetSpecies_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTDataSubsystem_eventGetSpecies_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTDataSubsystem_GetSpecies(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTDataSubsystem::execGetSpecies)
{
	P_GET_PROPERTY(FNameProperty,Z_Param_SpeciesId);
	P_GET_STRUCT_REF(FNeomonSpeciesDefinition,Z_Param_Out_OutSpecies);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->GetSpecies(Z_Param_SpeciesId,Z_Param_Out_OutSpecies);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTDataSubsystem Function GetSpecies ********************************

// ********** Begin Class UNeomonNXTDataSubsystem Function GetStarterCandidates ********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTDataSubsystem_GetStarterCandidates_Statics
struct UHT_STATICS
{
	struct NeomonNXTDataSubsystem_eventGetStarterCandidates_Parms
	{
		int32 MaxResults;
		TArray<FNeomonSpeciesDefinition> ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Data" },
		{ "CPP_Default_MaxResults", "12" },
		{ "ModuleRelativePath", "Public/NeomonNXTDataSubsystem.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetStarterCandidates constinit property declarations ******************
	static const UECodeGen_Private::FIntPropertyParams NewProp_MaxResults;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetStarterCandidates constinit property declarations ********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetStarterCandidates Property Definitions *****************************
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_MaxResults = { "MaxResults", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTDataSubsystem_eventGetStarterCandidates_Parms, MaxResults), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FNeomonSpeciesDefinition, METADATA_PARAMS(0, nullptr) }; // 9a7cdbd847e8bdffbcc5f13e40bcf8af315eae83
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTDataSubsystem_eventGetStarterCandidates_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) }; // 9a7cdbd847e8bdffbcc5f13e40bcf8af315eae83
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MaxResults,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetStarterCandidates Property Definitions *******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTDataSubsystem, nullptr, "GetStarterCandidates", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTDataSubsystem_eventGetStarterCandidates_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTDataSubsystem_eventGetStarterCandidates_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTDataSubsystem_GetStarterCandidates(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTDataSubsystem::execGetStarterCandidates)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_MaxResults);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(TArray<FNeomonSpeciesDefinition>*)Z_Param__Result=P_THIS->GetStarterCandidates(Z_Param_MaxResults);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTDataSubsystem Function GetStarterCandidates **********************

// ********** Begin Class UNeomonNXTDataSubsystem **************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UNeomonNXTDataSubsystem_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "IncludePath", "NeomonNXTDataSubsystem.h" },
		{ "ModuleRelativePath", "Public/NeomonNXTDataSubsystem.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UNeomonNXTDataSubsystem constinit property declarations ******************
// ********** End Class UNeomonNXTDataSubsystem constinit property declarations ********************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("GetAllMaps"), .Pointer = &UNeomonNXTDataSubsystem::execGetAllMaps },
		{ .NameUTF8 = UTF8TEXT("GetAllSpecies"), .Pointer = &UNeomonNXTDataSubsystem::execGetAllSpecies },
		{ .NameUTF8 = UTF8TEXT("GetConfiguredSpeciesCapacity"), .Pointer = &UNeomonNXTDataSubsystem::execGetConfiguredSpeciesCapacity },
		{ .NameUTF8 = UTF8TEXT("GetDeEvolutionSources"), .Pointer = &UNeomonNXTDataSubsystem::execGetDeEvolutionSources },
		{ .NameUTF8 = UTF8TEXT("GetMap"), .Pointer = &UNeomonNXTDataSubsystem::execGetMap },
		{ .NameUTF8 = UTF8TEXT("GetMove"), .Pointer = &UNeomonNXTDataSubsystem::execGetMove },
		{ .NameUTF8 = UTF8TEXT("GetProvidedSpeciesCount"), .Pointer = &UNeomonNXTDataSubsystem::execGetProvidedSpeciesCount },
		{ .NameUTF8 = UTF8TEXT("GetPublicMapCount"), .Pointer = &UNeomonNXTDataSubsystem::execGetPublicMapCount },
		{ .NameUTF8 = UTF8TEXT("GetSpecies"), .Pointer = &UNeomonNXTDataSubsystem::execGetSpecies },
		{ .NameUTF8 = UTF8TEXT("GetStarterCandidates"), .Pointer = &UNeomonNXTDataSubsystem::execGetStarterCandidates },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UNeomonNXTDataSubsystem_GetAllMaps, "GetAllMaps" }, // 2c974094ce9d9fb121c898805b8cd8a6178d34ad
		{ &Z_Construct_UFunction_UNeomonNXTDataSubsystem_GetAllSpecies, "GetAllSpecies" }, // 952c280ea49f1cea0df7e1fdaedc0bb272560910
		{ &Z_Construct_UFunction_UNeomonNXTDataSubsystem_GetConfiguredSpeciesCapacity, "GetConfiguredSpeciesCapacity" }, // ecfe2e134f12b4356565040dc80a2884a80b22f0
		{ &Z_Construct_UFunction_UNeomonNXTDataSubsystem_GetDeEvolutionSources, "GetDeEvolutionSources" }, // f6aae9b9e911527ef9d0483e3397eb82c6c22fb7
		{ &Z_Construct_UFunction_UNeomonNXTDataSubsystem_GetMap, "GetMap" }, // 04ee9b0aac2a1c4c7bc6bf8d9da1320e54b6c89f
		{ &Z_Construct_UFunction_UNeomonNXTDataSubsystem_GetMove, "GetMove" }, // 9a3cf926a8974c356c9307e90b666e319bc2a6d1
		{ &Z_Construct_UFunction_UNeomonNXTDataSubsystem_GetProvidedSpeciesCount, "GetProvidedSpeciesCount" }, // 6e3a74c91d10776028b273c716601cf2c0319cb6
		{ &Z_Construct_UFunction_UNeomonNXTDataSubsystem_GetPublicMapCount, "GetPublicMapCount" }, // 1b2ac969efde5967b086a44f6ad39d7efe26254d
		{ &Z_Construct_UFunction_UNeomonNXTDataSubsystem_GetSpecies, "GetSpecies" }, // 036ee243c9583a4301779e463c9eb8f4e5c9281d
		{ &Z_Construct_UFunction_UNeomonNXTDataSubsystem_GetStarterCandidates, "GetStarterCandidates" }, // 5625e84129178e73c6081e3e576b6bca960a819f
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UNeomonNXTDataSubsystem>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UGameInstanceSubsystem,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UNeomonNXTDataSubsystem,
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
static void UNeomonNXTDataSubsystem_StaticRegisterNativesUNeomonNXTDataSubsystem()
{
	UClass* Class = UNeomonNXTDataSubsystem::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UNeomonNXTDataSubsystem;
UClass* Z_Construct_UClass_UNeomonNXTDataSubsystem(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UNeomonNXTDataSubsystem;
		if (!Z_Registration_Info_UClass_UNeomonNXTDataSubsystem.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("NeomonNXTDataSubsystem"),
				Z_Registration_Info_UClass_UNeomonNXTDataSubsystem.InnerSingleton,
				UNeomonNXTDataSubsystem_StaticRegisterNativesUNeomonNXTDataSubsystem,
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
		return Z_Registration_Info_UClass_UNeomonNXTDataSubsystem.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UNeomonNXTDataSubsystem.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UNeomonNXTDataSubsystem.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UNeomonNXTDataSubsystem.OuterSingleton;
}
#undef UHT_STATICS
UNeomonNXTDataSubsystem::UNeomonNXTDataSubsystem(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UNeomonNXTDataSubsystem);
UNeomonNXTDataSubsystem::~UNeomonNXTDataSubsystem() {}
// ********** End Class UNeomonNXTDataSubsystem ****************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTDataSubsystem_h__Script_NeomonNXTRuntime_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UNeomonNXTDataSubsystem, TEXT("UNeomonNXTDataSubsystem"), &Z_Registration_Info_UClass_UNeomonNXTDataSubsystem, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UNeomonNXTDataSubsystem), 2737407560U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTDataSubsystem_h__Script_NeomonNXTRuntime_85bd41cee784a1e3ba39dd6c6910b659cc737705{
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
