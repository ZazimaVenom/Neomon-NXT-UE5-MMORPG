// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NeomonNXTSeasonWidget.h"
#include "NeomonNXTTypes.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeNeomonNXTSeasonWidget() {}

// ********** Begin Cross Module References ********************************************************
UMG_API UClass* Z_Construct_UClass_UUserWidget(ETypeConstructPhase);
UMG_API UClass* Z_Construct_UClass_UBorder(ETypeConstructPhase);
UMG_API UClass* Z_Construct_UClass_UImage(ETypeConstructPhase);
UMG_API UClass* Z_Construct_UClass_UProgressBar(ETypeConstructPhase);
UMG_API UClass* Z_Construct_UClass_USizeBox(ETypeConstructPhase);
UMG_API UClass* Z_Construct_UClass_UTextBlock(ETypeConstructPhase);
UMG_API UClass* Z_Construct_UClass_UVerticalBox(ETypeConstructPhase);
UMG_API UClass* Z_Construct_UClass_UWidgetSwitcher(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTSeasonWidget(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonSeasonArchivePage(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonSeasonMatchView(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonSeasonPartnerView(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonSeasonRivalryView(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonSeasonRosterView(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UFunction* Z_Construct_UDelegateFunction_NeomonNXTRuntime_NeomonUIButtonAction__DelegateSignature(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTActionButton(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTAnimatedPortrait(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTSeasonWidget(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin ScriptStruct FNeomonSeasonPartnerView ******************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UScriptStruct_FNeomonSeasonPartnerView_Statics
struct UHT_STATICS
{
	static inline consteval int32 GetStructSize() { return DataSizeOf<FNeomonSeasonPartnerView>(); }
	static inline consteval int16 GetStructAlignment() { return alignof(FNeomonSeasonPartnerView); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Bounds_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Card_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Portrait_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Name_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Stats_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FNeomonSeasonPartnerView constinit property declarations **********
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Bounds;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Card;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Portrait;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Name;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Stats;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FNeomonSeasonPartnerView constinit property declarations ************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FNeomonSeasonPartnerView>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct UHT_STATICS

// ********** Begin ScriptStruct FNeomonSeasonPartnerView Property Definitions *********************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Bounds = { "Bounds", nullptr, (EPropertyFlags)0x0114000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonSeasonPartnerView, Bounds), Z_Construct_UClass_USizeBox, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Bounds_MetaData), NewProp_Bounds_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Card = { "Card", nullptr, (EPropertyFlags)0x0114000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonSeasonPartnerView, Card), Z_Construct_UClass_UBorder, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Card_MetaData), NewProp_Card_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Portrait = { "Portrait", nullptr, (EPropertyFlags)0x0114000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonSeasonPartnerView, Portrait), Z_Construct_UClass_UNeomonNXTAnimatedPortrait, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Portrait_MetaData), NewProp_Portrait_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Name = { "Name", nullptr, (EPropertyFlags)0x0114000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonSeasonPartnerView, Name), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Name_MetaData), NewProp_Name_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Stats = { "Stats", nullptr, (EPropertyFlags)0x0114000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonSeasonPartnerView, Stats), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Stats_MetaData), NewProp_Stats_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Bounds,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Card,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Portrait,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Name,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Stats,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End ScriptStruct FNeomonSeasonPartnerView Property Definitions ***********************
const UECodeGen_Private::FStructParams UHT_STATICS::StructParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
	nullptr,
	&NewStructOps,
	"NeomonSeasonPartnerView",
	UHT_STATICS::PropPointers,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	DataSizeOf<FNeomonSeasonPartnerView>(),
	alignof(FNeomonSeasonPartnerView),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000005),
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FNeomonSeasonPartnerView;
UScriptStruct* Z_Construct_UScriptStruct_FNeomonSeasonPartnerView(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!Z_Registration_Info_UScriptStruct_FNeomonSeasonPartnerView.OuterSingleton)
		{
			Z_Registration_Info_UScriptStruct_FNeomonSeasonPartnerView.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FNeomonSeasonPartnerView, (UObject*)Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase::Outer), TEXT("NeomonSeasonPartnerView"));
		}
		return Z_Registration_Info_UScriptStruct_FNeomonSeasonPartnerView.OuterSingleton;
	}
	if (!Z_Registration_Info_UScriptStruct_FNeomonSeasonPartnerView.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FNeomonSeasonPartnerView.InnerSingleton, UHT_STATICS::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FNeomonSeasonPartnerView.InnerSingleton);
}
#undef UHT_STATICS
// ********** End ScriptStruct FNeomonSeasonPartnerView ********************************************

// ********** Begin ScriptStruct FNeomonSeasonMatchView ********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UScriptStruct_FNeomonSeasonMatchView_Statics
struct UHT_STATICS
{
	static inline consteval int32 GetStructSize() { return DataSizeOf<FNeomonSeasonMatchView>(); }
	static inline consteval int16 GetStructAlignment() { return alignof(FNeomonSeasonMatchView); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Card_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Day_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Home_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Away_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Result_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FNeomonSeasonMatchView constinit property declarations ************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Card;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Day;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Home;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Away;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Result;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FNeomonSeasonMatchView constinit property declarations **************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FNeomonSeasonMatchView>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct UHT_STATICS

// ********** Begin ScriptStruct FNeomonSeasonMatchView Property Definitions ***********************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Card = { "Card", nullptr, (EPropertyFlags)0x0114000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonSeasonMatchView, Card), Z_Construct_UClass_UBorder, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Card_MetaData), NewProp_Card_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Day = { "Day", nullptr, (EPropertyFlags)0x0114000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonSeasonMatchView, Day), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Day_MetaData), NewProp_Day_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Home = { "Home", nullptr, (EPropertyFlags)0x0114000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonSeasonMatchView, Home), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Home_MetaData), NewProp_Home_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Away = { "Away", nullptr, (EPropertyFlags)0x0114000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonSeasonMatchView, Away), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Away_MetaData), NewProp_Away_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Result = { "Result", nullptr, (EPropertyFlags)0x0114000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonSeasonMatchView, Result), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Result_MetaData), NewProp_Result_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Card,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Day,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Home,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Away,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Result,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End ScriptStruct FNeomonSeasonMatchView Property Definitions *************************
const UECodeGen_Private::FStructParams UHT_STATICS::StructParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
	nullptr,
	&NewStructOps,
	"NeomonSeasonMatchView",
	UHT_STATICS::PropPointers,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	DataSizeOf<FNeomonSeasonMatchView>(),
	alignof(FNeomonSeasonMatchView),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000005),
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FNeomonSeasonMatchView;
UScriptStruct* Z_Construct_UScriptStruct_FNeomonSeasonMatchView(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!Z_Registration_Info_UScriptStruct_FNeomonSeasonMatchView.OuterSingleton)
		{
			Z_Registration_Info_UScriptStruct_FNeomonSeasonMatchView.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FNeomonSeasonMatchView, (UObject*)Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase::Outer), TEXT("NeomonSeasonMatchView"));
		}
		return Z_Registration_Info_UScriptStruct_FNeomonSeasonMatchView.OuterSingleton;
	}
	if (!Z_Registration_Info_UScriptStruct_FNeomonSeasonMatchView.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FNeomonSeasonMatchView.InnerSingleton, UHT_STATICS::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FNeomonSeasonMatchView.InnerSingleton);
}
#undef UHT_STATICS
// ********** End ScriptStruct FNeomonSeasonMatchView **********************************************

// ********** Begin ScriptStruct FNeomonSeasonRosterView *******************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UScriptStruct_FNeomonSeasonRosterView_Statics
struct UHT_STATICS
{
	static inline consteval int32 GetStructSize() { return DataSizeOf<FNeomonSeasonRosterView>(); }
	static inline consteval int16 GetStructAlignment() { return alignof(FNeomonSeasonRosterView); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Button_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Portrait_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Tamer_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Rank_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Name_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Record_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Progress_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FNeomonSeasonRosterView constinit property declarations ***********
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Button;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Portrait;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Tamer;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Rank;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Name;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Record;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Progress;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FNeomonSeasonRosterView constinit property declarations *************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FNeomonSeasonRosterView>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct UHT_STATICS

// ********** Begin ScriptStruct FNeomonSeasonRosterView Property Definitions **********************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Button = { "Button", nullptr, (EPropertyFlags)0x0114000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonSeasonRosterView, Button), Z_Construct_UClass_UNeomonNXTActionButton, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Button_MetaData), NewProp_Button_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Portrait = { "Portrait", nullptr, (EPropertyFlags)0x0114000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonSeasonRosterView, Portrait), Z_Construct_UClass_UNeomonNXTAnimatedPortrait, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Portrait_MetaData), NewProp_Portrait_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Tamer = { "Tamer", nullptr, (EPropertyFlags)0x0114000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonSeasonRosterView, Tamer), Z_Construct_UClass_UImage, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Tamer_MetaData), NewProp_Tamer_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Rank = { "Rank", nullptr, (EPropertyFlags)0x0114000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonSeasonRosterView, Rank), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Rank_MetaData), NewProp_Rank_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Name = { "Name", nullptr, (EPropertyFlags)0x0114000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonSeasonRosterView, Name), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Name_MetaData), NewProp_Name_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Record = { "Record", nullptr, (EPropertyFlags)0x0114000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonSeasonRosterView, Record), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Record_MetaData), NewProp_Record_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Progress = { "Progress", nullptr, (EPropertyFlags)0x0114000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonSeasonRosterView, Progress), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Progress_MetaData), NewProp_Progress_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Button,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Portrait,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Tamer,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Rank,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Name,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Record,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Progress,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End ScriptStruct FNeomonSeasonRosterView Property Definitions ************************
const UECodeGen_Private::FStructParams UHT_STATICS::StructParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
	nullptr,
	&NewStructOps,
	"NeomonSeasonRosterView",
	UHT_STATICS::PropPointers,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	DataSizeOf<FNeomonSeasonRosterView>(),
	alignof(FNeomonSeasonRosterView),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000005),
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FNeomonSeasonRosterView;
UScriptStruct* Z_Construct_UScriptStruct_FNeomonSeasonRosterView(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!Z_Registration_Info_UScriptStruct_FNeomonSeasonRosterView.OuterSingleton)
		{
			Z_Registration_Info_UScriptStruct_FNeomonSeasonRosterView.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FNeomonSeasonRosterView, (UObject*)Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase::Outer), TEXT("NeomonSeasonRosterView"));
		}
		return Z_Registration_Info_UScriptStruct_FNeomonSeasonRosterView.OuterSingleton;
	}
	if (!Z_Registration_Info_UScriptStruct_FNeomonSeasonRosterView.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FNeomonSeasonRosterView.InnerSingleton, UHT_STATICS::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FNeomonSeasonRosterView.InnerSingleton);
}
#undef UHT_STATICS
// ********** End ScriptStruct FNeomonSeasonRosterView *********************************************

// ********** Begin ScriptStruct FNeomonSeasonRivalryView ******************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UScriptStruct_FNeomonSeasonRivalryView_Statics
struct UHT_STATICS
{
	static inline consteval int32 GetStructSize() { return DataSizeOf<FNeomonSeasonRivalryView>(); }
	static inline consteval int16 GetStructAlignment() { return alignof(FNeomonSeasonRivalryView); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Card_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Names_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Record_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Status_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Heat_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FNeomonSeasonRivalryView constinit property declarations **********
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Card;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Names;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Record;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Status;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Heat;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FNeomonSeasonRivalryView constinit property declarations ************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FNeomonSeasonRivalryView>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct UHT_STATICS

// ********** Begin ScriptStruct FNeomonSeasonRivalryView Property Definitions *********************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Card = { "Card", nullptr, (EPropertyFlags)0x0114000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonSeasonRivalryView, Card), Z_Construct_UClass_UBorder, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Card_MetaData), NewProp_Card_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Names = { "Names", nullptr, (EPropertyFlags)0x0114000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonSeasonRivalryView, Names), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Names_MetaData), NewProp_Names_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Record = { "Record", nullptr, (EPropertyFlags)0x0114000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonSeasonRivalryView, Record), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Record_MetaData), NewProp_Record_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Status = { "Status", nullptr, (EPropertyFlags)0x0114000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonSeasonRivalryView, Status), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Status_MetaData), NewProp_Status_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Heat = { "Heat", nullptr, (EPropertyFlags)0x0114000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonSeasonRivalryView, Heat), Z_Construct_UClass_UProgressBar, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Heat_MetaData), NewProp_Heat_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Card,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Names,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Record,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Status,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Heat,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End ScriptStruct FNeomonSeasonRivalryView Property Definitions ***********************
const UECodeGen_Private::FStructParams UHT_STATICS::StructParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
	nullptr,
	&NewStructOps,
	"NeomonSeasonRivalryView",
	UHT_STATICS::PropPointers,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	DataSizeOf<FNeomonSeasonRivalryView>(),
	alignof(FNeomonSeasonRivalryView),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000005),
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FNeomonSeasonRivalryView;
UScriptStruct* Z_Construct_UScriptStruct_FNeomonSeasonRivalryView(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!Z_Registration_Info_UScriptStruct_FNeomonSeasonRivalryView.OuterSingleton)
		{
			Z_Registration_Info_UScriptStruct_FNeomonSeasonRivalryView.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FNeomonSeasonRivalryView, (UObject*)Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase::Outer), TEXT("NeomonSeasonRivalryView"));
		}
		return Z_Registration_Info_UScriptStruct_FNeomonSeasonRivalryView.OuterSingleton;
	}
	if (!Z_Registration_Info_UScriptStruct_FNeomonSeasonRivalryView.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FNeomonSeasonRivalryView.InnerSingleton, UHT_STATICS::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FNeomonSeasonRivalryView.InnerSingleton);
}
#undef UHT_STATICS
// ********** End ScriptStruct FNeomonSeasonRivalryView ********************************************

// ********** Begin Class UNeomonNXTSeasonWidget Function HandleAction *****************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTSeasonWidget_HandleAction_Statics
struct UHT_STATICS
{
	struct NeomonNXTSeasonWidget_eventHandleAction_Parms
	{
		FString Action;
		int32 Payload;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Action_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function HandleAction constinit property declarations **************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Action;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Payload;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function HandleAction constinit property declarations ****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function HandleAction Property Definitions *************************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Action = { "Action", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTSeasonWidget_eventHandleAction_Parms, Action), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Action_MetaData), NewProp_Action_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_Payload = { "Payload", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTSeasonWidget_eventHandleAction_Parms, Payload), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Action,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Payload,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function HandleAction Property Definitions ***************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTSeasonWidget, nullptr, "HandleAction", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTSeasonWidget_eventHandleAction_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00080401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTSeasonWidget_eventHandleAction_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTSeasonWidget_HandleAction(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTSeasonWidget::execHandleAction)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_Action);
	P_GET_PROPERTY(FIntProperty,Z_Param_Payload);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->HandleAction(Z_Param_Action,Z_Param_Payload);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTSeasonWidget Function HandleAction *******************************

// ********** Begin Class UNeomonNXTSeasonWidget ***************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UNeomonNXTSeasonWidget_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Pure presentation of the owner's private, persisted season. Never resolves a booking or awards currency. */" },
#endif
		{ "IncludePath", "NeomonNXTSeasonWidget.h" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Pure presentation of the owner's private, persisted season. Never resolves a booking or awards currency." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnAction_MetaData[] = {
		{ "Category", "Neomon NXT|UI" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ArchiveSnapshot_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Root_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Pages_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Calendar_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SaveStatus_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Tabs_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MatchKicker_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MatchTitle_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MatchDetail_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MatchOutcome_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MatchAction_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PlayerName_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OpponentName_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PlayerTamer_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OpponentTamer_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PlayerTeamSummary_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OpponentTeamSummary_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PlayerTeam_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OpponentTeam_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WeekMatches_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ChampionPortrait_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ChampionName_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ChampionDetails_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CareerRecord_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CareerRank_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CareerTitles_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CareerIncome_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LeagueNews_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RosterPager_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RosterPrevious_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RosterNext_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RosterRows_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SelectedTamerName_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SelectedTamerRecord_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SelectedTeam_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RivalryPager_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RivalryPrevious_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RivalryNext_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RivalryEmpty_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RivalryCards_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TitlePortrait_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TitleHolder_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TitleDetails_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TitleMilestone_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DefenseProgress_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ReignHistory_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ArchivePager_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ArchivePrevious_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ArchiveNext_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ArchiveRows_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ArchiveSelection_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ArchiveMatches_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ArchivedPayouts_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HistoricalStandings_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HistoricalToggle_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HistoricalPager_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HistoricalPrevious_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HistoricalNext_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HistoricalRows_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RewardSummary_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RewardForecast_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PayoutPager_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PayoutPrevious_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PayoutNext_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PayoutRows_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSeasonWidget.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UNeomonNXTSeasonWidget constinit property declarations *******************
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnAction;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ArchiveSnapshot;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Root;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Pages;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Calendar;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_SaveStatus;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Tabs_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Tabs;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_MatchKicker;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_MatchTitle;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_MatchDetail;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_MatchOutcome;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_MatchAction;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_PlayerName;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_OpponentName;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_PlayerTamer;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_OpponentTamer;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_PlayerTeamSummary;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_OpponentTeamSummary;
	static const UECodeGen_Private::FStructPropertyParams NewProp_PlayerTeam_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_PlayerTeam;
	static const UECodeGen_Private::FStructPropertyParams NewProp_OpponentTeam_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_OpponentTeam;
	static const UECodeGen_Private::FStructPropertyParams NewProp_WeekMatches_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_WeekMatches;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ChampionPortrait;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ChampionName;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ChampionDetails;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CareerRecord;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CareerRank;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CareerTitles;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CareerIncome;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_LeagueNews;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_RosterPager;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_RosterPrevious;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_RosterNext;
	static const UECodeGen_Private::FStructPropertyParams NewProp_RosterRows_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_RosterRows;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_SelectedTamerName;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_SelectedTamerRecord;
	static const UECodeGen_Private::FStructPropertyParams NewProp_SelectedTeam_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_SelectedTeam;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_RivalryPager;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_RivalryPrevious;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_RivalryNext;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_RivalryEmpty;
	static const UECodeGen_Private::FStructPropertyParams NewProp_RivalryCards_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_RivalryCards;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_TitlePortrait;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_TitleHolder;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_TitleDetails;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_TitleMilestone;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_DefenseProgress;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReignHistory;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ArchivePager;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ArchivePrevious;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ArchiveNext;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ArchiveRows_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_ArchiveRows;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ArchiveSelection;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ArchiveMatches_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_ArchiveMatches;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ArchivedPayouts;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_HistoricalStandings;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_HistoricalToggle;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_HistoricalPager;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_HistoricalPrevious;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_HistoricalNext;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_HistoricalRows_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_HistoricalRows;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_RewardSummary;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_RewardForecast;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_PayoutPager;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_PayoutPrevious;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_PayoutNext;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_PayoutRows_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_PayoutRows;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UNeomonNXTSeasonWidget constinit property declarations *********************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("HandleAction"), .Pointer = &UNeomonNXTSeasonWidget::execHandleAction },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UNeomonNXTSeasonWidget_HandleAction, "HandleAction" }, // 4dca5184d36b3a6d2df7b7c9b08bc1625077671f
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UNeomonNXTSeasonWidget>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UNeomonNXTSeasonWidget Property Definitions ******************************
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnAction = { "OnAction", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSeasonWidget, OnAction), Z_Construct_UDelegateFunction_NeomonNXTRuntime_NeomonUIButtonAction__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnAction_MetaData), NewProp_OnAction_MetaData) }; // 0634d5580e9ba3f6620c4e9d5e95507482aa849f
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_ArchiveSnapshot = { "ArchiveSnapshot", nullptr, (EPropertyFlags)0x0040000000002000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSeasonWidget, ArchiveSnapshot), Z_Construct_UScriptStruct_FNeomonSeasonArchivePage, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ArchiveSnapshot_MetaData), NewProp_ArchiveSnapshot_MetaData) }; // 30f4d6f3aae35067df155a9cc228a08c69231983
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Root = { "Root", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSeasonWidget, Root), Z_Construct_UClass_UVerticalBox, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Root_MetaData), NewProp_Root_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Pages = { "Pages", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSeasonWidget, Pages), Z_Construct_UClass_UWidgetSwitcher, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Pages_MetaData), NewProp_Pages_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Calendar = { "Calendar", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSeasonWidget, Calendar), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Calendar_MetaData), NewProp_Calendar_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_SaveStatus = { "SaveStatus", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSeasonWidget, SaveStatus), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SaveStatus_MetaData), NewProp_SaveStatus_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Tabs_Inner = { "Tabs", nullptr, (EPropertyFlags)0x0104000000080008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, 0, Z_Construct_UClass_UNeomonNXTActionButton, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_Tabs = { "Tabs", nullptr, (EPropertyFlags)0x0144008000002008, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSeasonWidget, Tabs), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Tabs_MetaData), NewProp_Tabs_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_MatchKicker = { "MatchKicker", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSeasonWidget, MatchKicker), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MatchKicker_MetaData), NewProp_MatchKicker_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_MatchTitle = { "MatchTitle", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSeasonWidget, MatchTitle), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MatchTitle_MetaData), NewProp_MatchTitle_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_MatchDetail = { "MatchDetail", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSeasonWidget, MatchDetail), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MatchDetail_MetaData), NewProp_MatchDetail_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_MatchOutcome = { "MatchOutcome", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSeasonWidget, MatchOutcome), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MatchOutcome_MetaData), NewProp_MatchOutcome_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_MatchAction = { "MatchAction", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSeasonWidget, MatchAction), Z_Construct_UClass_UNeomonNXTActionButton, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MatchAction_MetaData), NewProp_MatchAction_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_PlayerName = { "PlayerName", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSeasonWidget, PlayerName), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PlayerName_MetaData), NewProp_PlayerName_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_OpponentName = { "OpponentName", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSeasonWidget, OpponentName), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OpponentName_MetaData), NewProp_OpponentName_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_PlayerTamer = { "PlayerTamer", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSeasonWidget, PlayerTamer), Z_Construct_UClass_UImage, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PlayerTamer_MetaData), NewProp_PlayerTamer_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_OpponentTamer = { "OpponentTamer", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSeasonWidget, OpponentTamer), Z_Construct_UClass_UImage, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OpponentTamer_MetaData), NewProp_OpponentTamer_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_PlayerTeamSummary = { "PlayerTeamSummary", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSeasonWidget, PlayerTeamSummary), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PlayerTeamSummary_MetaData), NewProp_PlayerTeamSummary_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_OpponentTeamSummary = { "OpponentTeamSummary", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSeasonWidget, OpponentTeamSummary), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OpponentTeamSummary_MetaData), NewProp_OpponentTeamSummary_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_PlayerTeam_Inner = { "PlayerTeam", nullptr, (EPropertyFlags)0x0000008000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FNeomonSeasonPartnerView, METADATA_PARAMS(0, nullptr) }; // f38430acead035889a8290480edd6f87d631c1cc
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_PlayerTeam = { "PlayerTeam", nullptr, (EPropertyFlags)0x0040008000002000, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSeasonWidget, PlayerTeam), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PlayerTeam_MetaData), NewProp_PlayerTeam_MetaData) }; // f38430acead035889a8290480edd6f87d631c1cc
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_OpponentTeam_Inner = { "OpponentTeam", nullptr, (EPropertyFlags)0x0000008000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FNeomonSeasonPartnerView, METADATA_PARAMS(0, nullptr) }; // f38430acead035889a8290480edd6f87d631c1cc
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_OpponentTeam = { "OpponentTeam", nullptr, (EPropertyFlags)0x0040008000002000, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSeasonWidget, OpponentTeam), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OpponentTeam_MetaData), NewProp_OpponentTeam_MetaData) }; // f38430acead035889a8290480edd6f87d631c1cc
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_WeekMatches_Inner = { "WeekMatches", nullptr, (EPropertyFlags)0x0000008000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FNeomonSeasonMatchView, METADATA_PARAMS(0, nullptr) }; // 2639305b19a8be225c5fa7db2f5a3f68e5d1cf96
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_WeekMatches = { "WeekMatches", nullptr, (EPropertyFlags)0x0040008000002000, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSeasonWidget, WeekMatches), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WeekMatches_MetaData), NewProp_WeekMatches_MetaData) }; // 2639305b19a8be225c5fa7db2f5a3f68e5d1cf96
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ChampionPortrait = { "ChampionPortrait", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSeasonWidget, ChampionPortrait), Z_Construct_UClass_UNeomonNXTAnimatedPortrait, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ChampionPortrait_MetaData), NewProp_ChampionPortrait_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ChampionName = { "ChampionName", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSeasonWidget, ChampionName), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ChampionName_MetaData), NewProp_ChampionName_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ChampionDetails = { "ChampionDetails", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSeasonWidget, ChampionDetails), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ChampionDetails_MetaData), NewProp_ChampionDetails_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_CareerRecord = { "CareerRecord", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSeasonWidget, CareerRecord), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CareerRecord_MetaData), NewProp_CareerRecord_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_CareerRank = { "CareerRank", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSeasonWidget, CareerRank), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CareerRank_MetaData), NewProp_CareerRank_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_CareerTitles = { "CareerTitles", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSeasonWidget, CareerTitles), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CareerTitles_MetaData), NewProp_CareerTitles_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_CareerIncome = { "CareerIncome", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSeasonWidget, CareerIncome), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CareerIncome_MetaData), NewProp_CareerIncome_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_LeagueNews = { "LeagueNews", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSeasonWidget, LeagueNews), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LeagueNews_MetaData), NewProp_LeagueNews_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_RosterPager = { "RosterPager", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSeasonWidget, RosterPager), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RosterPager_MetaData), NewProp_RosterPager_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_RosterPrevious = { "RosterPrevious", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSeasonWidget, RosterPrevious), Z_Construct_UClass_UNeomonNXTActionButton, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RosterPrevious_MetaData), NewProp_RosterPrevious_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_RosterNext = { "RosterNext", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSeasonWidget, RosterNext), Z_Construct_UClass_UNeomonNXTActionButton, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RosterNext_MetaData), NewProp_RosterNext_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_RosterRows_Inner = { "RosterRows", nullptr, (EPropertyFlags)0x0000008000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FNeomonSeasonRosterView, METADATA_PARAMS(0, nullptr) }; // b0189d0aa10add27777416f658fb5b8c276616ed
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_RosterRows = { "RosterRows", nullptr, (EPropertyFlags)0x0040008000002000, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSeasonWidget, RosterRows), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RosterRows_MetaData), NewProp_RosterRows_MetaData) }; // b0189d0aa10add27777416f658fb5b8c276616ed
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_SelectedTamerName = { "SelectedTamerName", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSeasonWidget, SelectedTamerName), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SelectedTamerName_MetaData), NewProp_SelectedTamerName_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_SelectedTamerRecord = { "SelectedTamerRecord", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSeasonWidget, SelectedTamerRecord), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SelectedTamerRecord_MetaData), NewProp_SelectedTamerRecord_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_SelectedTeam_Inner = { "SelectedTeam", nullptr, (EPropertyFlags)0x0000008000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FNeomonSeasonPartnerView, METADATA_PARAMS(0, nullptr) }; // f38430acead035889a8290480edd6f87d631c1cc
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_SelectedTeam = { "SelectedTeam", nullptr, (EPropertyFlags)0x0040008000002000, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSeasonWidget, SelectedTeam), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SelectedTeam_MetaData), NewProp_SelectedTeam_MetaData) }; // f38430acead035889a8290480edd6f87d631c1cc
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_RivalryPager = { "RivalryPager", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSeasonWidget, RivalryPager), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RivalryPager_MetaData), NewProp_RivalryPager_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_RivalryPrevious = { "RivalryPrevious", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSeasonWidget, RivalryPrevious), Z_Construct_UClass_UNeomonNXTActionButton, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RivalryPrevious_MetaData), NewProp_RivalryPrevious_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_RivalryNext = { "RivalryNext", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSeasonWidget, RivalryNext), Z_Construct_UClass_UNeomonNXTActionButton, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RivalryNext_MetaData), NewProp_RivalryNext_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_RivalryEmpty = { "RivalryEmpty", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSeasonWidget, RivalryEmpty), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RivalryEmpty_MetaData), NewProp_RivalryEmpty_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_RivalryCards_Inner = { "RivalryCards", nullptr, (EPropertyFlags)0x0000008000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FNeomonSeasonRivalryView, METADATA_PARAMS(0, nullptr) }; // 6a186e6b7d64a47056d80d1edc0f9f8496600acd
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_RivalryCards = { "RivalryCards", nullptr, (EPropertyFlags)0x0040008000002000, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSeasonWidget, RivalryCards), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RivalryCards_MetaData), NewProp_RivalryCards_MetaData) }; // 6a186e6b7d64a47056d80d1edc0f9f8496600acd
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_TitlePortrait = { "TitlePortrait", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSeasonWidget, TitlePortrait), Z_Construct_UClass_UNeomonNXTAnimatedPortrait, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TitlePortrait_MetaData), NewProp_TitlePortrait_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_TitleHolder = { "TitleHolder", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSeasonWidget, TitleHolder), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TitleHolder_MetaData), NewProp_TitleHolder_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_TitleDetails = { "TitleDetails", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSeasonWidget, TitleDetails), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TitleDetails_MetaData), NewProp_TitleDetails_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_TitleMilestone = { "TitleMilestone", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSeasonWidget, TitleMilestone), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TitleMilestone_MetaData), NewProp_TitleMilestone_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_DefenseProgress = { "DefenseProgress", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSeasonWidget, DefenseProgress), Z_Construct_UClass_UProgressBar, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DefenseProgress_MetaData), NewProp_DefenseProgress_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ReignHistory = { "ReignHistory", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSeasonWidget, ReignHistory), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ReignHistory_MetaData), NewProp_ReignHistory_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ArchivePager = { "ArchivePager", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSeasonWidget, ArchivePager), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ArchivePager_MetaData), NewProp_ArchivePager_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ArchivePrevious = { "ArchivePrevious", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSeasonWidget, ArchivePrevious), Z_Construct_UClass_UNeomonNXTActionButton, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ArchivePrevious_MetaData), NewProp_ArchivePrevious_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ArchiveNext = { "ArchiveNext", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSeasonWidget, ArchiveNext), Z_Construct_UClass_UNeomonNXTActionButton, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ArchiveNext_MetaData), NewProp_ArchiveNext_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ArchiveRows_Inner = { "ArchiveRows", nullptr, (EPropertyFlags)0x0104000000080008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, 0, Z_Construct_UClass_UNeomonNXTActionButton, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_ArchiveRows = { "ArchiveRows", nullptr, (EPropertyFlags)0x0144008000002008, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSeasonWidget, ArchiveRows), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ArchiveRows_MetaData), NewProp_ArchiveRows_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ArchiveSelection = { "ArchiveSelection", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSeasonWidget, ArchiveSelection), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ArchiveSelection_MetaData), NewProp_ArchiveSelection_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_ArchiveMatches_Inner = { "ArchiveMatches", nullptr, (EPropertyFlags)0x0000008000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FNeomonSeasonMatchView, METADATA_PARAMS(0, nullptr) }; // 2639305b19a8be225c5fa7db2f5a3f68e5d1cf96
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_ArchiveMatches = { "ArchiveMatches", nullptr, (EPropertyFlags)0x0040008000002000, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSeasonWidget, ArchiveMatches), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ArchiveMatches_MetaData), NewProp_ArchiveMatches_MetaData) }; // 2639305b19a8be225c5fa7db2f5a3f68e5d1cf96
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ArchivedPayouts = { "ArchivedPayouts", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSeasonWidget, ArchivedPayouts), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ArchivedPayouts_MetaData), NewProp_ArchivedPayouts_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_HistoricalStandings = { "HistoricalStandings", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSeasonWidget, HistoricalStandings), Z_Construct_UClass_UVerticalBox, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HistoricalStandings_MetaData), NewProp_HistoricalStandings_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_HistoricalToggle = { "HistoricalToggle", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSeasonWidget, HistoricalToggle), Z_Construct_UClass_UNeomonNXTActionButton, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HistoricalToggle_MetaData), NewProp_HistoricalToggle_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_HistoricalPager = { "HistoricalPager", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSeasonWidget, HistoricalPager), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HistoricalPager_MetaData), NewProp_HistoricalPager_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_HistoricalPrevious = { "HistoricalPrevious", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSeasonWidget, HistoricalPrevious), Z_Construct_UClass_UNeomonNXTActionButton, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HistoricalPrevious_MetaData), NewProp_HistoricalPrevious_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_HistoricalNext = { "HistoricalNext", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSeasonWidget, HistoricalNext), Z_Construct_UClass_UNeomonNXTActionButton, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HistoricalNext_MetaData), NewProp_HistoricalNext_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_HistoricalRows_Inner = { "HistoricalRows", nullptr, (EPropertyFlags)0x0104000000080008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, 0, Z_Construct_UClass_UTextBlock, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_HistoricalRows = { "HistoricalRows", nullptr, (EPropertyFlags)0x0144008000002008, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSeasonWidget, HistoricalRows), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HistoricalRows_MetaData), NewProp_HistoricalRows_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_RewardSummary = { "RewardSummary", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSeasonWidget, RewardSummary), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RewardSummary_MetaData), NewProp_RewardSummary_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_RewardForecast = { "RewardForecast", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSeasonWidget, RewardForecast), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RewardForecast_MetaData), NewProp_RewardForecast_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_PayoutPager = { "PayoutPager", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSeasonWidget, PayoutPager), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PayoutPager_MetaData), NewProp_PayoutPager_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_PayoutPrevious = { "PayoutPrevious", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSeasonWidget, PayoutPrevious), Z_Construct_UClass_UNeomonNXTActionButton, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PayoutPrevious_MetaData), NewProp_PayoutPrevious_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_PayoutNext = { "PayoutNext", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSeasonWidget, PayoutNext), Z_Construct_UClass_UNeomonNXTActionButton, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PayoutNext_MetaData), NewProp_PayoutNext_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_PayoutRows_Inner = { "PayoutRows", nullptr, (EPropertyFlags)0x0104000000080008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, 0, Z_Construct_UClass_UTextBlock, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_PayoutRows = { "PayoutRows", nullptr, (EPropertyFlags)0x0144008000002008, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTSeasonWidget, PayoutRows), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PayoutRows_MetaData), NewProp_PayoutRows_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnAction,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ArchiveSnapshot,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Root,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Pages,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Calendar,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SaveStatus,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Tabs_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Tabs,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MatchKicker,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MatchTitle,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MatchDetail,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MatchOutcome,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MatchAction,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PlayerName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OpponentName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PlayerTamer,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OpponentTamer,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PlayerTeamSummary,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OpponentTeamSummary,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PlayerTeam_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PlayerTeam,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OpponentTeam_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OpponentTeam,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_WeekMatches_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_WeekMatches,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ChampionPortrait,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ChampionName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ChampionDetails,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CareerRecord,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CareerRank,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CareerTitles,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CareerIncome,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_LeagueNews,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RosterPager,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RosterPrevious,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RosterNext,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RosterRows_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RosterRows,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SelectedTamerName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SelectedTamerRecord,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SelectedTeam_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SelectedTeam,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RivalryPager,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RivalryPrevious,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RivalryNext,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RivalryEmpty,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RivalryCards_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RivalryCards,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TitlePortrait,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TitleHolder,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TitleDetails,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TitleMilestone,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_DefenseProgress,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReignHistory,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ArchivePager,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ArchivePrevious,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ArchiveNext,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ArchiveRows_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ArchiveRows,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ArchiveSelection,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ArchiveMatches_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ArchiveMatches,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ArchivedPayouts,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_HistoricalStandings,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_HistoricalToggle,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_HistoricalPager,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_HistoricalPrevious,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_HistoricalNext,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_HistoricalRows_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_HistoricalRows,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RewardSummary,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RewardForecast,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PayoutPager,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PayoutPrevious,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PayoutNext,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PayoutRows_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PayoutRows,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UNeomonNXTSeasonWidget Property Definitions ********************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UUserWidget,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UNeomonNXTSeasonWidget,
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
	0x00B010A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static void UNeomonNXTSeasonWidget_StaticRegisterNativesUNeomonNXTSeasonWidget()
{
	UClass* Class = UNeomonNXTSeasonWidget::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UNeomonNXTSeasonWidget;
UClass* Z_Construct_UClass_UNeomonNXTSeasonWidget(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UNeomonNXTSeasonWidget;
		if (!Z_Registration_Info_UClass_UNeomonNXTSeasonWidget.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("NeomonNXTSeasonWidget"),
				Z_Registration_Info_UClass_UNeomonNXTSeasonWidget.InnerSingleton,
				UNeomonNXTSeasonWidget_StaticRegisterNativesUNeomonNXTSeasonWidget,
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
		return Z_Registration_Info_UClass_UNeomonNXTSeasonWidget.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UNeomonNXTSeasonWidget.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UNeomonNXTSeasonWidget.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UNeomonNXTSeasonWidget.OuterSingleton;
}
#undef UHT_STATICS
UNeomonNXTSeasonWidget::UNeomonNXTSeasonWidget(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UNeomonNXTSeasonWidget);
UNeomonNXTSeasonWidget::~UNeomonNXTSeasonWidget() {}
// ********** End Class UNeomonNXTSeasonWidget *****************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTSeasonWidget_h__Script_NeomonNXTRuntime_Statics
struct UHT_STATICS
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ Z_Construct_UScriptStruct_FNeomonSeasonPartnerView, Z_Construct_UScriptStruct_FNeomonSeasonPartnerView_Statics::NewStructOps, TEXT("NeomonSeasonPartnerView"),&Z_Registration_Info_UScriptStruct_FNeomonSeasonPartnerView, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FNeomonSeasonPartnerView), 4085526700U) },
		{ Z_Construct_UScriptStruct_FNeomonSeasonMatchView, Z_Construct_UScriptStruct_FNeomonSeasonMatchView_Statics::NewStructOps, TEXT("NeomonSeasonMatchView"),&Z_Registration_Info_UScriptStruct_FNeomonSeasonMatchView, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FNeomonSeasonMatchView), 641282139U) },
		{ Z_Construct_UScriptStruct_FNeomonSeasonRosterView, Z_Construct_UScriptStruct_FNeomonSeasonRosterView_Statics::NewStructOps, TEXT("NeomonSeasonRosterView"),&Z_Registration_Info_UScriptStruct_FNeomonSeasonRosterView, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FNeomonSeasonRosterView), 2954403082U) },
		{ Z_Construct_UScriptStruct_FNeomonSeasonRivalryView, Z_Construct_UScriptStruct_FNeomonSeasonRivalryView_Statics::NewStructOps, TEXT("NeomonSeasonRivalryView"),&Z_Registration_Info_UScriptStruct_FNeomonSeasonRivalryView, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FNeomonSeasonRivalryView), 1779986027U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UNeomonNXTSeasonWidget, TEXT("UNeomonNXTSeasonWidget"), &Z_Registration_Info_UClass_UNeomonNXTSeasonWidget, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UNeomonNXTSeasonWidget), 1166557504U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTSeasonWidget_h__Script_NeomonNXTRuntime_367b9525d15e8473aaa25f6be58a01c8a0199424{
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
