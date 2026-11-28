// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NeomonNXTPlayerState.h"
#include "NeomonNXTHealingTypes.h"
#include "NeomonNXTTypes.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeNeomonNXTPlayerState() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FGuid(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_APlayerState(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UEnum* Z_Construct_UEnum_NeomonNXTRuntime_ENeomonCurrency(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UEnum* Z_Construct_UEnum_NeomonNXTRuntime_ENeomonTrainingStat(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UEnum* Z_Construct_UEnum_NeomonNXTRuntime_ENeomonVariant(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonHealReceipt(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UFunction* Z_Construct_UDelegateFunction_NeomonNXTRuntime_NeomonHealResultEvent__DelegateSignature(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_ANeomonNXTPlayerState(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonOwnedPartner(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonPlayerProfile(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UFunction* Z_Construct_UDelegateFunction_NeomonNXTRuntime_NeomonProfileChangedEvent__DelegateSignature(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonPublicPlayerSnapshot(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonScanPolicy(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_ANeomonNXTPlayerState(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Delegate FNeomonProfileChangedEvent ********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_NeomonNXTRuntime_NeomonProfileChangedEvent__DelegateSignature_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerState.h" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FNeomonProfileChangedEvent constinit property declarations ************
// ********** End Delegate FNeomonProfileChangedEvent constinit property declarations **************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime, nullptr, "NeomonProfileChangedEvent__DelegateSignature", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UDelegateFunction_NeomonNXTRuntime_NeomonProfileChangedEvent__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FNeomonProfileChangedEvent **********************************************

// ********** Begin Delegate FNeomonHealResultEvent ************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_NeomonNXTRuntime_NeomonHealResultEvent__DelegateSignature_Statics
struct UHT_STATICS
{
	struct _Script_NeomonNXTRuntime_eventNeomonHealResultEvent_Parms
	{
		FNeomonHealReceipt Receipt;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerState.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Receipt_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FNeomonHealResultEvent constinit property declarations ****************
	static const UECodeGen_Private::FStructPropertyParams NewProp_Receipt;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FNeomonHealResultEvent constinit property declarations ******************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FNeomonHealResultEvent Property Definitions ***************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Receipt = { "Receipt", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_NeomonNXTRuntime_eventNeomonHealResultEvent_Parms, Receipt), Z_Construct_UScriptStruct_FNeomonHealReceipt, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Receipt_MetaData), NewProp_Receipt_MetaData) }; // 96a69508eb1847663d4e7350b604a822b6d35b4b
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Receipt,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Delegate FNeomonHealResultEvent Property Definitions *****************************
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime, nullptr, "NeomonHealResultEvent__DelegateSignature", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::_Script_NeomonNXTRuntime_eventNeomonHealResultEvent_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00530000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::_Script_NeomonNXTRuntime_eventNeomonHealResultEvent_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_NeomonNXTRuntime_NeomonHealResultEvent__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FNeomonHealResultEvent **************************************************

// ********** Begin Class ANeomonNXTPlayerState Function ClientNeoLabHealResult ********************
struct NeomonNXTPlayerState_eventClientNeoLabHealResult_Parms
{
	FNeomonHealReceipt Receipt;
};
static FName NAME_ANeomonNXTPlayerState_ClientNeoLabHealResult = FName(TEXT("ClientNeoLabHealResult"));
void ANeomonNXTPlayerState::ClientNeoLabHealResult(FNeomonHealReceipt const& Receipt)
{
	NeomonNXTPlayerState_eventClientNeoLabHealResult_Parms Parms;
	Parms.Receipt=Receipt;
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerState_ClientNeoLabHealResult);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerState_ClientNeoLabHealResult_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerState.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Receipt_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function ClientNeoLabHealResult constinit property declarations ****************
	static const UECodeGen_Private::FStructPropertyParams NewProp_Receipt;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ClientNeoLabHealResult constinit property declarations ******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ClientNeoLabHealResult Property Definitions ***************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Receipt = { "Receipt", nullptr, (EPropertyFlags)0x0010000008000082, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerState_eventClientNeoLabHealResult_Parms, Receipt), Z_Construct_UScriptStruct_FNeomonHealReceipt, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Receipt_MetaData), NewProp_Receipt_MetaData) }; // 96a69508eb1847663d4e7350b604a822b6d35b4b
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Receipt,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ClientNeoLabHealResult Property Definitions *****************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerState, nullptr, "ClientNeoLabHealResult", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTPlayerState_eventClientNeoLabHealResult_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x01020CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTPlayerState_eventClientNeoLabHealResult_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerState_ClientNeoLabHealResult(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerState::execClientNeoLabHealResult)
{
	P_GET_STRUCT(FNeomonHealReceipt,Z_Param_Receipt);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ClientNeoLabHealResult_Implementation(Z_Param_Receipt);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerState Function ClientNeoLabHealResult **********************

// ********** Begin Class ANeomonNXTPlayerState Function GetInventoryQuantity **********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerState_GetInventoryQuantity_Statics
struct UHT_STATICS
{
	struct NeomonNXTPlayerState_eventGetInventoryQuantity_Parms
	{
		FName ItemId;
		int32 ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Inventory" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerState.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetInventoryQuantity constinit property declarations ******************
	static const UECodeGen_Private::FNamePropertyParams NewProp_ItemId;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetInventoryQuantity constinit property declarations ********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetInventoryQuantity Property Definitions *****************************
const UECodeGen_Private::FNamePropertyParams UHT_STATICS::NewProp_ItemId = { "ItemId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Name, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerState_eventGetInventoryQuantity_Parms, ItemId), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerState_eventGetInventoryQuantity_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ItemId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetInventoryQuantity Property Definitions *******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerState, nullptr, "GetInventoryQuantity", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTPlayerState_eventGetInventoryQuantity_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTPlayerState_eventGetInventoryQuantity_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerState_GetInventoryQuantity(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerState::execGetInventoryQuantity)
{
	P_GET_PROPERTY(FNameProperty,Z_Param_ItemId);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int32*)Z_Param__Result=P_THIS->GetInventoryQuantity(Z_Param_ItemId);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerState Function GetInventoryQuantity ************************

// ********** Begin Class ANeomonNXTPlayerState Function GetPartner ********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerState_GetPartner_Statics
struct UHT_STATICS
{
	struct NeomonNXTPlayerState_eventGetPartner_Parms
	{
		FGuid InstanceId;
		FNeomonOwnedPartner OutPartner;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Party" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerState.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetPartner constinit property declarations ****************************
	static const UECodeGen_Private::FStructPropertyParams NewProp_InstanceId;
	static const UECodeGen_Private::FStructPropertyParams NewProp_OutPartner;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTPlayerState_eventGetPartner_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetPartner constinit property declarations ******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetPartner Property Definitions ***************************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_InstanceId = { "InstanceId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerState_eventGetPartner_Parms, InstanceId), Z_Construct_UScriptStruct_FGuid, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_OutPartner = { "OutPartner", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerState_eventGetPartner_Parms, OutPartner), Z_Construct_UScriptStruct_FNeomonOwnedPartner, METADATA_PARAMS(0, nullptr) }; // 461db0f4ead1e8547fdef166d81be899a9c6f193
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTPlayerState_eventGetPartner_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_InstanceId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutPartner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetPartner Property Definitions *****************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerState, nullptr, "GetPartner", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTPlayerState_eventGetPartner_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54C20401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTPlayerState_eventGetPartner_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerState_GetPartner(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerState::execGetPartner)
{
	P_GET_STRUCT(FGuid,Z_Param_InstanceId);
	P_GET_STRUCT_REF(FNeomonOwnedPartner,Z_Param_Out_OutPartner);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->GetPartner(Z_Param_InstanceId,Z_Param_Out_OutPartner);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerState Function GetPartner **********************************

// ********** Begin Class ANeomonNXTPlayerState Function GetScanPercent ****************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerState_GetScanPercent_Statics
struct UHT_STATICS
{
	struct NeomonNXTPlayerState_eventGetScanPercent_Parms
	{
		FName SpeciesId;
		ENeomonVariant Variant;
		int32 ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Scan" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerState.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetScanPercent constinit property declarations ************************
	static const UECodeGen_Private::FNamePropertyParams NewProp_SpeciesId;
	static const UECodeGen_Private::FBytePropertyParams NewProp_Variant_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Variant;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetScanPercent constinit property declarations **************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetScanPercent Property Definitions ***********************************
const UECodeGen_Private::FNamePropertyParams UHT_STATICS::NewProp_SpeciesId = { "SpeciesId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Name, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerState_eventGetScanPercent_Parms, SpeciesId), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_Variant_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_Variant = { "Variant", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerState_eventGetScanPercent_Parms, Variant), Z_Construct_UEnum_NeomonNXTRuntime_ENeomonVariant, METADATA_PARAMS(0, nullptr) }; // f09ef3fe734b756fd2f68a27bbf2115dd058ca70
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerState_eventGetScanPercent_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SpeciesId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Variant_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Variant,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetScanPercent Property Definitions *************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerState, nullptr, "GetScanPercent", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTPlayerState_eventGetScanPercent_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTPlayerState_eventGetScanPercent_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerState_GetScanPercent(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerState::execGetScanPercent)
{
	P_GET_PROPERTY(FNameProperty,Z_Param_SpeciesId);
	P_GET_ENUM(ENeomonVariant,Z_Param_Variant);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int32*)Z_Param__Result=P_THIS->GetScanPercent(Z_Param_SpeciesId,ENeomonVariant(Z_Param_Variant));
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerState Function GetScanPercent ******************************

// ********** Begin Class ANeomonNXTPlayerState Function HasStarter ********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerState_HasStarter_Statics
struct UHT_STATICS
{
	struct NeomonNXTPlayerState_eventHasStarter_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Profile" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerState.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function HasStarter constinit property declarations ****************************
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTPlayerState_eventHasStarter_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function HasStarter constinit property declarations ******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function HasStarter Property Definitions ***************************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTPlayerState_eventHasStarter_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function HasStarter Property Definitions *****************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerState, nullptr, "HasStarter", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTPlayerState_eventHasStarter_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTPlayerState_eventHasStarter_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerState_HasStarter(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerState::execHasStarter)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->HasStarter();
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerState Function HasStarter **********************************

// ********** Begin Class ANeomonNXTPlayerState Function OnRep_Profile *****************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerState_OnRep_Profile_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerState.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function OnRep_Profile constinit property declarations *************************
// ********** End Function OnRep_Profile constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerState, nullptr, "OnRep_Profile", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00080401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerState_OnRep_Profile(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerState::execOnRep_Profile)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_Profile();
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerState Function OnRep_Profile *******************************

// ********** Begin Class ANeomonNXTPlayerState Function ServerChooseStarter ***********************
struct NeomonNXTPlayerState_eventServerChooseStarter_Parms
{
	FName SpeciesId;
};
static FName NAME_ANeomonNXTPlayerState_ServerChooseStarter = FName(TEXT("ServerChooseStarter"));
void ANeomonNXTPlayerState::ServerChooseStarter(FName SpeciesId)
{
	NeomonNXTPlayerState_eventServerChooseStarter_Parms Parms;
	Parms.SpeciesId=SpeciesId;
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerState_ServerChooseStarter);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerState_ServerChooseStarter_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Starter" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerState.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerChooseStarter constinit property declarations *******************
	static const UECodeGen_Private::FNamePropertyParams NewProp_SpeciesId;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ServerChooseStarter constinit property declarations *********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ServerChooseStarter Property Definitions ******************************
const UECodeGen_Private::FNamePropertyParams UHT_STATICS::NewProp_SpeciesId = { "SpeciesId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Name, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerState_eventServerChooseStarter_Parms, SpeciesId), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SpeciesId,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ServerChooseStarter Property Definitions ********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerState, nullptr, "ServerChooseStarter", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTPlayerState_eventServerChooseStarter_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04220CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTPlayerState_eventServerChooseStarter_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerState_ServerChooseStarter(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerState::execServerChooseStarter)
{
	P_GET_PROPERTY(FNameProperty,Z_Param_SpeciesId);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerChooseStarter_Implementation(Z_Param_SpeciesId);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerState Function ServerChooseStarter *************************

// ********** Begin Class ANeomonNXTPlayerState Function ServerConvertNeoRubiesToCredits ***********
struct NeomonNXTPlayerState_eventServerConvertNeoRubiesToCredits_Parms
{
	int32 RubyAmount;
};
static FName NAME_ANeomonNXTPlayerState_ServerConvertNeoRubiesToCredits = FName(TEXT("ServerConvertNeoRubiesToCredits"));
void ANeomonNXTPlayerState::ServerConvertNeoRubiesToCredits(int32 RubyAmount)
{
	NeomonNXTPlayerState_eventServerConvertNeoRubiesToCredits_Parms Parms;
	Parms.RubyAmount=RubyAmount;
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerState_ServerConvertNeoRubiesToCredits);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerState_ServerConvertNeoRubiesToCredits_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Economy" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerState.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerConvertNeoRubiesToCredits constinit property declarations *******
	static const UECodeGen_Private::FIntPropertyParams NewProp_RubyAmount;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ServerConvertNeoRubiesToCredits constinit property declarations *********
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ServerConvertNeoRubiesToCredits Property Definitions ******************
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_RubyAmount = { "RubyAmount", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerState_eventServerConvertNeoRubiesToCredits_Parms, RubyAmount), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RubyAmount,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ServerConvertNeoRubiesToCredits Property Definitions ********************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerState, nullptr, "ServerConvertNeoRubiesToCredits", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTPlayerState_eventServerConvertNeoRubiesToCredits_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04220CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTPlayerState_eventServerConvertNeoRubiesToCredits_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerState_ServerConvertNeoRubiesToCredits(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerState::execServerConvertNeoRubiesToCredits)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_RubyAmount);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerConvertNeoRubiesToCredits_Implementation(Z_Param_RubyAmount);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerState Function ServerConvertNeoRubiesToCredits *************

// ********** Begin Class ANeomonNXTPlayerState Function ServerDeEvolve ****************************
struct NeomonNXTPlayerState_eventServerDeEvolve_Parms
{
	FGuid InstanceId;
	FName TargetSpeciesId;
};
static FName NAME_ANeomonNXTPlayerState_ServerDeEvolve = FName(TEXT("ServerDeEvolve"));
void ANeomonNXTPlayerState::ServerDeEvolve(FGuid InstanceId, FName TargetSpeciesId)
{
	NeomonNXTPlayerState_eventServerDeEvolve_Parms Parms;
	Parms.InstanceId=InstanceId;
	Parms.TargetSpeciesId=TargetSpeciesId;
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerState_ServerDeEvolve);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerState_ServerDeEvolve_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Evolution" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerState.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerDeEvolve constinit property declarations ************************
	static const UECodeGen_Private::FStructPropertyParams NewProp_InstanceId;
	static const UECodeGen_Private::FNamePropertyParams NewProp_TargetSpeciesId;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ServerDeEvolve constinit property declarations **************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ServerDeEvolve Property Definitions ***********************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_InstanceId = { "InstanceId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerState_eventServerDeEvolve_Parms, InstanceId), Z_Construct_UScriptStruct_FGuid, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FNamePropertyParams UHT_STATICS::NewProp_TargetSpeciesId = { "TargetSpeciesId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Name, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerState_eventServerDeEvolve_Parms, TargetSpeciesId), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_InstanceId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TargetSpeciesId,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ServerDeEvolve Property Definitions *************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerState, nullptr, "ServerDeEvolve", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTPlayerState_eventServerDeEvolve_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04A20CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTPlayerState_eventServerDeEvolve_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerState_ServerDeEvolve(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerState::execServerDeEvolve)
{
	P_GET_STRUCT(FGuid,Z_Param_InstanceId);
	P_GET_PROPERTY(FNameProperty,Z_Param_TargetSpeciesId);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerDeEvolve_Implementation(Z_Param_InstanceId,Z_Param_TargetSpeciesId);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerState Function ServerDeEvolve ******************************

// ********** Begin Class ANeomonNXTPlayerState Function ServerEvolve ******************************
struct NeomonNXTPlayerState_eventServerEvolve_Parms
{
	FGuid InstanceId;
	FName TargetSpeciesId;
};
static FName NAME_ANeomonNXTPlayerState_ServerEvolve = FName(TEXT("ServerEvolve"));
void ANeomonNXTPlayerState::ServerEvolve(FGuid InstanceId, FName TargetSpeciesId)
{
	NeomonNXTPlayerState_eventServerEvolve_Parms Parms;
	Parms.InstanceId=InstanceId;
	Parms.TargetSpeciesId=TargetSpeciesId;
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerState_ServerEvolve);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerState_ServerEvolve_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Evolution" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerState.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerEvolve constinit property declarations **************************
	static const UECodeGen_Private::FStructPropertyParams NewProp_InstanceId;
	static const UECodeGen_Private::FNamePropertyParams NewProp_TargetSpeciesId;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ServerEvolve constinit property declarations ****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ServerEvolve Property Definitions *************************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_InstanceId = { "InstanceId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerState_eventServerEvolve_Parms, InstanceId), Z_Construct_UScriptStruct_FGuid, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FNamePropertyParams UHT_STATICS::NewProp_TargetSpeciesId = { "TargetSpeciesId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Name, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerState_eventServerEvolve_Parms, TargetSpeciesId), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_InstanceId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TargetSpeciesId,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ServerEvolve Property Definitions ***************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerState, nullptr, "ServerEvolve", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTPlayerState_eventServerEvolve_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04A20CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTPlayerState_eventServerEvolve_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerState_ServerEvolve(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerState::execServerEvolve)
{
	P_GET_STRUCT(FGuid,Z_Param_InstanceId);
	P_GET_PROPERTY(FNameProperty,Z_Param_TargetSpeciesId);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerEvolve_Implementation(Z_Param_InstanceId,Z_Param_TargetSpeciesId);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerState Function ServerEvolve ********************************

// ********** Begin Class ANeomonNXTPlayerState Function ServerFeedABIMeat *************************
struct NeomonNXTPlayerState_eventServerFeedABIMeat_Parms
{
	FGuid InstanceId;
	ENeomonCurrency Currency;
};
static FName NAME_ANeomonNXTPlayerState_ServerFeedABIMeat = FName(TEXT("ServerFeedABIMeat"));
void ANeomonNXTPlayerState::ServerFeedABIMeat(FGuid InstanceId, ENeomonCurrency Currency)
{
	NeomonNXTPlayerState_eventServerFeedABIMeat_Parms Parms;
	Parms.InstanceId=InstanceId;
	Parms.Currency=Currency;
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerState_ServerFeedABIMeat);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerState_ServerFeedABIMeat_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|NeoFarm" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerState.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerFeedABIMeat constinit property declarations *********************
	static const UECodeGen_Private::FStructPropertyParams NewProp_InstanceId;
	static const UECodeGen_Private::FBytePropertyParams NewProp_Currency_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Currency;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ServerFeedABIMeat constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ServerFeedABIMeat Property Definitions ********************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_InstanceId = { "InstanceId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerState_eventServerFeedABIMeat_Parms, InstanceId), Z_Construct_UScriptStruct_FGuid, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_Currency_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_Currency = { "Currency", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerState_eventServerFeedABIMeat_Parms, Currency), Z_Construct_UEnum_NeomonNXTRuntime_ENeomonCurrency, METADATA_PARAMS(0, nullptr) }; // c14232a124f839289224e21277c75c87f75f2b8e
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_InstanceId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Currency_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Currency,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ServerFeedABIMeat Property Definitions **********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerState, nullptr, "ServerFeedABIMeat", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTPlayerState_eventServerFeedABIMeat_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04A20CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTPlayerState_eventServerFeedABIMeat_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerState_ServerFeedABIMeat(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerState::execServerFeedABIMeat)
{
	P_GET_STRUCT(FGuid,Z_Param_InstanceId);
	P_GET_ENUM(ENeomonCurrency,Z_Param_Currency);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerFeedABIMeat_Implementation(Z_Param_InstanceId,ENeomonCurrency(Z_Param_Currency));
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerState Function ServerFeedABIMeat ***************************

// ********** Begin Class ANeomonNXTPlayerState Function ServerFeedFarmResident ********************
struct NeomonNXTPlayerState_eventServerFeedFarmResident_Parms
{
	FGuid InstanceId;
	FName ItemId;
	ENeomonTrainingStat Stat;
};
static FName NAME_ANeomonNXTPlayerState_ServerFeedFarmResident = FName(TEXT("ServerFeedFarmResident"));
void ANeomonNXTPlayerState::ServerFeedFarmResident(FGuid InstanceId, FName ItemId, ENeomonTrainingStat Stat)
{
	NeomonNXTPlayerState_eventServerFeedFarmResident_Parms Parms;
	Parms.InstanceId=InstanceId;
	Parms.ItemId=ItemId;
	Parms.Stat=Stat;
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerState_ServerFeedFarmResident);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerState_ServerFeedFarmResident_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|NeoFarm" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** In-world care: only the authenticated owner's currently placed residents. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerState.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "In-world care: only the authenticated owner's currently placed residents." },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Function ServerFeedFarmResident constinit property declarations ****************
	static const UECodeGen_Private::FStructPropertyParams NewProp_InstanceId;
	static const UECodeGen_Private::FNamePropertyParams NewProp_ItemId;
	static const UECodeGen_Private::FBytePropertyParams NewProp_Stat_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Stat;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ServerFeedFarmResident constinit property declarations ******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ServerFeedFarmResident Property Definitions ***************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_InstanceId = { "InstanceId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerState_eventServerFeedFarmResident_Parms, InstanceId), Z_Construct_UScriptStruct_FGuid, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FNamePropertyParams UHT_STATICS::NewProp_ItemId = { "ItemId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Name, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerState_eventServerFeedFarmResident_Parms, ItemId), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_Stat_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_Stat = { "Stat", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerState_eventServerFeedFarmResident_Parms, Stat), Z_Construct_UEnum_NeomonNXTRuntime_ENeomonTrainingStat, METADATA_PARAMS(0, nullptr) }; // ff4648d7b62fa54932e6568519f7934e69bc7f68
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_InstanceId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ItemId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Stat_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Stat,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ServerFeedFarmResident Property Definitions *****************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerState, nullptr, "ServerFeedFarmResident", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTPlayerState_eventServerFeedFarmResident_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04A20CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTPlayerState_eventServerFeedFarmResident_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerState_ServerFeedFarmResident(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerState::execServerFeedFarmResident)
{
	P_GET_STRUCT(FGuid,Z_Param_InstanceId);
	P_GET_PROPERTY(FNameProperty,Z_Param_ItemId);
	P_GET_ENUM(ENeomonTrainingStat,Z_Param_Stat);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerFeedFarmResident_Implementation(Z_Param_InstanceId,Z_Param_ItemId,ENeomonTrainingStat(Z_Param_Stat));
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerState Function ServerFeedFarmResident **********************

// ********** Begin Class ANeomonNXTPlayerState Function ServerHealAll *****************************
static FName NAME_ANeomonNXTPlayerState_ServerHealAll = FName(TEXT("ServerHealAll"));
void ANeomonNXTPlayerState::ServerHealAll()
{
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerState_ServerHealAll);
	ProcessEvent(Func,NULL);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerState_ServerHealAll_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|NeoLab" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerState.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerHealAll constinit property declarations *************************
// ********** End Function ServerHealAll constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerState, nullptr, "ServerHealAll", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04220CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerState_ServerHealAll(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerState::execServerHealAll)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerHealAll_Implementation();
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerState Function ServerHealAll *******************************

// ********** Begin Class ANeomonNXTPlayerState Function ServerMaterialize *************************
struct NeomonNXTPlayerState_eventServerMaterialize_Parms
{
	FName SpeciesId;
	ENeomonVariant Variant;
};
static FName NAME_ANeomonNXTPlayerState_ServerMaterialize = FName(TEXT("ServerMaterialize"));
void ANeomonNXTPlayerState::ServerMaterialize(FName SpeciesId, ENeomonVariant Variant)
{
	NeomonNXTPlayerState_eventServerMaterialize_Parms Parms;
	Parms.SpeciesId=SpeciesId;
	Parms.Variant=Variant;
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerState_ServerMaterialize);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerState_ServerMaterialize_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|NeoLab" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerState.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerMaterialize constinit property declarations *********************
	static const UECodeGen_Private::FNamePropertyParams NewProp_SpeciesId;
	static const UECodeGen_Private::FBytePropertyParams NewProp_Variant_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Variant;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ServerMaterialize constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ServerMaterialize Property Definitions ********************************
const UECodeGen_Private::FNamePropertyParams UHT_STATICS::NewProp_SpeciesId = { "SpeciesId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Name, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerState_eventServerMaterialize_Parms, SpeciesId), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_Variant_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_Variant = { "Variant", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerState_eventServerMaterialize_Parms, Variant), Z_Construct_UEnum_NeomonNXTRuntime_ENeomonVariant, METADATA_PARAMS(0, nullptr) }; // f09ef3fe734b756fd2f68a27bbf2115dd058ca70
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SpeciesId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Variant_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Variant,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ServerMaterialize Property Definitions **********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerState, nullptr, "ServerMaterialize", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTPlayerState_eventServerMaterialize_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04220CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTPlayerState_eventServerMaterialize_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerState_ServerMaterialize(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerState::execServerMaterialize)
{
	P_GET_PROPERTY(FNameProperty,Z_Param_SpeciesId);
	P_GET_ENUM(ENeomonVariant,Z_Param_Variant);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerMaterialize_Implementation(Z_Param_SpeciesId,ENeomonVariant(Z_Param_Variant));
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerState Function ServerMaterialize ***************************

// ********** Begin Class ANeomonNXTPlayerState Function ServerPurchaseItem ************************
struct NeomonNXTPlayerState_eventServerPurchaseItem_Parms
{
	FName ItemId;
	ENeomonCurrency Currency;
	int32 Quantity;
};
static FName NAME_ANeomonNXTPlayerState_ServerPurchaseItem = FName(TEXT("ServerPurchaseItem"));
void ANeomonNXTPlayerState::ServerPurchaseItem(FName ItemId, ENeomonCurrency Currency, int32 Quantity)
{
	NeomonNXTPlayerState_eventServerPurchaseItem_Parms Parms;
	Parms.ItemId=ItemId;
	Parms.Currency=Currency;
	Parms.Quantity=Quantity;
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerState_ServerPurchaseItem);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerState_ServerPurchaseItem_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Shop" },
		{ "CPP_Default_Quantity", "1" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerState.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerPurchaseItem constinit property declarations ********************
	static const UECodeGen_Private::FNamePropertyParams NewProp_ItemId;
	static const UECodeGen_Private::FBytePropertyParams NewProp_Currency_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Currency;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Quantity;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ServerPurchaseItem constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ServerPurchaseItem Property Definitions *******************************
const UECodeGen_Private::FNamePropertyParams UHT_STATICS::NewProp_ItemId = { "ItemId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Name, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerState_eventServerPurchaseItem_Parms, ItemId), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_Currency_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_Currency = { "Currency", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerState_eventServerPurchaseItem_Parms, Currency), Z_Construct_UEnum_NeomonNXTRuntime_ENeomonCurrency, METADATA_PARAMS(0, nullptr) }; // c14232a124f839289224e21277c75c87f75f2b8e
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_Quantity = { "Quantity", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerState_eventServerPurchaseItem_Parms, Quantity), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ItemId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Currency_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Currency,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Quantity,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ServerPurchaseItem Property Definitions *********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerState, nullptr, "ServerPurchaseItem", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTPlayerState_eventServerPurchaseItem_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04220CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTPlayerState_eventServerPurchaseItem_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerState_ServerPurchaseItem(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerState::execServerPurchaseItem)
{
	P_GET_PROPERTY(FNameProperty,Z_Param_ItemId);
	P_GET_ENUM(ENeomonCurrency,Z_Param_Currency);
	P_GET_PROPERTY(FIntProperty,Z_Param_Quantity);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerPurchaseItem_Implementation(Z_Param_ItemId,ENeomonCurrency(Z_Param_Currency),Z_Param_Quantity);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerState Function ServerPurchaseItem **************************

// ********** Begin Class ANeomonNXTPlayerState Function ServerRequestNeoLabHeal *******************
struct NeomonNXTPlayerState_eventServerRequestNeoLabHeal_Parms
{
	FGuid RequestId;
};
static FName NAME_ANeomonNXTPlayerState_ServerRequestNeoLabHeal = FName(TEXT("ServerRequestNeoLabHeal"));
void ANeomonNXTPlayerState::ServerRequestNeoLabHeal(FGuid RequestId)
{
	NeomonNXTPlayerState_eventServerRequestNeoLabHeal_Parms Parms;
	Parms.RequestId=RequestId;
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerState_ServerRequestNeoLabHeal);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerState_ServerRequestNeoLabHeal_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|NeoLab" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** UI request identity prevents duplicate recovery on a retried reliable action. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerState.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "UI request identity prevents duplicate recovery on a retried reliable action." },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Function ServerRequestNeoLabHeal constinit property declarations ***************
	static const UECodeGen_Private::FStructPropertyParams NewProp_RequestId;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ServerRequestNeoLabHeal constinit property declarations *****************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ServerRequestNeoLabHeal Property Definitions **************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_RequestId = { "RequestId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerState_eventServerRequestNeoLabHeal_Parms, RequestId), Z_Construct_UScriptStruct_FGuid, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RequestId,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ServerRequestNeoLabHeal Property Definitions ****************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerState, nullptr, "ServerRequestNeoLabHeal", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTPlayerState_eventServerRequestNeoLabHeal_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04A20CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTPlayerState_eventServerRequestNeoLabHeal_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerState_ServerRequestNeoLabHeal(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerState::execServerRequestNeoLabHeal)
{
	P_GET_STRUCT(FGuid,Z_Param_RequestId);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerRequestNeoLabHeal_Implementation(Z_Param_RequestId);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerState Function ServerRequestNeoLabHeal *********************

// ********** Begin Class ANeomonNXTPlayerState Function ServerSetFarmResident *********************
struct NeomonNXTPlayerState_eventServerSetFarmResident_Parms
{
	FGuid InstanceId;
	bool bResident;
};
static FName NAME_ANeomonNXTPlayerState_ServerSetFarmResident = FName(TEXT("ServerSetFarmResident"));
void ANeomonNXTPlayerState::ServerSetFarmResident(FGuid InstanceId, bool bResident)
{
	NeomonNXTPlayerState_eventServerSetFarmResident_Parms Parms;
	Parms.InstanceId=InstanceId;
	Parms.bResident=bResident ? true : false;
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerState_ServerSetFarmResident);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerState_ServerSetFarmResident_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|NeoFarm" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerState.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerSetFarmResident constinit property declarations *****************
	static const UECodeGen_Private::FStructPropertyParams NewProp_InstanceId;
	static void NewProp_bResident_SetBit(void* Obj)
	{
		((NeomonNXTPlayerState_eventServerSetFarmResident_Parms*)Obj)->bResident = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bResident;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ServerSetFarmResident constinit property declarations *******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ServerSetFarmResident Property Definitions ****************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_InstanceId = { "InstanceId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerState_eventServerSetFarmResident_Parms, InstanceId), Z_Construct_UScriptStruct_FGuid, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bResident = { "bResident", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTPlayerState_eventServerSetFarmResident_Parms), &UHT_STATICS::NewProp_bResident_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_InstanceId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bResident,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ServerSetFarmResident Property Definitions ******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerState, nullptr, "ServerSetFarmResident", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTPlayerState_eventServerSetFarmResident_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04A20CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTPlayerState_eventServerSetFarmResident_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerState_ServerSetFarmResident(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerState::execServerSetFarmResident)
{
	P_GET_STRUCT(FGuid,Z_Param_InstanceId);
	P_GET_UBOOL(Z_Param_bResident);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerSetFarmResident_Implementation(Z_Param_InstanceId,Z_Param_bResident);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerState Function ServerSetFarmResident ***********************

// ********** Begin Class ANeomonNXTPlayerState Function ServerSetParty ****************************
struct NeomonNXTPlayerState_eventServerSetParty_Parms
{
	TArray<FGuid> NewParty;
};
static FName NAME_ANeomonNXTPlayerState_ServerSetParty = FName(TEXT("ServerSetParty"));
void ANeomonNXTPlayerState::ServerSetParty(TArray<FGuid> const& NewParty)
{
	NeomonNXTPlayerState_eventServerSetParty_Parms Parms;
	Parms.NewParty=NewParty;
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerState_ServerSetParty);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerState_ServerSetParty_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Party" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerState.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NewParty_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerSetParty constinit property declarations ************************
	static const UECodeGen_Private::FStructPropertyParams NewProp_NewParty_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_NewParty;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ServerSetParty constinit property declarations **************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ServerSetParty Property Definitions ***********************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_NewParty_Inner = { "NewParty", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FGuid, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_NewParty = { "NewParty", nullptr, (EPropertyFlags)0x0010000008000082, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerState_eventServerSetParty_Parms, NewParty), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NewParty_MetaData), NewProp_NewParty_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NewParty_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NewParty,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ServerSetParty Property Definitions *************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerState, nullptr, "ServerSetParty", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTPlayerState_eventServerSetParty_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04220CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTPlayerState_eventServerSetParty_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerState_ServerSetParty(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerState::execServerSetParty)
{
	P_GET_TARRAY(FGuid,Z_Param_NewParty);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerSetParty_Implementation(Z_Param_NewParty);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerState Function ServerSetParty ******************************

// ********** Begin Class ANeomonNXTPlayerState Function ServerSetTamerStyle ***********************
struct NeomonNXTPlayerState_eventServerSetTamerStyle_Parms
{
	FName TamerStyleId;
};
static FName NAME_ANeomonNXTPlayerState_ServerSetTamerStyle = FName(TEXT("ServerSetTamerStyle"));
void ANeomonNXTPlayerState::ServerSetTamerStyle(FName TamerStyleId)
{
	NeomonNXTPlayerState_eventServerSetTamerStyle_Parms Parms;
	Parms.TamerStyleId=TamerStyleId;
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerState_ServerSetTamerStyle);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerState_ServerSetTamerStyle_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Tamer" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerState.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerSetTamerStyle constinit property declarations *******************
	static const UECodeGen_Private::FNamePropertyParams NewProp_TamerStyleId;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ServerSetTamerStyle constinit property declarations *********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ServerSetTamerStyle Property Definitions ******************************
const UECodeGen_Private::FNamePropertyParams UHT_STATICS::NewProp_TamerStyleId = { "TamerStyleId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Name, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerState_eventServerSetTamerStyle_Parms, TamerStyleId), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TamerStyleId,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ServerSetTamerStyle Property Definitions ********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerState, nullptr, "ServerSetTamerStyle", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTPlayerState_eventServerSetTamerStyle_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04220CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTPlayerState_eventServerSetTamerStyle_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerState_ServerSetTamerStyle(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerState::execServerSetTamerStyle)
{
	P_GET_PROPERTY(FNameProperty,Z_Param_TamerStyleId);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerSetTamerStyle_Implementation(Z_Param_TamerStyleId);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerState Function ServerSetTamerStyle *************************

// ********** Begin Class ANeomonNXTPlayerState Function ServerUseABIMeat **************************
struct NeomonNXTPlayerState_eventServerUseABIMeat_Parms
{
	FGuid InstanceId;
};
static FName NAME_ANeomonNXTPlayerState_ServerUseABIMeat = FName(TEXT("ServerUseABIMeat"));
void ANeomonNXTPlayerState::ServerUseABIMeat(FGuid InstanceId)
{
	NeomonNXTPlayerState_eventServerUseABIMeat_Parms Parms;
	Parms.InstanceId=InstanceId;
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerState_ServerUseABIMeat);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerState_ServerUseABIMeat_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Items" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerState.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerUseABIMeat constinit property declarations **********************
	static const UECodeGen_Private::FStructPropertyParams NewProp_InstanceId;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ServerUseABIMeat constinit property declarations ************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ServerUseABIMeat Property Definitions *********************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_InstanceId = { "InstanceId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerState_eventServerUseABIMeat_Parms, InstanceId), Z_Construct_UScriptStruct_FGuid, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_InstanceId,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ServerUseABIMeat Property Definitions ***********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerState, nullptr, "ServerUseABIMeat", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTPlayerState_eventServerUseABIMeat_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04A20CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTPlayerState_eventServerUseABIMeat_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerState_ServerUseABIMeat(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerState::execServerUseABIMeat)
{
	P_GET_STRUCT(FGuid,Z_Param_InstanceId);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerUseABIMeat_Implementation(Z_Param_InstanceId);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerState Function ServerUseABIMeat ****************************

// ********** Begin Class ANeomonNXTPlayerState Function ServerUseCAMTreat *************************
struct NeomonNXTPlayerState_eventServerUseCAMTreat_Parms
{
	FGuid InstanceId;
};
static FName NAME_ANeomonNXTPlayerState_ServerUseCAMTreat = FName(TEXT("ServerUseCAMTreat"));
void ANeomonNXTPlayerState::ServerUseCAMTreat(FGuid InstanceId)
{
	NeomonNXTPlayerState_eventServerUseCAMTreat_Parms Parms;
	Parms.InstanceId=InstanceId;
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerState_ServerUseCAMTreat);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerState_ServerUseCAMTreat_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|NeoFarm" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerState.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerUseCAMTreat constinit property declarations *********************
	static const UECodeGen_Private::FStructPropertyParams NewProp_InstanceId;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ServerUseCAMTreat constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ServerUseCAMTreat Property Definitions ********************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_InstanceId = { "InstanceId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerState_eventServerUseCAMTreat_Parms, InstanceId), Z_Construct_UScriptStruct_FGuid, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_InstanceId,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ServerUseCAMTreat Property Definitions **********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerState, nullptr, "ServerUseCAMTreat", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTPlayerState_eventServerUseCAMTreat_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04A20CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTPlayerState_eventServerUseCAMTreat_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerState_ServerUseCAMTreat(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerState::execServerUseCAMTreat)
{
	P_GET_STRUCT(FGuid,Z_Param_InstanceId);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerUseCAMTreat_Implementation(Z_Param_InstanceId);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerState Function ServerUseCAMTreat ***************************

// ********** Begin Class ANeomonNXTPlayerState Function ServerUseHealingItem **********************
struct NeomonNXTPlayerState_eventServerUseHealingItem_Parms
{
	FGuid InstanceId;
	FName ItemId;
};
static FName NAME_ANeomonNXTPlayerState_ServerUseHealingItem = FName(TEXT("ServerUseHealingItem"));
void ANeomonNXTPlayerState::ServerUseHealingItem(FGuid InstanceId, FName ItemId)
{
	NeomonNXTPlayerState_eventServerUseHealingItem_Parms Parms;
	Parms.InstanceId=InstanceId;
	Parms.ItemId=ItemId;
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerState_ServerUseHealingItem);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerState_ServerUseHealingItem_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Items" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerState.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerUseHealingItem constinit property declarations ******************
	static const UECodeGen_Private::FStructPropertyParams NewProp_InstanceId;
	static const UECodeGen_Private::FNamePropertyParams NewProp_ItemId;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ServerUseHealingItem constinit property declarations ********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ServerUseHealingItem Property Definitions *****************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_InstanceId = { "InstanceId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerState_eventServerUseHealingItem_Parms, InstanceId), Z_Construct_UScriptStruct_FGuid, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FNamePropertyParams UHT_STATICS::NewProp_ItemId = { "ItemId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Name, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerState_eventServerUseHealingItem_Parms, ItemId), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_InstanceId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ItemId,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ServerUseHealingItem Property Definitions *******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerState, nullptr, "ServerUseHealingItem", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTPlayerState_eventServerUseHealingItem_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04A20CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTPlayerState_eventServerUseHealingItem_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerState_ServerUseHealingItem(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerState::execServerUseHealingItem)
{
	P_GET_STRUCT(FGuid,Z_Param_InstanceId);
	P_GET_PROPERTY(FNameProperty,Z_Param_ItemId);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerUseHealingItem_Implementation(Z_Param_InstanceId,Z_Param_ItemId);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerState Function ServerUseHealingItem ************************

// ********** Begin Class ANeomonNXTPlayerState Function ServerUseNeoMeat **************************
struct NeomonNXTPlayerState_eventServerUseNeoMeat_Parms
{
	FGuid InstanceId;
	ENeomonTrainingStat Stat;
};
static FName NAME_ANeomonNXTPlayerState_ServerUseNeoMeat = FName(TEXT("ServerUseNeoMeat"));
void ANeomonNXTPlayerState::ServerUseNeoMeat(FGuid InstanceId, ENeomonTrainingStat Stat)
{
	NeomonNXTPlayerState_eventServerUseNeoMeat_Parms Parms;
	Parms.InstanceId=InstanceId;
	Parms.Stat=Stat;
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerState_ServerUseNeoMeat);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerState_ServerUseNeoMeat_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|NeoFarm" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerState.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerUseNeoMeat constinit property declarations **********************
	static const UECodeGen_Private::FStructPropertyParams NewProp_InstanceId;
	static const UECodeGen_Private::FBytePropertyParams NewProp_Stat_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Stat;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ServerUseNeoMeat constinit property declarations ************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ServerUseNeoMeat Property Definitions *********************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_InstanceId = { "InstanceId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerState_eventServerUseNeoMeat_Parms, InstanceId), Z_Construct_UScriptStruct_FGuid, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_Stat_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_Stat = { "Stat", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerState_eventServerUseNeoMeat_Parms, Stat), Z_Construct_UEnum_NeomonNXTRuntime_ENeomonTrainingStat, METADATA_PARAMS(0, nullptr) }; // ff4648d7b62fa54932e6568519f7934e69bc7f68
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_InstanceId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Stat_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Stat,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ServerUseNeoMeat Property Definitions ***********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerState, nullptr, "ServerUseNeoMeat", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTPlayerState_eventServerUseNeoMeat_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04A20CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTPlayerState_eventServerUseNeoMeat_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerState_ServerUseNeoMeat(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerState::execServerUseNeoMeat)
{
	P_GET_STRUCT(FGuid,Z_Param_InstanceId);
	P_GET_ENUM(ENeomonTrainingStat,Z_Param_Stat);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerUseNeoMeat_Implementation(Z_Param_InstanceId,ENeomonTrainingStat(Z_Param_Stat));
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerState Function ServerUseNeoMeat ****************************

// ********** Begin Class ANeomonNXTPlayerState ****************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_ANeomonNXTPlayerState_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "HideCategories", "Input Movement Collision Rendering HLOD WorldPartition DataLayers Transformation" },
		{ "IncludePath", "NeomonNXTPlayerState.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerState.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Profile_MetaData[] = {
		{ "Category", "Neomon NXT|Profile" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Disk state is not one unbounded actor-channel property. The owner receives\n// complete checked snapshots through its controller; public presence stays replicated.\n" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerState.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Disk state is not one unbounded actor-channel property. The owner receives\ncomplete checked snapshots through its controller; public presence stays replicated." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ScanPolicy_MetaData[] = {
		{ "Category", "Neomon NXT|NeoDex" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerState.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PublicSnapshot_MetaData[] = {
		{ "Category", "Neomon NXT|Profile" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerState.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnProfileChanged_MetaData[] = {
		{ "Category", "Neomon NXT|Profile" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerState.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnNeoLabHealResult_MetaData[] = {
		{ "Category", "Neomon NXT|NeoLab" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerState.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RecentNeoLabHealReceipts_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerState.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class ANeomonNXTPlayerState constinit property declarations ********************
	static const UECodeGen_Private::FStructPropertyParams NewProp_Profile;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ScanPolicy;
	static const UECodeGen_Private::FStructPropertyParams NewProp_PublicSnapshot;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnProfileChanged;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnNeoLabHealResult;
	static const UECodeGen_Private::FStructPropertyParams NewProp_RecentNeoLabHealReceipts_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_RecentNeoLabHealReceipts;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class ANeomonNXTPlayerState constinit property declarations **********************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("ClientNeoLabHealResult"), .Pointer = &ANeomonNXTPlayerState::execClientNeoLabHealResult },
		{ .NameUTF8 = UTF8TEXT("GetInventoryQuantity"), .Pointer = &ANeomonNXTPlayerState::execGetInventoryQuantity },
		{ .NameUTF8 = UTF8TEXT("GetPartner"), .Pointer = &ANeomonNXTPlayerState::execGetPartner },
		{ .NameUTF8 = UTF8TEXT("GetScanPercent"), .Pointer = &ANeomonNXTPlayerState::execGetScanPercent },
		{ .NameUTF8 = UTF8TEXT("HasStarter"), .Pointer = &ANeomonNXTPlayerState::execHasStarter },
		{ .NameUTF8 = UTF8TEXT("OnRep_Profile"), .Pointer = &ANeomonNXTPlayerState::execOnRep_Profile },
		{ .NameUTF8 = UTF8TEXT("ServerChooseStarter"), .Pointer = &ANeomonNXTPlayerState::execServerChooseStarter },
		{ .NameUTF8 = UTF8TEXT("ServerConvertNeoRubiesToCredits"), .Pointer = &ANeomonNXTPlayerState::execServerConvertNeoRubiesToCredits },
		{ .NameUTF8 = UTF8TEXT("ServerDeEvolve"), .Pointer = &ANeomonNXTPlayerState::execServerDeEvolve },
		{ .NameUTF8 = UTF8TEXT("ServerEvolve"), .Pointer = &ANeomonNXTPlayerState::execServerEvolve },
		{ .NameUTF8 = UTF8TEXT("ServerFeedABIMeat"), .Pointer = &ANeomonNXTPlayerState::execServerFeedABIMeat },
		{ .NameUTF8 = UTF8TEXT("ServerFeedFarmResident"), .Pointer = &ANeomonNXTPlayerState::execServerFeedFarmResident },
		{ .NameUTF8 = UTF8TEXT("ServerHealAll"), .Pointer = &ANeomonNXTPlayerState::execServerHealAll },
		{ .NameUTF8 = UTF8TEXT("ServerMaterialize"), .Pointer = &ANeomonNXTPlayerState::execServerMaterialize },
		{ .NameUTF8 = UTF8TEXT("ServerPurchaseItem"), .Pointer = &ANeomonNXTPlayerState::execServerPurchaseItem },
		{ .NameUTF8 = UTF8TEXT("ServerRequestNeoLabHeal"), .Pointer = &ANeomonNXTPlayerState::execServerRequestNeoLabHeal },
		{ .NameUTF8 = UTF8TEXT("ServerSetFarmResident"), .Pointer = &ANeomonNXTPlayerState::execServerSetFarmResident },
		{ .NameUTF8 = UTF8TEXT("ServerSetParty"), .Pointer = &ANeomonNXTPlayerState::execServerSetParty },
		{ .NameUTF8 = UTF8TEXT("ServerSetTamerStyle"), .Pointer = &ANeomonNXTPlayerState::execServerSetTamerStyle },
		{ .NameUTF8 = UTF8TEXT("ServerUseABIMeat"), .Pointer = &ANeomonNXTPlayerState::execServerUseABIMeat },
		{ .NameUTF8 = UTF8TEXT("ServerUseCAMTreat"), .Pointer = &ANeomonNXTPlayerState::execServerUseCAMTreat },
		{ .NameUTF8 = UTF8TEXT("ServerUseHealingItem"), .Pointer = &ANeomonNXTPlayerState::execServerUseHealingItem },
		{ .NameUTF8 = UTF8TEXT("ServerUseNeoMeat"), .Pointer = &ANeomonNXTPlayerState::execServerUseNeoMeat },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_ANeomonNXTPlayerState_ClientNeoLabHealResult, "ClientNeoLabHealResult" }, // 95514675d8823190b568d89d7c87f3f467c2a124
		{ &Z_Construct_UFunction_ANeomonNXTPlayerState_GetInventoryQuantity, "GetInventoryQuantity" }, // 40cd9feaa0d73abc729c3f4d192668cd1dc3247e
		{ &Z_Construct_UFunction_ANeomonNXTPlayerState_GetPartner, "GetPartner" }, // 5fac0aaf83811fa6b01067786c6ba0b74e0b7cbc
		{ &Z_Construct_UFunction_ANeomonNXTPlayerState_GetScanPercent, "GetScanPercent" }, // f0792074cb2209083b5969af8795dd80d1c0c076
		{ &Z_Construct_UFunction_ANeomonNXTPlayerState_HasStarter, "HasStarter" }, // b15af445122992d24b40c86232e4296d642b4687
		{ &Z_Construct_UFunction_ANeomonNXTPlayerState_OnRep_Profile, "OnRep_Profile" }, // 22aa623d972051c6d81dc198e41d27ca729dfaec
		{ &Z_Construct_UFunction_ANeomonNXTPlayerState_ServerChooseStarter, "ServerChooseStarter" }, // d84b8fb9f18a12030a71685e9717929b6b2cd6b5
		{ &Z_Construct_UFunction_ANeomonNXTPlayerState_ServerConvertNeoRubiesToCredits, "ServerConvertNeoRubiesToCredits" }, // c8f6fe8ad606e553f66ac205551f0af7c07bb361
		{ &Z_Construct_UFunction_ANeomonNXTPlayerState_ServerDeEvolve, "ServerDeEvolve" }, // 4fec22c9d94cb2e72a8861cea954be38b7149d36
		{ &Z_Construct_UFunction_ANeomonNXTPlayerState_ServerEvolve, "ServerEvolve" }, // b66fbde22b9c99f2f1e3847799893228de34ad11
		{ &Z_Construct_UFunction_ANeomonNXTPlayerState_ServerFeedABIMeat, "ServerFeedABIMeat" }, // c6efc668717b4c0d4cd7d468fdbe8ce0dc447e52
		{ &Z_Construct_UFunction_ANeomonNXTPlayerState_ServerFeedFarmResident, "ServerFeedFarmResident" }, // ea160ccddbf150e341393c493ab14f014071c5d4
		{ &Z_Construct_UFunction_ANeomonNXTPlayerState_ServerHealAll, "ServerHealAll" }, // eedc787c1fb93b61fff9103237690e1e38217be3
		{ &Z_Construct_UFunction_ANeomonNXTPlayerState_ServerMaterialize, "ServerMaterialize" }, // 8ca10e2f4ae2ab1335bd580c3cd3bd24bace4cb8
		{ &Z_Construct_UFunction_ANeomonNXTPlayerState_ServerPurchaseItem, "ServerPurchaseItem" }, // 7b1468b379f682a3879fe2b081eecdd1ec93bcf3
		{ &Z_Construct_UFunction_ANeomonNXTPlayerState_ServerRequestNeoLabHeal, "ServerRequestNeoLabHeal" }, // 734b1b54859de2a3f1c3b60ec40f57fafec8d105
		{ &Z_Construct_UFunction_ANeomonNXTPlayerState_ServerSetFarmResident, "ServerSetFarmResident" }, // 809f3871b8f8744e2fb86ff31a83b9c89ad3ec7e
		{ &Z_Construct_UFunction_ANeomonNXTPlayerState_ServerSetParty, "ServerSetParty" }, // 687faa37161b4bb632e3dd1d17006f3a22641a17
		{ &Z_Construct_UFunction_ANeomonNXTPlayerState_ServerSetTamerStyle, "ServerSetTamerStyle" }, // 29e3c1b8a078728607e436b05b686538549b5212
		{ &Z_Construct_UFunction_ANeomonNXTPlayerState_ServerUseABIMeat, "ServerUseABIMeat" }, // 106f7e79cfb8dc4290d79fb9c364481543ac0107
		{ &Z_Construct_UFunction_ANeomonNXTPlayerState_ServerUseCAMTreat, "ServerUseCAMTreat" }, // 2c3e78358607222c07463478e5a06c5819543d78
		{ &Z_Construct_UFunction_ANeomonNXTPlayerState_ServerUseHealingItem, "ServerUseHealingItem" }, // 2b2cfef81b8dd21b007314717bfb3938b8692c30
		{ &Z_Construct_UFunction_ANeomonNXTPlayerState_ServerUseNeoMeat, "ServerUseNeoMeat" }, // 8fb408612de31e6aff0ec6b0b4b11587bad41af3
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ANeomonNXTPlayerState>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class ANeomonNXTPlayerState Property Definitions *******************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Profile = { "Profile", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTPlayerState, Profile), Z_Construct_UScriptStruct_FNeomonPlayerProfile, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Profile_MetaData), NewProp_Profile_MetaData) }; // 4fd06c5c894bc15c2194008f07d6a784cb2e59f0
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_ScanPolicy = { "ScanPolicy", "OnRep_Profile", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTPlayerState, ScanPolicy), Z_Construct_UScriptStruct_FNeomonScanPolicy, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ScanPolicy_MetaData), NewProp_ScanPolicy_MetaData) }; // 4432b2888d1332b8db647fc72fe63ea4990b446b
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_PublicSnapshot = { "PublicSnapshot", nullptr, (EPropertyFlags)0x0010000000000034, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTPlayerState, PublicSnapshot), Z_Construct_UScriptStruct_FNeomonPublicPlayerSnapshot, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PublicSnapshot_MetaData), NewProp_PublicSnapshot_MetaData) }; // 62dfb7330c8997255d5b4045e98a80ccf9e654b5
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnProfileChanged = { "OnProfileChanged", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTPlayerState, OnProfileChanged), Z_Construct_UDelegateFunction_NeomonNXTRuntime_NeomonProfileChangedEvent__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnProfileChanged_MetaData), NewProp_OnProfileChanged_MetaData) }; // 8780fd49e3fdf4fcd4b4c4490bdfcf603976cc02
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnNeoLabHealResult = { "OnNeoLabHealResult", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTPlayerState, OnNeoLabHealResult), Z_Construct_UDelegateFunction_NeomonNXTRuntime_NeomonHealResultEvent__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnNeoLabHealResult_MetaData), NewProp_OnNeoLabHealResult_MetaData) }; // 30096911e856431eed30c8390e03116abfbc13f3
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_RecentNeoLabHealReceipts_Inner = { "RecentNeoLabHealReceipts", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FNeomonHealReceipt, METADATA_PARAMS(0, nullptr) }; // 96a69508eb1847663d4e7350b604a822b6d35b4b
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_RecentNeoLabHealReceipts = { "RecentNeoLabHealReceipts", nullptr, (EPropertyFlags)0x0020080000002000, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTPlayerState, RecentNeoLabHealReceipts), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RecentNeoLabHealReceipts_MetaData), NewProp_RecentNeoLabHealReceipts_MetaData) }; // 96a69508eb1847663d4e7350b604a822b6d35b4b
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Profile,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ScanPolicy,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PublicSnapshot,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnProfileChanged,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnNeoLabHealResult,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RecentNeoLabHealReceipts_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RecentNeoLabHealReceipts,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class ANeomonNXTPlayerState Property Definitions *********************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_APlayerState,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_ANeomonNXTPlayerState,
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
	0x009002A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static void ANeomonNXTPlayerState_StaticRegisterNativesANeomonNXTPlayerState()
{
	UClass* Class = ANeomonNXTPlayerState::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_ANeomonNXTPlayerState;
UClass* Z_Construct_UClass_ANeomonNXTPlayerState(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = ANeomonNXTPlayerState;
		if (!Z_Registration_Info_UClass_ANeomonNXTPlayerState.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("NeomonNXTPlayerState"),
				Z_Registration_Info_UClass_ANeomonNXTPlayerState.InnerSingleton,
				ANeomonNXTPlayerState_StaticRegisterNativesANeomonNXTPlayerState,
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
		return Z_Registration_Info_UClass_ANeomonNXTPlayerState.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_ANeomonNXTPlayerState.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ANeomonNXTPlayerState.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_ANeomonNXTPlayerState.OuterSingleton;
}
#if VALIDATE_CLASS_REPS
void ANeomonNXTPlayerState::ValidateGeneratedRepEnums(const TArray<struct FRepRecord>& ClassReps) const
{
	static FName Name_ScanPolicy(TEXT("ScanPolicy"));
	static FName Name_PublicSnapshot(TEXT("PublicSnapshot"));
	const bool bIsValid = true
		&& Name_ScanPolicy == ClassReps[(int32)ENetFields_Private::ScanPolicy].Property->GetFName()
		&& Name_PublicSnapshot == ClassReps[(int32)ENetFields_Private::PublicSnapshot].Property->GetFName();
	checkf(bIsValid, TEXT("UHT Generated Rep Indices do not match runtime populated Rep Indices for properties in ANeomonNXTPlayerState"));
}
#endif
#undef UHT_STATICS
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, ANeomonNXTPlayerState);
ANeomonNXTPlayerState::~ANeomonNXTPlayerState() {}
// ********** End Class ANeomonNXTPlayerState ******************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTPlayerState_h__Script_NeomonNXTRuntime_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ANeomonNXTPlayerState, TEXT("ANeomonNXTPlayerState"), &Z_Registration_Info_UClass_ANeomonNXTPlayerState, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ANeomonNXTPlayerState), 1366745088U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTPlayerState_h__Script_NeomonNXTRuntime_f982058d96f884fca81412c17043de358c7c03bf{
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
