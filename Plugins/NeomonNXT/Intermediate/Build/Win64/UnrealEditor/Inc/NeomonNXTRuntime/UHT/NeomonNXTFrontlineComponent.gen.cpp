// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NeomonNXTFrontlineComponent.h"
#include "NeomonNXTFrontlineTypes.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeNeomonNXTFrontlineComponent() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FGuid(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_UActorComponent(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UFunction* Z_Construct_UDelegateFunction_NeomonNXTRuntime_NeomonFrontlineChanged__DelegateSignature(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonFrontlineLobby(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonFrontlineState(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTFrontlineComponent(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTFrontlineComponent(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Delegate FNeomonFrontlineChanged ***********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_NeomonNXTRuntime_NeomonFrontlineChanged__DelegateSignature_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FNeomonFrontlineChanged constinit property declarations ***************
// ********** End Delegate FNeomonFrontlineChanged constinit property declarations *****************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime, nullptr, "NeomonFrontlineChanged__DelegateSignature", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UDelegateFunction_NeomonNXTRuntime_NeomonFrontlineChanged__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FNeomonFrontlineChanged *************************************************

// ********** Begin Class UNeomonNXTFrontlineComponent Function IsBattleActive *********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTFrontlineComponent_IsBattleActive_Statics
struct UHT_STATICS
{
	struct NeomonNXTFrontlineComponent_eventIsBattleActive_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Keep battle lifecycle separate from UActorComponent activation and its reflected IsActive function.\n" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineComponent.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Keep battle lifecycle separate from UActorComponent activation and its reflected IsActive function." },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Function IsBattleActive constinit property declarations ************************
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTFrontlineComponent_eventIsBattleActive_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsBattleActive constinit property declarations **************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsBattleActive Property Definitions ***********************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTFrontlineComponent_eventIsBattleActive_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function IsBattleActive Property Definitions *************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTFrontlineComponent, nullptr, "IsBattleActive", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTFrontlineComponent_eventIsBattleActive_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTFrontlineComponent_eventIsBattleActive_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTFrontlineComponent_IsBattleActive(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTFrontlineComponent::execIsBattleActive)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsBattleActive();
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTFrontlineComponent Function IsBattleActive ***********************

// ********** Begin Class UNeomonNXTFrontlineComponent Function IsBusy *****************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTFrontlineComponent_IsBusy_Statics
struct UHT_STATICS
{
	struct NeomonNXTFrontlineComponent_eventIsBusy_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsBusy constinit property declarations ********************************
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTFrontlineComponent_eventIsBusy_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsBusy constinit property declarations **********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsBusy Property Definitions *******************************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTFrontlineComponent_eventIsBusy_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function IsBusy Property Definitions *********************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTFrontlineComponent, nullptr, "IsBusy", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTFrontlineComponent_eventIsBusy_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTFrontlineComponent_eventIsBusy_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTFrontlineComponent_IsBusy(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTFrontlineComponent::execIsBusy)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsBusy();
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTFrontlineComponent Function IsBusy *******************************

// ********** Begin Class UNeomonNXTFrontlineComponent Function OnRep_Lobby ************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTFrontlineComponent_OnRep_Lobby_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function OnRep_Lobby constinit property declarations ***************************
// ********** End Function OnRep_Lobby constinit property declarations *****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTFrontlineComponent, nullptr, "OnRep_Lobby", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00040401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_UNeomonNXTFrontlineComponent_OnRep_Lobby(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTFrontlineComponent::execOnRep_Lobby)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_Lobby();
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTFrontlineComponent Function OnRep_Lobby **************************

// ********** Begin Class UNeomonNXTFrontlineComponent Function OnRep_State ************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTFrontlineComponent_OnRep_State_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function OnRep_State constinit property declarations ***************************
// ********** End Function OnRep_State constinit property declarations *****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTFrontlineComponent, nullptr, "OnRep_State", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00040401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_UNeomonNXTFrontlineComponent_OnRep_State(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTFrontlineComponent::execOnRep_State)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_State();
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTFrontlineComponent Function OnRep_State **************************

// ********** Begin Class UNeomonNXTFrontlineComponent Function ServerDismiss **********************
struct NeomonNXTFrontlineComponent_eventServerDismiss_Parms
{
	FGuid BattleId;
};
static FName NAME_UNeomonNXTFrontlineComponent_ServerDismiss = FName(TEXT("ServerDismiss"));
void UNeomonNXTFrontlineComponent::ServerDismiss(FGuid BattleId)
{
	NeomonNXTFrontlineComponent_eventServerDismiss_Parms Parms;
	Parms.BattleId=BattleId;
	UFunction* Func = FindFunctionChecked(NAME_UNeomonNXTFrontlineComponent_ServerDismiss);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTFrontlineComponent_ServerDismiss_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerDismiss constinit property declarations *************************
	static const UECodeGen_Private::FStructPropertyParams NewProp_BattleId;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ServerDismiss constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ServerDismiss Property Definitions ************************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_BattleId = { "BattleId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTFrontlineComponent_eventServerDismiss_Parms, BattleId), Z_Construct_UScriptStruct_FGuid, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_BattleId,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ServerDismiss Property Definitions **************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTFrontlineComponent, nullptr, "ServerDismiss", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTFrontlineComponent_eventServerDismiss_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04A20CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTFrontlineComponent_eventServerDismiss_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTFrontlineComponent_ServerDismiss(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTFrontlineComponent::execServerDismiss)
{
	P_GET_STRUCT(FGuid,Z_Param_BattleId);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerDismiss_Implementation(Z_Param_BattleId);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTFrontlineComponent Function ServerDismiss ************************

// ********** Begin Class UNeomonNXTFrontlineComponent Function ServerForfeit **********************
struct NeomonNXTFrontlineComponent_eventServerForfeit_Parms
{
	FGuid BattleId;
};
static FName NAME_UNeomonNXTFrontlineComponent_ServerForfeit = FName(TEXT("ServerForfeit"));
void UNeomonNXTFrontlineComponent::ServerForfeit(FGuid BattleId)
{
	NeomonNXTFrontlineComponent_eventServerForfeit_Parms Parms;
	Parms.BattleId=BattleId;
	UFunction* Func = FindFunctionChecked(NAME_UNeomonNXTFrontlineComponent_ServerForfeit);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTFrontlineComponent_ServerForfeit_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerForfeit constinit property declarations *************************
	static const UECodeGen_Private::FStructPropertyParams NewProp_BattleId;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ServerForfeit constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ServerForfeit Property Definitions ************************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_BattleId = { "BattleId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTFrontlineComponent_eventServerForfeit_Parms, BattleId), Z_Construct_UScriptStruct_FGuid, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_BattleId,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ServerForfeit Property Definitions **************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTFrontlineComponent, nullptr, "ServerForfeit", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTFrontlineComponent_eventServerForfeit_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04A20CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTFrontlineComponent_eventServerForfeit_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTFrontlineComponent_ServerForfeit(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTFrontlineComponent::execServerForfeit)
{
	P_GET_STRUCT(FGuid,Z_Param_BattleId);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerForfeit_Implementation(Z_Param_BattleId);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTFrontlineComponent Function ServerForfeit ************************

// ********** Begin Class UNeomonNXTFrontlineComponent Function ServerRefresh **********************
static FName NAME_UNeomonNXTFrontlineComponent_ServerRefresh = FName(TEXT("ServerRefresh"));
void UNeomonNXTFrontlineComponent::ServerRefresh()
{
	UFunction* Func = FindFunctionChecked(NAME_UNeomonNXTFrontlineComponent_ServerRefresh);
	ProcessEvent(Func,NULL);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTFrontlineComponent_ServerRefresh_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerRefresh constinit property declarations *************************
// ********** End Function ServerRefresh constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTFrontlineComponent, nullptr, "ServerRefresh", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04220CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_UNeomonNXTFrontlineComponent_ServerRefresh(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTFrontlineComponent::execServerRefresh)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerRefresh_Implementation();
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTFrontlineComponent Function ServerRefresh ************************

// ********** Begin Class UNeomonNXTFrontlineComponent Function ServerStart ************************
struct NeomonNXTFrontlineComponent_eventServerStart_Parms
{
	FString RivalId;
	int32 ArenaIndex;
};
static FName NAME_UNeomonNXTFrontlineComponent_ServerStart = FName(TEXT("ServerStart"));
void UNeomonNXTFrontlineComponent::ServerStart(const FString& RivalId, int32 ArenaIndex)
{
	NeomonNXTFrontlineComponent_eventServerStart_Parms Parms;
	Parms.RivalId=RivalId;
	Parms.ArenaIndex=ArenaIndex;
	UFunction* Func = FindFunctionChecked(NAME_UNeomonNXTFrontlineComponent_ServerStart);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTFrontlineComponent_ServerStart_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RivalId_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerStart constinit property declarations ***************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_RivalId;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ArenaIndex;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ServerStart constinit property declarations *****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ServerStart Property Definitions **************************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_RivalId = { "RivalId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTFrontlineComponent_eventServerStart_Parms, RivalId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RivalId_MetaData), NewProp_RivalId_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_ArenaIndex = { "ArenaIndex", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTFrontlineComponent_eventServerStart_Parms, ArenaIndex), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RivalId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ArenaIndex,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ServerStart Property Definitions ****************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTFrontlineComponent, nullptr, "ServerStart", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTFrontlineComponent_eventServerStart_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04220CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTFrontlineComponent_eventServerStart_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTFrontlineComponent_ServerStart(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTFrontlineComponent::execServerStart)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_RivalId);
	P_GET_PROPERTY(FIntProperty,Z_Param_ArenaIndex);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerStart_Implementation(Z_Param_RivalId,Z_Param_ArenaIndex);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTFrontlineComponent Function ServerStart **************************

// ********** Begin Class UNeomonNXTFrontlineComponent *********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UNeomonNXTFrontlineComponent_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintSpawnableComponent", "" },
		{ "ClassGroupNames", "Neomon" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Server-owned Frontline simulation. Clients receive bounded presentation state, never rival accounts. */" },
#endif
		{ "IncludePath", "NeomonNXTFrontlineComponent.h" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineComponent.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Server-owned Frontline simulation. Clients receive bounded presentation state, never rival accounts." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Lobby_MetaData[] = {
		{ "Category", "NeomonNXTFrontlineComponent" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_State_MetaData[] = {
		{ "Category", "NeomonNXTFrontlineComponent" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnFrontlineChanged_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UNeomonNXTFrontlineComponent constinit property declarations *************
	static const UECodeGen_Private::FStructPropertyParams NewProp_Lobby;
	static const UECodeGen_Private::FStructPropertyParams NewProp_State;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnFrontlineChanged;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UNeomonNXTFrontlineComponent constinit property declarations ***************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("IsBattleActive"), .Pointer = &UNeomonNXTFrontlineComponent::execIsBattleActive },
		{ .NameUTF8 = UTF8TEXT("IsBusy"), .Pointer = &UNeomonNXTFrontlineComponent::execIsBusy },
		{ .NameUTF8 = UTF8TEXT("OnRep_Lobby"), .Pointer = &UNeomonNXTFrontlineComponent::execOnRep_Lobby },
		{ .NameUTF8 = UTF8TEXT("OnRep_State"), .Pointer = &UNeomonNXTFrontlineComponent::execOnRep_State },
		{ .NameUTF8 = UTF8TEXT("ServerDismiss"), .Pointer = &UNeomonNXTFrontlineComponent::execServerDismiss },
		{ .NameUTF8 = UTF8TEXT("ServerForfeit"), .Pointer = &UNeomonNXTFrontlineComponent::execServerForfeit },
		{ .NameUTF8 = UTF8TEXT("ServerRefresh"), .Pointer = &UNeomonNXTFrontlineComponent::execServerRefresh },
		{ .NameUTF8 = UTF8TEXT("ServerStart"), .Pointer = &UNeomonNXTFrontlineComponent::execServerStart },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UNeomonNXTFrontlineComponent_IsBattleActive, "IsBattleActive" }, // e7e8e4e2d3e9781c67fd8af75591f76052aec8c8
		{ &Z_Construct_UFunction_UNeomonNXTFrontlineComponent_IsBusy, "IsBusy" }, // aa7dd20d8c0d8f6398417874e9d76aa59e89b765
		{ &Z_Construct_UFunction_UNeomonNXTFrontlineComponent_OnRep_Lobby, "OnRep_Lobby" }, // 1e9c2c7dddc7b9dde887503f04e17856d00288b3
		{ &Z_Construct_UFunction_UNeomonNXTFrontlineComponent_OnRep_State, "OnRep_State" }, // 1a19b7b07795648b7095da7a642d5ce86ce97cd0
		{ &Z_Construct_UFunction_UNeomonNXTFrontlineComponent_ServerDismiss, "ServerDismiss" }, // a8a4ebc5253a93e8d16883f06f6dd802e5da3280
		{ &Z_Construct_UFunction_UNeomonNXTFrontlineComponent_ServerForfeit, "ServerForfeit" }, // 6cb6013b6d2aa633c6e4d26257353ec7b9bfa1c8
		{ &Z_Construct_UFunction_UNeomonNXTFrontlineComponent_ServerRefresh, "ServerRefresh" }, // 3afafcdd378d90e28537bf08fdcaa79d8536e014
		{ &Z_Construct_UFunction_UNeomonNXTFrontlineComponent_ServerStart, "ServerStart" }, // e16d088f92d97dd322179a46536f43c5890778d0
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UNeomonNXTFrontlineComponent>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UNeomonNXTFrontlineComponent Property Definitions ************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Lobby = { "Lobby", "OnRep_Lobby", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTFrontlineComponent, Lobby), Z_Construct_UScriptStruct_FNeomonFrontlineLobby, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Lobby_MetaData), NewProp_Lobby_MetaData) }; // 809e03c66dd26e48e4a53a155b310fd4c7680264
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_State = { "State", "OnRep_State", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTFrontlineComponent, State), Z_Construct_UScriptStruct_FNeomonFrontlineState, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_State_MetaData), NewProp_State_MetaData) }; // 10544f6da7da2d57fb10713f9b7daa689ef58827
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnFrontlineChanged = { "OnFrontlineChanged", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTFrontlineComponent, OnFrontlineChanged), Z_Construct_UDelegateFunction_NeomonNXTRuntime_NeomonFrontlineChanged__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnFrontlineChanged_MetaData), NewProp_OnFrontlineChanged_MetaData) }; // 83c335f8770a933e2aa5cc35096f310d15e4ff78
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Lobby,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_State,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnFrontlineChanged,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UNeomonNXTFrontlineComponent Property Definitions **************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UActorComponent,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UNeomonNXTFrontlineComponent,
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
	0x00B000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static void UNeomonNXTFrontlineComponent_StaticRegisterNativesUNeomonNXTFrontlineComponent()
{
	UClass* Class = UNeomonNXTFrontlineComponent::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UNeomonNXTFrontlineComponent;
UClass* Z_Construct_UClass_UNeomonNXTFrontlineComponent(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UNeomonNXTFrontlineComponent;
		if (!Z_Registration_Info_UClass_UNeomonNXTFrontlineComponent.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("NeomonNXTFrontlineComponent"),
				Z_Registration_Info_UClass_UNeomonNXTFrontlineComponent.InnerSingleton,
				UNeomonNXTFrontlineComponent_StaticRegisterNativesUNeomonNXTFrontlineComponent,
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
		return Z_Registration_Info_UClass_UNeomonNXTFrontlineComponent.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UNeomonNXTFrontlineComponent.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UNeomonNXTFrontlineComponent.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UNeomonNXTFrontlineComponent.OuterSingleton;
}
#if VALIDATE_CLASS_REPS
void UNeomonNXTFrontlineComponent::ValidateGeneratedRepEnums(const TArray<struct FRepRecord>& ClassReps) const
{
	static FName Name_Lobby(TEXT("Lobby"));
	static FName Name_State(TEXT("State"));
	const bool bIsValid = true
		&& Name_Lobby == ClassReps[(int32)ENetFields_Private::Lobby].Property->GetFName()
		&& Name_State == ClassReps[(int32)ENetFields_Private::State].Property->GetFName();
	checkf(bIsValid, TEXT("UHT Generated Rep Indices do not match runtime populated Rep Indices for properties in UNeomonNXTFrontlineComponent"));
}
#endif
#undef UHT_STATICS
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UNeomonNXTFrontlineComponent);
UNeomonNXTFrontlineComponent::~UNeomonNXTFrontlineComponent() {}
// ********** End Class UNeomonNXTFrontlineComponent ***********************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTFrontlineComponent_h__Script_NeomonNXTRuntime_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UNeomonNXTFrontlineComponent, TEXT("UNeomonNXTFrontlineComponent"), &Z_Registration_Info_UClass_UNeomonNXTFrontlineComponent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UNeomonNXTFrontlineComponent), 412800743U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTFrontlineComponent_h__Script_NeomonNXTRuntime_b9c9539dbbf9f24dc9c7f01965e3d05558fa862f{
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
