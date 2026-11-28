// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NeomonNXTSocialComponent.h"
#include "NeomonNXTSocialTypes.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeNeomonNXTSocialComponent() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UActorComponent(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UEnum* Z_Construct_UEnum_NeomonNXTRuntime_ENeomonSocialAction(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTSocialComponent(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UFunction* Z_Construct_UDelegateFunction_NeomonNXTRuntime_NeomonSocialChangedEvent__DelegateSignature(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UFunction* Z_Construct_UDelegateFunction_NeomonNXTRuntime_NeomonSocialResultEvent__DelegateSignature(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonSocialState(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTSocialComponent(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Delegate FNeomonSocialChangedEvent *********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_NeomonNXTRuntime_NeomonSocialChangedEvent__DelegateSignature_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTSocialComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FNeomonSocialChangedEvent constinit property declarations *************
// ********** End Delegate FNeomonSocialChangedEvent constinit property declarations ***************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime, nullptr, "NeomonSocialChangedEvent__DelegateSignature", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UDelegateFunction_NeomonNXTRuntime_NeomonSocialChangedEvent__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FNeomonSocialChangedEvent ***********************************************

// ********** Begin Delegate FNeomonSocialResultEvent **********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_NeomonNXTRuntime_NeomonSocialResultEvent__DelegateSignature_Statics
struct UHT_STATICS
{
	struct _Script_NeomonNXTRuntime_eventNeomonSocialResultEvent_Parms
	{
		bool bSuccess;
		FString Message;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTSocialComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FNeomonSocialResultEvent constinit property declarations **************
	static void NewProp_bSuccess_SetBit(void* Obj)
	{
		((_Script_NeomonNXTRuntime_eventNeomonSocialResultEvent_Parms*)Obj)->bSuccess = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bSuccess;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Message;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FNeomonSocialResultEvent constinit property declarations ****************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FNeomonSocialResultEvent Property Definitions *************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bSuccess = { "bSuccess", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(_Script_NeomonNXTRuntime_eventNeomonSocialResultEvent_Parms), &UHT_STATICS::NewProp_bSuccess_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_NeomonNXTRuntime_eventNeomonSocialResultEvent_Parms, Message), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bSuccess,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Message,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Delegate FNeomonSocialResultEvent Property Definitions ***************************
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime, nullptr, "NeomonSocialResultEvent__DelegateSignature", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::_Script_NeomonNXTRuntime_eventNeomonSocialResultEvent_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::_Script_NeomonNXTRuntime_eventNeomonSocialResultEvent_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_NeomonNXTRuntime_NeomonSocialResultEvent__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FNeomonSocialResultEvent ************************************************

// ********** Begin Class UNeomonNXTSocialComponent Function ClientSocialResult ********************
struct NeomonNXTSocialComponent_eventClientSocialResult_Parms
{
	bool bSuccess;
	FString Message;
};
static FName NAME_UNeomonNXTSocialComponent_ClientSocialResult = FName(TEXT("ClientSocialResult"));
void UNeomonNXTSocialComponent::ClientSocialResult(bool bSuccess, const FString& Message)
{
	NeomonNXTSocialComponent_eventClientSocialResult_Parms Parms;
	Parms.bSuccess=bSuccess ? true : false;
	Parms.Message=Message;
	UFunction* Func = FindFunctionChecked(NAME_UNeomonNXTSocialComponent_ClientSocialResult);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTSocialComponent_ClientSocialResult_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTSocialComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function ClientSocialResult constinit property declarations ********************
	static void NewProp_bSuccess_SetBit(void* Obj)
	{
		((NeomonNXTSocialComponent_eventClientSocialResult_Parms*)Obj)->bSuccess = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bSuccess;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Message;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ClientSocialResult constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ClientSocialResult Property Definitions *******************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bSuccess = { "bSuccess", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTSocialComponent_eventClientSocialResult_Parms), &UHT_STATICS::NewProp_bSuccess_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTSocialComponent_eventClientSocialResult_Parms, Message), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bSuccess,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Message,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ClientSocialResult Property Definitions *********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTSocialComponent, nullptr, "ClientSocialResult", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTSocialComponent_eventClientSocialResult_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x01020CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTSocialComponent_eventClientSocialResult_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTSocialComponent_ClientSocialResult(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTSocialComponent::execClientSocialResult)
{
	P_GET_UBOOL(Z_Param_bSuccess);
	P_GET_PROPERTY(FStrProperty,Z_Param_Message);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ClientSocialResult_Implementation(Z_Param_bSuccess,Z_Param_Message);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTSocialComponent Function ClientSocialResult **********************

// ********** Begin Class UNeomonNXTSocialComponent Function OnRep_State ***************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTSocialComponent_OnRep_State_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTSocialComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function OnRep_State constinit property declarations ***************************
// ********** End Function OnRep_State constinit property declarations *****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTSocialComponent, nullptr, "OnRep_State", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00040401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_UNeomonNXTSocialComponent_OnRep_State(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTSocialComponent::execOnRep_State)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_State();
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTSocialComponent Function OnRep_State *****************************

// ********** Begin Class UNeomonNXTSocialComponent Function ServerRefreshSocial *******************
static FName NAME_UNeomonNXTSocialComponent_ServerRefreshSocial = FName(TEXT("ServerRefreshSocial"));
void UNeomonNXTSocialComponent::ServerRefreshSocial()
{
	UFunction* Func = FindFunctionChecked(NAME_UNeomonNXTSocialComponent_ServerRefreshSocial);
	ProcessEvent(Func,NULL);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTSocialComponent_ServerRefreshSocial_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTSocialComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerRefreshSocial constinit property declarations *******************
// ********** End Function ServerRefreshSocial constinit property declarations *********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTSocialComponent, nullptr, "ServerRefreshSocial", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04220CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_UNeomonNXTSocialComponent_ServerRefreshSocial(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTSocialComponent::execServerRefreshSocial)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerRefreshSocial_Implementation();
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTSocialComponent Function ServerRefreshSocial *********************

// ********** Begin Class UNeomonNXTSocialComponent Function ServerRequestPlayerInfo ***************
struct NeomonNXTSocialComponent_eventServerRequestPlayerInfo_Parms
{
	FString UsernameOrId;
};
static FName NAME_UNeomonNXTSocialComponent_ServerRequestPlayerInfo = FName(TEXT("ServerRequestPlayerInfo"));
void UNeomonNXTSocialComponent::ServerRequestPlayerInfo(const FString& UsernameOrId)
{
	NeomonNXTSocialComponent_eventServerRequestPlayerInfo_Parms Parms;
	Parms.UsernameOrId=UsernameOrId;
	UFunction* Func = FindFunctionChecked(NAME_UNeomonNXTSocialComponent_ServerRequestPlayerInfo);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTSocialComponent_ServerRequestPlayerInfo_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTSocialComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UsernameOrId_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerRequestPlayerInfo constinit property declarations ***************
	static const UECodeGen_Private::FStrPropertyParams NewProp_UsernameOrId;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ServerRequestPlayerInfo constinit property declarations *****************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ServerRequestPlayerInfo Property Definitions **************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_UsernameOrId = { "UsernameOrId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTSocialComponent_eventServerRequestPlayerInfo_Parms, UsernameOrId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UsernameOrId_MetaData), NewProp_UsernameOrId_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_UsernameOrId,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ServerRequestPlayerInfo Property Definitions ****************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTSocialComponent, nullptr, "ServerRequestPlayerInfo", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTSocialComponent_eventServerRequestPlayerInfo_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04220CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTSocialComponent_eventServerRequestPlayerInfo_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTSocialComponent_ServerRequestPlayerInfo(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTSocialComponent::execServerRequestPlayerInfo)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_UsernameOrId);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerRequestPlayerInfo_Implementation(Z_Param_UsernameOrId);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTSocialComponent Function ServerRequestPlayerInfo *****************

// ********** Begin Class UNeomonNXTSocialComponent Function ServerSendClanChat ********************
struct NeomonNXTSocialComponent_eventServerSendClanChat_Parms
{
	FString Message;
};
static FName NAME_UNeomonNXTSocialComponent_ServerSendClanChat = FName(TEXT("ServerSendClanChat"));
void UNeomonNXTSocialComponent::ServerSendClanChat(const FString& Message)
{
	NeomonNXTSocialComponent_eventServerSendClanChat_Parms Parms;
	Parms.Message=Message;
	UFunction* Func = FindFunctionChecked(NAME_UNeomonNXTSocialComponent_ServerSendClanChat);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTSocialComponent_ServerSendClanChat_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTSocialComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerSendClanChat constinit property declarations ********************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Message;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ServerSendClanChat constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ServerSendClanChat Property Definitions *******************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTSocialComponent_eventServerSendClanChat_Parms, Message), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Message,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ServerSendClanChat Property Definitions *********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTSocialComponent, nullptr, "ServerSendClanChat", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTSocialComponent_eventServerSendClanChat_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04220CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTSocialComponent_eventServerSendClanChat_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTSocialComponent_ServerSendClanChat(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTSocialComponent::execServerSendClanChat)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_Message);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerSendClanChat_Implementation(Z_Param_Message);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTSocialComponent Function ServerSendClanChat **********************

// ********** Begin Class UNeomonNXTSocialComponent Function ServerSocialAction ********************
struct NeomonNXTSocialComponent_eventServerSocialAction_Parms
{
	ENeomonSocialAction Action;
	FString Target;
	FString Text;
	FString Extra;
};
static FName NAME_UNeomonNXTSocialComponent_ServerSocialAction = FName(TEXT("ServerSocialAction"));
void UNeomonNXTSocialComponent::ServerSocialAction(ENeomonSocialAction Action, const FString& Target, const FString& Text, const FString& Extra)
{
	NeomonNXTSocialComponent_eventServerSocialAction_Parms Parms;
	Parms.Action=Action;
	Parms.Target=Target;
	Parms.Text=Text;
	Parms.Extra=Extra;
	UFunction* Func = FindFunctionChecked(NAME_UNeomonNXTSocialComponent_ServerSocialAction);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTSocialComponent_ServerSocialAction_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n     * Account actions: Target=username or immutable AccountId; Text/Extra unused.\n     * ClanCreate: Target=name (3-32), Text=tag (2-5), Extra=description (0-240).\n     * ClanDisband: Target=current ClanId, Text=exact clan name (explicit confirmation).\n     * ClanAccept/Decline: Target=ClanId. ClanLeave: no arguments required.\n     * ClanUpdate: Target=current ClanId, Text=message of the day (0-200), Extra=description (0-240).\n     * ClanTransfer: Target=new leader account, Text=exact clan name (confirmation).\n     */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTSocialComponent.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Account actions: Target=username or immutable AccountId; Text/Extra unused.\nClanCreate: Target=name (3-32), Text=tag (2-5), Extra=description (0-240).\nClanDisband: Target=current ClanId, Text=exact clan name (explicit confirmation).\nClanAccept/Decline: Target=ClanId. ClanLeave: no arguments required.\nClanUpdate: Target=current ClanId, Text=message of the day (0-200), Extra=description (0-240).\nClanTransfer: Target=new leader account, Text=exact clan name (confirmation)." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Target_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Text_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Extra_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerSocialAction constinit property declarations ********************
	static const UECodeGen_Private::FBytePropertyParams NewProp_Action_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Action;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Target;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Text;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Extra;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ServerSocialAction constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ServerSocialAction Property Definitions *******************************
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_Action_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_Action = { "Action", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTSocialComponent_eventServerSocialAction_Parms, Action), Z_Construct_UEnum_NeomonNXTRuntime_ENeomonSocialAction, METADATA_PARAMS(0, nullptr) }; // a6daf3190168f8eecd647ea2e6d8618d711bbe24
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Target = { "Target", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTSocialComponent_eventServerSocialAction_Parms, Target), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Target_MetaData), NewProp_Target_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Text = { "Text", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTSocialComponent_eventServerSocialAction_Parms, Text), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Text_MetaData), NewProp_Text_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Extra = { "Extra", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTSocialComponent_eventServerSocialAction_Parms, Extra), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Extra_MetaData), NewProp_Extra_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Action_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Action,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Target,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Text,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Extra,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ServerSocialAction Property Definitions *********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTSocialComponent, nullptr, "ServerSocialAction", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTSocialComponent_eventServerSocialAction_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04220CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTSocialComponent_eventServerSocialAction_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTSocialComponent_ServerSocialAction(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTSocialComponent::execServerSocialAction)
{
	P_GET_ENUM(ENeomonSocialAction,Z_Param_Action);
	P_GET_PROPERTY(FStrProperty,Z_Param_Target);
	P_GET_PROPERTY(FStrProperty,Z_Param_Text);
	P_GET_PROPERTY(FStrProperty,Z_Param_Extra);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerSocialAction_Implementation(ENeomonSocialAction(Z_Param_Action),Z_Param_Target,Z_Param_Text,Z_Param_Extra);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTSocialComponent Function ServerSocialAction **********************

// ********** Begin Class UNeomonNXTSocialComponent ************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UNeomonNXTSocialComponent_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintSpawnableComponent", "" },
		{ "ClassGroupNames", "Neomon" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Default replicated PlayerController subobject. Every RPC derives its account from the authenticated owner. */" },
#endif
		{ "IncludePath", "NeomonNXTSocialComponent.h" },
		{ "ModuleRelativePath", "Public/NeomonNXTSocialComponent.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Default replicated PlayerController subobject. Every RPC derives its account from the authenticated owner." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_State_MetaData[] = {
		{ "Category", "Neomon NXT|Social" },
		{ "ModuleRelativePath", "Public/NeomonNXTSocialComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LastResult_MetaData[] = {
		{ "Category", "Neomon NXT|Social" },
		{ "ModuleRelativePath", "Public/NeomonNXTSocialComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bLastResultSucceeded_MetaData[] = {
		{ "Category", "Neomon NXT|Social" },
		{ "ModuleRelativePath", "Public/NeomonNXTSocialComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnSocialChanged_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTSocialComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnSocialResult_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTSocialComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UNeomonNXTSocialComponent constinit property declarations ****************
	static const UECodeGen_Private::FStructPropertyParams NewProp_State;
	static const UECodeGen_Private::FStrPropertyParams NewProp_LastResult;
	static void NewProp_bLastResultSucceeded_SetBit(void* Obj)
	{
		((UNeomonNXTSocialComponent*)Obj)->bLastResultSucceeded = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bLastResultSucceeded;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnSocialChanged;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnSocialResult;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UNeomonNXTSocialComponent constinit property declarations ******************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("ClientSocialResult"), .Pointer = &UNeomonNXTSocialComponent::execClientSocialResult },
		{ .NameUTF8 = UTF8TEXT("OnRep_State"), .Pointer = &UNeomonNXTSocialComponent::execOnRep_State },
		{ .NameUTF8 = UTF8TEXT("ServerRefreshSocial"), .Pointer = &UNeomonNXTSocialComponent::execServerRefreshSocial },
		{ .NameUTF8 = UTF8TEXT("ServerRequestPlayerInfo"), .Pointer = &UNeomonNXTSocialComponent::execServerRequestPlayerInfo },
		{ .NameUTF8 = UTF8TEXT("ServerSendClanChat"), .Pointer = &UNeomonNXTSocialComponent::execServerSendClanChat },
		{ .NameUTF8 = UTF8TEXT("ServerSocialAction"), .Pointer = &UNeomonNXTSocialComponent::execServerSocialAction },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UNeomonNXTSocialComponent_ClientSocialResult, "ClientSocialResult" }, // 28e70b3a5a6cc9cd55f6ff63a22b547347835c63
		{ &Z_Construct_UFunction_UNeomonNXTSocialComponent_OnRep_State, "OnRep_State" }, // 272b03b376b5c1dd4f8b46b9f85e7df17fea0130
		{ &Z_Construct_UFunction_UNeomonNXTSocialComponent_ServerRefreshSocial, "ServerRefreshSocial" }, // 66006d5e145e28d54de9f6c01604aa8a61e9d7a1
		{ &Z_Construct_UFunction_UNeomonNXTSocialComponent_ServerRequestPlayerInfo, "ServerRequestPlayerInfo" }, // 0c06ad999619fe237d8e59bf41e8dbe223345ce6
		{ &Z_Construct_UFunction_UNeomonNXTSocialComponent_ServerSendClanChat, "ServerSendClanChat" }, // 513a5522797a8e99c2295699d9f88fe5d6b8d913
		{ &Z_Construct_UFunction_UNeomonNXTSocialComponent_ServerSocialAction, "ServerSocialAction" }, // 7bb4812b110ab3a64fe941264674736e2010f6d6
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UNeomonNXTSocialComponent>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UNeomonNXTSocialComponent Property Definitions ***************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_State = { "State", "OnRep_State", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSocialComponent, State), Z_Construct_UScriptStruct_FNeomonSocialState, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_State_MetaData), NewProp_State_MetaData) }; // e673de2562886ed3f57f95280f61ff392a494ecf
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_LastResult = { "LastResult", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSocialComponent, LastResult), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LastResult_MetaData), NewProp_LastResult_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bLastResultSucceeded = { "bLastResultSucceeded", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(UNeomonNXTSocialComponent), &UHT_STATICS::NewProp_bLastResultSucceeded_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bLastResultSucceeded_MetaData), NewProp_bLastResultSucceeded_MetaData) };
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnSocialChanged = { "OnSocialChanged", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSocialComponent, OnSocialChanged), Z_Construct_UDelegateFunction_NeomonNXTRuntime_NeomonSocialChangedEvent__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnSocialChanged_MetaData), NewProp_OnSocialChanged_MetaData) }; // 6e77d0c29595076db322832f31bf9d3878b0a8ec
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnSocialResult = { "OnSocialResult", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSocialComponent, OnSocialResult), Z_Construct_UDelegateFunction_NeomonNXTRuntime_NeomonSocialResultEvent__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnSocialResult_MetaData), NewProp_OnSocialResult_MetaData) }; // 726a3954930f5b37630b71b22521bc23f1aadf32
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_State,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_LastResult,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bLastResultSucceeded,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnSocialChanged,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnSocialResult,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UNeomonNXTSocialComponent Property Definitions *****************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UActorComponent,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UNeomonNXTSocialComponent,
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
static void UNeomonNXTSocialComponent_StaticRegisterNativesUNeomonNXTSocialComponent()
{
	UClass* Class = UNeomonNXTSocialComponent::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UNeomonNXTSocialComponent;
UClass* Z_Construct_UClass_UNeomonNXTSocialComponent(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UNeomonNXTSocialComponent;
		if (!Z_Registration_Info_UClass_UNeomonNXTSocialComponent.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("NeomonNXTSocialComponent"),
				Z_Registration_Info_UClass_UNeomonNXTSocialComponent.InnerSingleton,
				UNeomonNXTSocialComponent_StaticRegisterNativesUNeomonNXTSocialComponent,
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
		return Z_Registration_Info_UClass_UNeomonNXTSocialComponent.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UNeomonNXTSocialComponent.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UNeomonNXTSocialComponent.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UNeomonNXTSocialComponent.OuterSingleton;
}
#if VALIDATE_CLASS_REPS
void UNeomonNXTSocialComponent::ValidateGeneratedRepEnums(const TArray<struct FRepRecord>& ClassReps) const
{
	static FName Name_State(TEXT("State"));
	const bool bIsValid = true
		&& Name_State == ClassReps[(int32)ENetFields_Private::State].Property->GetFName();
	checkf(bIsValid, TEXT("UHT Generated Rep Indices do not match runtime populated Rep Indices for properties in UNeomonNXTSocialComponent"));
}
#endif
#undef UHT_STATICS
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UNeomonNXTSocialComponent);
UNeomonNXTSocialComponent::~UNeomonNXTSocialComponent() {}
// ********** End Class UNeomonNXTSocialComponent **************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTSocialComponent_h__Script_NeomonNXTRuntime_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UNeomonNXTSocialComponent, TEXT("UNeomonNXTSocialComponent"), &Z_Registration_Info_UClass_UNeomonNXTSocialComponent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UNeomonNXTSocialComponent), 3988252617U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTSocialComponent_h__Script_NeomonNXTRuntime_34076351ea6bbe043da9ac1598befec5d2a46eea{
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
