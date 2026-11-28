// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NeomonNXTAuthSubsystem.h"
#include "Engine/GameInstance.h"
#include "NeomonNXTTypes.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeNeomonNXTAuthSubsystem() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UGameInstanceSubsystem(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_USaveGame(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonAccountRecord(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonAuthResult(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UFunction* Z_Construct_UDelegateFunction_NeomonNXTRuntime_NeomonAuthResultEvent__DelegateSignature(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTAccountSaveGame(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTAuthSubsystem(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTAccountSaveGame(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTAuthSubsystem(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Delegate FNeomonAuthResultEvent ************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_NeomonNXTRuntime_NeomonAuthResultEvent__DelegateSignature_Statics
struct UHT_STATICS
{
	struct _Script_NeomonNXTRuntime_eventNeomonAuthResultEvent_Parms
	{
		FNeomonAuthResult Result;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTAuthSubsystem.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Result_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FNeomonAuthResultEvent constinit property declarations ****************
	static const UECodeGen_Private::FStructPropertyParams NewProp_Result;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FNeomonAuthResultEvent constinit property declarations ******************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FNeomonAuthResultEvent Property Definitions ***************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Result = { "Result", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_NeomonNXTRuntime_eventNeomonAuthResultEvent_Parms, Result), Z_Construct_UScriptStruct_FNeomonAuthResult, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Result_MetaData), NewProp_Result_MetaData) }; // 97c697a4aa700d48b4ee00126edabb4bd244bc0f
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Result,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Delegate FNeomonAuthResultEvent Property Definitions *****************************
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime, nullptr, "NeomonAuthResultEvent__DelegateSignature", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::_Script_NeomonNXTRuntime_eventNeomonAuthResultEvent_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00530000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::_Script_NeomonNXTRuntime_eventNeomonAuthResultEvent_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_NeomonNXTRuntime_NeomonAuthResultEvent__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FNeomonAuthResultEvent **************************************************

// ********** Begin ScriptStruct FNeomonAccountRecord **********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UScriptStruct_FNeomonAccountRecord_Statics
struct UHT_STATICS
{
	static inline consteval int32 GetStructSize() { return DataSizeOf<FNeomonAccountRecord>(); }
	static inline consteval int16 GetStructAlignment() { return alignof(FNeomonAccountRecord); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTAuthSubsystem.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AccountId_MetaData[] = {
		{ "Category", "NeomonAccountRecord" },
		{ "ModuleRelativePath", "Public/NeomonNXTAuthSubsystem.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Username_MetaData[] = {
		{ "Category", "NeomonAccountRecord" },
		{ "ModuleRelativePath", "Public/NeomonNXTAuthSubsystem.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Salt_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTAuthSubsystem.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PasswordHash_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTAuthSubsystem.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HashIterations_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTAuthSubsystem.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CreatedUnix_MetaData[] = {
		{ "Category", "NeomonAccountRecord" },
		{ "ModuleRelativePath", "Public/NeomonNXTAuthSubsystem.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FNeomonAccountRecord constinit property declarations **************
	static const UECodeGen_Private::FStrPropertyParams NewProp_AccountId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Username;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Salt;
	static const UECodeGen_Private::FStrPropertyParams NewProp_PasswordHash;
	static const UECodeGen_Private::FIntPropertyParams NewProp_HashIterations;
	static const UECodeGen_Private::FInt64PropertyParams NewProp_CreatedUnix;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FNeomonAccountRecord constinit property declarations ****************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FNeomonAccountRecord>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct UHT_STATICS

// ********** Begin ScriptStruct FNeomonAccountRecord Property Definitions *************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_AccountId = { "AccountId", nullptr, (EPropertyFlags)0x0010000001000014, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonAccountRecord, AccountId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AccountId_MetaData), NewProp_AccountId_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Username = { "Username", nullptr, (EPropertyFlags)0x0010000001000014, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonAccountRecord, Username), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Username_MetaData), NewProp_Username_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Salt = { "Salt", nullptr, (EPropertyFlags)0x0010000001000000, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonAccountRecord, Salt), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Salt_MetaData), NewProp_Salt_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_PasswordHash = { "PasswordHash", nullptr, (EPropertyFlags)0x0010000001000000, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonAccountRecord, PasswordHash), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PasswordHash_MetaData), NewProp_PasswordHash_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_HashIterations = { "HashIterations", nullptr, (EPropertyFlags)0x0010000001000000, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonAccountRecord, HashIterations), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HashIterations_MetaData), NewProp_HashIterations_MetaData) };
const UECodeGen_Private::FInt64PropertyParams UHT_STATICS::NewProp_CreatedUnix = { "CreatedUnix", nullptr, (EPropertyFlags)0x0010000001000014, UECodeGen_Private::EPropertyGenFlags::Int64, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonAccountRecord, CreatedUnix), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CreatedUnix_MetaData), NewProp_CreatedUnix_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_AccountId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Username,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Salt,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PasswordHash,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_HashIterations,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CreatedUnix,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End ScriptStruct FNeomonAccountRecord Property Definitions ***************************
const UECodeGen_Private::FStructParams UHT_STATICS::StructParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
	nullptr,
	&NewStructOps,
	"NeomonAccountRecord",
	UHT_STATICS::PropPointers,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	DataSizeOf<FNeomonAccountRecord>(),
	alignof(FNeomonAccountRecord),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000201),
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FNeomonAccountRecord;
UScriptStruct* Z_Construct_UScriptStruct_FNeomonAccountRecord(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!Z_Registration_Info_UScriptStruct_FNeomonAccountRecord.OuterSingleton)
		{
			Z_Registration_Info_UScriptStruct_FNeomonAccountRecord.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FNeomonAccountRecord, (UObject*)Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase::Outer), TEXT("NeomonAccountRecord"));
		}
		return Z_Registration_Info_UScriptStruct_FNeomonAccountRecord.OuterSingleton;
	}
	if (!Z_Registration_Info_UScriptStruct_FNeomonAccountRecord.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FNeomonAccountRecord.InnerSingleton, UHT_STATICS::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FNeomonAccountRecord.InnerSingleton);
}
#undef UHT_STATICS
// ********** End ScriptStruct FNeomonAccountRecord ************************************************

// ********** Begin Class UNeomonNXTAccountSaveGame ************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UNeomonNXTAccountSaveGame_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Host-owned Unreal SaveGame database for Neomon NXT accounts. */" },
#endif
		{ "IncludePath", "NeomonNXTAuthSubsystem.h" },
		{ "ModuleRelativePath", "Public/NeomonNXTAuthSubsystem.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Host-owned Unreal SaveGame database for Neomon NXT accounts." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Accounts_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTAuthSubsystem.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UNeomonNXTAccountSaveGame constinit property declarations ****************
	static const UECodeGen_Private::FStructPropertyParams NewProp_Accounts_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Accounts;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UNeomonNXTAccountSaveGame constinit property declarations ******************
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UNeomonNXTAccountSaveGame>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UNeomonNXTAccountSaveGame Property Definitions ***************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Accounts_Inner = { "Accounts", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FNeomonAccountRecord, METADATA_PARAMS(0, nullptr) }; // 70eb80c0223cf3a2d49bd9722fada131b1182304
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_Accounts = { "Accounts", nullptr, (EPropertyFlags)0x0010000001000000, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTAccountSaveGame, Accounts), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Accounts_MetaData), NewProp_Accounts_MetaData) }; // 70eb80c0223cf3a2d49bd9722fada131b1182304
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Accounts_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Accounts,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UNeomonNXTAccountSaveGame Property Definitions *****************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_USaveGame,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UNeomonNXTAccountSaveGame,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	UHT_STATICS::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
FClassRegistrationInfo Z_Registration_Info_UClass_UNeomonNXTAccountSaveGame;
UClass* Z_Construct_UClass_UNeomonNXTAccountSaveGame(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UNeomonNXTAccountSaveGame;
		if (!Z_Registration_Info_UClass_UNeomonNXTAccountSaveGame.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("NeomonNXTAccountSaveGame"),
				Z_Registration_Info_UClass_UNeomonNXTAccountSaveGame.InnerSingleton,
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
		return Z_Registration_Info_UClass_UNeomonNXTAccountSaveGame.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UNeomonNXTAccountSaveGame.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UNeomonNXTAccountSaveGame.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UNeomonNXTAccountSaveGame.OuterSingleton;
}
#undef UHT_STATICS
UNeomonNXTAccountSaveGame::UNeomonNXTAccountSaveGame(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UNeomonNXTAccountSaveGame);
UNeomonNXTAccountSaveGame::~UNeomonNXTAccountSaveGame() {}
// ********** End Class UNeomonNXTAccountSaveGame **************************************************

// ********** Begin Class UNeomonNXTAuthSubsystem Function CreateAccount ***************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTAuthSubsystem_CreateAccount_Statics
struct UHT_STATICS
{
	struct NeomonNXTAuthSubsystem_eventCreateAccount_Parms
	{
		FString Username;
		FString Password;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Accounts" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Stages credentials for creating an account on the host when Host/Join is selected. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTAuthSubsystem.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Stages credentials for creating an account on the host when Host/Join is selected." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Username_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Password_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function CreateAccount constinit property declarations *************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Username;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Password;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function CreateAccount constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function CreateAccount Property Definitions ************************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Username = { "Username", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTAuthSubsystem_eventCreateAccount_Parms, Username), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Username_MetaData), NewProp_Username_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Password = { "Password", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTAuthSubsystem_eventCreateAccount_Parms, Password), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Password_MetaData), NewProp_Password_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Username,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Password,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function CreateAccount Property Definitions **************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTAuthSubsystem, nullptr, "CreateAccount", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTAuthSubsystem_eventCreateAccount_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTAuthSubsystem_eventCreateAccount_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTAuthSubsystem_CreateAccount(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTAuthSubsystem::execCreateAccount)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_Username);
	P_GET_PROPERTY(FStrProperty,Z_Param_Password);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->CreateAccount(Z_Param_Username,Z_Param_Password);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTAuthSubsystem Function CreateAccount *****************************

// ********** Begin Class UNeomonNXTAuthSubsystem Function GetAccountId ****************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTAuthSubsystem_GetAccountId_Statics
struct UHT_STATICS
{
	struct NeomonNXTAuthSubsystem_eventGetAccountId_Parms
	{
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Accounts" },
		{ "ModuleRelativePath", "Public/NeomonNXTAuthSubsystem.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetAccountId constinit property declarations **************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetAccountId constinit property declarations ****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetAccountId Property Definitions *************************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTAuthSubsystem_eventGetAccountId_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetAccountId Property Definitions ***************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTAuthSubsystem, nullptr, "GetAccountId", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTAuthSubsystem_eventGetAccountId_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTAuthSubsystem_eventGetAccountId_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTAuthSubsystem_GetAccountId(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTAuthSubsystem::execGetAccountId)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=P_THIS->GetAccountId();
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTAuthSubsystem Function GetAccountId ******************************

// ********** Begin Class UNeomonNXTAuthSubsystem Function GetAccountSaveSlotName ******************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTAuthSubsystem_GetAccountSaveSlotName_Statics
struct UHT_STATICS
{
	struct NeomonNXTAuthSubsystem_eventGetAccountSaveSlotName_Parms
	{
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Accounts" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** SaveGame slot name containing the host's account database. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTAuthSubsystem.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "SaveGame slot name containing the host's account database." },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Function GetAccountSaveSlotName constinit property declarations ****************
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetAccountSaveSlotName constinit property declarations ******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetAccountSaveSlotName Property Definitions ***************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTAuthSubsystem_eventGetAccountSaveSlotName_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetAccountSaveSlotName Property Definitions *****************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTAuthSubsystem, nullptr, "GetAccountSaveSlotName", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTAuthSubsystem_eventGetAccountSaveSlotName_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTAuthSubsystem_eventGetAccountSaveSlotName_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTAuthSubsystem_GetAccountSaveSlotName(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTAuthSubsystem::execGetAccountSaveSlotName)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=UNeomonNXTAuthSubsystem::GetAccountSaveSlotName();
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTAuthSubsystem Function GetAccountSaveSlotName ********************

// ********** Begin Class UNeomonNXTAuthSubsystem Function GetLastAuthMessage **********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTAuthSubsystem_GetLastAuthMessage_Statics
struct UHT_STATICS
{
	struct NeomonNXTAuthSubsystem_eventGetLastAuthMessage_Parms
	{
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Accounts" },
		{ "ModuleRelativePath", "Public/NeomonNXTAuthSubsystem.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetLastAuthMessage constinit property declarations ********************
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetLastAuthMessage constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetLastAuthMessage Property Definitions *******************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTAuthSubsystem_eventGetLastAuthMessage_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetLastAuthMessage Property Definitions *********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTAuthSubsystem, nullptr, "GetLastAuthMessage", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTAuthSubsystem_eventGetLastAuthMessage_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTAuthSubsystem_eventGetLastAuthMessage_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTAuthSubsystem_GetLastAuthMessage(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTAuthSubsystem::execGetLastAuthMessage)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=P_THIS->GetLastAuthMessage();
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTAuthSubsystem Function GetLastAuthMessage ************************

// ********** Begin Class UNeomonNXTAuthSubsystem Function GetUsername *****************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTAuthSubsystem_GetUsername_Statics
struct UHT_STATICS
{
	struct NeomonNXTAuthSubsystem_eventGetUsername_Parms
	{
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Accounts" },
		{ "ModuleRelativePath", "Public/NeomonNXTAuthSubsystem.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetUsername constinit property declarations ***************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetUsername constinit property declarations *****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetUsername Property Definitions **************************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTAuthSubsystem_eventGetUsername_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetUsername Property Definitions ****************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTAuthSubsystem, nullptr, "GetUsername", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTAuthSubsystem_eventGetUsername_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTAuthSubsystem_eventGetUsername_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTAuthSubsystem_GetUsername(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTAuthSubsystem::execGetUsername)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=P_THIS->GetUsername();
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTAuthSubsystem Function GetUsername *******************************

// ********** Begin Class UNeomonNXTAuthSubsystem Function HasPendingCredentials *******************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTAuthSubsystem_HasPendingCredentials_Statics
struct UHT_STATICS
{
	struct NeomonNXTAuthSubsystem_eventHasPendingCredentials_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Accounts" },
		{ "ModuleRelativePath", "Public/NeomonNXTAuthSubsystem.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function HasPendingCredentials constinit property declarations *****************
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTAuthSubsystem_eventHasPendingCredentials_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function HasPendingCredentials constinit property declarations *******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function HasPendingCredentials Property Definitions ****************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTAuthSubsystem_eventHasPendingCredentials_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function HasPendingCredentials Property Definitions ******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTAuthSubsystem, nullptr, "HasPendingCredentials", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTAuthSubsystem_eventHasPendingCredentials_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTAuthSubsystem_eventHasPendingCredentials_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTAuthSubsystem_HasPendingCredentials(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTAuthSubsystem::execHasPendingCredentials)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->HasPendingCredentials();
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTAuthSubsystem Function HasPendingCredentials *********************

// ********** Begin Class UNeomonNXTAuthSubsystem Function IsLoggedIn ******************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTAuthSubsystem_IsLoggedIn_Statics
struct UHT_STATICS
{
	struct NeomonNXTAuthSubsystem_eventIsLoggedIn_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Accounts" },
		{ "ModuleRelativePath", "Public/NeomonNXTAuthSubsystem.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsLoggedIn constinit property declarations ****************************
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTAuthSubsystem_eventIsLoggedIn_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsLoggedIn constinit property declarations ******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsLoggedIn Property Definitions ***************************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTAuthSubsystem_eventIsLoggedIn_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function IsLoggedIn Property Definitions *****************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTAuthSubsystem, nullptr, "IsLoggedIn", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTAuthSubsystem_eventIsLoggedIn_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTAuthSubsystem_eventIsLoggedIn_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTAuthSubsystem_IsLoggedIn(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTAuthSubsystem::execIsLoggedIn)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsLoggedIn();
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTAuthSubsystem Function IsLoggedIn ********************************

// ********** Begin Class UNeomonNXTAuthSubsystem Function IsPendingCreateAccount ******************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTAuthSubsystem_IsPendingCreateAccount_Statics
struct UHT_STATICS
{
	struct NeomonNXTAuthSubsystem_eventIsPendingCreateAccount_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Accounts" },
		{ "ModuleRelativePath", "Public/NeomonNXTAuthSubsystem.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsPendingCreateAccount constinit property declarations ****************
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTAuthSubsystem_eventIsPendingCreateAccount_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsPendingCreateAccount constinit property declarations ******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsPendingCreateAccount Property Definitions ***************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTAuthSubsystem_eventIsPendingCreateAccount_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function IsPendingCreateAccount Property Definitions *****************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTAuthSubsystem, nullptr, "IsPendingCreateAccount", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTAuthSubsystem_eventIsPendingCreateAccount_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTAuthSubsystem_eventIsPendingCreateAccount_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTAuthSubsystem_IsPendingCreateAccount(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTAuthSubsystem::execIsPendingCreateAccount)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsPendingCreateAccount();
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTAuthSubsystem Function IsPendingCreateAccount ********************

// ********** Begin Class UNeomonNXTAuthSubsystem Function Login ***********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTAuthSubsystem_Login_Statics
struct UHT_STATICS
{
	struct NeomonNXTAuthSubsystem_eventLogin_Parms
	{
		FString Username;
		FString Password;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Accounts" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Stages credentials for logging into the host when Host/Join is selected. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTAuthSubsystem.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Stages credentials for logging into the host when Host/Join is selected." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Username_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Password_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function Login constinit property declarations *********************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Username;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Password;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function Login constinit property declarations ***********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function Login Property Definitions ********************************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Username = { "Username", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTAuthSubsystem_eventLogin_Parms, Username), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Username_MetaData), NewProp_Username_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Password = { "Password", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTAuthSubsystem_eventLogin_Parms, Password), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Password_MetaData), NewProp_Password_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Username,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Password,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function Login Property Definitions **********************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTAuthSubsystem, nullptr, "Login", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTAuthSubsystem_eventLogin_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTAuthSubsystem_eventLogin_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTAuthSubsystem_Login(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTAuthSubsystem::execLogin)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_Username);
	P_GET_PROPERTY(FStrProperty,Z_Param_Password);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->Login(Z_Param_Username,Z_Param_Password);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTAuthSubsystem Function Login *************************************

// ********** Begin Class UNeomonNXTAuthSubsystem Function Logout **********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTAuthSubsystem_Logout_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Accounts" },
		{ "ModuleRelativePath", "Public/NeomonNXTAuthSubsystem.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function Logout constinit property declarations ********************************
// ********** End Function Logout constinit property declarations **********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTAuthSubsystem, nullptr, "Logout", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_UNeomonNXTAuthSubsystem_Logout(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTAuthSubsystem::execLogout)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->Logout();
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTAuthSubsystem Function Logout ************************************

// ********** Begin Class UNeomonNXTAuthSubsystem Function WasLastAuthSuccessful *******************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTAuthSubsystem_WasLastAuthSuccessful_Statics
struct UHT_STATICS
{
	struct NeomonNXTAuthSubsystem_eventWasLastAuthSuccessful_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Accounts" },
		{ "ModuleRelativePath", "Public/NeomonNXTAuthSubsystem.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function WasLastAuthSuccessful constinit property declarations *****************
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTAuthSubsystem_eventWasLastAuthSuccessful_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function WasLastAuthSuccessful constinit property declarations *******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function WasLastAuthSuccessful Property Definitions ****************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTAuthSubsystem_eventWasLastAuthSuccessful_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function WasLastAuthSuccessful Property Definitions ******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTAuthSubsystem, nullptr, "WasLastAuthSuccessful", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTAuthSubsystem_eventWasLastAuthSuccessful_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTAuthSubsystem_eventWasLastAuthSuccessful_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTAuthSubsystem_WasLastAuthSuccessful(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTAuthSubsystem::execWasLastAuthSuccessful)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->WasLastAuthSuccessful();
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTAuthSubsystem Function WasLastAuthSuccessful *********************

// ********** Begin Class UNeomonNXTAuthSubsystem **************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UNeomonNXTAuthSubsystem_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * Pure Unreal Engine account subsystem.\n *\n * There is deliberately no HTTP account service, auth URL, auth TCP port,\n * signed session token, signing secret, web endpoint or external backend.\n * The authoritative host stores accounts in an Unreal SaveGame slot and\n * validates Create/Login requests received over the normal UE gameplay connection.\n */" },
#endif
		{ "IncludePath", "NeomonNXTAuthSubsystem.h" },
		{ "ModuleRelativePath", "Public/NeomonNXTAuthSubsystem.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Pure Unreal Engine account subsystem.\n\nThere is deliberately no HTTP account service, auth URL, auth TCP port,\nsigned session token, signing secret, web endpoint or external backend.\nThe authoritative host stores accounts in an Unreal SaveGame slot and\nvalidates Create/Login requests received over the normal UE gameplay connection." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnAuthResult_MetaData[] = {
		{ "Category", "Neomon NXT|Accounts" },
		{ "ModuleRelativePath", "Public/NeomonNXTAuthSubsystem.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UNeomonNXTAuthSubsystem constinit property declarations ******************
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnAuthResult;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UNeomonNXTAuthSubsystem constinit property declarations ********************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("CreateAccount"), .Pointer = &UNeomonNXTAuthSubsystem::execCreateAccount },
		{ .NameUTF8 = UTF8TEXT("GetAccountId"), .Pointer = &UNeomonNXTAuthSubsystem::execGetAccountId },
		{ .NameUTF8 = UTF8TEXT("GetAccountSaveSlotName"), .Pointer = &UNeomonNXTAuthSubsystem::execGetAccountSaveSlotName },
		{ .NameUTF8 = UTF8TEXT("GetLastAuthMessage"), .Pointer = &UNeomonNXTAuthSubsystem::execGetLastAuthMessage },
		{ .NameUTF8 = UTF8TEXT("GetUsername"), .Pointer = &UNeomonNXTAuthSubsystem::execGetUsername },
		{ .NameUTF8 = UTF8TEXT("HasPendingCredentials"), .Pointer = &UNeomonNXTAuthSubsystem::execHasPendingCredentials },
		{ .NameUTF8 = UTF8TEXT("IsLoggedIn"), .Pointer = &UNeomonNXTAuthSubsystem::execIsLoggedIn },
		{ .NameUTF8 = UTF8TEXT("IsPendingCreateAccount"), .Pointer = &UNeomonNXTAuthSubsystem::execIsPendingCreateAccount },
		{ .NameUTF8 = UTF8TEXT("Login"), .Pointer = &UNeomonNXTAuthSubsystem::execLogin },
		{ .NameUTF8 = UTF8TEXT("Logout"), .Pointer = &UNeomonNXTAuthSubsystem::execLogout },
		{ .NameUTF8 = UTF8TEXT("WasLastAuthSuccessful"), .Pointer = &UNeomonNXTAuthSubsystem::execWasLastAuthSuccessful },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UNeomonNXTAuthSubsystem_CreateAccount, "CreateAccount" }, // 781cce0c9f49b749bd2ddb8e5ba720ce76cde161
		{ &Z_Construct_UFunction_UNeomonNXTAuthSubsystem_GetAccountId, "GetAccountId" }, // d661c2ef02d59b998d23f6a2a3a1ec362d35ce4e
		{ &Z_Construct_UFunction_UNeomonNXTAuthSubsystem_GetAccountSaveSlotName, "GetAccountSaveSlotName" }, // d2b95c626c56ee8ed38ba19f61165d0826c2fda9
		{ &Z_Construct_UFunction_UNeomonNXTAuthSubsystem_GetLastAuthMessage, "GetLastAuthMessage" }, // 6c400cc8cb214cfefe19a260b5c9dde4b9d7980a
		{ &Z_Construct_UFunction_UNeomonNXTAuthSubsystem_GetUsername, "GetUsername" }, // 0635f5699a37680a4432e4befdd844cc806ea2d6
		{ &Z_Construct_UFunction_UNeomonNXTAuthSubsystem_HasPendingCredentials, "HasPendingCredentials" }, // d94127137595b084e403d5144dc564a8d6a4d063
		{ &Z_Construct_UFunction_UNeomonNXTAuthSubsystem_IsLoggedIn, "IsLoggedIn" }, // 2b8f85dd15177a2b7cdccb06e8844b6ec2a85ef2
		{ &Z_Construct_UFunction_UNeomonNXTAuthSubsystem_IsPendingCreateAccount, "IsPendingCreateAccount" }, // 3f43960520cfd7d0ae7942b5e0bb8f9b763b9da9
		{ &Z_Construct_UFunction_UNeomonNXTAuthSubsystem_Login, "Login" }, // 6cd6de57e80707b4d9947cf9e26bff5f2df120f0
		{ &Z_Construct_UFunction_UNeomonNXTAuthSubsystem_Logout, "Logout" }, // 9733c5c57fb4a374ea8f0d20718b61287f3deaea
		{ &Z_Construct_UFunction_UNeomonNXTAuthSubsystem_WasLastAuthSuccessful, "WasLastAuthSuccessful" }, // 2d0c3f43f4b3ab83991350cbbd2d4c49955044ef
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UNeomonNXTAuthSubsystem>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UNeomonNXTAuthSubsystem Property Definitions *****************************
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnAuthResult = { "OnAuthResult", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTAuthSubsystem, OnAuthResult), Z_Construct_UDelegateFunction_NeomonNXTRuntime_NeomonAuthResultEvent__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnAuthResult_MetaData), NewProp_OnAuthResult_MetaData) }; // 7fb186f9fafe987a7b88bdc771ee4c8a44868363
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnAuthResult,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UNeomonNXTAuthSubsystem Property Definitions *******************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UGameInstanceSubsystem,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UNeomonNXTAuthSubsystem,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	UHT_STATICS::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	0,
	0x009000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static void UNeomonNXTAuthSubsystem_StaticRegisterNativesUNeomonNXTAuthSubsystem()
{
	UClass* Class = UNeomonNXTAuthSubsystem::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UNeomonNXTAuthSubsystem;
UClass* Z_Construct_UClass_UNeomonNXTAuthSubsystem(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UNeomonNXTAuthSubsystem;
		if (!Z_Registration_Info_UClass_UNeomonNXTAuthSubsystem.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("NeomonNXTAuthSubsystem"),
				Z_Registration_Info_UClass_UNeomonNXTAuthSubsystem.InnerSingleton,
				UNeomonNXTAuthSubsystem_StaticRegisterNativesUNeomonNXTAuthSubsystem,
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
		return Z_Registration_Info_UClass_UNeomonNXTAuthSubsystem.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UNeomonNXTAuthSubsystem.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UNeomonNXTAuthSubsystem.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UNeomonNXTAuthSubsystem.OuterSingleton;
}
#undef UHT_STATICS
UNeomonNXTAuthSubsystem::UNeomonNXTAuthSubsystem(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UNeomonNXTAuthSubsystem);
UNeomonNXTAuthSubsystem::~UNeomonNXTAuthSubsystem() {}
// ********** End Class UNeomonNXTAuthSubsystem ****************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTAuthSubsystem_h__Script_NeomonNXTRuntime_Statics
struct UHT_STATICS
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ Z_Construct_UScriptStruct_FNeomonAccountRecord, Z_Construct_UScriptStruct_FNeomonAccountRecord_Statics::NewStructOps, TEXT("NeomonAccountRecord"),&Z_Registration_Info_UScriptStruct_FNeomonAccountRecord, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FNeomonAccountRecord), 1894482112U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UNeomonNXTAccountSaveGame, TEXT("UNeomonNXTAccountSaveGame"), &Z_Registration_Info_UClass_UNeomonNXTAccountSaveGame, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UNeomonNXTAccountSaveGame), 3121021890U) },
		{ Z_Construct_UClass_UNeomonNXTAuthSubsystem, TEXT("UNeomonNXTAuthSubsystem"), &Z_Registration_Info_UClass_UNeomonNXTAuthSubsystem, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UNeomonNXTAuthSubsystem), 445366983U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTAuthSubsystem_h__Script_NeomonNXTRuntime_cecfd48c7f0b2261f7e555aa21ed197a1770f344{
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
