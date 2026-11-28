// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NeomonNXTUnrankedComponent.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeNeomonNXTUnrankedComponent() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FGuid(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_UActorComponent(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTUnrankedComponent(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonUnrankedChallenge(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UFunction* Z_Construct_UDelegateFunction_NeomonNXTRuntime_NeomonUnrankedChanged__DelegateSignature(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonUnrankedTarget(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTUnrankedComponent(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin ScriptStruct FNeomonUnrankedChallenge ******************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UScriptStruct_FNeomonUnrankedChallenge_Statics
struct UHT_STATICS
{
	static inline consteval int32 GetStructSize() { return DataSizeOf<FNeomonUnrankedChallenge>(); }
	static inline consteval int16 GetStructAlignment() { return alignof(FNeomonUnrankedChallenge); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTUnrankedComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ChallengeId_MetaData[] = {
		{ "Category", "NeomonUnrankedChallenge" },
		{ "ModuleRelativePath", "Public/NeomonNXTUnrankedComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OtherAccountId_MetaData[] = {
		{ "Category", "NeomonUnrankedChallenge" },
		{ "ModuleRelativePath", "Public/NeomonNXTUnrankedComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OtherName_MetaData[] = {
		{ "Category", "NeomonUnrankedChallenge" },
		{ "ModuleRelativePath", "Public/NeomonNXTUnrankedComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ExpiresUnix_MetaData[] = {
		{ "Category", "NeomonUnrankedChallenge" },
		{ "ModuleRelativePath", "Public/NeomonNXTUnrankedComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FNeomonUnrankedChallenge constinit property declarations **********
	static const UECodeGen_Private::FStructPropertyParams NewProp_ChallengeId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_OtherAccountId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_OtherName;
	static const UECodeGen_Private::FInt64PropertyParams NewProp_ExpiresUnix;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FNeomonUnrankedChallenge constinit property declarations ************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FNeomonUnrankedChallenge>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct UHT_STATICS

// ********** Begin ScriptStruct FNeomonUnrankedChallenge Property Definitions *********************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_ChallengeId = { "ChallengeId", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonUnrankedChallenge, ChallengeId), Z_Construct_UScriptStruct_FGuid, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ChallengeId_MetaData), NewProp_ChallengeId_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_OtherAccountId = { "OtherAccountId", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonUnrankedChallenge, OtherAccountId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OtherAccountId_MetaData), NewProp_OtherAccountId_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_OtherName = { "OtherName", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonUnrankedChallenge, OtherName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OtherName_MetaData), NewProp_OtherName_MetaData) };
const UECodeGen_Private::FInt64PropertyParams UHT_STATICS::NewProp_ExpiresUnix = { "ExpiresUnix", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Int64, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonUnrankedChallenge, ExpiresUnix), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ExpiresUnix_MetaData), NewProp_ExpiresUnix_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ChallengeId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OtherAccountId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OtherName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ExpiresUnix,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End ScriptStruct FNeomonUnrankedChallenge Property Definitions ***********************
const UECodeGen_Private::FStructParams UHT_STATICS::StructParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
	nullptr,
	&NewStructOps,
	"NeomonUnrankedChallenge",
	UHT_STATICS::PropPointers,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	DataSizeOf<FNeomonUnrankedChallenge>(),
	alignof(FNeomonUnrankedChallenge),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000201),
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FNeomonUnrankedChallenge;
UScriptStruct* Z_Construct_UScriptStruct_FNeomonUnrankedChallenge(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!Z_Registration_Info_UScriptStruct_FNeomonUnrankedChallenge.OuterSingleton)
		{
			Z_Registration_Info_UScriptStruct_FNeomonUnrankedChallenge.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FNeomonUnrankedChallenge, (UObject*)Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase::Outer), TEXT("NeomonUnrankedChallenge"));
		}
		return Z_Registration_Info_UScriptStruct_FNeomonUnrankedChallenge.OuterSingleton;
	}
	if (!Z_Registration_Info_UScriptStruct_FNeomonUnrankedChallenge.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FNeomonUnrankedChallenge.InnerSingleton, UHT_STATICS::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FNeomonUnrankedChallenge.InnerSingleton);
}
#undef UHT_STATICS
// ********** End ScriptStruct FNeomonUnrankedChallenge ********************************************

// ********** Begin ScriptStruct FNeomonUnrankedTarget *********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UScriptStruct_FNeomonUnrankedTarget_Statics
struct UHT_STATICS
{
	static inline consteval int32 GetStructSize() { return DataSizeOf<FNeomonUnrankedTarget>(); }
	static inline consteval int16 GetStructAlignment() { return alignof(FNeomonUnrankedTarget); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Deliberately excludes inventory, collection, saved location and private account data. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTUnrankedComponent.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Deliberately excludes inventory, collection, saved location and private account data." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AccountId_MetaData[] = {
		{ "Category", "NeomonUnrankedTarget" },
		{ "ModuleRelativePath", "Public/NeomonNXTUnrankedComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DisplayName_MetaData[] = {
		{ "Category", "NeomonUnrankedTarget" },
		{ "ModuleRelativePath", "Public/NeomonNXTUnrankedComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Level_MetaData[] = {
		{ "Category", "NeomonUnrankedTarget" },
		{ "ModuleRelativePath", "Public/NeomonNXTUnrankedComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bAvailable_MetaData[] = {
		{ "Category", "NeomonUnrankedTarget" },
		{ "ModuleRelativePath", "Public/NeomonNXTUnrankedComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FNeomonUnrankedTarget constinit property declarations *************
	static const UECodeGen_Private::FStrPropertyParams NewProp_AccountId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_DisplayName;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Level;
	static void NewProp_bAvailable_SetBit(void* Obj)
	{
		((FNeomonUnrankedTarget*)Obj)->bAvailable = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bAvailable;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FNeomonUnrankedTarget constinit property declarations ***************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FNeomonUnrankedTarget>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct UHT_STATICS

// ********** Begin ScriptStruct FNeomonUnrankedTarget Property Definitions ************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_AccountId = { "AccountId", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonUnrankedTarget, AccountId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AccountId_MetaData), NewProp_AccountId_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_DisplayName = { "DisplayName", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonUnrankedTarget, DisplayName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DisplayName_MetaData), NewProp_DisplayName_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_Level = { "Level", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonUnrankedTarget, Level), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Level_MetaData), NewProp_Level_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bAvailable = { "bAvailable", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(FNeomonUnrankedTarget), &UHT_STATICS::NewProp_bAvailable_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bAvailable_MetaData), NewProp_bAvailable_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_AccountId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_DisplayName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Level,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bAvailable,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End ScriptStruct FNeomonUnrankedTarget Property Definitions **************************
const UECodeGen_Private::FStructParams UHT_STATICS::StructParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
	nullptr,
	&NewStructOps,
	"NeomonUnrankedTarget",
	UHT_STATICS::PropPointers,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	DataSizeOf<FNeomonUnrankedTarget>(),
	alignof(FNeomonUnrankedTarget),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000201),
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FNeomonUnrankedTarget;
UScriptStruct* Z_Construct_UScriptStruct_FNeomonUnrankedTarget(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!Z_Registration_Info_UScriptStruct_FNeomonUnrankedTarget.OuterSingleton)
		{
			Z_Registration_Info_UScriptStruct_FNeomonUnrankedTarget.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FNeomonUnrankedTarget, (UObject*)Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase::Outer), TEXT("NeomonUnrankedTarget"));
		}
		return Z_Registration_Info_UScriptStruct_FNeomonUnrankedTarget.OuterSingleton;
	}
	if (!Z_Registration_Info_UScriptStruct_FNeomonUnrankedTarget.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FNeomonUnrankedTarget.InnerSingleton, UHT_STATICS::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FNeomonUnrankedTarget.InnerSingleton);
}
#undef UHT_STATICS
// ********** End ScriptStruct FNeomonUnrankedTarget ***********************************************

// ********** Begin Delegate FNeomonUnrankedChanged ************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_NeomonNXTRuntime_NeomonUnrankedChanged__DelegateSignature_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTUnrankedComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FNeomonUnrankedChanged constinit property declarations ****************
// ********** End Delegate FNeomonUnrankedChanged constinit property declarations ******************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime, nullptr, "NeomonUnrankedChanged__DelegateSignature", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UDelegateFunction_NeomonNXTRuntime_NeomonUnrankedChanged__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FNeomonUnrankedChanged **************************************************

// ********** Begin Class UNeomonNXTUnrankedComponent Function OnRep_State *************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTUnrankedComponent_OnRep_State_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTUnrankedComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function OnRep_State constinit property declarations ***************************
// ********** End Function OnRep_State constinit property declarations *****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTUnrankedComponent, nullptr, "OnRep_State", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00040401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_UNeomonNXTUnrankedComponent_OnRep_State(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTUnrankedComponent::execOnRep_State)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_State();
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTUnrankedComponent Function OnRep_State ***************************

// ********** Begin Class UNeomonNXTUnrankedComponent Function ServerCancel ************************
struct NeomonNXTUnrankedComponent_eventServerCancel_Parms
{
	FGuid ChallengeId;
};
static FName NAME_UNeomonNXTUnrankedComponent_ServerCancel = FName(TEXT("ServerCancel"));
void UNeomonNXTUnrankedComponent::ServerCancel(FGuid ChallengeId)
{
	NeomonNXTUnrankedComponent_eventServerCancel_Parms Parms;
	Parms.ChallengeId=ChallengeId;
	UFunction* Func = FindFunctionChecked(NAME_UNeomonNXTUnrankedComponent_ServerCancel);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTUnrankedComponent_ServerCancel_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTUnrankedComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerCancel constinit property declarations **************************
	static const UECodeGen_Private::FStructPropertyParams NewProp_ChallengeId;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ServerCancel constinit property declarations ****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ServerCancel Property Definitions *************************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_ChallengeId = { "ChallengeId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTUnrankedComponent_eventServerCancel_Parms, ChallengeId), Z_Construct_UScriptStruct_FGuid, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ChallengeId,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ServerCancel Property Definitions ***************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTUnrankedComponent, nullptr, "ServerCancel", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTUnrankedComponent_eventServerCancel_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04A20CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTUnrankedComponent_eventServerCancel_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTUnrankedComponent_ServerCancel(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTUnrankedComponent::execServerCancel)
{
	P_GET_STRUCT(FGuid,Z_Param_ChallengeId);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerCancel_Implementation(Z_Param_ChallengeId);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTUnrankedComponent Function ServerCancel **************************

// ********** Begin Class UNeomonNXTUnrankedComponent Function ServerChallengePlayer ***************
struct NeomonNXTUnrankedComponent_eventServerChallengePlayer_Parms
{
	FString AccountId;
};
static FName NAME_UNeomonNXTUnrankedComponent_ServerChallengePlayer = FName(TEXT("ServerChallengePlayer"));
void UNeomonNXTUnrankedComponent::ServerChallengePlayer(const FString& AccountId)
{
	NeomonNXTUnrankedComponent_eventServerChallengePlayer_Parms Parms;
	Parms.AccountId=AccountId;
	UFunction* Func = FindFunctionChecked(NAME_UNeomonNXTUnrankedComponent_ServerChallengePlayer);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTUnrankedComponent_ServerChallengePlayer_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTUnrankedComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AccountId_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerChallengePlayer constinit property declarations *****************
	static const UECodeGen_Private::FStrPropertyParams NewProp_AccountId;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ServerChallengePlayer constinit property declarations *******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ServerChallengePlayer Property Definitions ****************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_AccountId = { "AccountId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTUnrankedComponent_eventServerChallengePlayer_Parms, AccountId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AccountId_MetaData), NewProp_AccountId_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_AccountId,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ServerChallengePlayer Property Definitions ******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTUnrankedComponent, nullptr, "ServerChallengePlayer", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTUnrankedComponent_eventServerChallengePlayer_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04220CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTUnrankedComponent_eventServerChallengePlayer_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTUnrankedComponent_ServerChallengePlayer(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTUnrankedComponent::execServerChallengePlayer)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_AccountId);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerChallengePlayer_Implementation(Z_Param_AccountId);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTUnrankedComponent Function ServerChallengePlayer *****************

// ********** Begin Class UNeomonNXTUnrankedComponent Function ServerChallengeRival ****************
struct NeomonNXTUnrankedComponent_eventServerChallengeRival_Parms
{
	FString RivalId;
};
static FName NAME_UNeomonNXTUnrankedComponent_ServerChallengeRival = FName(TEXT("ServerChallengeRival"));
void UNeomonNXTUnrankedComponent::ServerChallengeRival(const FString& RivalId)
{
	NeomonNXTUnrankedComponent_eventServerChallengeRival_Parms Parms;
	Parms.RivalId=RivalId;
	UFunction* Func = FindFunctionChecked(NAME_UNeomonNXTUnrankedComponent_ServerChallengeRival);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTUnrankedComponent_ServerChallengeRival_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTUnrankedComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RivalId_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerChallengeRival constinit property declarations ******************
	static const UECodeGen_Private::FStrPropertyParams NewProp_RivalId;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ServerChallengeRival constinit property declarations ********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ServerChallengeRival Property Definitions *****************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_RivalId = { "RivalId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTUnrankedComponent_eventServerChallengeRival_Parms, RivalId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RivalId_MetaData), NewProp_RivalId_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RivalId,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ServerChallengeRival Property Definitions *******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTUnrankedComponent, nullptr, "ServerChallengeRival", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTUnrankedComponent_eventServerChallengeRival_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04220CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTUnrankedComponent_eventServerChallengeRival_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTUnrankedComponent_ServerChallengeRival(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTUnrankedComponent::execServerChallengeRival)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_RivalId);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerChallengeRival_Implementation(Z_Param_RivalId);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTUnrankedComponent Function ServerChallengeRival ******************

// ********** Begin Class UNeomonNXTUnrankedComponent Function ServerForfeit ***********************
static FName NAME_UNeomonNXTUnrankedComponent_ServerForfeit = FName(TEXT("ServerForfeit"));
void UNeomonNXTUnrankedComponent::ServerForfeit()
{
	UFunction* Func = FindFunctionChecked(NAME_UNeomonNXTUnrankedComponent_ServerForfeit);
	ProcessEvent(Func,NULL);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTUnrankedComponent_ServerForfeit_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTUnrankedComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerForfeit constinit property declarations *************************
// ********** End Function ServerForfeit constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTUnrankedComponent, nullptr, "ServerForfeit", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04220CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_UNeomonNXTUnrankedComponent_ServerForfeit(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTUnrankedComponent::execServerForfeit)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerForfeit_Implementation();
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTUnrankedComponent Function ServerForfeit *************************

// ********** Begin Class UNeomonNXTUnrankedComponent Function ServerRefresh ***********************
static FName NAME_UNeomonNXTUnrankedComponent_ServerRefresh = FName(TEXT("ServerRefresh"));
void UNeomonNXTUnrankedComponent::ServerRefresh()
{
	UFunction* Func = FindFunctionChecked(NAME_UNeomonNXTUnrankedComponent_ServerRefresh);
	ProcessEvent(Func,NULL);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTUnrankedComponent_ServerRefresh_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTUnrankedComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerRefresh constinit property declarations *************************
// ********** End Function ServerRefresh constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTUnrankedComponent, nullptr, "ServerRefresh", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04220CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_UNeomonNXTUnrankedComponent_ServerRefresh(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTUnrankedComponent::execServerRefresh)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerRefresh_Implementation();
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTUnrankedComponent Function ServerRefresh *************************

// ********** Begin Class UNeomonNXTUnrankedComponent Function ServerRespond ***********************
struct NeomonNXTUnrankedComponent_eventServerRespond_Parms
{
	FGuid ChallengeId;
	bool bAccept;
};
static FName NAME_UNeomonNXTUnrankedComponent_ServerRespond = FName(TEXT("ServerRespond"));
void UNeomonNXTUnrankedComponent::ServerRespond(FGuid ChallengeId, bool bAccept)
{
	NeomonNXTUnrankedComponent_eventServerRespond_Parms Parms;
	Parms.ChallengeId=ChallengeId;
	Parms.bAccept=bAccept ? true : false;
	UFunction* Func = FindFunctionChecked(NAME_UNeomonNXTUnrankedComponent_ServerRespond);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTUnrankedComponent_ServerRespond_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTUnrankedComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerRespond constinit property declarations *************************
	static const UECodeGen_Private::FStructPropertyParams NewProp_ChallengeId;
	static void NewProp_bAccept_SetBit(void* Obj)
	{
		((NeomonNXTUnrankedComponent_eventServerRespond_Parms*)Obj)->bAccept = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bAccept;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ServerRespond constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ServerRespond Property Definitions ************************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_ChallengeId = { "ChallengeId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTUnrankedComponent_eventServerRespond_Parms, ChallengeId), Z_Construct_UScriptStruct_FGuid, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bAccept = { "bAccept", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTUnrankedComponent_eventServerRespond_Parms), &UHT_STATICS::NewProp_bAccept_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ChallengeId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bAccept,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ServerRespond Property Definitions **************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTUnrankedComponent, nullptr, "ServerRespond", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTUnrankedComponent_eventServerRespond_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04A20CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTUnrankedComponent_eventServerRespond_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTUnrankedComponent_ServerRespond(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTUnrankedComponent::execServerRespond)
{
	P_GET_STRUCT(FGuid,Z_Param_ChallengeId);
	P_GET_UBOOL(Z_Param_bAccept);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerRespond_Implementation(Z_Param_ChallengeId,Z_Param_bAccept);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTUnrankedComponent Function ServerRespond *************************

// ********** Begin Class UNeomonNXTUnrankedComponent **********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UNeomonNXTUnrankedComponent_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintSpawnableComponent", "" },
		{ "ClassGroupNames", "Neomon" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Owner-only invitations. Only the server chooses participants, party snapshots and outcomes. */" },
#endif
		{ "IncludePath", "NeomonNXTUnrankedComponent.h" },
		{ "ModuleRelativePath", "Public/NeomonNXTUnrankedComponent.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Owner-only invitations. Only the server chooses participants, party snapshots and outcomes." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_IncomingChallenge_MetaData[] = {
		{ "Category", "NeomonNXTUnrankedComponent" },
		{ "ModuleRelativePath", "Public/NeomonNXTUnrankedComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OutgoingChallenge_MetaData[] = {
		{ "Category", "NeomonNXTUnrankedComponent" },
		{ "ModuleRelativePath", "Public/NeomonNXTUnrankedComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NearbyPlayers_MetaData[] = {
		{ "Category", "NeomonNXTUnrankedComponent" },
		{ "ModuleRelativePath", "Public/NeomonNXTUnrankedComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NearbyRivals_MetaData[] = {
		{ "Category", "NeomonNXTUnrankedComponent" },
		{ "ModuleRelativePath", "Public/NeomonNXTUnrankedComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_StatusMessage_MetaData[] = {
		{ "Category", "NeomonNXTUnrankedComponent" },
		{ "ModuleRelativePath", "Public/NeomonNXTUnrankedComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnUnrankedChanged_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTUnrankedComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UNeomonNXTUnrankedComponent constinit property declarations **************
	static const UECodeGen_Private::FStructPropertyParams NewProp_IncomingChallenge;
	static const UECodeGen_Private::FStructPropertyParams NewProp_OutgoingChallenge;
	static const UECodeGen_Private::FStructPropertyParams NewProp_NearbyPlayers_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_NearbyPlayers;
	static const UECodeGen_Private::FStructPropertyParams NewProp_NearbyRivals_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_NearbyRivals;
	static const UECodeGen_Private::FStrPropertyParams NewProp_StatusMessage;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnUnrankedChanged;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UNeomonNXTUnrankedComponent constinit property declarations ****************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("OnRep_State"), .Pointer = &UNeomonNXTUnrankedComponent::execOnRep_State },
		{ .NameUTF8 = UTF8TEXT("ServerCancel"), .Pointer = &UNeomonNXTUnrankedComponent::execServerCancel },
		{ .NameUTF8 = UTF8TEXT("ServerChallengePlayer"), .Pointer = &UNeomonNXTUnrankedComponent::execServerChallengePlayer },
		{ .NameUTF8 = UTF8TEXT("ServerChallengeRival"), .Pointer = &UNeomonNXTUnrankedComponent::execServerChallengeRival },
		{ .NameUTF8 = UTF8TEXT("ServerForfeit"), .Pointer = &UNeomonNXTUnrankedComponent::execServerForfeit },
		{ .NameUTF8 = UTF8TEXT("ServerRefresh"), .Pointer = &UNeomonNXTUnrankedComponent::execServerRefresh },
		{ .NameUTF8 = UTF8TEXT("ServerRespond"), .Pointer = &UNeomonNXTUnrankedComponent::execServerRespond },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UNeomonNXTUnrankedComponent_OnRep_State, "OnRep_State" }, // 10f72fb719022a7a667e2816bc18f65bc2c73226
		{ &Z_Construct_UFunction_UNeomonNXTUnrankedComponent_ServerCancel, "ServerCancel" }, // 730c054fe91da476e4b84c880b085c0f095114e9
		{ &Z_Construct_UFunction_UNeomonNXTUnrankedComponent_ServerChallengePlayer, "ServerChallengePlayer" }, // ed689639da1e0a6552cbc943026c52833bd9664c
		{ &Z_Construct_UFunction_UNeomonNXTUnrankedComponent_ServerChallengeRival, "ServerChallengeRival" }, // 1bc78531c1db0a2491d18d38c4dba304991c8372
		{ &Z_Construct_UFunction_UNeomonNXTUnrankedComponent_ServerForfeit, "ServerForfeit" }, // 18c8bcac7f76d66550e6880ef2877ac8f5d843ce
		{ &Z_Construct_UFunction_UNeomonNXTUnrankedComponent_ServerRefresh, "ServerRefresh" }, // 6d1bfab9508cedf0869fead486d41a561bb10252
		{ &Z_Construct_UFunction_UNeomonNXTUnrankedComponent_ServerRespond, "ServerRespond" }, // 8ba846a96c9a41b4ac0418422e4e0e40afa9b3ba
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UNeomonNXTUnrankedComponent>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UNeomonNXTUnrankedComponent Property Definitions *************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_IncomingChallenge = { "IncomingChallenge", "OnRep_State", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTUnrankedComponent, IncomingChallenge), Z_Construct_UScriptStruct_FNeomonUnrankedChallenge, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_IncomingChallenge_MetaData), NewProp_IncomingChallenge_MetaData) }; // 8b146a59b1ea7b98200ba5d7760b476ce5d23fae
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_OutgoingChallenge = { "OutgoingChallenge", "OnRep_State", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTUnrankedComponent, OutgoingChallenge), Z_Construct_UScriptStruct_FNeomonUnrankedChallenge, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OutgoingChallenge_MetaData), NewProp_OutgoingChallenge_MetaData) }; // 8b146a59b1ea7b98200ba5d7760b476ce5d23fae
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_NearbyPlayers_Inner = { "NearbyPlayers", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FNeomonUnrankedTarget, METADATA_PARAMS(0, nullptr) }; // c870dce704b44f04e201602318f682a6f5967a45
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_NearbyPlayers = { "NearbyPlayers", "OnRep_State", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTUnrankedComponent, NearbyPlayers), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NearbyPlayers_MetaData), NewProp_NearbyPlayers_MetaData) }; // c870dce704b44f04e201602318f682a6f5967a45
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_NearbyRivals_Inner = { "NearbyRivals", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FNeomonUnrankedTarget, METADATA_PARAMS(0, nullptr) }; // c870dce704b44f04e201602318f682a6f5967a45
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_NearbyRivals = { "NearbyRivals", "OnRep_State", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTUnrankedComponent, NearbyRivals), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NearbyRivals_MetaData), NewProp_NearbyRivals_MetaData) }; // c870dce704b44f04e201602318f682a6f5967a45
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_StatusMessage = { "StatusMessage", "OnRep_State", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTUnrankedComponent, StatusMessage), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_StatusMessage_MetaData), NewProp_StatusMessage_MetaData) };
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnUnrankedChanged = { "OnUnrankedChanged", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTUnrankedComponent, OnUnrankedChanged), Z_Construct_UDelegateFunction_NeomonNXTRuntime_NeomonUnrankedChanged__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnUnrankedChanged_MetaData), NewProp_OnUnrankedChanged_MetaData) }; // 715ae67706788443301a43524802a11737be50f8
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_IncomingChallenge,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutgoingChallenge,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NearbyPlayers_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NearbyPlayers,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NearbyRivals_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NearbyRivals,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_StatusMessage,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnUnrankedChanged,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UNeomonNXTUnrankedComponent Property Definitions ***************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UActorComponent,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UNeomonNXTUnrankedComponent,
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
static void UNeomonNXTUnrankedComponent_StaticRegisterNativesUNeomonNXTUnrankedComponent()
{
	UClass* Class = UNeomonNXTUnrankedComponent::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UNeomonNXTUnrankedComponent;
UClass* Z_Construct_UClass_UNeomonNXTUnrankedComponent(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UNeomonNXTUnrankedComponent;
		if (!Z_Registration_Info_UClass_UNeomonNXTUnrankedComponent.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("NeomonNXTUnrankedComponent"),
				Z_Registration_Info_UClass_UNeomonNXTUnrankedComponent.InnerSingleton,
				UNeomonNXTUnrankedComponent_StaticRegisterNativesUNeomonNXTUnrankedComponent,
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
		return Z_Registration_Info_UClass_UNeomonNXTUnrankedComponent.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UNeomonNXTUnrankedComponent.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UNeomonNXTUnrankedComponent.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UNeomonNXTUnrankedComponent.OuterSingleton;
}
#if VALIDATE_CLASS_REPS
void UNeomonNXTUnrankedComponent::ValidateGeneratedRepEnums(const TArray<struct FRepRecord>& ClassReps) const
{
	static FName Name_IncomingChallenge(TEXT("IncomingChallenge"));
	static FName Name_OutgoingChallenge(TEXT("OutgoingChallenge"));
	static FName Name_NearbyPlayers(TEXT("NearbyPlayers"));
	static FName Name_NearbyRivals(TEXT("NearbyRivals"));
	static FName Name_StatusMessage(TEXT("StatusMessage"));
	const bool bIsValid = true
		&& Name_IncomingChallenge == ClassReps[(int32)ENetFields_Private::IncomingChallenge].Property->GetFName()
		&& Name_OutgoingChallenge == ClassReps[(int32)ENetFields_Private::OutgoingChallenge].Property->GetFName()
		&& Name_NearbyPlayers == ClassReps[(int32)ENetFields_Private::NearbyPlayers].Property->GetFName()
		&& Name_NearbyRivals == ClassReps[(int32)ENetFields_Private::NearbyRivals].Property->GetFName()
		&& Name_StatusMessage == ClassReps[(int32)ENetFields_Private::StatusMessage].Property->GetFName();
	checkf(bIsValid, TEXT("UHT Generated Rep Indices do not match runtime populated Rep Indices for properties in UNeomonNXTUnrankedComponent"));
}
#endif
#undef UHT_STATICS
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UNeomonNXTUnrankedComponent);
UNeomonNXTUnrankedComponent::~UNeomonNXTUnrankedComponent() {}
// ********** End Class UNeomonNXTUnrankedComponent ************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTUnrankedComponent_h__Script_NeomonNXTRuntime_Statics
struct UHT_STATICS
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ Z_Construct_UScriptStruct_FNeomonUnrankedChallenge, Z_Construct_UScriptStruct_FNeomonUnrankedChallenge_Statics::NewStructOps, TEXT("NeomonUnrankedChallenge"),&Z_Registration_Info_UScriptStruct_FNeomonUnrankedChallenge, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FNeomonUnrankedChallenge), 2333370969U) },
		{ Z_Construct_UScriptStruct_FNeomonUnrankedTarget, Z_Construct_UScriptStruct_FNeomonUnrankedTarget_Statics::NewStructOps, TEXT("NeomonUnrankedTarget"),&Z_Registration_Info_UScriptStruct_FNeomonUnrankedTarget, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FNeomonUnrankedTarget), 3362839783U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UNeomonNXTUnrankedComponent, TEXT("UNeomonNXTUnrankedComponent"), &Z_Registration_Info_UClass_UNeomonNXTUnrankedComponent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UNeomonNXTUnrankedComponent), 3494392521U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTUnrankedComponent_h__Script_NeomonNXTRuntime_a5f3e91d3b7141d05974c41e2906388c5e582b33{
	TEXT("/Script/NeomonNXTRuntime"),
	UHT_STATICS::ClassInfo, UE_ARRAY_COUNT(UHT_STATICS::ClassInfo),
	UHT_STATICS::ScriptStructInfo, UE_ARRAY_COUNT(UHT_STATICS::ScriptStructInfo),
	nullptr, 0,
	nullptr, 0,
};
#undef UHT_STATICS
// ********** End Registration *********************************************************************
#undef UHT_STRUCT_BASE

PRAGMA_ENABLE_DEPRECATION_WARNINGS
