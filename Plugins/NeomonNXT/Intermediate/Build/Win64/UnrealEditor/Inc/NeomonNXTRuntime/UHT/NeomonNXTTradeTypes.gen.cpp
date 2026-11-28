// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NeomonNXTTradeTypes.h"
#include "NeomonNXTTypes.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeNeomonNXTTradeTypes() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FGuid(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonDirectTrade(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonOwnedPartner(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonTradeListing(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonTradeMarket(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonTradeOffer(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonTradeView(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin ScriptStruct FNeomonTradeListing ***********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UScriptStruct_FNeomonTradeListing_Statics
struct UHT_STATICS
{
	static inline consteval int32 GetStructSize() { return DataSizeOf<FNeomonTradeListing>(); }
	static inline consteval int16 GetStructAlignment() { return alignof(FNeomonTradeListing); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** The complete partner snapshot is the item in escrow, not a client-provided description. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTTradeTypes.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "The complete partner snapshot is the item in escrow, not a client-provided description." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ListingId_MetaData[] = {
		{ "Category", "NeomonTradeListing" },
		{ "ModuleRelativePath", "Public/NeomonNXTTradeTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SellerAccountId_MetaData[] = {
		{ "Category", "NeomonTradeListing" },
		{ "ModuleRelativePath", "Public/NeomonNXTTradeTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SellerName_MetaData[] = {
		{ "Category", "NeomonTradeListing" },
		{ "ModuleRelativePath", "Public/NeomonNXTTradeTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Partner_MetaData[] = {
		{ "Category", "NeomonTradeListing" },
		{ "ModuleRelativePath", "Public/NeomonNXTTradeTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Credits_MetaData[] = {
		{ "Category", "NeomonTradeListing" },
		{ "ModuleRelativePath", "Public/NeomonNXTTradeTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NeoRubies_MetaData[] = {
		{ "Category", "NeomonTradeListing" },
		{ "ModuleRelativePath", "Public/NeomonNXTTradeTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CreatedUnix_MetaData[] = {
		{ "Category", "NeomonTradeListing" },
		{ "ModuleRelativePath", "Public/NeomonNXTTradeTypes.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FNeomonTradeListing constinit property declarations ***************
	static const UECodeGen_Private::FStructPropertyParams NewProp_ListingId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_SellerAccountId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_SellerName;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Partner;
	static const UECodeGen_Private::FInt64PropertyParams NewProp_Credits;
	static const UECodeGen_Private::FIntPropertyParams NewProp_NeoRubies;
	static const UECodeGen_Private::FInt64PropertyParams NewProp_CreatedUnix;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FNeomonTradeListing constinit property declarations *****************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FNeomonTradeListing>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct UHT_STATICS

// ********** Begin ScriptStruct FNeomonTradeListing Property Definitions **************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_ListingId = { "ListingId", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonTradeListing, ListingId), Z_Construct_UScriptStruct_FGuid, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ListingId_MetaData), NewProp_ListingId_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_SellerAccountId = { "SellerAccountId", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonTradeListing, SellerAccountId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SellerAccountId_MetaData), NewProp_SellerAccountId_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_SellerName = { "SellerName", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonTradeListing, SellerName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SellerName_MetaData), NewProp_SellerName_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Partner = { "Partner", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonTradeListing, Partner), Z_Construct_UScriptStruct_FNeomonOwnedPartner, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Partner_MetaData), NewProp_Partner_MetaData) }; // 461db0f4ead1e8547fdef166d81be899a9c6f193
const UECodeGen_Private::FInt64PropertyParams UHT_STATICS::NewProp_Credits = { "Credits", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Int64, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonTradeListing, Credits), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Credits_MetaData), NewProp_Credits_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_NeoRubies = { "NeoRubies", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonTradeListing, NeoRubies), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NeoRubies_MetaData), NewProp_NeoRubies_MetaData) };
const UECodeGen_Private::FInt64PropertyParams UHT_STATICS::NewProp_CreatedUnix = { "CreatedUnix", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Int64, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonTradeListing, CreatedUnix), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CreatedUnix_MetaData), NewProp_CreatedUnix_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ListingId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SellerAccountId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SellerName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Partner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Credits,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NeoRubies,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CreatedUnix,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End ScriptStruct FNeomonTradeListing Property Definitions ****************************
const UECodeGen_Private::FStructParams UHT_STATICS::StructParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
	nullptr,
	&NewStructOps,
	"NeomonTradeListing",
	UHT_STATICS::PropPointers,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	DataSizeOf<FNeomonTradeListing>(),
	alignof(FNeomonTradeListing),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000201),
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FNeomonTradeListing;
UScriptStruct* Z_Construct_UScriptStruct_FNeomonTradeListing(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!Z_Registration_Info_UScriptStruct_FNeomonTradeListing.OuterSingleton)
		{
			Z_Registration_Info_UScriptStruct_FNeomonTradeListing.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FNeomonTradeListing, (UObject*)Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase::Outer), TEXT("NeomonTradeListing"));
		}
		return Z_Registration_Info_UScriptStruct_FNeomonTradeListing.OuterSingleton;
	}
	if (!Z_Registration_Info_UScriptStruct_FNeomonTradeListing.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FNeomonTradeListing.InnerSingleton, UHT_STATICS::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FNeomonTradeListing.InnerSingleton);
}
#undef UHT_STATICS
// ********** End ScriptStruct FNeomonTradeListing *************************************************

// ********** Begin ScriptStruct FNeomonTradeOffer *************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UScriptStruct_FNeomonTradeOffer_Statics
struct UHT_STATICS
{
	static inline consteval int32 GetStructSize() { return DataSizeOf<FNeomonTradeOffer>(); }
	static inline consteval int16 GetStructAlignment() { return alignof(FNeomonTradeOffer); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTTradeTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Partners_MetaData[] = {
		{ "Category", "NeomonTradeOffer" },
		{ "ModuleRelativePath", "Public/NeomonNXTTradeTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Credits_MetaData[] = {
		{ "Category", "NeomonTradeOffer" },
		{ "ModuleRelativePath", "Public/NeomonNXTTradeTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NeoRubies_MetaData[] = {
		{ "Category", "NeomonTradeOffer" },
		{ "ModuleRelativePath", "Public/NeomonNXTTradeTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bConfirmed_MetaData[] = {
		{ "Category", "NeomonTradeOffer" },
		{ "ModuleRelativePath", "Public/NeomonNXTTradeTypes.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FNeomonTradeOffer constinit property declarations *****************
	static const UECodeGen_Private::FStructPropertyParams NewProp_Partners_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Partners;
	static const UECodeGen_Private::FInt64PropertyParams NewProp_Credits;
	static const UECodeGen_Private::FIntPropertyParams NewProp_NeoRubies;
	static void NewProp_bConfirmed_SetBit(void* Obj)
	{
		((FNeomonTradeOffer*)Obj)->bConfirmed = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bConfirmed;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FNeomonTradeOffer constinit property declarations *******************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FNeomonTradeOffer>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct UHT_STATICS

// ********** Begin ScriptStruct FNeomonTradeOffer Property Definitions ****************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Partners_Inner = { "Partners", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FNeomonOwnedPartner, METADATA_PARAMS(0, nullptr) }; // 461db0f4ead1e8547fdef166d81be899a9c6f193
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_Partners = { "Partners", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonTradeOffer, Partners), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Partners_MetaData), NewProp_Partners_MetaData) }; // 461db0f4ead1e8547fdef166d81be899a9c6f193
const UECodeGen_Private::FInt64PropertyParams UHT_STATICS::NewProp_Credits = { "Credits", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Int64, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonTradeOffer, Credits), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Credits_MetaData), NewProp_Credits_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_NeoRubies = { "NeoRubies", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonTradeOffer, NeoRubies), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NeoRubies_MetaData), NewProp_NeoRubies_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bConfirmed = { "bConfirmed", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(FNeomonTradeOffer), &UHT_STATICS::NewProp_bConfirmed_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bConfirmed_MetaData), NewProp_bConfirmed_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Partners_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Partners,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Credits,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NeoRubies,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bConfirmed,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End ScriptStruct FNeomonTradeOffer Property Definitions ******************************
const UECodeGen_Private::FStructParams UHT_STATICS::StructParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
	nullptr,
	&NewStructOps,
	"NeomonTradeOffer",
	UHT_STATICS::PropPointers,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	DataSizeOf<FNeomonTradeOffer>(),
	alignof(FNeomonTradeOffer),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000201),
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FNeomonTradeOffer;
UScriptStruct* Z_Construct_UScriptStruct_FNeomonTradeOffer(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!Z_Registration_Info_UScriptStruct_FNeomonTradeOffer.OuterSingleton)
		{
			Z_Registration_Info_UScriptStruct_FNeomonTradeOffer.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FNeomonTradeOffer, (UObject*)Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase::Outer), TEXT("NeomonTradeOffer"));
		}
		return Z_Registration_Info_UScriptStruct_FNeomonTradeOffer.OuterSingleton;
	}
	if (!Z_Registration_Info_UScriptStruct_FNeomonTradeOffer.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FNeomonTradeOffer.InnerSingleton, UHT_STATICS::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FNeomonTradeOffer.InnerSingleton);
}
#undef UHT_STATICS
// ********** End ScriptStruct FNeomonTradeOffer ***************************************************

// ********** Begin ScriptStruct FNeomonDirectTrade ************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UScriptStruct_FNeomonDirectTrade_Statics
struct UHT_STATICS
{
	static inline consteval int32 GetStructSize() { return DataSizeOf<FNeomonDirectTrade>(); }
	static inline consteval int16 GetStructAlignment() { return alignof(FNeomonDirectTrade); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTTradeTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SessionId_MetaData[] = {
		{ "Category", "NeomonDirectTrade" },
		{ "ModuleRelativePath", "Public/NeomonNXTTradeTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Revision_MetaData[] = {
		{ "Category", "NeomonDirectTrade" },
		{ "ModuleRelativePath", "Public/NeomonNXTTradeTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FirstAccountId_MetaData[] = {
		{ "Category", "NeomonDirectTrade" },
		{ "ModuleRelativePath", "Public/NeomonNXTTradeTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FirstName_MetaData[] = {
		{ "Category", "NeomonDirectTrade" },
		{ "ModuleRelativePath", "Public/NeomonNXTTradeTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SecondAccountId_MetaData[] = {
		{ "Category", "NeomonDirectTrade" },
		{ "ModuleRelativePath", "Public/NeomonNXTTradeTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SecondName_MetaData[] = {
		{ "Category", "NeomonDirectTrade" },
		{ "ModuleRelativePath", "Public/NeomonNXTTradeTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_First_MetaData[] = {
		{ "Category", "NeomonDirectTrade" },
		{ "ModuleRelativePath", "Public/NeomonNXTTradeTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Second_MetaData[] = {
		{ "Category", "NeomonDirectTrade" },
		{ "ModuleRelativePath", "Public/NeomonNXTTradeTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ExpiresUnix_MetaData[] = {
		{ "Category", "NeomonDirectTrade" },
		{ "ModuleRelativePath", "Public/NeomonNXTTradeTypes.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FNeomonDirectTrade constinit property declarations ****************
	static const UECodeGen_Private::FStructPropertyParams NewProp_SessionId;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Revision;
	static const UECodeGen_Private::FStrPropertyParams NewProp_FirstAccountId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_FirstName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_SecondAccountId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_SecondName;
	static const UECodeGen_Private::FStructPropertyParams NewProp_First;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Second;
	static const UECodeGen_Private::FInt64PropertyParams NewProp_ExpiresUnix;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FNeomonDirectTrade constinit property declarations ******************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FNeomonDirectTrade>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct UHT_STATICS

// ********** Begin ScriptStruct FNeomonDirectTrade Property Definitions ***************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_SessionId = { "SessionId", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonDirectTrade, SessionId), Z_Construct_UScriptStruct_FGuid, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SessionId_MetaData), NewProp_SessionId_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_Revision = { "Revision", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonDirectTrade, Revision), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Revision_MetaData), NewProp_Revision_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_FirstAccountId = { "FirstAccountId", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonDirectTrade, FirstAccountId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FirstAccountId_MetaData), NewProp_FirstAccountId_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_FirstName = { "FirstName", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonDirectTrade, FirstName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FirstName_MetaData), NewProp_FirstName_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_SecondAccountId = { "SecondAccountId", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonDirectTrade, SecondAccountId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SecondAccountId_MetaData), NewProp_SecondAccountId_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_SecondName = { "SecondName", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonDirectTrade, SecondName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SecondName_MetaData), NewProp_SecondName_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_First = { "First", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonDirectTrade, First), Z_Construct_UScriptStruct_FNeomonTradeOffer, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_First_MetaData), NewProp_First_MetaData) }; // 7879dbfd349b7c12af1aea8f2897cbb778f90ea9
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Second = { "Second", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonDirectTrade, Second), Z_Construct_UScriptStruct_FNeomonTradeOffer, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Second_MetaData), NewProp_Second_MetaData) }; // 7879dbfd349b7c12af1aea8f2897cbb778f90ea9
const UECodeGen_Private::FInt64PropertyParams UHT_STATICS::NewProp_ExpiresUnix = { "ExpiresUnix", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Int64, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonDirectTrade, ExpiresUnix), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ExpiresUnix_MetaData), NewProp_ExpiresUnix_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SessionId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Revision,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FirstAccountId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FirstName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SecondAccountId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SecondName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_First,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Second,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ExpiresUnix,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End ScriptStruct FNeomonDirectTrade Property Definitions *****************************
const UECodeGen_Private::FStructParams UHT_STATICS::StructParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
	nullptr,
	&NewStructOps,
	"NeomonDirectTrade",
	UHT_STATICS::PropPointers,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	DataSizeOf<FNeomonDirectTrade>(),
	alignof(FNeomonDirectTrade),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000201),
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FNeomonDirectTrade;
UScriptStruct* Z_Construct_UScriptStruct_FNeomonDirectTrade(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!Z_Registration_Info_UScriptStruct_FNeomonDirectTrade.OuterSingleton)
		{
			Z_Registration_Info_UScriptStruct_FNeomonDirectTrade.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FNeomonDirectTrade, (UObject*)Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase::Outer), TEXT("NeomonDirectTrade"));
		}
		return Z_Registration_Info_UScriptStruct_FNeomonDirectTrade.OuterSingleton;
	}
	if (!Z_Registration_Info_UScriptStruct_FNeomonDirectTrade.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FNeomonDirectTrade.InnerSingleton, UHT_STATICS::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FNeomonDirectTrade.InnerSingleton);
}
#undef UHT_STATICS
// ********** End ScriptStruct FNeomonDirectTrade **************************************************

// ********** Begin ScriptStruct FNeomonTradeView **************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UScriptStruct_FNeomonTradeView_Statics
struct UHT_STATICS
{
	static inline consteval int32 GetStructSize() { return DataSizeOf<FNeomonTradeView>(); }
	static inline consteval int16 GetStructAlignment() { return alignof(FNeomonTradeView); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTTradeTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Listings_MetaData[] = {
		{ "Category", "NeomonTradeView" },
		{ "ModuleRelativePath", "Public/NeomonNXTTradeTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Page_MetaData[] = {
		{ "Category", "NeomonTradeView" },
		{ "ModuleRelativePath", "Public/NeomonNXTTradeTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TotalListings_MetaData[] = {
		{ "Category", "NeomonTradeView" },
		{ "ModuleRelativePath", "Public/NeomonNXTTradeTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Search_MetaData[] = {
		{ "Category", "NeomonTradeView" },
		{ "ModuleRelativePath", "Public/NeomonNXTTradeTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bMineOnly_MetaData[] = {
		{ "Category", "NeomonTradeView" },
		{ "ModuleRelativePath", "Public/NeomonNXTTradeTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Session_MetaData[] = {
		{ "Category", "NeomonTradeView" },
		{ "ModuleRelativePath", "Public/NeomonNXTTradeTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PurchaseReview_MetaData[] = {
		{ "Category", "NeomonTradeView" },
		{ "ModuleRelativePath", "Public/NeomonNXTTradeTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PurchaseToken_MetaData[] = {
		{ "Category", "NeomonTradeView" },
		{ "ModuleRelativePath", "Public/NeomonNXTTradeTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Status_MetaData[] = {
		{ "Category", "NeomonTradeView" },
		{ "ModuleRelativePath", "Public/NeomonNXTTradeTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bSuccess_MetaData[] = {
		{ "Category", "NeomonTradeView" },
		{ "ModuleRelativePath", "Public/NeomonNXTTradeTypes.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FNeomonTradeView constinit property declarations ******************
	static const UECodeGen_Private::FStructPropertyParams NewProp_Listings_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Listings;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Page;
	static const UECodeGen_Private::FIntPropertyParams NewProp_TotalListings;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Search;
	static void NewProp_bMineOnly_SetBit(void* Obj)
	{
		((FNeomonTradeView*)Obj)->bMineOnly = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bMineOnly;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Session;
	static const UECodeGen_Private::FStructPropertyParams NewProp_PurchaseReview;
	static const UECodeGen_Private::FStructPropertyParams NewProp_PurchaseToken;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Status;
	static void NewProp_bSuccess_SetBit(void* Obj)
	{
		((FNeomonTradeView*)Obj)->bSuccess = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bSuccess;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FNeomonTradeView constinit property declarations ********************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FNeomonTradeView>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct UHT_STATICS

// ********** Begin ScriptStruct FNeomonTradeView Property Definitions *****************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Listings_Inner = { "Listings", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FNeomonTradeListing, METADATA_PARAMS(0, nullptr) }; // b51b731b53a1c05e4f5207a9741db1b54728b287
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_Listings = { "Listings", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonTradeView, Listings), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Listings_MetaData), NewProp_Listings_MetaData) }; // b51b731b53a1c05e4f5207a9741db1b54728b287
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_Page = { "Page", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonTradeView, Page), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Page_MetaData), NewProp_Page_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_TotalListings = { "TotalListings", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonTradeView, TotalListings), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TotalListings_MetaData), NewProp_TotalListings_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Search = { "Search", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonTradeView, Search), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Search_MetaData), NewProp_Search_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bMineOnly = { "bMineOnly", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(FNeomonTradeView), &UHT_STATICS::NewProp_bMineOnly_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bMineOnly_MetaData), NewProp_bMineOnly_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Session = { "Session", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonTradeView, Session), Z_Construct_UScriptStruct_FNeomonDirectTrade, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Session_MetaData), NewProp_Session_MetaData) }; // 47e29e0df2eeab6e41f99f1b4a974b62958fe157
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_PurchaseReview = { "PurchaseReview", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonTradeView, PurchaseReview), Z_Construct_UScriptStruct_FNeomonTradeListing, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PurchaseReview_MetaData), NewProp_PurchaseReview_MetaData) }; // b51b731b53a1c05e4f5207a9741db1b54728b287
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_PurchaseToken = { "PurchaseToken", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonTradeView, PurchaseToken), Z_Construct_UScriptStruct_FGuid, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PurchaseToken_MetaData), NewProp_PurchaseToken_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Status = { "Status", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonTradeView, Status), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Status_MetaData), NewProp_Status_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bSuccess = { "bSuccess", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(FNeomonTradeView), &UHT_STATICS::NewProp_bSuccess_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bSuccess_MetaData), NewProp_bSuccess_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Listings_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Listings,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Page,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TotalListings,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Search,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bMineOnly,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Session,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PurchaseReview,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PurchaseToken,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Status,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bSuccess,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End ScriptStruct FNeomonTradeView Property Definitions *******************************
const UECodeGen_Private::FStructParams UHT_STATICS::StructParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
	nullptr,
	&NewStructOps,
	"NeomonTradeView",
	UHT_STATICS::PropPointers,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	DataSizeOf<FNeomonTradeView>(),
	alignof(FNeomonTradeView),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000201),
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FNeomonTradeView;
UScriptStruct* Z_Construct_UScriptStruct_FNeomonTradeView(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!Z_Registration_Info_UScriptStruct_FNeomonTradeView.OuterSingleton)
		{
			Z_Registration_Info_UScriptStruct_FNeomonTradeView.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FNeomonTradeView, (UObject*)Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase::Outer), TEXT("NeomonTradeView"));
		}
		return Z_Registration_Info_UScriptStruct_FNeomonTradeView.OuterSingleton;
	}
	if (!Z_Registration_Info_UScriptStruct_FNeomonTradeView.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FNeomonTradeView.InnerSingleton, UHT_STATICS::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FNeomonTradeView.InnerSingleton);
}
#undef UHT_STATICS
// ********** End ScriptStruct FNeomonTradeView ****************************************************

// ********** Begin ScriptStruct FNeomonTradeMarket ************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UScriptStruct_FNeomonTradeMarket_Statics
struct UHT_STATICS
{
	static inline consteval int32 GetStructSize() { return DataSizeOf<FNeomonTradeMarket>(); }
	static inline consteval int16 GetStructAlignment() { return alignof(FNeomonTradeMarket); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Private server storage. Escrow is removed from its seller before a listing is published. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTTradeTypes.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Private server storage. Escrow is removed from its seller before a listing is published." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Version_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTTradeTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Listings_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTTradeTypes.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FNeomonTradeMarket constinit property declarations ****************
	static const UECodeGen_Private::FIntPropertyParams NewProp_Version;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Listings_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Listings;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FNeomonTradeMarket constinit property declarations ******************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FNeomonTradeMarket>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct UHT_STATICS

// ********** Begin ScriptStruct FNeomonTradeMarket Property Definitions ***************************
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_Version = { "Version", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonTradeMarket, Version), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Version_MetaData), NewProp_Version_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Listings_Inner = { "Listings", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FNeomonTradeListing, METADATA_PARAMS(0, nullptr) }; // b51b731b53a1c05e4f5207a9741db1b54728b287
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_Listings = { "Listings", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonTradeMarket, Listings), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Listings_MetaData), NewProp_Listings_MetaData) }; // b51b731b53a1c05e4f5207a9741db1b54728b287
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Version,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Listings_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Listings,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End ScriptStruct FNeomonTradeMarket Property Definitions *****************************
const UECodeGen_Private::FStructParams UHT_STATICS::StructParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
	nullptr,
	&NewStructOps,
	"NeomonTradeMarket",
	UHT_STATICS::PropPointers,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	DataSizeOf<FNeomonTradeMarket>(),
	alignof(FNeomonTradeMarket),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FNeomonTradeMarket;
UScriptStruct* Z_Construct_UScriptStruct_FNeomonTradeMarket(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!Z_Registration_Info_UScriptStruct_FNeomonTradeMarket.OuterSingleton)
		{
			Z_Registration_Info_UScriptStruct_FNeomonTradeMarket.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FNeomonTradeMarket, (UObject*)Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase::Outer), TEXT("NeomonTradeMarket"));
		}
		return Z_Registration_Info_UScriptStruct_FNeomonTradeMarket.OuterSingleton;
	}
	if (!Z_Registration_Info_UScriptStruct_FNeomonTradeMarket.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FNeomonTradeMarket.InnerSingleton, UHT_STATICS::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FNeomonTradeMarket.InnerSingleton);
}
#undef UHT_STATICS
// ********** End ScriptStruct FNeomonTradeMarket **************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTTradeTypes_h__Script_NeomonNXTRuntime_Statics
struct UHT_STATICS
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ Z_Construct_UScriptStruct_FNeomonTradeListing, Z_Construct_UScriptStruct_FNeomonTradeListing_Statics::NewStructOps, TEXT("NeomonTradeListing"),&Z_Registration_Info_UScriptStruct_FNeomonTradeListing, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FNeomonTradeListing), 3038475035U) },
		{ Z_Construct_UScriptStruct_FNeomonTradeOffer, Z_Construct_UScriptStruct_FNeomonTradeOffer_Statics::NewStructOps, TEXT("NeomonTradeOffer"),&Z_Registration_Info_UScriptStruct_FNeomonTradeOffer, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FNeomonTradeOffer), 2021252093U) },
		{ Z_Construct_UScriptStruct_FNeomonDirectTrade, Z_Construct_UScriptStruct_FNeomonDirectTrade_Statics::NewStructOps, TEXT("NeomonDirectTrade"),&Z_Registration_Info_UScriptStruct_FNeomonDirectTrade, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FNeomonDirectTrade), 1206033933U) },
		{ Z_Construct_UScriptStruct_FNeomonTradeView, Z_Construct_UScriptStruct_FNeomonTradeView_Statics::NewStructOps, TEXT("NeomonTradeView"),&Z_Registration_Info_UScriptStruct_FNeomonTradeView, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FNeomonTradeView), 1757955664U) },
		{ Z_Construct_UScriptStruct_FNeomonTradeMarket, Z_Construct_UScriptStruct_FNeomonTradeMarket_Statics::NewStructOps, TEXT("NeomonTradeMarket"),&Z_Registration_Info_UScriptStruct_FNeomonTradeMarket, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FNeomonTradeMarket), 368447057U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTTradeTypes_h__Script_NeomonNXTRuntime_d952ad7af1232af2e484f9010163ad1173436d31{
	TEXT("/Script/NeomonNXTRuntime"),
	nullptr, 0,
	UHT_STATICS::ScriptStructInfo, UE_ARRAY_COUNT(UHT_STATICS::ScriptStructInfo),
	nullptr, 0,
	nullptr, 0,
};
#undef UHT_STATICS
// ********** End Registration *********************************************************************
#undef UHT_STRUCT_BASE

PRAGMA_ENABLE_DEPRECATION_WARNINGS
