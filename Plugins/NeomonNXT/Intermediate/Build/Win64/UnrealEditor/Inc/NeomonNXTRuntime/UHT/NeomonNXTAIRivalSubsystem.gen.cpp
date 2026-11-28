// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NeomonNXTAIRivalSubsystem.h"
#include "NeomonNXTTypes.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeNeomonNXTAIRivalSubsystem() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UTickableWorldSubsystem(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonAIRivalActivityPage(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonAIRivalRecord(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTAIRivalSubsystem(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTAIRivalSubsystem(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UNeomonNXTAIRivalSubsystem Function ForceSimulationStep ******************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTAIRivalSubsystem_ForceSimulationStep_Statics
struct UHT_STATICS
{
	struct NeomonNXTAIRivalSubsystem_eventForceSimulationStep_Parms
	{
		int32 MaxRecords;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|AI Rivals" },
		{ "CPP_Default_MaxRecords", "100" },
		{ "ModuleRelativePath", "Public/NeomonNXTAIRivalSubsystem.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ForceSimulationStep constinit property declarations *******************
	static const UECodeGen_Private::FIntPropertyParams NewProp_MaxRecords;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ForceSimulationStep constinit property declarations *********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ForceSimulationStep Property Definitions ******************************
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_MaxRecords = { "MaxRecords", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTAIRivalSubsystem_eventForceSimulationStep_Parms, MaxRecords), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MaxRecords,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ForceSimulationStep Property Definitions ********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTAIRivalSubsystem, nullptr, "ForceSimulationStep", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTAIRivalSubsystem_eventForceSimulationStep_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTAIRivalSubsystem_eventForceSimulationStep_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTAIRivalSubsystem_ForceSimulationStep(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTAIRivalSubsystem::execForceSimulationStep)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_MaxRecords);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ForceSimulationStep(Z_Param_MaxRecords);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTAIRivalSubsystem Function ForceSimulationStep ********************

// ********** Begin Class UNeomonNXTAIRivalSubsystem Function GetActiveRivalCount ******************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTAIRivalSubsystem_GetActiveRivalCount_Statics
struct UHT_STATICS
{
	struct NeomonNXTAIRivalSubsystem_eventGetActiveRivalCount_Parms
	{
		int32 ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|AI Rivals" },
		{ "ModuleRelativePath", "Public/NeomonNXTAIRivalSubsystem.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetActiveRivalCount constinit property declarations *******************
	static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetActiveRivalCount constinit property declarations *********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetActiveRivalCount Property Definitions ******************************
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTAIRivalSubsystem_eventGetActiveRivalCount_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetActiveRivalCount Property Definitions ********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTAIRivalSubsystem, nullptr, "GetActiveRivalCount", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTAIRivalSubsystem_eventGetActiveRivalCount_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTAIRivalSubsystem_eventGetActiveRivalCount_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTAIRivalSubsystem_GetActiveRivalCount(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTAIRivalSubsystem::execGetActiveRivalCount)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int32*)Z_Param__Result=P_THIS->GetActiveRivalCount();
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTAIRivalSubsystem Function GetActiveRivalCount ********************

// ********** Begin Class UNeomonNXTAIRivalSubsystem Function GetActivityPage **********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTAIRivalSubsystem_GetActivityPage_Statics
struct UHT_STATICS
{
	struct NeomonNXTAIRivalSubsystem_eventGetActivityPage_Parms
	{
		int32 PageIndex;
		int32 PageSize;
		FNeomonAIRivalActivityPage ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|AI Rivals" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** UTC fixed 12-hour window; at most 25 rows per response. Server only. */" },
#endif
		{ "CPP_Default_PageIndex", "0" },
		{ "CPP_Default_PageSize", "20" },
		{ "ModuleRelativePath", "Public/NeomonNXTAIRivalSubsystem.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "UTC fixed 12-hour window; at most 25 rows per response. Server only." },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Function GetActivityPage constinit property declarations ***********************
	static const UECodeGen_Private::FIntPropertyParams NewProp_PageIndex;
	static const UECodeGen_Private::FIntPropertyParams NewProp_PageSize;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetActivityPage constinit property declarations *************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetActivityPage Property Definitions **********************************
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_PageIndex = { "PageIndex", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTAIRivalSubsystem_eventGetActivityPage_Parms, PageIndex), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_PageSize = { "PageSize", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTAIRivalSubsystem_eventGetActivityPage_Parms, PageSize), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTAIRivalSubsystem_eventGetActivityPage_Parms, ReturnValue), Z_Construct_UScriptStruct_FNeomonAIRivalActivityPage, METADATA_PARAMS(0, nullptr) }; // f3505c8a72d565b0310a2c66a740fa9937bc2f21
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PageIndex,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PageSize,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetActivityPage Property Definitions ************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTAIRivalSubsystem, nullptr, "GetActivityPage", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTAIRivalSubsystem_eventGetActivityPage_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTAIRivalSubsystem_eventGetActivityPage_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTAIRivalSubsystem_GetActivityPage(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTAIRivalSubsystem::execGetActivityPage)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_PageIndex);
	P_GET_PROPERTY(FIntProperty,Z_Param_PageSize);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FNeomonAIRivalActivityPage*)Z_Param__Result=P_THIS->GetActivityPage(Z_Param_PageIndex,Z_Param_PageSize);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTAIRivalSubsystem Function GetActivityPage ************************

// ********** Begin Class UNeomonNXTAIRivalSubsystem Function GetAllRivals *************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTAIRivalSubsystem_GetAllRivals_Statics
struct UHT_STATICS
{
	struct NeomonNXTAIRivalSubsystem_eventGetAllRivals_Parms
	{
		TArray<FNeomonAIRivalRecord> ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|AI Rivals" },
		{ "ModuleRelativePath", "Public/NeomonNXTAIRivalSubsystem.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetAllRivals constinit property declarations **************************
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetAllRivals constinit property declarations ****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetAllRivals Property Definitions *************************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FNeomonAIRivalRecord, METADATA_PARAMS(0, nullptr) }; // 2712e40ddec2aca2984a685d06245023deac562e
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTAIRivalSubsystem_eventGetAllRivals_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) }; // 2712e40ddec2aca2984a685d06245023deac562e
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetAllRivals Property Definitions ***************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTAIRivalSubsystem, nullptr, "GetAllRivals", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTAIRivalSubsystem_eventGetAllRivals_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTAIRivalSubsystem_eventGetAllRivals_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTAIRivalSubsystem_GetAllRivals(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTAIRivalSubsystem::execGetAllRivals)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(TArray<FNeomonAIRivalRecord>*)Z_Param__Result=P_THIS->GetAllRivals();
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTAIRivalSubsystem Function GetAllRivals ***************************

// ********** Begin Class UNeomonNXTAIRivalSubsystem Function GetRival *****************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTAIRivalSubsystem_GetRival_Statics
struct UHT_STATICS
{
	struct NeomonNXTAIRivalSubsystem_eventGetRival_Parms
	{
		FString RivalId;
		FNeomonAIRivalRecord OutRival;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|AI Rivals" },
		{ "ModuleRelativePath", "Public/NeomonNXTAIRivalSubsystem.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RivalId_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetRival constinit property declarations ******************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_RivalId;
	static const UECodeGen_Private::FStructPropertyParams NewProp_OutRival;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTAIRivalSubsystem_eventGetRival_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetRival constinit property declarations ********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetRival Property Definitions *****************************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_RivalId = { "RivalId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTAIRivalSubsystem_eventGetRival_Parms, RivalId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RivalId_MetaData), NewProp_RivalId_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_OutRival = { "OutRival", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTAIRivalSubsystem_eventGetRival_Parms, OutRival), Z_Construct_UScriptStruct_FNeomonAIRivalRecord, METADATA_PARAMS(0, nullptr) }; // 2712e40ddec2aca2984a685d06245023deac562e
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTAIRivalSubsystem_eventGetRival_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RivalId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutRival,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetRival Property Definitions *******************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTAIRivalSubsystem, nullptr, "GetRival", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTAIRivalSubsystem_eventGetRival_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTAIRivalSubsystem_eventGetRival_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTAIRivalSubsystem_GetRival(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTAIRivalSubsystem::execGetRival)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_RivalId);
	P_GET_STRUCT_REF(FNeomonAIRivalRecord,Z_Param_Out_OutRival);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->GetRival(Z_Param_RivalId,Z_Param_Out_OutRival);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTAIRivalSubsystem Function GetRival *******************************

// ********** Begin Class UNeomonNXTAIRivalSubsystem Function GetRivalsOnMap ***********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTAIRivalSubsystem_GetRivalsOnMap_Statics
struct UHT_STATICS
{
	struct NeomonNXTAIRivalSubsystem_eventGetRivalsOnMap_Parms
	{
		int32 MapId;
		int32 MaxResults;
		TArray<FNeomonAIRivalRecord> ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|AI Rivals" },
		{ "CPP_Default_MaxResults", "24" },
		{ "ModuleRelativePath", "Public/NeomonNXTAIRivalSubsystem.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetRivalsOnMap constinit property declarations ************************
	static const UECodeGen_Private::FIntPropertyParams NewProp_MapId;
	static const UECodeGen_Private::FIntPropertyParams NewProp_MaxResults;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetRivalsOnMap constinit property declarations **************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetRivalsOnMap Property Definitions ***********************************
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_MapId = { "MapId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTAIRivalSubsystem_eventGetRivalsOnMap_Parms, MapId), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_MaxResults = { "MaxResults", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTAIRivalSubsystem_eventGetRivalsOnMap_Parms, MaxResults), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FNeomonAIRivalRecord, METADATA_PARAMS(0, nullptr) }; // 2712e40ddec2aca2984a685d06245023deac562e
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTAIRivalSubsystem_eventGetRivalsOnMap_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) }; // 2712e40ddec2aca2984a685d06245023deac562e
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MapId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MaxResults,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetRivalsOnMap Property Definitions *************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTAIRivalSubsystem, nullptr, "GetRivalsOnMap", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTAIRivalSubsystem_eventGetRivalsOnMap_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTAIRivalSubsystem_eventGetRivalsOnMap_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTAIRivalSubsystem_GetRivalsOnMap(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTAIRivalSubsystem::execGetRivalsOnMap)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_MapId);
	P_GET_PROPERTY(FIntProperty,Z_Param_MaxResults);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(TArray<FNeomonAIRivalRecord>*)Z_Param__Result=P_THIS->GetRivalsOnMap(Z_Param_MapId,Z_Param_MaxResults);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTAIRivalSubsystem Function GetRivalsOnMap *************************

// ********** Begin Class UNeomonNXTAIRivalSubsystem ***********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UNeomonNXTAIRivalSubsystem_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * Persistent server simulation for up to 1,000 AI tamers. Their progression is record based;\n * replicated avatars are spawned only on maps currently occupied by real players.\n */" },
#endif
		{ "IncludePath", "NeomonNXTAIRivalSubsystem.h" },
		{ "ModuleRelativePath", "Public/NeomonNXTAIRivalSubsystem.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Persistent server simulation for up to 1,000 AI tamers. Their progression is record based;\nreplicated avatars are spawned only on maps currently occupied by real players." },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Class UNeomonNXTAIRivalSubsystem constinit property declarations ***************
// ********** End Class UNeomonNXTAIRivalSubsystem constinit property declarations *****************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("ForceSimulationStep"), .Pointer = &UNeomonNXTAIRivalSubsystem::execForceSimulationStep },
		{ .NameUTF8 = UTF8TEXT("GetActiveRivalCount"), .Pointer = &UNeomonNXTAIRivalSubsystem::execGetActiveRivalCount },
		{ .NameUTF8 = UTF8TEXT("GetActivityPage"), .Pointer = &UNeomonNXTAIRivalSubsystem::execGetActivityPage },
		{ .NameUTF8 = UTF8TEXT("GetAllRivals"), .Pointer = &UNeomonNXTAIRivalSubsystem::execGetAllRivals },
		{ .NameUTF8 = UTF8TEXT("GetRival"), .Pointer = &UNeomonNXTAIRivalSubsystem::execGetRival },
		{ .NameUTF8 = UTF8TEXT("GetRivalsOnMap"), .Pointer = &UNeomonNXTAIRivalSubsystem::execGetRivalsOnMap },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UNeomonNXTAIRivalSubsystem_ForceSimulationStep, "ForceSimulationStep" }, // bbffd4cb77668b52b63b7a6a82791d9b1a241cb7
		{ &Z_Construct_UFunction_UNeomonNXTAIRivalSubsystem_GetActiveRivalCount, "GetActiveRivalCount" }, // d8fb6fec6bcf8a4e2b37aedf20e02bc8678912f9
		{ &Z_Construct_UFunction_UNeomonNXTAIRivalSubsystem_GetActivityPage, "GetActivityPage" }, // a9ab01444d4b54414e4d509083137128b4b89a4d
		{ &Z_Construct_UFunction_UNeomonNXTAIRivalSubsystem_GetAllRivals, "GetAllRivals" }, // e3b75fd1c9193a356e60d23793a2a8d782caee4a
		{ &Z_Construct_UFunction_UNeomonNXTAIRivalSubsystem_GetRival, "GetRival" }, // 0fe37eba74c66fadde7222da9b489d97bef64358
		{ &Z_Construct_UFunction_UNeomonNXTAIRivalSubsystem_GetRivalsOnMap, "GetRivalsOnMap" }, // b31139ff131d1145b48b1d50a34c5d80ca7e9952
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UNeomonNXTAIRivalSubsystem>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UTickableWorldSubsystem,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UNeomonNXTAIRivalSubsystem,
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
static void UNeomonNXTAIRivalSubsystem_StaticRegisterNativesUNeomonNXTAIRivalSubsystem()
{
	UClass* Class = UNeomonNXTAIRivalSubsystem::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UNeomonNXTAIRivalSubsystem;
UClass* Z_Construct_UClass_UNeomonNXTAIRivalSubsystem(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UNeomonNXTAIRivalSubsystem;
		if (!Z_Registration_Info_UClass_UNeomonNXTAIRivalSubsystem.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("NeomonNXTAIRivalSubsystem"),
				Z_Registration_Info_UClass_UNeomonNXTAIRivalSubsystem.InnerSingleton,
				UNeomonNXTAIRivalSubsystem_StaticRegisterNativesUNeomonNXTAIRivalSubsystem,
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
		return Z_Registration_Info_UClass_UNeomonNXTAIRivalSubsystem.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UNeomonNXTAIRivalSubsystem.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UNeomonNXTAIRivalSubsystem.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UNeomonNXTAIRivalSubsystem.OuterSingleton;
}
#undef UHT_STATICS
UNeomonNXTAIRivalSubsystem::UNeomonNXTAIRivalSubsystem() {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UNeomonNXTAIRivalSubsystem);
UNeomonNXTAIRivalSubsystem::~UNeomonNXTAIRivalSubsystem() {}
// ********** End Class UNeomonNXTAIRivalSubsystem *************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTAIRivalSubsystem_h__Script_NeomonNXTRuntime_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UNeomonNXTAIRivalSubsystem, TEXT("UNeomonNXTAIRivalSubsystem"), &Z_Registration_Info_UClass_UNeomonNXTAIRivalSubsystem, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UNeomonNXTAIRivalSubsystem), 2660062967U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTAIRivalSubsystem_h__Script_NeomonNXTRuntime_e93bca051a7e0861f14f5920165f08257bab4b73{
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
