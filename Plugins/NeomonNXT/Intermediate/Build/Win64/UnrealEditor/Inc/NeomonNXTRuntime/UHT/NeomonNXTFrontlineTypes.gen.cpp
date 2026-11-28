// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NeomonNXTFrontlineTypes.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeNeomonNXTFrontlineTypes() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FGuid(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UEnum* Z_Construct_UEnum_NeomonNXTRuntime_ENeomonFrontlinePhase(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UEnum* Z_Construct_UEnum_NeomonNXTRuntime_ENeomonVariant(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonFrontlineLobby(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonFrontlineOpponent(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonFrontlinePartnerPreview(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonFrontlineState(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonFrontlineUnitView(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Enum ENeomonFrontlinePhase *****************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UEnum_NeomonNXTRuntime_ENeomonFrontlinePhase_Statics
template<> NEOMONNXTRUNTIME_NON_ATTRIBUTED_API UEnum* StaticEnum<ENeomonFrontlinePhase>()
{
	return Z_Construct_UEnum_NeomonNXTRuntime_ENeomonFrontlinePhase(ETypeConstructPhase::Outer);
}
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Deployment.Name", "ENeomonFrontlinePhase::Deployment" },
		{ "Finished.Name", "ENeomonFrontlinePhase::Finished" },
		{ "Idle.Name", "ENeomonFrontlinePhase::Idle" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineTypes.h" },
		{ "Running.Name", "ENeomonFrontlinePhase::Running" },
		{ "Settling.Name", "ENeomonFrontlinePhase::Settling" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ENeomonFrontlinePhase::Idle", (int64)ENeomonFrontlinePhase::Idle },
		{ "ENeomonFrontlinePhase::Deployment", (int64)ENeomonFrontlinePhase::Deployment },
		{ "ENeomonFrontlinePhase::Running", (int64)ENeomonFrontlinePhase::Running },
		{ "ENeomonFrontlinePhase::Settling", (int64)ENeomonFrontlinePhase::Settling },
		{ "ENeomonFrontlinePhase::Finished", (int64)ENeomonFrontlinePhase::Finished },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct UHT_STATICS 
const UECodeGen_Private::FEnumParams UHT_STATICS::EnumParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
	nullptr,
	"ENeomonFrontlinePhase",
	"ENeomonFrontlinePhase",
	UHT_STATICS::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(UHT_STATICS::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	(uint8)UEnum::EUnderlyingType::uint8,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FEnumRegistrationInfo ZRIE_ENeomonFrontlinePhase;
UEnum* Z_Construct_UEnum_NeomonNXTRuntime_ENeomonFrontlinePhase(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!ZRIE_ENeomonFrontlinePhase.OuterSingleton)
		{
			ZRIE_ENeomonFrontlinePhase.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_NeomonNXTRuntime_ENeomonFrontlinePhase, (UObject*)Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase::Outer), TEXT("ENeomonFrontlinePhase"));
		}
		return ZRIE_ENeomonFrontlinePhase.OuterSingleton;
	}
	if (!ZRIE_ENeomonFrontlinePhase.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(ZRIE_ENeomonFrontlinePhase.InnerSingleton, UHT_STATICS::EnumParams);
	}
	return ZRIE_ENeomonFrontlinePhase.InnerSingleton;
}
#undef UHT_STATICS
// ********** End Enum ENeomonFrontlinePhase *******************************************************

// ********** Begin ScriptStruct FNeomonFrontlinePartnerPreview ************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UScriptStruct_FNeomonFrontlinePartnerPreview_Statics
struct UHT_STATICS
{
	static inline consteval int32 GetStructSize() { return DataSizeOf<FNeomonFrontlinePartnerPreview>(); }
	static inline consteval int16 GetStructAlignment() { return alignof(FNeomonFrontlinePartnerPreview); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Bounded public battle preview. Never includes an account's collection or inventory. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineTypes.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Bounded public battle preview. Never includes an account's collection or inventory." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InstanceId_MetaData[] = {
		{ "Category", "NeomonFrontlinePartnerPreview" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SpeciesId_MetaData[] = {
		{ "Category", "NeomonFrontlinePartnerPreview" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Variant_MetaData[] = {
		{ "Category", "NeomonFrontlinePartnerPreview" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DisplayName_MetaData[] = {
		{ "Category", "NeomonFrontlinePartnerPreview" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Level_MetaData[] = {
		{ "Category", "NeomonFrontlinePartnerPreview" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineTypes.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FNeomonFrontlinePartnerPreview constinit property declarations ****
	static const UECodeGen_Private::FStructPropertyParams NewProp_InstanceId;
	static const UECodeGen_Private::FNamePropertyParams NewProp_SpeciesId;
	static const UECodeGen_Private::FBytePropertyParams NewProp_Variant_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Variant;
	static const UECodeGen_Private::FStrPropertyParams NewProp_DisplayName;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Level;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FNeomonFrontlinePartnerPreview constinit property declarations ******
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FNeomonFrontlinePartnerPreview>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct UHT_STATICS

// ********** Begin ScriptStruct FNeomonFrontlinePartnerPreview Property Definitions ***************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_InstanceId = { "InstanceId", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonFrontlinePartnerPreview, InstanceId), Z_Construct_UScriptStruct_FGuid, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InstanceId_MetaData), NewProp_InstanceId_MetaData) };
const UECodeGen_Private::FNamePropertyParams UHT_STATICS::NewProp_SpeciesId = { "SpeciesId", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Name, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonFrontlinePartnerPreview, SpeciesId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SpeciesId_MetaData), NewProp_SpeciesId_MetaData) };
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_Variant_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_Variant = { "Variant", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonFrontlinePartnerPreview, Variant), Z_Construct_UEnum_NeomonNXTRuntime_ENeomonVariant, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Variant_MetaData), NewProp_Variant_MetaData) }; // f09ef3fe734b756fd2f68a27bbf2115dd058ca70
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_DisplayName = { "DisplayName", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonFrontlinePartnerPreview, DisplayName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DisplayName_MetaData), NewProp_DisplayName_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_Level = { "Level", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonFrontlinePartnerPreview, Level), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Level_MetaData), NewProp_Level_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_InstanceId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SpeciesId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Variant_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Variant,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_DisplayName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Level,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End ScriptStruct FNeomonFrontlinePartnerPreview Property Definitions *****************
const UECodeGen_Private::FStructParams UHT_STATICS::StructParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
	nullptr,
	&NewStructOps,
	"NeomonFrontlinePartnerPreview",
	UHT_STATICS::PropPointers,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	DataSizeOf<FNeomonFrontlinePartnerPreview>(),
	alignof(FNeomonFrontlinePartnerPreview),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000201),
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FNeomonFrontlinePartnerPreview;
UScriptStruct* Z_Construct_UScriptStruct_FNeomonFrontlinePartnerPreview(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!Z_Registration_Info_UScriptStruct_FNeomonFrontlinePartnerPreview.OuterSingleton)
		{
			Z_Registration_Info_UScriptStruct_FNeomonFrontlinePartnerPreview.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FNeomonFrontlinePartnerPreview, (UObject*)Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase::Outer), TEXT("NeomonFrontlinePartnerPreview"));
		}
		return Z_Registration_Info_UScriptStruct_FNeomonFrontlinePartnerPreview.OuterSingleton;
	}
	if (!Z_Registration_Info_UScriptStruct_FNeomonFrontlinePartnerPreview.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FNeomonFrontlinePartnerPreview.InnerSingleton, UHT_STATICS::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FNeomonFrontlinePartnerPreview.InnerSingleton);
}
#undef UHT_STATICS
// ********** End ScriptStruct FNeomonFrontlinePartnerPreview **************************************

// ********** Begin ScriptStruct FNeomonFrontlineOpponent ******************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UScriptStruct_FNeomonFrontlineOpponent_Statics
struct UHT_STATICS
{
	static inline consteval int32 GetStructSize() { return DataSizeOf<FNeomonFrontlineOpponent>(); }
	static inline consteval int16 GetStructAlignment() { return alignof(FNeomonFrontlineOpponent); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RivalId_MetaData[] = {
		{ "Category", "NeomonFrontlineOpponent" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DisplayName_MetaData[] = {
		{ "Category", "NeomonFrontlineOpponent" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AverageLevel_MetaData[] = {
		{ "Category", "NeomonFrontlineOpponent" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Party_MetaData[] = {
		{ "Category", "NeomonFrontlineOpponent" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineTypes.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FNeomonFrontlineOpponent constinit property declarations **********
	static const UECodeGen_Private::FStrPropertyParams NewProp_RivalId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_DisplayName;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_AverageLevel;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Party_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Party;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FNeomonFrontlineOpponent constinit property declarations ************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FNeomonFrontlineOpponent>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct UHT_STATICS

// ********** Begin ScriptStruct FNeomonFrontlineOpponent Property Definitions *********************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_RivalId = { "RivalId", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonFrontlineOpponent, RivalId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RivalId_MetaData), NewProp_RivalId_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_DisplayName = { "DisplayName", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonFrontlineOpponent, DisplayName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DisplayName_MetaData), NewProp_DisplayName_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_AverageLevel = { "AverageLevel", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonFrontlineOpponent, AverageLevel), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AverageLevel_MetaData), NewProp_AverageLevel_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Party_Inner = { "Party", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FNeomonFrontlinePartnerPreview, METADATA_PARAMS(0, nullptr) }; // 11ce751229fd9769b1a70666d1eafaabe3b0f837
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_Party = { "Party", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonFrontlineOpponent, Party), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Party_MetaData), NewProp_Party_MetaData) }; // 11ce751229fd9769b1a70666d1eafaabe3b0f837
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RivalId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_DisplayName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_AverageLevel,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Party_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Party,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End ScriptStruct FNeomonFrontlineOpponent Property Definitions ***********************
const UECodeGen_Private::FStructParams UHT_STATICS::StructParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
	nullptr,
	&NewStructOps,
	"NeomonFrontlineOpponent",
	UHT_STATICS::PropPointers,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	DataSizeOf<FNeomonFrontlineOpponent>(),
	alignof(FNeomonFrontlineOpponent),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000201),
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FNeomonFrontlineOpponent;
UScriptStruct* Z_Construct_UScriptStruct_FNeomonFrontlineOpponent(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!Z_Registration_Info_UScriptStruct_FNeomonFrontlineOpponent.OuterSingleton)
		{
			Z_Registration_Info_UScriptStruct_FNeomonFrontlineOpponent.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FNeomonFrontlineOpponent, (UObject*)Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase::Outer), TEXT("NeomonFrontlineOpponent"));
		}
		return Z_Registration_Info_UScriptStruct_FNeomonFrontlineOpponent.OuterSingleton;
	}
	if (!Z_Registration_Info_UScriptStruct_FNeomonFrontlineOpponent.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FNeomonFrontlineOpponent.InnerSingleton, UHT_STATICS::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FNeomonFrontlineOpponent.InnerSingleton);
}
#undef UHT_STATICS
// ********** End ScriptStruct FNeomonFrontlineOpponent ********************************************

// ********** Begin ScriptStruct FNeomonFrontlineLobby *********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UScriptStruct_FNeomonFrontlineLobby_Statics
struct UHT_STATICS
{
	static inline consteval int32 GetStructSize() { return DataSizeOf<FNeomonFrontlineLobby>(); }
	static inline consteval int16 GetStructAlignment() { return alignof(FNeomonFrontlineLobby); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AccountId_MetaData[] = {
		{ "Category", "NeomonFrontlineLobby" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Revision_MetaData[] = {
		{ "Category", "NeomonFrontlineLobby" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Status_MetaData[] = {
		{ "Category", "NeomonFrontlineLobby" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PlayerAverageLevel_MetaData[] = {
		{ "Category", "NeomonFrontlineLobby" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PlayerParty_MetaData[] = {
		{ "Category", "NeomonFrontlineLobby" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Opponents_MetaData[] = {
		{ "Category", "NeomonFrontlineLobby" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineTypes.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FNeomonFrontlineLobby constinit property declarations *************
	static const UECodeGen_Private::FStrPropertyParams NewProp_AccountId;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Revision;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Status;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_PlayerAverageLevel;
	static const UECodeGen_Private::FStructPropertyParams NewProp_PlayerParty_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_PlayerParty;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Opponents_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Opponents;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FNeomonFrontlineLobby constinit property declarations ***************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FNeomonFrontlineLobby>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct UHT_STATICS

// ********** Begin ScriptStruct FNeomonFrontlineLobby Property Definitions ************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_AccountId = { "AccountId", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonFrontlineLobby, AccountId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AccountId_MetaData), NewProp_AccountId_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_Revision = { "Revision", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonFrontlineLobby, Revision), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Revision_MetaData), NewProp_Revision_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Status = { "Status", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonFrontlineLobby, Status), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Status_MetaData), NewProp_Status_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_PlayerAverageLevel = { "PlayerAverageLevel", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonFrontlineLobby, PlayerAverageLevel), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PlayerAverageLevel_MetaData), NewProp_PlayerAverageLevel_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_PlayerParty_Inner = { "PlayerParty", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FNeomonFrontlinePartnerPreview, METADATA_PARAMS(0, nullptr) }; // 11ce751229fd9769b1a70666d1eafaabe3b0f837
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_PlayerParty = { "PlayerParty", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonFrontlineLobby, PlayerParty), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PlayerParty_MetaData), NewProp_PlayerParty_MetaData) }; // 11ce751229fd9769b1a70666d1eafaabe3b0f837
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Opponents_Inner = { "Opponents", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FNeomonFrontlineOpponent, METADATA_PARAMS(0, nullptr) }; // 776da0311ba9047f6a5a09336e9378cc42dfe7f3
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_Opponents = { "Opponents", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonFrontlineLobby, Opponents), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Opponents_MetaData), NewProp_Opponents_MetaData) }; // 776da0311ba9047f6a5a09336e9378cc42dfe7f3
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_AccountId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Revision,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Status,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PlayerAverageLevel,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PlayerParty_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PlayerParty,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Opponents_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Opponents,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End ScriptStruct FNeomonFrontlineLobby Property Definitions **************************
const UECodeGen_Private::FStructParams UHT_STATICS::StructParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
	nullptr,
	&NewStructOps,
	"NeomonFrontlineLobby",
	UHT_STATICS::PropPointers,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	DataSizeOf<FNeomonFrontlineLobby>(),
	alignof(FNeomonFrontlineLobby),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000201),
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FNeomonFrontlineLobby;
UScriptStruct* Z_Construct_UScriptStruct_FNeomonFrontlineLobby(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!Z_Registration_Info_UScriptStruct_FNeomonFrontlineLobby.OuterSingleton)
		{
			Z_Registration_Info_UScriptStruct_FNeomonFrontlineLobby.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FNeomonFrontlineLobby, (UObject*)Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase::Outer), TEXT("NeomonFrontlineLobby"));
		}
		return Z_Registration_Info_UScriptStruct_FNeomonFrontlineLobby.OuterSingleton;
	}
	if (!Z_Registration_Info_UScriptStruct_FNeomonFrontlineLobby.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FNeomonFrontlineLobby.InnerSingleton, UHT_STATICS::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FNeomonFrontlineLobby.InnerSingleton);
}
#undef UHT_STATICS
// ********** End ScriptStruct FNeomonFrontlineLobby ***********************************************

// ********** Begin ScriptStruct FNeomonFrontlineUnitView ******************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UScriptStruct_FNeomonFrontlineUnitView_Statics
struct UHT_STATICS
{
	static inline consteval int32 GetStructSize() { return DataSizeOf<FNeomonFrontlineUnitView>(); }
	static inline consteval int16 GetStructAlignment() { return alignof(FNeomonFrontlineUnitView); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** At most twelve units per side; animation-only projection of server simulation. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineTypes.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "At most twelve units per side; animation-only projection of server simulation." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InstanceId_MetaData[] = {
		{ "Category", "NeomonFrontlineUnitView" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SpeciesId_MetaData[] = {
		{ "Category", "NeomonFrontlineUnitView" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Variant_MetaData[] = {
		{ "Category", "NeomonFrontlineUnitView" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DisplayName_MetaData[] = {
		{ "Category", "NeomonFrontlineUnitView" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Level_MetaData[] = {
		{ "Category", "NeomonFrontlineUnitView" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HP_MetaData[] = {
		{ "Category", "NeomonFrontlineUnitView" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MaxHP_MetaData[] = {
		{ "Category", "NeomonFrontlineUnitView" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SP_MetaData[] = {
		{ "Category", "NeomonFrontlineUnitView" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MaxSP_MetaData[] = {
		{ "Category", "NeomonFrontlineUnitView" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Position_MetaData[] = {
		{ "Category", "NeomonFrontlineUnitView" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Lane_MetaData[] = {
		{ "Category", "NeomonFrontlineUnitView" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// 0..1000, flags at 40/960.\n" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineTypes.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "0..1000, flags at 40/960." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bMoving_MetaData[] = {
		{ "Category", "NeomonFrontlineUnitView" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ActionSerial_MetaData[] = {
		{ "Category", "NeomonFrontlineUnitView" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HitSerial_MetaData[] = {
		{ "Category", "NeomonFrontlineUnitView" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LastDamage_MetaData[] = {
		{ "Category", "NeomonFrontlineUnitView" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TargetSlot_MetaData[] = {
		{ "Category", "NeomonFrontlineUnitView" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MoveName_MetaData[] = {
		{ "Category", "NeomonFrontlineUnitView" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineTypes.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FNeomonFrontlineUnitView constinit property declarations **********
	static const UECodeGen_Private::FStructPropertyParams NewProp_InstanceId;
	static const UECodeGen_Private::FNamePropertyParams NewProp_SpeciesId;
	static const UECodeGen_Private::FBytePropertyParams NewProp_Variant_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Variant;
	static const UECodeGen_Private::FStrPropertyParams NewProp_DisplayName;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Level;
	static const UECodeGen_Private::FIntPropertyParams NewProp_HP;
	static const UECodeGen_Private::FIntPropertyParams NewProp_MaxHP;
	static const UECodeGen_Private::FIntPropertyParams NewProp_SP;
	static const UECodeGen_Private::FIntPropertyParams NewProp_MaxSP;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Position;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Lane;
	static void NewProp_bMoving_SetBit(void* Obj)
	{
		((FNeomonFrontlineUnitView*)Obj)->bMoving = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bMoving;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ActionSerial;
	static const UECodeGen_Private::FIntPropertyParams NewProp_HitSerial;
	static const UECodeGen_Private::FIntPropertyParams NewProp_LastDamage;
	static const UECodeGen_Private::FIntPropertyParams NewProp_TargetSlot;
	static const UECodeGen_Private::FStrPropertyParams NewProp_MoveName;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FNeomonFrontlineUnitView constinit property declarations ************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FNeomonFrontlineUnitView>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct UHT_STATICS

// ********** Begin ScriptStruct FNeomonFrontlineUnitView Property Definitions *********************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_InstanceId = { "InstanceId", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonFrontlineUnitView, InstanceId), Z_Construct_UScriptStruct_FGuid, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InstanceId_MetaData), NewProp_InstanceId_MetaData) };
const UECodeGen_Private::FNamePropertyParams UHT_STATICS::NewProp_SpeciesId = { "SpeciesId", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Name, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonFrontlineUnitView, SpeciesId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SpeciesId_MetaData), NewProp_SpeciesId_MetaData) };
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_Variant_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_Variant = { "Variant", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonFrontlineUnitView, Variant), Z_Construct_UEnum_NeomonNXTRuntime_ENeomonVariant, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Variant_MetaData), NewProp_Variant_MetaData) }; // f09ef3fe734b756fd2f68a27bbf2115dd058ca70
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_DisplayName = { "DisplayName", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonFrontlineUnitView, DisplayName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DisplayName_MetaData), NewProp_DisplayName_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_Level = { "Level", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonFrontlineUnitView, Level), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Level_MetaData), NewProp_Level_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_HP = { "HP", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonFrontlineUnitView, HP), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HP_MetaData), NewProp_HP_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_MaxHP = { "MaxHP", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonFrontlineUnitView, MaxHP), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MaxHP_MetaData), NewProp_MaxHP_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_SP = { "SP", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonFrontlineUnitView, SP), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SP_MetaData), NewProp_SP_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_MaxSP = { "MaxSP", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonFrontlineUnitView, MaxSP), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MaxSP_MetaData), NewProp_MaxSP_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_Position = { "Position", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonFrontlineUnitView, Position), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Position_MetaData), NewProp_Position_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_Lane = { "Lane", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonFrontlineUnitView, Lane), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Lane_MetaData), NewProp_Lane_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bMoving = { "bMoving", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(FNeomonFrontlineUnitView), &UHT_STATICS::NewProp_bMoving_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bMoving_MetaData), NewProp_bMoving_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_ActionSerial = { "ActionSerial", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonFrontlineUnitView, ActionSerial), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ActionSerial_MetaData), NewProp_ActionSerial_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_HitSerial = { "HitSerial", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonFrontlineUnitView, HitSerial), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HitSerial_MetaData), NewProp_HitSerial_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_LastDamage = { "LastDamage", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonFrontlineUnitView, LastDamage), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LastDamage_MetaData), NewProp_LastDamage_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_TargetSlot = { "TargetSlot", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonFrontlineUnitView, TargetSlot), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TargetSlot_MetaData), NewProp_TargetSlot_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_MoveName = { "MoveName", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonFrontlineUnitView, MoveName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MoveName_MetaData), NewProp_MoveName_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_InstanceId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SpeciesId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Variant_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Variant,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_DisplayName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Level,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_HP,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MaxHP,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SP,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MaxSP,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Position,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Lane,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bMoving,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ActionSerial,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_HitSerial,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_LastDamage,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TargetSlot,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MoveName,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End ScriptStruct FNeomonFrontlineUnitView Property Definitions ***********************
const UECodeGen_Private::FStructParams UHT_STATICS::StructParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
	nullptr,
	&NewStructOps,
	"NeomonFrontlineUnitView",
	UHT_STATICS::PropPointers,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	DataSizeOf<FNeomonFrontlineUnitView>(),
	alignof(FNeomonFrontlineUnitView),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000201),
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FNeomonFrontlineUnitView;
UScriptStruct* Z_Construct_UScriptStruct_FNeomonFrontlineUnitView(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!Z_Registration_Info_UScriptStruct_FNeomonFrontlineUnitView.OuterSingleton)
		{
			Z_Registration_Info_UScriptStruct_FNeomonFrontlineUnitView.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FNeomonFrontlineUnitView, (UObject*)Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase::Outer), TEXT("NeomonFrontlineUnitView"));
		}
		return Z_Registration_Info_UScriptStruct_FNeomonFrontlineUnitView.OuterSingleton;
	}
	if (!Z_Registration_Info_UScriptStruct_FNeomonFrontlineUnitView.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FNeomonFrontlineUnitView.InnerSingleton, UHT_STATICS::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FNeomonFrontlineUnitView.InnerSingleton);
}
#undef UHT_STATICS
// ********** End ScriptStruct FNeomonFrontlineUnitView ********************************************

// ********** Begin ScriptStruct FNeomonFrontlineState *********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UScriptStruct_FNeomonFrontlineState_Statics
struct UHT_STATICS
{
	static inline consteval int32 GetStructSize() { return DataSizeOf<FNeomonFrontlineState>(); }
	static inline consteval int16 GetStructAlignment() { return alignof(FNeomonFrontlineState); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AccountId_MetaData[] = {
		{ "Category", "NeomonFrontlineState" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BattleId_MetaData[] = {
		{ "Category", "NeomonFrontlineState" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Serial_MetaData[] = {
		{ "Category", "NeomonFrontlineState" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Phase_MetaData[] = {
		{ "Category", "NeomonFrontlineState" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ArenaIndex_MetaData[] = {
		{ "Category", "NeomonFrontlineState" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PlayerName_MetaData[] = {
		{ "Category", "NeomonFrontlineState" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RivalName_MetaData[] = {
		{ "Category", "NeomonFrontlineState" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ElapsedSeconds_MetaData[] = {
		{ "Category", "NeomonFrontlineState" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Winner_MetaData[] = {
		{ "Category", "NeomonFrontlineState" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ResultReason_MetaData[] = {
		{ "Category", "NeomonFrontlineState" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CreditsAwarded_MetaData[] = {
		{ "Category", "NeomonFrontlineState" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ExperienceAwarded_MetaData[] = {
		{ "Category", "NeomonFrontlineState" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ResultProfileRevision_MetaData[] = {
		{ "Category", "NeomonFrontlineState" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Actual total XP granted across the participating party.\n" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineTypes.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Actual total XP granted across the participating party." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TeamA_MetaData[] = {
		{ "Category", "NeomonFrontlineState" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TeamB_MetaData[] = {
		{ "Category", "NeomonFrontlineState" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineTypes.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FNeomonFrontlineState constinit property declarations *************
	static const UECodeGen_Private::FStrPropertyParams NewProp_AccountId;
	static const UECodeGen_Private::FStructPropertyParams NewProp_BattleId;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Serial;
	static const UECodeGen_Private::FBytePropertyParams NewProp_Phase_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Phase;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ArenaIndex;
	static const UECodeGen_Private::FStrPropertyParams NewProp_PlayerName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_RivalName;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ElapsedSeconds;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Winner;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ResultReason;
	static const UECodeGen_Private::FInt64PropertyParams NewProp_CreditsAwarded;
	static const UECodeGen_Private::FInt64PropertyParams NewProp_ExperienceAwarded;
	static const UECodeGen_Private::FInt64PropertyParams NewProp_ResultProfileRevision;
	static const UECodeGen_Private::FStructPropertyParams NewProp_TeamA_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_TeamA;
	static const UECodeGen_Private::FStructPropertyParams NewProp_TeamB_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_TeamB;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FNeomonFrontlineState constinit property declarations ***************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FNeomonFrontlineState>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct UHT_STATICS

// ********** Begin ScriptStruct FNeomonFrontlineState Property Definitions ************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_AccountId = { "AccountId", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonFrontlineState, AccountId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AccountId_MetaData), NewProp_AccountId_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_BattleId = { "BattleId", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonFrontlineState, BattleId), Z_Construct_UScriptStruct_FGuid, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BattleId_MetaData), NewProp_BattleId_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_Serial = { "Serial", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonFrontlineState, Serial), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Serial_MetaData), NewProp_Serial_MetaData) };
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_Phase_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_Phase = { "Phase", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonFrontlineState, Phase), Z_Construct_UEnum_NeomonNXTRuntime_ENeomonFrontlinePhase, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Phase_MetaData), NewProp_Phase_MetaData) }; // bf1553a2b199b1da1a2b4cd319cdb62803e14d97
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_ArenaIndex = { "ArenaIndex", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonFrontlineState, ArenaIndex), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ArenaIndex_MetaData), NewProp_ArenaIndex_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_PlayerName = { "PlayerName", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonFrontlineState, PlayerName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PlayerName_MetaData), NewProp_PlayerName_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_RivalName = { "RivalName", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonFrontlineState, RivalName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RivalName_MetaData), NewProp_RivalName_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_ElapsedSeconds = { "ElapsedSeconds", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonFrontlineState, ElapsedSeconds), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ElapsedSeconds_MetaData), NewProp_ElapsedSeconds_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_Winner = { "Winner", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonFrontlineState, Winner), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Winner_MetaData), NewProp_Winner_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ResultReason = { "ResultReason", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonFrontlineState, ResultReason), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ResultReason_MetaData), NewProp_ResultReason_MetaData) };
const UECodeGen_Private::FInt64PropertyParams UHT_STATICS::NewProp_CreditsAwarded = { "CreditsAwarded", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Int64, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonFrontlineState, CreditsAwarded), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CreditsAwarded_MetaData), NewProp_CreditsAwarded_MetaData) };
const UECodeGen_Private::FInt64PropertyParams UHT_STATICS::NewProp_ExperienceAwarded = { "ExperienceAwarded", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Int64, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonFrontlineState, ExperienceAwarded), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ExperienceAwarded_MetaData), NewProp_ExperienceAwarded_MetaData) };
const UECodeGen_Private::FInt64PropertyParams UHT_STATICS::NewProp_ResultProfileRevision = { "ResultProfileRevision", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Int64, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonFrontlineState, ResultProfileRevision), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ResultProfileRevision_MetaData), NewProp_ResultProfileRevision_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_TeamA_Inner = { "TeamA", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FNeomonFrontlineUnitView, METADATA_PARAMS(0, nullptr) }; // c9215373e92a6ac703bea8f348d199be5c853897
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_TeamA = { "TeamA", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonFrontlineState, TeamA), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TeamA_MetaData), NewProp_TeamA_MetaData) }; // c9215373e92a6ac703bea8f348d199be5c853897
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_TeamB_Inner = { "TeamB", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FNeomonFrontlineUnitView, METADATA_PARAMS(0, nullptr) }; // c9215373e92a6ac703bea8f348d199be5c853897
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_TeamB = { "TeamB", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonFrontlineState, TeamB), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TeamB_MetaData), NewProp_TeamB_MetaData) }; // c9215373e92a6ac703bea8f348d199be5c853897
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_AccountId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_BattleId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Serial,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Phase_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Phase,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ArenaIndex,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PlayerName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RivalName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ElapsedSeconds,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Winner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ResultReason,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CreditsAwarded,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ExperienceAwarded,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ResultProfileRevision,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TeamA_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TeamA,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TeamB_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TeamB,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End ScriptStruct FNeomonFrontlineState Property Definitions **************************
const UECodeGen_Private::FStructParams UHT_STATICS::StructParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
	nullptr,
	&NewStructOps,
	"NeomonFrontlineState",
	UHT_STATICS::PropPointers,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	DataSizeOf<FNeomonFrontlineState>(),
	alignof(FNeomonFrontlineState),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000201),
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FNeomonFrontlineState;
UScriptStruct* Z_Construct_UScriptStruct_FNeomonFrontlineState(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!Z_Registration_Info_UScriptStruct_FNeomonFrontlineState.OuterSingleton)
		{
			Z_Registration_Info_UScriptStruct_FNeomonFrontlineState.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FNeomonFrontlineState, (UObject*)Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase::Outer), TEXT("NeomonFrontlineState"));
		}
		return Z_Registration_Info_UScriptStruct_FNeomonFrontlineState.OuterSingleton;
	}
	if (!Z_Registration_Info_UScriptStruct_FNeomonFrontlineState.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FNeomonFrontlineState.InnerSingleton, UHT_STATICS::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FNeomonFrontlineState.InnerSingleton);
}
#undef UHT_STATICS
// ********** End ScriptStruct FNeomonFrontlineState ***********************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTFrontlineTypes_h__Script_NeomonNXTRuntime_Statics
struct UHT_STATICS
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ Z_Construct_UEnum_NeomonNXTRuntime_ENeomonFrontlinePhase, TEXT("ENeomonFrontlinePhase"), &ZRIE_ENeomonFrontlinePhase, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 3205845922U) },
	};
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ Z_Construct_UScriptStruct_FNeomonFrontlinePartnerPreview, Z_Construct_UScriptStruct_FNeomonFrontlinePartnerPreview_Statics::NewStructOps, TEXT("NeomonFrontlinePartnerPreview"),&Z_Registration_Info_UScriptStruct_FNeomonFrontlinePartnerPreview, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FNeomonFrontlinePartnerPreview), 298743058U) },
		{ Z_Construct_UScriptStruct_FNeomonFrontlineOpponent, Z_Construct_UScriptStruct_FNeomonFrontlineOpponent_Statics::NewStructOps, TEXT("NeomonFrontlineOpponent"),&Z_Registration_Info_UScriptStruct_FNeomonFrontlineOpponent, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FNeomonFrontlineOpponent), 2003673137U) },
		{ Z_Construct_UScriptStruct_FNeomonFrontlineLobby, Z_Construct_UScriptStruct_FNeomonFrontlineLobby_Statics::NewStructOps, TEXT("NeomonFrontlineLobby"),&Z_Registration_Info_UScriptStruct_FNeomonFrontlineLobby, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FNeomonFrontlineLobby), 2157839302U) },
		{ Z_Construct_UScriptStruct_FNeomonFrontlineUnitView, Z_Construct_UScriptStruct_FNeomonFrontlineUnitView_Statics::NewStructOps, TEXT("NeomonFrontlineUnitView"),&Z_Registration_Info_UScriptStruct_FNeomonFrontlineUnitView, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FNeomonFrontlineUnitView), 3374404467U) },
		{ Z_Construct_UScriptStruct_FNeomonFrontlineState, Z_Construct_UScriptStruct_FNeomonFrontlineState_Statics::NewStructOps, TEXT("NeomonFrontlineState"),&Z_Registration_Info_UScriptStruct_FNeomonFrontlineState, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FNeomonFrontlineState), 273960813U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTFrontlineTypes_h__Script_NeomonNXTRuntime_c7a7e1c880e5afa9fe759012975d793e597dd304{
	TEXT("/Script/NeomonNXTRuntime"),
	nullptr, 0,
	UHT_STATICS::ScriptStructInfo, UE_ARRAY_COUNT(UHT_STATICS::ScriptStructInfo),
	UHT_STATICS::EnumInfo, UE_ARRAY_COUNT(UHT_STATICS::EnumInfo),
	nullptr, 0,
};
#undef UHT_STATICS
// ********** End Registration *********************************************************************
#undef UHT_STRUCT_BASE

PRAGMA_ENABLE_DEPRECATION_WARNINGS
