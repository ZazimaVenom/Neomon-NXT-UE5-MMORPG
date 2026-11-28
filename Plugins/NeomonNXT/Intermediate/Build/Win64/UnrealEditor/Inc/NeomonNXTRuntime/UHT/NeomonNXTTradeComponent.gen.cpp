// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NeomonNXTTradeComponent.h"
#include "NeomonNXTTradeTypes.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeNeomonNXTTradeComponent() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FGuid(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_UActorComponent(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTTradeComponent(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UFunction* Z_Construct_UDelegateFunction_NeomonNXTRuntime_NeomonTradeChangedEvent__DelegateSignature(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonTradeView(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTTradeComponent(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Delegate FNeomonTradeChangedEvent **********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_NeomonNXTRuntime_NeomonTradeChangedEvent__DelegateSignature_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTTradeComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FNeomonTradeChangedEvent constinit property declarations **************
// ********** End Delegate FNeomonTradeChangedEvent constinit property declarations ****************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime, nullptr, "NeomonTradeChangedEvent__DelegateSignature", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UDelegateFunction_NeomonNXTRuntime_NeomonTradeChangedEvent__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FNeomonTradeChangedEvent ************************************************

// ********** Begin Class UNeomonNXTTradeComponent Function OnRep_View *****************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTTradeComponent_OnRep_View_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTTradeComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function OnRep_View constinit property declarations ****************************
// ********** End Function OnRep_View constinit property declarations ******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTTradeComponent, nullptr, "OnRep_View", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00040401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_UNeomonNXTTradeComponent_OnRep_View(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTTradeComponent::execOnRep_View)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_View();
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTTradeComponent Function OnRep_View *******************************

// ********** Begin Class UNeomonNXTTradeComponent Function ServerBrowse ***************************
struct NeomonNXTTradeComponent_eventServerBrowse_Parms
{
	FString Search;
	int32 Page;
	bool bMineOnly;
};
static FName NAME_UNeomonNXTTradeComponent_ServerBrowse = FName(TEXT("ServerBrowse"));
void UNeomonNXTTradeComponent::ServerBrowse(const FString& Search, int32 Page, bool bMineOnly)
{
	NeomonNXTTradeComponent_eventServerBrowse_Parms Parms;
	Parms.Search=Search;
	Parms.Page=Page;
	Parms.bMineOnly=bMineOnly ? true : false;
	UFunction* Func = FindFunctionChecked(NAME_UNeomonNXTTradeComponent_ServerBrowse);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTTradeComponent_ServerBrowse_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTTradeComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Search_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerBrowse constinit property declarations **************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Search;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Page;
	static void NewProp_bMineOnly_SetBit(void* Obj)
	{
		((NeomonNXTTradeComponent_eventServerBrowse_Parms*)Obj)->bMineOnly = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bMineOnly;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ServerBrowse constinit property declarations ****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ServerBrowse Property Definitions *************************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Search = { "Search", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTTradeComponent_eventServerBrowse_Parms, Search), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Search_MetaData), NewProp_Search_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_Page = { "Page", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTTradeComponent_eventServerBrowse_Parms, Page), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bMineOnly = { "bMineOnly", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTTradeComponent_eventServerBrowse_Parms), &UHT_STATICS::NewProp_bMineOnly_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Search,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Page,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bMineOnly,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ServerBrowse Property Definitions ***************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTTradeComponent, nullptr, "ServerBrowse", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTTradeComponent_eventServerBrowse_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04220CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTTradeComponent_eventServerBrowse_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTTradeComponent_ServerBrowse(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTTradeComponent::execServerBrowse)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_Search);
	P_GET_PROPERTY(FIntProperty,Z_Param_Page);
	P_GET_UBOOL(Z_Param_bMineOnly);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerBrowse_Implementation(Z_Param_Search,Z_Param_Page,Z_Param_bMineOnly);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTTradeComponent Function ServerBrowse *****************************

// ********** Begin Class UNeomonNXTTradeComponent Function ServerCancelListing ********************
struct NeomonNXTTradeComponent_eventServerCancelListing_Parms
{
	FGuid ListingId;
};
static FName NAME_UNeomonNXTTradeComponent_ServerCancelListing = FName(TEXT("ServerCancelListing"));
void UNeomonNXTTradeComponent::ServerCancelListing(FGuid ListingId)
{
	NeomonNXTTradeComponent_eventServerCancelListing_Parms Parms;
	Parms.ListingId=ListingId;
	UFunction* Func = FindFunctionChecked(NAME_UNeomonNXTTradeComponent_ServerCancelListing);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTTradeComponent_ServerCancelListing_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTTradeComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerCancelListing constinit property declarations *******************
	static const UECodeGen_Private::FStructPropertyParams NewProp_ListingId;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ServerCancelListing constinit property declarations *********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ServerCancelListing Property Definitions ******************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_ListingId = { "ListingId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTTradeComponent_eventServerCancelListing_Parms, ListingId), Z_Construct_UScriptStruct_FGuid, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ListingId,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ServerCancelListing Property Definitions ********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTTradeComponent, nullptr, "ServerCancelListing", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTTradeComponent_eventServerCancelListing_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04A20CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTTradeComponent_eventServerCancelListing_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTTradeComponent_ServerCancelListing(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTTradeComponent::execServerCancelListing)
{
	P_GET_STRUCT(FGuid,Z_Param_ListingId);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerCancelListing_Implementation(Z_Param_ListingId);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTTradeComponent Function ServerCancelListing **********************

// ********** Begin Class UNeomonNXTTradeComponent Function ServerCancelTrade **********************
struct NeomonNXTTradeComponent_eventServerCancelTrade_Parms
{
	FGuid SessionId;
};
static FName NAME_UNeomonNXTTradeComponent_ServerCancelTrade = FName(TEXT("ServerCancelTrade"));
void UNeomonNXTTradeComponent::ServerCancelTrade(FGuid SessionId)
{
	NeomonNXTTradeComponent_eventServerCancelTrade_Parms Parms;
	Parms.SessionId=SessionId;
	UFunction* Func = FindFunctionChecked(NAME_UNeomonNXTTradeComponent_ServerCancelTrade);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTTradeComponent_ServerCancelTrade_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTTradeComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerCancelTrade constinit property declarations *********************
	static const UECodeGen_Private::FStructPropertyParams NewProp_SessionId;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ServerCancelTrade constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ServerCancelTrade Property Definitions ********************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_SessionId = { "SessionId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTTradeComponent_eventServerCancelTrade_Parms, SessionId), Z_Construct_UScriptStruct_FGuid, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SessionId,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ServerCancelTrade Property Definitions **********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTTradeComponent, nullptr, "ServerCancelTrade", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTTradeComponent_eventServerCancelTrade_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04A20CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTTradeComponent_eventServerCancelTrade_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTTradeComponent_ServerCancelTrade(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTTradeComponent::execServerCancelTrade)
{
	P_GET_STRUCT(FGuid,Z_Param_SessionId);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerCancelTrade_Implementation(Z_Param_SessionId);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTTradeComponent Function ServerCancelTrade ************************

// ********** Begin Class UNeomonNXTTradeComponent Function ServerConfirmPurchase ******************
struct NeomonNXTTradeComponent_eventServerConfirmPurchase_Parms
{
	FGuid PurchaseToken;
};
static FName NAME_UNeomonNXTTradeComponent_ServerConfirmPurchase = FName(TEXT("ServerConfirmPurchase"));
void UNeomonNXTTradeComponent::ServerConfirmPurchase(FGuid PurchaseToken)
{
	NeomonNXTTradeComponent_eventServerConfirmPurchase_Parms Parms;
	Parms.PurchaseToken=PurchaseToken;
	UFunction* Func = FindFunctionChecked(NAME_UNeomonNXTTradeComponent_ServerConfirmPurchase);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTTradeComponent_ServerConfirmPurchase_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTTradeComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerConfirmPurchase constinit property declarations *****************
	static const UECodeGen_Private::FStructPropertyParams NewProp_PurchaseToken;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ServerConfirmPurchase constinit property declarations *******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ServerConfirmPurchase Property Definitions ****************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_PurchaseToken = { "PurchaseToken", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTTradeComponent_eventServerConfirmPurchase_Parms, PurchaseToken), Z_Construct_UScriptStruct_FGuid, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PurchaseToken,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ServerConfirmPurchase Property Definitions ******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTTradeComponent, nullptr, "ServerConfirmPurchase", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTTradeComponent_eventServerConfirmPurchase_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04A20CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTTradeComponent_eventServerConfirmPurchase_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTTradeComponent_ServerConfirmPurchase(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTTradeComponent::execServerConfirmPurchase)
{
	P_GET_STRUCT(FGuid,Z_Param_PurchaseToken);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerConfirmPurchase_Implementation(Z_Param_PurchaseToken);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTTradeComponent Function ServerConfirmPurchase ********************

// ********** Begin Class UNeomonNXTTradeComponent Function ServerConfirmTrade *********************
struct NeomonNXTTradeComponent_eventServerConfirmTrade_Parms
{
	FGuid SessionId;
	int32 Revision;
};
static FName NAME_UNeomonNXTTradeComponent_ServerConfirmTrade = FName(TEXT("ServerConfirmTrade"));
void UNeomonNXTTradeComponent::ServerConfirmTrade(FGuid SessionId, int32 Revision)
{
	NeomonNXTTradeComponent_eventServerConfirmTrade_Parms Parms;
	Parms.SessionId=SessionId;
	Parms.Revision=Revision;
	UFunction* Func = FindFunctionChecked(NAME_UNeomonNXTTradeComponent_ServerConfirmTrade);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTTradeComponent_ServerConfirmTrade_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTTradeComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerConfirmTrade constinit property declarations ********************
	static const UECodeGen_Private::FStructPropertyParams NewProp_SessionId;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Revision;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ServerConfirmTrade constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ServerConfirmTrade Property Definitions *******************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_SessionId = { "SessionId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTTradeComponent_eventServerConfirmTrade_Parms, SessionId), Z_Construct_UScriptStruct_FGuid, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_Revision = { "Revision", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTTradeComponent_eventServerConfirmTrade_Parms, Revision), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SessionId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Revision,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ServerConfirmTrade Property Definitions *********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTTradeComponent, nullptr, "ServerConfirmTrade", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTTradeComponent_eventServerConfirmTrade_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04A20CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTTradeComponent_eventServerConfirmTrade_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTTradeComponent_ServerConfirmTrade(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTTradeComponent::execServerConfirmTrade)
{
	P_GET_STRUCT(FGuid,Z_Param_SessionId);
	P_GET_PROPERTY(FIntProperty,Z_Param_Revision);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerConfirmTrade_Implementation(Z_Param_SessionId,Z_Param_Revision);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTTradeComponent Function ServerConfirmTrade ***********************

// ********** Begin Class UNeomonNXTTradeComponent Function ServerCreateListing ********************
struct NeomonNXTTradeComponent_eventServerCreateListing_Parms
{
	FGuid PartnerId;
	int64 Credits;
	int32 NeoRubies;
};
static FName NAME_UNeomonNXTTradeComponent_ServerCreateListing = FName(TEXT("ServerCreateListing"));
void UNeomonNXTTradeComponent::ServerCreateListing(FGuid PartnerId, int64 Credits, int32 NeoRubies)
{
	NeomonNXTTradeComponent_eventServerCreateListing_Parms Parms;
	Parms.PartnerId=PartnerId;
	Parms.Credits=Credits;
	Parms.NeoRubies=NeoRubies;
	UFunction* Func = FindFunctionChecked(NAME_UNeomonNXTTradeComponent_ServerCreateListing);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTTradeComponent_ServerCreateListing_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTTradeComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerCreateListing constinit property declarations *******************
	static const UECodeGen_Private::FStructPropertyParams NewProp_PartnerId;
	static const UECodeGen_Private::FInt64PropertyParams NewProp_Credits;
	static const UECodeGen_Private::FIntPropertyParams NewProp_NeoRubies;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ServerCreateListing constinit property declarations *********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ServerCreateListing Property Definitions ******************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_PartnerId = { "PartnerId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTTradeComponent_eventServerCreateListing_Parms, PartnerId), Z_Construct_UScriptStruct_FGuid, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FInt64PropertyParams UHT_STATICS::NewProp_Credits = { "Credits", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int64, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTTradeComponent_eventServerCreateListing_Parms, Credits), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_NeoRubies = { "NeoRubies", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTTradeComponent_eventServerCreateListing_Parms, NeoRubies), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PartnerId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Credits,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NeoRubies,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ServerCreateListing Property Definitions ********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTTradeComponent, nullptr, "ServerCreateListing", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTTradeComponent_eventServerCreateListing_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04A20CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTTradeComponent_eventServerCreateListing_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTTradeComponent_ServerCreateListing(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTTradeComponent::execServerCreateListing)
{
	P_GET_STRUCT(FGuid,Z_Param_PartnerId);
	P_GET_PROPERTY(FInt64Property,Z_Param_Credits);
	P_GET_PROPERTY(FIntProperty,Z_Param_NeoRubies);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerCreateListing_Implementation(Z_Param_PartnerId,Z_Param_Credits,Z_Param_NeoRubies);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTTradeComponent Function ServerCreateListing **********************

// ********** Begin Class UNeomonNXTTradeComponent Function ServerInviteTrade **********************
struct NeomonNXTTradeComponent_eventServerInviteTrade_Parms
{
	FString TargetAccountId;
};
static FName NAME_UNeomonNXTTradeComponent_ServerInviteTrade = FName(TEXT("ServerInviteTrade"));
void UNeomonNXTTradeComponent::ServerInviteTrade(const FString& TargetAccountId)
{
	NeomonNXTTradeComponent_eventServerInviteTrade_Parms Parms;
	Parms.TargetAccountId=TargetAccountId;
	UFunction* Func = FindFunctionChecked(NAME_UNeomonNXTTradeComponent_ServerInviteTrade);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTTradeComponent_ServerInviteTrade_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTTradeComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TargetAccountId_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerInviteTrade constinit property declarations *********************
	static const UECodeGen_Private::FStrPropertyParams NewProp_TargetAccountId;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ServerInviteTrade constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ServerInviteTrade Property Definitions ********************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_TargetAccountId = { "TargetAccountId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTTradeComponent_eventServerInviteTrade_Parms, TargetAccountId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TargetAccountId_MetaData), NewProp_TargetAccountId_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TargetAccountId,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ServerInviteTrade Property Definitions **********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTTradeComponent, nullptr, "ServerInviteTrade", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTTradeComponent_eventServerInviteTrade_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04220CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTTradeComponent_eventServerInviteTrade_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTTradeComponent_ServerInviteTrade(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTTradeComponent::execServerInviteTrade)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_TargetAccountId);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerInviteTrade_Implementation(Z_Param_TargetAccountId);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTTradeComponent Function ServerInviteTrade ************************

// ********** Begin Class UNeomonNXTTradeComponent Function ServerReviewPurchase *******************
struct NeomonNXTTradeComponent_eventServerReviewPurchase_Parms
{
	FGuid ListingId;
};
static FName NAME_UNeomonNXTTradeComponent_ServerReviewPurchase = FName(TEXT("ServerReviewPurchase"));
void UNeomonNXTTradeComponent::ServerReviewPurchase(FGuid ListingId)
{
	NeomonNXTTradeComponent_eventServerReviewPurchase_Parms Parms;
	Parms.ListingId=ListingId;
	UFunction* Func = FindFunctionChecked(NAME_UNeomonNXTTradeComponent_ServerReviewPurchase);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTTradeComponent_ServerReviewPurchase_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTTradeComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerReviewPurchase constinit property declarations ******************
	static const UECodeGen_Private::FStructPropertyParams NewProp_ListingId;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ServerReviewPurchase constinit property declarations ********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ServerReviewPurchase Property Definitions *****************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_ListingId = { "ListingId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTTradeComponent_eventServerReviewPurchase_Parms, ListingId), Z_Construct_UScriptStruct_FGuid, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ListingId,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ServerReviewPurchase Property Definitions *******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTTradeComponent, nullptr, "ServerReviewPurchase", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTTradeComponent_eventServerReviewPurchase_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04A20CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTTradeComponent_eventServerReviewPurchase_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTTradeComponent_ServerReviewPurchase(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTTradeComponent::execServerReviewPurchase)
{
	P_GET_STRUCT(FGuid,Z_Param_ListingId);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerReviewPurchase_Implementation(Z_Param_ListingId);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTTradeComponent Function ServerReviewPurchase *********************

// ********** Begin Class UNeomonNXTTradeComponent Function ServerUpdateOffer **********************
struct NeomonNXTTradeComponent_eventServerUpdateOffer_Parms
{
	FGuid SessionId;
	int32 Revision;
	TArray<FGuid> PartnerIds;
	int64 Credits;
	int32 NeoRubies;
};
static FName NAME_UNeomonNXTTradeComponent_ServerUpdateOffer = FName(TEXT("ServerUpdateOffer"));
void UNeomonNXTTradeComponent::ServerUpdateOffer(FGuid SessionId, int32 Revision, TArray<FGuid> const& PartnerIds, int64 Credits, int32 NeoRubies)
{
	NeomonNXTTradeComponent_eventServerUpdateOffer_Parms Parms;
	Parms.SessionId=SessionId;
	Parms.Revision=Revision;
	Parms.PartnerIds=PartnerIds;
	Parms.Credits=Credits;
	Parms.NeoRubies=NeoRubies;
	UFunction* Func = FindFunctionChecked(NAME_UNeomonNXTTradeComponent_ServerUpdateOffer);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTTradeComponent_ServerUpdateOffer_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTTradeComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PartnerIds_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerUpdateOffer constinit property declarations *********************
	static const UECodeGen_Private::FStructPropertyParams NewProp_SessionId;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Revision;
	static const UECodeGen_Private::FStructPropertyParams NewProp_PartnerIds_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_PartnerIds;
	static const UECodeGen_Private::FInt64PropertyParams NewProp_Credits;
	static const UECodeGen_Private::FIntPropertyParams NewProp_NeoRubies;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ServerUpdateOffer constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ServerUpdateOffer Property Definitions ********************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_SessionId = { "SessionId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTTradeComponent_eventServerUpdateOffer_Parms, SessionId), Z_Construct_UScriptStruct_FGuid, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_Revision = { "Revision", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTTradeComponent_eventServerUpdateOffer_Parms, Revision), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_PartnerIds_Inner = { "PartnerIds", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FGuid, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_PartnerIds = { "PartnerIds", nullptr, (EPropertyFlags)0x0010000008000082, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTTradeComponent_eventServerUpdateOffer_Parms, PartnerIds), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PartnerIds_MetaData), NewProp_PartnerIds_MetaData) };
const UECodeGen_Private::FInt64PropertyParams UHT_STATICS::NewProp_Credits = { "Credits", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int64, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTTradeComponent_eventServerUpdateOffer_Parms, Credits), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_NeoRubies = { "NeoRubies", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTTradeComponent_eventServerUpdateOffer_Parms, NeoRubies), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SessionId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Revision,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PartnerIds_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PartnerIds,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Credits,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NeoRubies,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ServerUpdateOffer Property Definitions **********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTTradeComponent, nullptr, "ServerUpdateOffer", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTTradeComponent_eventServerUpdateOffer_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04A20CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTTradeComponent_eventServerUpdateOffer_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTTradeComponent_ServerUpdateOffer(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTTradeComponent::execServerUpdateOffer)
{
	P_GET_STRUCT(FGuid,Z_Param_SessionId);
	P_GET_PROPERTY(FIntProperty,Z_Param_Revision);
	P_GET_TARRAY(FGuid,Z_Param_PartnerIds);
	P_GET_PROPERTY(FInt64Property,Z_Param_Credits);
	P_GET_PROPERTY(FIntProperty,Z_Param_NeoRubies);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerUpdateOffer_Implementation(Z_Param_SessionId,Z_Param_Revision,Z_Param_PartnerIds,Z_Param_Credits,Z_Param_NeoRubies);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTTradeComponent Function ServerUpdateOffer ************************

// ********** Begin Class UNeomonNXTTradeComponent *************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UNeomonNXTTradeComponent_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintSpawnableComponent", "" },
		{ "ClassGroupNames", "NeomonNXT" },
		{ "IncludePath", "NeomonNXTTradeComponent.h" },
		{ "ModuleRelativePath", "Public/NeomonNXTTradeComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_View_MetaData[] = {
		{ "Category", "NeomonNXTTradeComponent" },
		{ "ModuleRelativePath", "Public/NeomonNXTTradeComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnTradeChanged_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTTradeComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UNeomonNXTTradeComponent constinit property declarations *****************
	static const UECodeGen_Private::FStructPropertyParams NewProp_View;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnTradeChanged;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UNeomonNXTTradeComponent constinit property declarations *******************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("OnRep_View"), .Pointer = &UNeomonNXTTradeComponent::execOnRep_View },
		{ .NameUTF8 = UTF8TEXT("ServerBrowse"), .Pointer = &UNeomonNXTTradeComponent::execServerBrowse },
		{ .NameUTF8 = UTF8TEXT("ServerCancelListing"), .Pointer = &UNeomonNXTTradeComponent::execServerCancelListing },
		{ .NameUTF8 = UTF8TEXT("ServerCancelTrade"), .Pointer = &UNeomonNXTTradeComponent::execServerCancelTrade },
		{ .NameUTF8 = UTF8TEXT("ServerConfirmPurchase"), .Pointer = &UNeomonNXTTradeComponent::execServerConfirmPurchase },
		{ .NameUTF8 = UTF8TEXT("ServerConfirmTrade"), .Pointer = &UNeomonNXTTradeComponent::execServerConfirmTrade },
		{ .NameUTF8 = UTF8TEXT("ServerCreateListing"), .Pointer = &UNeomonNXTTradeComponent::execServerCreateListing },
		{ .NameUTF8 = UTF8TEXT("ServerInviteTrade"), .Pointer = &UNeomonNXTTradeComponent::execServerInviteTrade },
		{ .NameUTF8 = UTF8TEXT("ServerReviewPurchase"), .Pointer = &UNeomonNXTTradeComponent::execServerReviewPurchase },
		{ .NameUTF8 = UTF8TEXT("ServerUpdateOffer"), .Pointer = &UNeomonNXTTradeComponent::execServerUpdateOffer },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UNeomonNXTTradeComponent_OnRep_View, "OnRep_View" }, // 282551975bd357c8a1ec359ed8d6478f29e81556
		{ &Z_Construct_UFunction_UNeomonNXTTradeComponent_ServerBrowse, "ServerBrowse" }, // 5999910f0250a2106a4db2ab3db6a47f4276dad9
		{ &Z_Construct_UFunction_UNeomonNXTTradeComponent_ServerCancelListing, "ServerCancelListing" }, // f6f4ab01e8ca1325978d1a84755f0680c3cfd64f
		{ &Z_Construct_UFunction_UNeomonNXTTradeComponent_ServerCancelTrade, "ServerCancelTrade" }, // d12d7d983b7532a2975e6c497e6763f19a091a01
		{ &Z_Construct_UFunction_UNeomonNXTTradeComponent_ServerConfirmPurchase, "ServerConfirmPurchase" }, // 0cdb61ff57366dc129c0fda640bae3a121d63f6f
		{ &Z_Construct_UFunction_UNeomonNXTTradeComponent_ServerConfirmTrade, "ServerConfirmTrade" }, // e7599e82214e388de9be5ca40f44f623f1662591
		{ &Z_Construct_UFunction_UNeomonNXTTradeComponent_ServerCreateListing, "ServerCreateListing" }, // 2cb795163ab8b414d5c9a5a4ad301876f65e4f04
		{ &Z_Construct_UFunction_UNeomonNXTTradeComponent_ServerInviteTrade, "ServerInviteTrade" }, // 2a4f09d7c6e0f0952630863d54a7744b0f51a10a
		{ &Z_Construct_UFunction_UNeomonNXTTradeComponent_ServerReviewPurchase, "ServerReviewPurchase" }, // c205338e590547e125cafdf7eb5a8a9545ff7333
		{ &Z_Construct_UFunction_UNeomonNXTTradeComponent_ServerUpdateOffer, "ServerUpdateOffer" }, // 6879cfe5b21a4c48bd34ae354161b989db8489c4
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UNeomonNXTTradeComponent>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UNeomonNXTTradeComponent Property Definitions ****************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_View = { "View", "OnRep_View", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTTradeComponent, View), Z_Construct_UScriptStruct_FNeomonTradeView, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_View_MetaData), NewProp_View_MetaData) }; // 68c84650fd97928d61819ae689ae9ceaadd52110
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnTradeChanged = { "OnTradeChanged", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTTradeComponent, OnTradeChanged), Z_Construct_UDelegateFunction_NeomonNXTRuntime_NeomonTradeChangedEvent__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnTradeChanged_MetaData), NewProp_OnTradeChanged_MetaData) }; // af52c2f7fd20c5167134ef76b9f282b3da86dae6
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_View,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnTradeChanged,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UNeomonNXTTradeComponent Property Definitions ******************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UActorComponent,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UNeomonNXTTradeComponent,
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
static void UNeomonNXTTradeComponent_StaticRegisterNativesUNeomonNXTTradeComponent()
{
	UClass* Class = UNeomonNXTTradeComponent::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UNeomonNXTTradeComponent;
UClass* Z_Construct_UClass_UNeomonNXTTradeComponent(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UNeomonNXTTradeComponent;
		if (!Z_Registration_Info_UClass_UNeomonNXTTradeComponent.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("NeomonNXTTradeComponent"),
				Z_Registration_Info_UClass_UNeomonNXTTradeComponent.InnerSingleton,
				UNeomonNXTTradeComponent_StaticRegisterNativesUNeomonNXTTradeComponent,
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
		return Z_Registration_Info_UClass_UNeomonNXTTradeComponent.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UNeomonNXTTradeComponent.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UNeomonNXTTradeComponent.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UNeomonNXTTradeComponent.OuterSingleton;
}
#if VALIDATE_CLASS_REPS
void UNeomonNXTTradeComponent::ValidateGeneratedRepEnums(const TArray<struct FRepRecord>& ClassReps) const
{
	static FName Name_View(TEXT("View"));
	const bool bIsValid = true
		&& Name_View == ClassReps[(int32)ENetFields_Private::View].Property->GetFName();
	checkf(bIsValid, TEXT("UHT Generated Rep Indices do not match runtime populated Rep Indices for properties in UNeomonNXTTradeComponent"));
}
#endif
#undef UHT_STATICS
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UNeomonNXTTradeComponent);
UNeomonNXTTradeComponent::~UNeomonNXTTradeComponent() {}
// ********** End Class UNeomonNXTTradeComponent ***************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTTradeComponent_h__Script_NeomonNXTRuntime_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UNeomonNXTTradeComponent, TEXT("UNeomonNXTTradeComponent"), &Z_Registration_Info_UClass_UNeomonNXTTradeComponent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UNeomonNXTTradeComponent), 1775084232U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTTradeComponent_h__Script_NeomonNXTRuntime_c5eed8c20e27012f4212f6384a7c21865a9ae7cc{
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
