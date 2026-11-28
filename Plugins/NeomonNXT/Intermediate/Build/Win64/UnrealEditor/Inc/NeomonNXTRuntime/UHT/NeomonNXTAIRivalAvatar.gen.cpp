// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NeomonNXTAIRivalAvatar.h"
#include "NeomonNXTTypes.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeNeomonNXTAIRivalAvatar() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FBox(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_AActor(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_USceneComponent(ETypeConstructPhase);
PAPER2D_API UClass* Z_Construct_UClass_UPaperFlipbookComponent(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_ANeomonNXTAIRivalAvatar(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonOwnedPartner(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_ANeomonNXTAIRivalAvatar(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTNameplateComponent(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_ANeomonNXTPartnerFollower(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTTamerAnimationSet(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class ANeomonNXTAIRivalAvatar Function BP_OnRivalIdentityChanged ***************
struct NeomonNXTAIRivalAvatar_eventBP_OnRivalIdentityChanged_Parms
{
	FString NewRivalId;
	FString NewDisplayName;
	int32 NewLevel;
};
static FName NAME_ANeomonNXTAIRivalAvatar_BP_OnRivalIdentityChanged = FName(TEXT("BP_OnRivalIdentityChanged"));
void ANeomonNXTAIRivalAvatar::BP_OnRivalIdentityChanged(const FString& NewRivalId, const FString& NewDisplayName, int32 NewLevel)
{
	NeomonNXTAIRivalAvatar_eventBP_OnRivalIdentityChanged_Parms Parms;
	Parms.NewRivalId=NewRivalId;
	Parms.NewDisplayName=NewDisplayName;
	Parms.NewLevel=NewLevel;
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTAIRivalAvatar_BP_OnRivalIdentityChanged);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTAIRivalAvatar_BP_OnRivalIdentityChanged_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|AI Rival" },
		{ "ModuleRelativePath", "Public/NeomonNXTAIRivalAvatar.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NewRivalId_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NewDisplayName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function BP_OnRivalIdentityChanged constinit property declarations *************
	static const UECodeGen_Private::FStrPropertyParams NewProp_NewRivalId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_NewDisplayName;
	static const UECodeGen_Private::FIntPropertyParams NewProp_NewLevel;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function BP_OnRivalIdentityChanged constinit property declarations ***************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function BP_OnRivalIdentityChanged Property Definitions ************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_NewRivalId = { "NewRivalId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTAIRivalAvatar_eventBP_OnRivalIdentityChanged_Parms, NewRivalId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NewRivalId_MetaData), NewProp_NewRivalId_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_NewDisplayName = { "NewDisplayName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTAIRivalAvatar_eventBP_OnRivalIdentityChanged_Parms, NewDisplayName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NewDisplayName_MetaData), NewProp_NewDisplayName_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_NewLevel = { "NewLevel", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTAIRivalAvatar_eventBP_OnRivalIdentityChanged_Parms, NewLevel), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NewRivalId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NewDisplayName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NewLevel,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function BP_OnRivalIdentityChanged Property Definitions **************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTAIRivalAvatar, nullptr, "BP_OnRivalIdentityChanged", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTAIRivalAvatar_eventBP_OnRivalIdentityChanged_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x08080800, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTAIRivalAvatar_eventBP_OnRivalIdentityChanged_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTAIRivalAvatar_BP_OnRivalIdentityChanged(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Class ANeomonNXTAIRivalAvatar Function BP_OnRivalIdentityChanged *****************

// ********** Begin Class ANeomonNXTAIRivalAvatar Function InitializeAvatar ************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTAIRivalAvatar_InitializeAvatar_Statics
struct UHT_STATICS
{
	struct NeomonNXTAIRivalAvatar_eventInitializeAvatar_Parms
	{
		FString InRivalId;
		FString InDisplayName;
		int32 InMapId;
		int32 InTamerLevel;
		FBox InPatrolBounds;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|AI Rival" },
		{ "ModuleRelativePath", "Public/NeomonNXTAIRivalAvatar.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InRivalId_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InDisplayName_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InPatrolBounds_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function InitializeAvatar constinit property declarations **********************
	static const UECodeGen_Private::FStrPropertyParams NewProp_InRivalId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_InDisplayName;
	static const UECodeGen_Private::FIntPropertyParams NewProp_InMapId;
	static const UECodeGen_Private::FIntPropertyParams NewProp_InTamerLevel;
	static const UECodeGen_Private::FStructPropertyParams NewProp_InPatrolBounds;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function InitializeAvatar constinit property declarations ************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function InitializeAvatar Property Definitions *********************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_InRivalId = { "InRivalId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTAIRivalAvatar_eventInitializeAvatar_Parms, InRivalId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InRivalId_MetaData), NewProp_InRivalId_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_InDisplayName = { "InDisplayName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTAIRivalAvatar_eventInitializeAvatar_Parms, InDisplayName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InDisplayName_MetaData), NewProp_InDisplayName_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_InMapId = { "InMapId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTAIRivalAvatar_eventInitializeAvatar_Parms, InMapId), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_InTamerLevel = { "InTamerLevel", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTAIRivalAvatar_eventInitializeAvatar_Parms, InTamerLevel), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_InPatrolBounds = { "InPatrolBounds", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTAIRivalAvatar_eventInitializeAvatar_Parms, InPatrolBounds), Z_Construct_UScriptStruct_FBox, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InPatrolBounds_MetaData), NewProp_InPatrolBounds_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_InRivalId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_InDisplayName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_InMapId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_InTamerLevel,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_InPatrolBounds,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function InitializeAvatar Property Definitions ***********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTAIRivalAvatar, nullptr, "InitializeAvatar", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTAIRivalAvatar_eventInitializeAvatar_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04C20401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTAIRivalAvatar_eventInitializeAvatar_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTAIRivalAvatar_InitializeAvatar(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTAIRivalAvatar::execInitializeAvatar)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_InRivalId);
	P_GET_PROPERTY(FStrProperty,Z_Param_InDisplayName);
	P_GET_PROPERTY(FIntProperty,Z_Param_InMapId);
	P_GET_PROPERTY(FIntProperty,Z_Param_InTamerLevel);
	P_GET_STRUCT_REF(FBox,Z_Param_Out_InPatrolBounds);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->InitializeAvatar(Z_Param_InRivalId,Z_Param_InDisplayName,Z_Param_InMapId,Z_Param_InTamerLevel,Z_Param_Out_InPatrolBounds);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTAIRivalAvatar Function InitializeAvatar **************************

// ********** Begin Class ANeomonNXTAIRivalAvatar Function IsForRival ******************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTAIRivalAvatar_IsForRival_Statics
struct UHT_STATICS
{
	struct NeomonNXTAIRivalAvatar_eventIsForRival_Parms
	{
		FString InRivalId;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|AI Rival" },
		{ "ModuleRelativePath", "Public/NeomonNXTAIRivalAvatar.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InRivalId_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsForRival constinit property declarations ****************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_InRivalId;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTAIRivalAvatar_eventIsForRival_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsForRival constinit property declarations ******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsForRival Property Definitions ***************************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_InRivalId = { "InRivalId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTAIRivalAvatar_eventIsForRival_Parms, InRivalId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InRivalId_MetaData), NewProp_InRivalId_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTAIRivalAvatar_eventIsForRival_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_InRivalId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function IsForRival Property Definitions *****************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTAIRivalAvatar, nullptr, "IsForRival", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTAIRivalAvatar_eventIsForRival_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTAIRivalAvatar_eventIsForRival_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTAIRivalAvatar_IsForRival(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTAIRivalAvatar::execIsForRival)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_InRivalId);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsForRival(Z_Param_InRivalId);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTAIRivalAvatar Function IsForRival ********************************

// ********** Begin Class ANeomonNXTAIRivalAvatar Function OnRep_Identity **************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTAIRivalAvatar_OnRep_Identity_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTAIRivalAvatar.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function OnRep_Identity constinit property declarations ************************
// ********** End Function OnRep_Identity constinit property declarations **************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTAIRivalAvatar, nullptr, "OnRep_Identity", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00080401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_ANeomonNXTAIRivalAvatar_OnRep_Identity(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTAIRivalAvatar::execOnRep_Identity)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_Identity();
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTAIRivalAvatar Function OnRep_Identity ****************************

// ********** Begin Class ANeomonNXTAIRivalAvatar Function RefreshLeaderFollower *******************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTAIRivalAvatar_RefreshLeaderFollower_Statics
struct UHT_STATICS
{
	struct NeomonNXTAIRivalAvatar_eventRefreshLeaderFollower_Parms
	{
		FNeomonOwnedPartner Partner;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|AI Rival" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Pass an invalid partner to remove the companion when the party is empty. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTAIRivalAvatar.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Pass an invalid partner to remove the companion when the party is empty." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Partner_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function RefreshLeaderFollower constinit property declarations *****************
	static const UECodeGen_Private::FStructPropertyParams NewProp_Partner;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function RefreshLeaderFollower constinit property declarations *******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function RefreshLeaderFollower Property Definitions ****************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Partner = { "Partner", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTAIRivalAvatar_eventRefreshLeaderFollower_Parms, Partner), Z_Construct_UScriptStruct_FNeomonOwnedPartner, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Partner_MetaData), NewProp_Partner_MetaData) }; // 461db0f4ead1e8547fdef166d81be899a9c6f193
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Partner,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function RefreshLeaderFollower Property Definitions ******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTAIRivalAvatar, nullptr, "RefreshLeaderFollower", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTAIRivalAvatar_eventRefreshLeaderFollower_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTAIRivalAvatar_eventRefreshLeaderFollower_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTAIRivalAvatar_RefreshLeaderFollower(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTAIRivalAvatar::execRefreshLeaderFollower)
{
	P_GET_STRUCT_REF(FNeomonOwnedPartner,Z_Param_Out_Partner);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->RefreshLeaderFollower(Z_Param_Out_Partner);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTAIRivalAvatar Function RefreshLeaderFollower *********************

// ********** Begin Class ANeomonNXTAIRivalAvatar **************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_ANeomonNXTAIRivalAvatar_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Lightweight replicated visual proxy for a persistent simulated AI tamer record. */" },
#endif
		{ "IncludePath", "NeomonNXTAIRivalAvatar.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTAIRivalAvatar.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Lightweight replicated visual proxy for a persistent simulated AI tamer record." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Root_MetaData[] = {
		{ "Category", "Neomon NXT|AI Rival" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTAIRivalAvatar.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Sprite_MetaData[] = {
		{ "Category", "Neomon NXT|AI Rival" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTAIRivalAvatar.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Nameplate_MetaData[] = {
		{ "Category", "Neomon NXT|AI Rival" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTAIRivalAvatar.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RivalId_MetaData[] = {
		{ "Category", "Neomon NXT|AI Rival" },
		{ "ModuleRelativePath", "Public/NeomonNXTAIRivalAvatar.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DisplayName_MetaData[] = {
		{ "Category", "Neomon NXT|AI Rival" },
		{ "ModuleRelativePath", "Public/NeomonNXTAIRivalAvatar.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MapId_MetaData[] = {
		{ "Category", "Neomon NXT|AI Rival" },
		{ "ModuleRelativePath", "Public/NeomonNXTAIRivalAvatar.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TamerLevel_MetaData[] = {
		{ "Category", "Neomon NXT|AI Rival" },
		{ "ModuleRelativePath", "Public/NeomonNXTAIRivalAvatar.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LeaderFollower_MetaData[] = {
		{ "Category", "Neomon NXT|AI Rival" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** One companion, bound to the persistent record's real first party instance. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTAIRivalAvatar.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "One companion, bound to the persistent record's real first party instance." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PatrolSpeed_MetaData[] = {
		{ "Category", "Neomon NXT|AI Rival" },
		{ "ModuleRelativePath", "Public/NeomonNXTAIRivalAvatar.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AnimationSet_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTAIRivalAvatar.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class ANeomonNXTAIRivalAvatar constinit property declarations ******************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Root;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Sprite;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Nameplate;
	static const UECodeGen_Private::FStrPropertyParams NewProp_RivalId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_DisplayName;
	static const UECodeGen_Private::FIntPropertyParams NewProp_MapId;
	static const UECodeGen_Private::FIntPropertyParams NewProp_TamerLevel;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_LeaderFollower;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_PatrolSpeed;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_AnimationSet;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class ANeomonNXTAIRivalAvatar constinit property declarations ********************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("InitializeAvatar"), .Pointer = &ANeomonNXTAIRivalAvatar::execInitializeAvatar },
		{ .NameUTF8 = UTF8TEXT("IsForRival"), .Pointer = &ANeomonNXTAIRivalAvatar::execIsForRival },
		{ .NameUTF8 = UTF8TEXT("OnRep_Identity"), .Pointer = &ANeomonNXTAIRivalAvatar::execOnRep_Identity },
		{ .NameUTF8 = UTF8TEXT("RefreshLeaderFollower"), .Pointer = &ANeomonNXTAIRivalAvatar::execRefreshLeaderFollower },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_ANeomonNXTAIRivalAvatar_BP_OnRivalIdentityChanged, "BP_OnRivalIdentityChanged" }, // 50ff1176014ed799ea4423f6b115980031df686e
		{ &Z_Construct_UFunction_ANeomonNXTAIRivalAvatar_InitializeAvatar, "InitializeAvatar" }, // f5c11aa67846e2e2e72a15dd238beb7fc5391136
		{ &Z_Construct_UFunction_ANeomonNXTAIRivalAvatar_IsForRival, "IsForRival" }, // 09b1bf101e37f7969146eb1bfbc7cab60ffbd9db
		{ &Z_Construct_UFunction_ANeomonNXTAIRivalAvatar_OnRep_Identity, "OnRep_Identity" }, // b2853352004afdebb7ec9fa2f7a36b512e5b1d9f
		{ &Z_Construct_UFunction_ANeomonNXTAIRivalAvatar_RefreshLeaderFollower, "RefreshLeaderFollower" }, // 096c571cf7a3e9bf53afd215cbc20d0872fba93c
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ANeomonNXTAIRivalAvatar>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class ANeomonNXTAIRivalAvatar Property Definitions *****************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Root = { "Root", nullptr, (EPropertyFlags)0x01140000000a001d, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTAIRivalAvatar, Root), Z_Construct_UClass_USceneComponent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Root_MetaData), NewProp_Root_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Sprite = { "Sprite", nullptr, (EPropertyFlags)0x01140000000a001d, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTAIRivalAvatar, Sprite), Z_Construct_UClass_UPaperFlipbookComponent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Sprite_MetaData), NewProp_Sprite_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Nameplate = { "Nameplate", nullptr, (EPropertyFlags)0x01140000000a001d, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTAIRivalAvatar, Nameplate), Z_Construct_UClass_UNeomonNXTNameplateComponent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Nameplate_MetaData), NewProp_Nameplate_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_RivalId = { "RivalId", "OnRep_Identity", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTAIRivalAvatar, RivalId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RivalId_MetaData), NewProp_RivalId_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_DisplayName = { "DisplayName", "OnRep_Identity", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTAIRivalAvatar, DisplayName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DisplayName_MetaData), NewProp_DisplayName_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_MapId = { "MapId", nullptr, (EPropertyFlags)0x0010000000000034, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTAIRivalAvatar, MapId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MapId_MetaData), NewProp_MapId_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_TamerLevel = { "TamerLevel", "OnRep_Identity", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTAIRivalAvatar, TamerLevel), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TamerLevel_MetaData), NewProp_TamerLevel_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_LeaderFollower = { "LeaderFollower", nullptr, (EPropertyFlags)0x0114000000000034, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTAIRivalAvatar, LeaderFollower), Z_Construct_UClass_ANeomonNXTPartnerFollower, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LeaderFollower_MetaData), NewProp_LeaderFollower_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_PatrolSpeed = { "PatrolSpeed", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTAIRivalAvatar, PatrolSpeed), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PatrolSpeed_MetaData), NewProp_PatrolSpeed_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_AnimationSet = { "AnimationSet", nullptr, (EPropertyFlags)0x0144000000002000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTAIRivalAvatar, AnimationSet), Z_Construct_UClass_UNeomonNXTTamerAnimationSet, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AnimationSet_MetaData), NewProp_AnimationSet_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Root,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Sprite,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Nameplate,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RivalId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_DisplayName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MapId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TamerLevel,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_LeaderFollower,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PatrolSpeed,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_AnimationSet,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class ANeomonNXTAIRivalAvatar Property Definitions *******************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_AActor,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_ANeomonNXTAIRivalAvatar,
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
static void ANeomonNXTAIRivalAvatar_StaticRegisterNativesANeomonNXTAIRivalAvatar()
{
	UClass* Class = ANeomonNXTAIRivalAvatar::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_ANeomonNXTAIRivalAvatar;
UClass* Z_Construct_UClass_ANeomonNXTAIRivalAvatar(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = ANeomonNXTAIRivalAvatar;
		if (!Z_Registration_Info_UClass_ANeomonNXTAIRivalAvatar.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("NeomonNXTAIRivalAvatar"),
				Z_Registration_Info_UClass_ANeomonNXTAIRivalAvatar.InnerSingleton,
				ANeomonNXTAIRivalAvatar_StaticRegisterNativesANeomonNXTAIRivalAvatar,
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
		return Z_Registration_Info_UClass_ANeomonNXTAIRivalAvatar.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_ANeomonNXTAIRivalAvatar.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ANeomonNXTAIRivalAvatar.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_ANeomonNXTAIRivalAvatar.OuterSingleton;
}
#if VALIDATE_CLASS_REPS
void ANeomonNXTAIRivalAvatar::ValidateGeneratedRepEnums(const TArray<struct FRepRecord>& ClassReps) const
{
	static FName Name_RivalId(TEXT("RivalId"));
	static FName Name_DisplayName(TEXT("DisplayName"));
	static FName Name_MapId(TEXT("MapId"));
	static FName Name_TamerLevel(TEXT("TamerLevel"));
	static FName Name_LeaderFollower(TEXT("LeaderFollower"));
	const bool bIsValid = true
		&& Name_RivalId == ClassReps[(int32)ENetFields_Private::RivalId].Property->GetFName()
		&& Name_DisplayName == ClassReps[(int32)ENetFields_Private::DisplayName].Property->GetFName()
		&& Name_MapId == ClassReps[(int32)ENetFields_Private::MapId].Property->GetFName()
		&& Name_TamerLevel == ClassReps[(int32)ENetFields_Private::TamerLevel].Property->GetFName()
		&& Name_LeaderFollower == ClassReps[(int32)ENetFields_Private::LeaderFollower].Property->GetFName();
	checkf(bIsValid, TEXT("UHT Generated Rep Indices do not match runtime populated Rep Indices for properties in ANeomonNXTAIRivalAvatar"));
}
#endif
#undef UHT_STATICS
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, ANeomonNXTAIRivalAvatar);
ANeomonNXTAIRivalAvatar::~ANeomonNXTAIRivalAvatar() {}
// ********** End Class ANeomonNXTAIRivalAvatar ****************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTAIRivalAvatar_h__Script_NeomonNXTRuntime_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ANeomonNXTAIRivalAvatar, TEXT("ANeomonNXTAIRivalAvatar"), &Z_Registration_Info_UClass_ANeomonNXTAIRivalAvatar, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ANeomonNXTAIRivalAvatar), 3790740649U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTAIRivalAvatar_h__Script_NeomonNXTRuntime_b0c95b8c7d99e174269139e493d80de010bf45a3{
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
