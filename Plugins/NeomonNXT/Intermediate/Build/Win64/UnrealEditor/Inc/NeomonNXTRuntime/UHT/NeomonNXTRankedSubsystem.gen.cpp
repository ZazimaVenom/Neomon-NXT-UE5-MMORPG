// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NeomonNXTRankedSubsystem.h"
#include "Engine/GameInstance.h"
#include "NeomonNXTTypes.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeNeomonNXTRankedSubsystem() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UGameInstanceSubsystem(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UEnum* Z_Construct_UEnum_NeomonNXTRuntime_ENeomonRankedGrade(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTRankedSubsystem(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonRankedPublicEntry(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_ANeomonNXTPlayerState(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTRankedSubsystem(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UNeomonNXTRankedSubsystem Function GetCurrentSeasonId ********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTRankedSubsystem_GetCurrentSeasonId_Statics
struct UHT_STATICS
{
	struct NeomonNXTRankedSubsystem_eventGetCurrentSeasonId_Parms
	{
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Ranked" },
		{ "ModuleRelativePath", "Public/NeomonNXTRankedSubsystem.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetCurrentSeasonId constinit property declarations ********************
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetCurrentSeasonId constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetCurrentSeasonId Property Definitions *******************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTRankedSubsystem_eventGetCurrentSeasonId_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetCurrentSeasonId Property Definitions *********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTRankedSubsystem, nullptr, "GetCurrentSeasonId", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTRankedSubsystem_eventGetCurrentSeasonId_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTRankedSubsystem_eventGetCurrentSeasonId_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTRankedSubsystem_GetCurrentSeasonId(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTRankedSubsystem::execGetCurrentSeasonId)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=P_THIS->GetCurrentSeasonId();
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTRankedSubsystem Function GetCurrentSeasonId **********************

// ********** Begin Class UNeomonNXTRankedSubsystem Function GetGradeForRating *********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTRankedSubsystem_GetGradeForRating_Statics
struct UHT_STATICS
{
	struct NeomonNXTRankedSubsystem_eventGetGradeForRating_Parms
	{
		int32 Rating;
		ENeomonRankedGrade ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Ranked" },
		{ "ModuleRelativePath", "Public/NeomonNXTRankedSubsystem.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetGradeForRating constinit property declarations *********************
	static const UECodeGen_Private::FIntPropertyParams NewProp_Rating;
	static const UECodeGen_Private::FBytePropertyParams NewProp_ReturnValue_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetGradeForRating constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetGradeForRating Property Definitions ********************************
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_Rating = { "Rating", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTRankedSubsystem_eventGetGradeForRating_Parms, Rating), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_ReturnValue_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTRankedSubsystem_eventGetGradeForRating_Parms, ReturnValue), Z_Construct_UEnum_NeomonNXTRuntime_ENeomonRankedGrade, METADATA_PARAMS(0, nullptr) }; // f68de4693418c3d7224f8d12c8de72d21c5df064
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Rating,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetGradeForRating Property Definitions **********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTRankedSubsystem, nullptr, "GetGradeForRating", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTRankedSubsystem_eventGetGradeForRating_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTRankedSubsystem_eventGetGradeForRating_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTRankedSubsystem_GetGradeForRating(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTRankedSubsystem::execGetGradeForRating)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_Rating);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(ENeomonRankedGrade*)Z_Param__Result=UNeomonNXTRankedSubsystem::GetGradeForRating(Z_Param_Rating);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTRankedSubsystem Function GetGradeForRating ***********************

// ********** Begin Class UNeomonNXTRankedSubsystem Function GetGradeLabel *************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTRankedSubsystem_GetGradeLabel_Statics
struct UHT_STATICS
{
	struct NeomonNXTRankedSubsystem_eventGetGradeLabel_Parms
	{
		ENeomonRankedGrade Grade;
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Ranked" },
		{ "ModuleRelativePath", "Public/NeomonNXTRankedSubsystem.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetGradeLabel constinit property declarations *************************
	static const UECodeGen_Private::FBytePropertyParams NewProp_Grade_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Grade;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetGradeLabel constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetGradeLabel Property Definitions ************************************
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_Grade_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_Grade = { "Grade", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTRankedSubsystem_eventGetGradeLabel_Parms, Grade), Z_Construct_UEnum_NeomonNXTRuntime_ENeomonRankedGrade, METADATA_PARAMS(0, nullptr) }; // f68de4693418c3d7224f8d12c8de72d21c5df064
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTRankedSubsystem_eventGetGradeLabel_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Grade_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Grade,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetGradeLabel Property Definitions **************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTRankedSubsystem, nullptr, "GetGradeLabel", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTRankedSubsystem_eventGetGradeLabel_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTRankedSubsystem_eventGetGradeLabel_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTRankedSubsystem_GetGradeLabel(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTRankedSubsystem::execGetGradeLabel)
{
	P_GET_ENUM(ENeomonRankedGrade,Z_Param_Grade);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=UNeomonNXTRankedSubsystem::GetGradeLabel(ENeomonRankedGrade(Z_Param_Grade));
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTRankedSubsystem Function GetGradeLabel ***************************

// ********** Begin Class UNeomonNXTRankedSubsystem Function GetTop100 *****************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTRankedSubsystem_GetTop100_Statics
struct UHT_STATICS
{
	struct NeomonNXTRankedSubsystem_eventGetTop100_Parms
	{
		TArray<FNeomonRankedPublicEntry> ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Ranked" },
		{ "ModuleRelativePath", "Public/NeomonNXTRankedSubsystem.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetTop100 constinit property declarations *****************************
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetTop100 constinit property declarations *******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetTop100 Property Definitions ****************************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FNeomonRankedPublicEntry, METADATA_PARAMS(0, nullptr) }; // b3a124c4fc67ad84c9bcf38d689bd10cd94145c9
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTRankedSubsystem_eventGetTop100_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) }; // b3a124c4fc67ad84c9bcf38d689bd10cd94145c9
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetTop100 Property Definitions ******************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTRankedSubsystem, nullptr, "GetTop100", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTRankedSubsystem_eventGetTop100_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTRankedSubsystem_eventGetTop100_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTRankedSubsystem_GetTop100(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTRankedSubsystem::execGetTop100)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(TArray<FNeomonRankedPublicEntry>*)Z_Param__Result=P_THIS->GetTop100();
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTRankedSubsystem Function GetTop100 *******************************

// ********** Begin Class UNeomonNXTRankedSubsystem Function RunQuickMatch *************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTRankedSubsystem_RunQuickMatch_Statics
struct UHT_STATICS
{
	struct NeomonNXTRankedSubsystem_eventRunQuickMatch_Parms
	{
		ANeomonNXTPlayerState* Challenger;
		FString OutMessage;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Ranked" },
		{ "ModuleRelativePath", "Public/NeomonNXTRankedSubsystem.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function RunQuickMatch constinit property declarations *************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Challenger;
	static const UECodeGen_Private::FStrPropertyParams NewProp_OutMessage;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTRankedSubsystem_eventRunQuickMatch_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function RunQuickMatch constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function RunQuickMatch Property Definitions ************************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Challenger = { "Challenger", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTRankedSubsystem_eventRunQuickMatch_Parms, Challenger), Z_Construct_UClass_ANeomonNXTPlayerState, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_OutMessage = { "OutMessage", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTRankedSubsystem_eventRunQuickMatch_Parms, OutMessage), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTRankedSubsystem_eventRunQuickMatch_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Challenger,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutMessage,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function RunQuickMatch Property Definitions **************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTRankedSubsystem, nullptr, "RunQuickMatch", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTRankedSubsystem_eventRunQuickMatch_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTRankedSubsystem_eventRunQuickMatch_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTRankedSubsystem_RunQuickMatch(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTRankedSubsystem::execRunQuickMatch)
{
	P_GET_OBJECT(ANeomonNXTPlayerState,Z_Param_Challenger);
	P_GET_PROPERTY_REF(FStrProperty,Z_Param_Out_OutMessage);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->RunQuickMatch(Z_Param_Challenger,Z_Param_Out_OutMessage);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTRankedSubsystem Function RunQuickMatch ***************************

// ********** Begin Class UNeomonNXTRankedSubsystem Function SaveDefenderLineup ********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTRankedSubsystem_SaveDefenderLineup_Statics
struct UHT_STATICS
{
	struct NeomonNXTRankedSubsystem_eventSaveDefenderLineup_Parms
	{
		ANeomonNXTPlayerState* PlayerState;
		FString OutMessage;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Ranked" },
		{ "ModuleRelativePath", "Public/NeomonNXTRankedSubsystem.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function SaveDefenderLineup constinit property declarations ********************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_PlayerState;
	static const UECodeGen_Private::FStrPropertyParams NewProp_OutMessage;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTRankedSubsystem_eventSaveDefenderLineup_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SaveDefenderLineup constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SaveDefenderLineup Property Definitions *******************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_PlayerState = { "PlayerState", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTRankedSubsystem_eventSaveDefenderLineup_Parms, PlayerState), Z_Construct_UClass_ANeomonNXTPlayerState, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_OutMessage = { "OutMessage", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTRankedSubsystem_eventSaveDefenderLineup_Parms, OutMessage), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTRankedSubsystem_eventSaveDefenderLineup_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PlayerState,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutMessage,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function SaveDefenderLineup Property Definitions *********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTRankedSubsystem, nullptr, "SaveDefenderLineup", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTRankedSubsystem_eventSaveDefenderLineup_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTRankedSubsystem_eventSaveDefenderLineup_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTRankedSubsystem_SaveDefenderLineup(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTRankedSubsystem::execSaveDefenderLineup)
{
	P_GET_OBJECT(ANeomonNXTPlayerState,Z_Param_PlayerState);
	P_GET_PROPERTY_REF(FStrProperty,Z_Param_Out_OutMessage);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->SaveDefenderLineup(Z_Param_PlayerState,Z_Param_Out_OutMessage);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTRankedSubsystem Function SaveDefenderLineup **********************

// ********** Begin Class UNeomonNXTRankedSubsystem ************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UNeomonNXTRankedSubsystem_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Authoritative seasonal ladder: real auto combat, durable energy and idempotent payouts. */" },
#endif
		{ "IncludePath", "NeomonNXTRankedSubsystem.h" },
		{ "ModuleRelativePath", "Public/NeomonNXTRankedSubsystem.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Authoritative seasonal ladder: real auto combat, durable energy and idempotent payouts." },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Class UNeomonNXTRankedSubsystem constinit property declarations ****************
// ********** End Class UNeomonNXTRankedSubsystem constinit property declarations ******************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("GetCurrentSeasonId"), .Pointer = &UNeomonNXTRankedSubsystem::execGetCurrentSeasonId },
		{ .NameUTF8 = UTF8TEXT("GetGradeForRating"), .Pointer = &UNeomonNXTRankedSubsystem::execGetGradeForRating },
		{ .NameUTF8 = UTF8TEXT("GetGradeLabel"), .Pointer = &UNeomonNXTRankedSubsystem::execGetGradeLabel },
		{ .NameUTF8 = UTF8TEXT("GetTop100"), .Pointer = &UNeomonNXTRankedSubsystem::execGetTop100 },
		{ .NameUTF8 = UTF8TEXT("RunQuickMatch"), .Pointer = &UNeomonNXTRankedSubsystem::execRunQuickMatch },
		{ .NameUTF8 = UTF8TEXT("SaveDefenderLineup"), .Pointer = &UNeomonNXTRankedSubsystem::execSaveDefenderLineup },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UNeomonNXTRankedSubsystem_GetCurrentSeasonId, "GetCurrentSeasonId" }, // 8599396120947bcf5e7e4806fa32882f03e37afb
		{ &Z_Construct_UFunction_UNeomonNXTRankedSubsystem_GetGradeForRating, "GetGradeForRating" }, // 9f87be7a2395c2f73f5cf8e2fc49d32d993d083a
		{ &Z_Construct_UFunction_UNeomonNXTRankedSubsystem_GetGradeLabel, "GetGradeLabel" }, // 39c0f410797529ed2e5a7cc267a0961f49b53c99
		{ &Z_Construct_UFunction_UNeomonNXTRankedSubsystem_GetTop100, "GetTop100" }, // ce34e8c5f7116714c46c3bec3cc76b45e4abb307
		{ &Z_Construct_UFunction_UNeomonNXTRankedSubsystem_RunQuickMatch, "RunQuickMatch" }, // 576505519b9e3097aec62527cedc90d2bef82792
		{ &Z_Construct_UFunction_UNeomonNXTRankedSubsystem_SaveDefenderLineup, "SaveDefenderLineup" }, // 1cd3de5586122890885b1c58ab12d3ca97082f28
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UNeomonNXTRankedSubsystem>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UGameInstanceSubsystem,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UNeomonNXTRankedSubsystem,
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
static void UNeomonNXTRankedSubsystem_StaticRegisterNativesUNeomonNXTRankedSubsystem()
{
	UClass* Class = UNeomonNXTRankedSubsystem::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UNeomonNXTRankedSubsystem;
UClass* Z_Construct_UClass_UNeomonNXTRankedSubsystem(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UNeomonNXTRankedSubsystem;
		if (!Z_Registration_Info_UClass_UNeomonNXTRankedSubsystem.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("NeomonNXTRankedSubsystem"),
				Z_Registration_Info_UClass_UNeomonNXTRankedSubsystem.InnerSingleton,
				UNeomonNXTRankedSubsystem_StaticRegisterNativesUNeomonNXTRankedSubsystem,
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
		return Z_Registration_Info_UClass_UNeomonNXTRankedSubsystem.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UNeomonNXTRankedSubsystem.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UNeomonNXTRankedSubsystem.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UNeomonNXTRankedSubsystem.OuterSingleton;
}
#undef UHT_STATICS
UNeomonNXTRankedSubsystem::UNeomonNXTRankedSubsystem(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UNeomonNXTRankedSubsystem);
UNeomonNXTRankedSubsystem::~UNeomonNXTRankedSubsystem() {}
// ********** End Class UNeomonNXTRankedSubsystem **************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTRankedSubsystem_h__Script_NeomonNXTRuntime_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UNeomonNXTRankedSubsystem, TEXT("UNeomonNXTRankedSubsystem"), &Z_Registration_Info_UClass_UNeomonNXTRankedSubsystem, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UNeomonNXTRankedSubsystem), 2643767019U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTRankedSubsystem_h__Script_NeomonNXTRuntime_d1c75fd2307a3dae1d6b7459283cb35ea7bd86dd{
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
