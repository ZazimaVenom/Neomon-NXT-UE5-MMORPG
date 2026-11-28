// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NeomonNXTServerConsoleSubsystem.h"
#include "Engine/GameInstance.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeNeomonNXTServerConsoleSubsystem() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UGameInstanceSubsystem(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_USaveGame(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTServerConsoleSubsystem(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTServerModerationSaveGame(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonServerModerationRecord(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTServerConsoleSubsystem(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTServerModerationSaveGame(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin ScriptStruct FNeomonServerModerationRecord *************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UScriptStruct_FNeomonServerModerationRecord_Statics
struct UHT_STATICS
{
	static inline consteval int32 GetStructSize() { return DataSizeOf<FNeomonServerModerationRecord>(); }
	static inline consteval int16 GetStructAlignment() { return alignof(FNeomonServerModerationRecord); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTServerConsoleSubsystem.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AccountId_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTServerConsoleSubsystem.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Username_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTServerConsoleSubsystem.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BannedUntil_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Zero means absent; -1 means permanent. Positive values are UTC Unix expiry. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTServerConsoleSubsystem.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Zero means absent; -1 means permanent. Positive values are UTC Unix expiry." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MutedUntil_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTServerConsoleSubsystem.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_JailedUntil_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTServerConsoleSubsystem.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BanReason_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTServerConsoleSubsystem.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MuteReason_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTServerConsoleSubsystem.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_JailReason_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTServerConsoleSubsystem.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Warnings_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTServerConsoleSubsystem.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FNeomonServerModerationRecord constinit property declarations *****
	static const UECodeGen_Private::FStrPropertyParams NewProp_AccountId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Username;
	static const UECodeGen_Private::FInt64PropertyParams NewProp_BannedUntil;
	static const UECodeGen_Private::FInt64PropertyParams NewProp_MutedUntil;
	static const UECodeGen_Private::FInt64PropertyParams NewProp_JailedUntil;
	static const UECodeGen_Private::FStrPropertyParams NewProp_BanReason;
	static const UECodeGen_Private::FStrPropertyParams NewProp_MuteReason;
	static const UECodeGen_Private::FStrPropertyParams NewProp_JailReason;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Warnings_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Warnings;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FNeomonServerModerationRecord constinit property declarations *******
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FNeomonServerModerationRecord>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct UHT_STATICS

// ********** Begin ScriptStruct FNeomonServerModerationRecord Property Definitions ****************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_AccountId = { "AccountId", nullptr, (EPropertyFlags)0x0010000001000000, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonServerModerationRecord, AccountId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AccountId_MetaData), NewProp_AccountId_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Username = { "Username", nullptr, (EPropertyFlags)0x0010000001000000, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonServerModerationRecord, Username), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Username_MetaData), NewProp_Username_MetaData) };
const UECodeGen_Private::FInt64PropertyParams UHT_STATICS::NewProp_BannedUntil = { "BannedUntil", nullptr, (EPropertyFlags)0x0010000001000000, UECodeGen_Private::EPropertyGenFlags::Int64, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonServerModerationRecord, BannedUntil), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BannedUntil_MetaData), NewProp_BannedUntil_MetaData) };
const UECodeGen_Private::FInt64PropertyParams UHT_STATICS::NewProp_MutedUntil = { "MutedUntil", nullptr, (EPropertyFlags)0x0010000001000000, UECodeGen_Private::EPropertyGenFlags::Int64, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonServerModerationRecord, MutedUntil), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MutedUntil_MetaData), NewProp_MutedUntil_MetaData) };
const UECodeGen_Private::FInt64PropertyParams UHT_STATICS::NewProp_JailedUntil = { "JailedUntil", nullptr, (EPropertyFlags)0x0010000001000000, UECodeGen_Private::EPropertyGenFlags::Int64, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonServerModerationRecord, JailedUntil), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_JailedUntil_MetaData), NewProp_JailedUntil_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_BanReason = { "BanReason", nullptr, (EPropertyFlags)0x0010000001000000, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonServerModerationRecord, BanReason), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BanReason_MetaData), NewProp_BanReason_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_MuteReason = { "MuteReason", nullptr, (EPropertyFlags)0x0010000001000000, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonServerModerationRecord, MuteReason), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MuteReason_MetaData), NewProp_MuteReason_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_JailReason = { "JailReason", nullptr, (EPropertyFlags)0x0010000001000000, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonServerModerationRecord, JailReason), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_JailReason_MetaData), NewProp_JailReason_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Warnings_Inner = { "Warnings", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_Warnings = { "Warnings", nullptr, (EPropertyFlags)0x0010000001000000, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonServerModerationRecord, Warnings), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Warnings_MetaData), NewProp_Warnings_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_AccountId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Username,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_BannedUntil,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MutedUntil,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_JailedUntil,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_BanReason,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MuteReason,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_JailReason,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Warnings_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Warnings,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End ScriptStruct FNeomonServerModerationRecord Property Definitions ******************
const UECodeGen_Private::FStructParams UHT_STATICS::StructParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
	nullptr,
	&NewStructOps,
	"NeomonServerModerationRecord",
	UHT_STATICS::PropPointers,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	DataSizeOf<FNeomonServerModerationRecord>(),
	alignof(FNeomonServerModerationRecord),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FNeomonServerModerationRecord;
UScriptStruct* Z_Construct_UScriptStruct_FNeomonServerModerationRecord(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!Z_Registration_Info_UScriptStruct_FNeomonServerModerationRecord.OuterSingleton)
		{
			Z_Registration_Info_UScriptStruct_FNeomonServerModerationRecord.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FNeomonServerModerationRecord, (UObject*)Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase::Outer), TEXT("NeomonServerModerationRecord"));
		}
		return Z_Registration_Info_UScriptStruct_FNeomonServerModerationRecord.OuterSingleton;
	}
	if (!Z_Registration_Info_UScriptStruct_FNeomonServerModerationRecord.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FNeomonServerModerationRecord.InnerSingleton, UHT_STATICS::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FNeomonServerModerationRecord.InnerSingleton);
}
#undef UHT_STATICS
// ********** End ScriptStruct FNeomonServerModerationRecord ***************************************

// ********** Begin Class UNeomonNXTServerModerationSaveGame ***************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UNeomonNXTServerModerationSaveGame_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "IncludePath", "NeomonNXTServerConsoleSubsystem.h" },
		{ "ModuleRelativePath", "Public/NeomonNXTServerConsoleSubsystem.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Version_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTServerConsoleSubsystem.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Accounts_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTServerConsoleSubsystem.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Titles_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTServerConsoleSubsystem.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UNeomonNXTServerModerationSaveGame constinit property declarations *******
	static const UECodeGen_Private::FIntPropertyParams NewProp_Version;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Accounts_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Accounts;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Titles_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Titles;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UNeomonNXTServerModerationSaveGame constinit property declarations *********
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UNeomonNXTServerModerationSaveGame>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UNeomonNXTServerModerationSaveGame Property Definitions ******************
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_Version = { "Version", nullptr, (EPropertyFlags)0x0010000001000000, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTServerModerationSaveGame, Version), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Version_MetaData), NewProp_Version_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Accounts_Inner = { "Accounts", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FNeomonServerModerationRecord, METADATA_PARAMS(0, nullptr) }; // f0fcf5b3e8c66e219ec16264c7cadfe58784e831
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_Accounts = { "Accounts", nullptr, (EPropertyFlags)0x0010000001000000, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTServerModerationSaveGame, Accounts), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Accounts_MetaData), NewProp_Accounts_MetaData) }; // f0fcf5b3e8c66e219ec16264c7cadfe58784e831
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Titles_Inner = { "Titles", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_Titles = { "Titles", nullptr, (EPropertyFlags)0x0010000001000000, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTServerModerationSaveGame, Titles), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Titles_MetaData), NewProp_Titles_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Version,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Accounts_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Accounts,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Titles_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Titles,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UNeomonNXTServerModerationSaveGame Property Definitions ********************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_USaveGame,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UNeomonNXTServerModerationSaveGame,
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
FClassRegistrationInfo Z_Registration_Info_UClass_UNeomonNXTServerModerationSaveGame;
UClass* Z_Construct_UClass_UNeomonNXTServerModerationSaveGame(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UNeomonNXTServerModerationSaveGame;
		if (!Z_Registration_Info_UClass_UNeomonNXTServerModerationSaveGame.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("NeomonNXTServerModerationSaveGame"),
				Z_Registration_Info_UClass_UNeomonNXTServerModerationSaveGame.InnerSingleton,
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
		return Z_Registration_Info_UClass_UNeomonNXTServerModerationSaveGame.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UNeomonNXTServerModerationSaveGame.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UNeomonNXTServerModerationSaveGame.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UNeomonNXTServerModerationSaveGame.OuterSingleton;
}
#undef UHT_STATICS
UNeomonNXTServerModerationSaveGame::UNeomonNXTServerModerationSaveGame(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UNeomonNXTServerModerationSaveGame);
UNeomonNXTServerModerationSaveGame::~UNeomonNXTServerModerationSaveGame() {}
// ********** End Class UNeomonNXTServerModerationSaveGame *****************************************

// ********** Begin Class UNeomonNXTServerConsoleSubsystem *****************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UNeomonNXTServerConsoleSubsystem_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Host-and-play console. Intentionally no Blueprint execution, RPC, Exec or chat entry point. */" },
#endif
		{ "IncludePath", "NeomonNXTServerConsoleSubsystem.h" },
		{ "ModuleRelativePath", "Public/NeomonNXTServerConsoleSubsystem.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Host-and-play console. Intentionally no Blueprint execution, RPC, Exec or chat entry point." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Moderation_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTServerConsoleSubsystem.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UNeomonNXTServerConsoleSubsystem constinit property declarations *********
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Moderation;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UNeomonNXTServerConsoleSubsystem constinit property declarations ***********
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UNeomonNXTServerConsoleSubsystem>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UNeomonNXTServerConsoleSubsystem Property Definitions ********************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Moderation = { "Moderation", nullptr, (EPropertyFlags)0x0144000000002000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTServerConsoleSubsystem, Moderation), Z_Construct_UClass_UNeomonNXTServerModerationSaveGame, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Moderation_MetaData), NewProp_Moderation_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Moderation,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UNeomonNXTServerConsoleSubsystem Property Definitions **********************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UGameInstanceSubsystem,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UNeomonNXTServerConsoleSubsystem,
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
FClassRegistrationInfo Z_Registration_Info_UClass_UNeomonNXTServerConsoleSubsystem;
UClass* Z_Construct_UClass_UNeomonNXTServerConsoleSubsystem(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UNeomonNXTServerConsoleSubsystem;
		if (!Z_Registration_Info_UClass_UNeomonNXTServerConsoleSubsystem.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("NeomonNXTServerConsoleSubsystem"),
				Z_Registration_Info_UClass_UNeomonNXTServerConsoleSubsystem.InnerSingleton,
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
		return Z_Registration_Info_UClass_UNeomonNXTServerConsoleSubsystem.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UNeomonNXTServerConsoleSubsystem.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UNeomonNXTServerConsoleSubsystem.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UNeomonNXTServerConsoleSubsystem.OuterSingleton;
}
#undef UHT_STATICS
UNeomonNXTServerConsoleSubsystem::UNeomonNXTServerConsoleSubsystem(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UNeomonNXTServerConsoleSubsystem);
UNeomonNXTServerConsoleSubsystem::~UNeomonNXTServerConsoleSubsystem() {}
// ********** End Class UNeomonNXTServerConsoleSubsystem *******************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTServerConsoleSubsystem_h__Script_NeomonNXTRuntime_Statics
struct UHT_STATICS
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ Z_Construct_UScriptStruct_FNeomonServerModerationRecord, Z_Construct_UScriptStruct_FNeomonServerModerationRecord_Statics::NewStructOps, TEXT("NeomonServerModerationRecord"),&Z_Registration_Info_UScriptStruct_FNeomonServerModerationRecord, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FNeomonServerModerationRecord), 4043109811U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UNeomonNXTServerModerationSaveGame, TEXT("UNeomonNXTServerModerationSaveGame"), &Z_Registration_Info_UClass_UNeomonNXTServerModerationSaveGame, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UNeomonNXTServerModerationSaveGame), 2121282954U) },
		{ Z_Construct_UClass_UNeomonNXTServerConsoleSubsystem, TEXT("UNeomonNXTServerConsoleSubsystem"), &Z_Registration_Info_UClass_UNeomonNXTServerConsoleSubsystem, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UNeomonNXTServerConsoleSubsystem), 2809999907U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTServerConsoleSubsystem_h__Script_NeomonNXTRuntime_88504631b40a0785009d4ece5931832d0513dc1c{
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
