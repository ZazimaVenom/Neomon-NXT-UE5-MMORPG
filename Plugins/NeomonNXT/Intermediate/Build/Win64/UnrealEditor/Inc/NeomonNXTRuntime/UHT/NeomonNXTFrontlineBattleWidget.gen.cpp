// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NeomonNXTFrontlineBattleWidget.h"
#include "NeomonNXTFrontlineTypes.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeNeomonNXTFrontlineBattleWidget() {}

// ********** Begin Cross Module References ********************************************************
UMG_API UClass* Z_Construct_UClass_UUserWidget(ETypeConstructPhase);
UMG_API UClass* Z_Construct_UClass_UBorder(ETypeConstructPhase);
UMG_API UClass* Z_Construct_UClass_UCanvasPanel(ETypeConstructPhase);
UMG_API UClass* Z_Construct_UClass_UProgressBar(ETypeConstructPhase);
UMG_API UClass* Z_Construct_UClass_UTextBlock(ETypeConstructPhase);
UMG_API UClass* Z_Construct_UClass_UWrapBox(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonFrontlineFighterVisual(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonFrontlineState(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTFrontlineBattleWidget(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTActionButton(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTFrontlineBattleWidget(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTFrontlinePortrait(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin ScriptStruct FNeomonFrontlineFighterVisual *************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UScriptStruct_FNeomonFrontlineFighterVisual_Statics
struct UHT_STATICS
{
	static inline consteval int32 GetStructSize() { return DataSizeOf<FNeomonFrontlineFighterVisual>(); }
	static inline consteval int16 GetStructAlignment() { return alignof(FNeomonFrontlineFighterVisual); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Persistent references keep all fighter animations alive while snapshots update their values. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineBattleWidget.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Persistent references keep all fighter animations alive while snapshots update their values." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Root_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Portrait_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HP_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SP_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Name_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Damage_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Move_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HitFlash_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RosterHP_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RosterSP_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RosterDetail_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineBattleWidget.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FNeomonFrontlineFighterVisual constinit property declarations *****
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Root;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Portrait;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_HP;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_SP;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Name;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Damage;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Move;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_HitFlash;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_RosterHP;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_RosterSP;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_RosterDetail;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FNeomonFrontlineFighterVisual constinit property declarations *******
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FNeomonFrontlineFighterVisual>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct UHT_STATICS

// ********** Begin ScriptStruct FNeomonFrontlineFighterVisual Property Definitions ****************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Root = { "Root", nullptr, (EPropertyFlags)0x0114000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonFrontlineFighterVisual, Root), Z_Construct_UClass_UCanvasPanel, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Root_MetaData), NewProp_Root_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Portrait = { "Portrait", nullptr, (EPropertyFlags)0x0114000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonFrontlineFighterVisual, Portrait), Z_Construct_UClass_UNeomonNXTFrontlinePortrait, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Portrait_MetaData), NewProp_Portrait_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_HP = { "HP", nullptr, (EPropertyFlags)0x0114000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonFrontlineFighterVisual, HP), Z_Construct_UClass_UProgressBar, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HP_MetaData), NewProp_HP_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_SP = { "SP", nullptr, (EPropertyFlags)0x0114000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonFrontlineFighterVisual, SP), Z_Construct_UClass_UProgressBar, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SP_MetaData), NewProp_SP_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Name = { "Name", nullptr, (EPropertyFlags)0x0114000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonFrontlineFighterVisual, Name), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Name_MetaData), NewProp_Name_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Damage = { "Damage", nullptr, (EPropertyFlags)0x0114000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonFrontlineFighterVisual, Damage), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Damage_MetaData), NewProp_Damage_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Move = { "Move", nullptr, (EPropertyFlags)0x0114000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonFrontlineFighterVisual, Move), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Move_MetaData), NewProp_Move_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_HitFlash = { "HitFlash", nullptr, (EPropertyFlags)0x0114000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonFrontlineFighterVisual, HitFlash), Z_Construct_UClass_UBorder, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HitFlash_MetaData), NewProp_HitFlash_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_RosterHP = { "RosterHP", nullptr, (EPropertyFlags)0x0114000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonFrontlineFighterVisual, RosterHP), Z_Construct_UClass_UProgressBar, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RosterHP_MetaData), NewProp_RosterHP_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_RosterSP = { "RosterSP", nullptr, (EPropertyFlags)0x0114000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonFrontlineFighterVisual, RosterSP), Z_Construct_UClass_UProgressBar, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RosterSP_MetaData), NewProp_RosterSP_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_RosterDetail = { "RosterDetail", nullptr, (EPropertyFlags)0x0114000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonFrontlineFighterVisual, RosterDetail), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RosterDetail_MetaData), NewProp_RosterDetail_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Root,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Portrait,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_HP,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SP,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Name,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Damage,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Move,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_HitFlash,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RosterHP,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RosterSP,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RosterDetail,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End ScriptStruct FNeomonFrontlineFighterVisual Property Definitions ******************
const UECodeGen_Private::FStructParams UHT_STATICS::StructParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
	nullptr,
	&NewStructOps,
	"NeomonFrontlineFighterVisual",
	UHT_STATICS::PropPointers,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	DataSizeOf<FNeomonFrontlineFighterVisual>(),
	alignof(FNeomonFrontlineFighterVisual),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000005),
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FNeomonFrontlineFighterVisual;
UScriptStruct* Z_Construct_UScriptStruct_FNeomonFrontlineFighterVisual(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!Z_Registration_Info_UScriptStruct_FNeomonFrontlineFighterVisual.OuterSingleton)
		{
			Z_Registration_Info_UScriptStruct_FNeomonFrontlineFighterVisual.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FNeomonFrontlineFighterVisual, (UObject*)Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase::Outer), TEXT("NeomonFrontlineFighterVisual"));
		}
		return Z_Registration_Info_UScriptStruct_FNeomonFrontlineFighterVisual.OuterSingleton;
	}
	if (!Z_Registration_Info_UScriptStruct_FNeomonFrontlineFighterVisual.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FNeomonFrontlineFighterVisual.InnerSingleton, UHT_STATICS::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FNeomonFrontlineFighterVisual.InnerSingleton);
}
#undef UHT_STATICS
// ********** End ScriptStruct FNeomonFrontlineFighterVisual ***************************************

// ********** Begin Class UNeomonNXTFrontlineBattleWidget Function HandleAction ********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTFrontlineBattleWidget_HandleAction_Statics
struct UHT_STATICS
{
	struct NeomonNXTFrontlineBattleWidget_eventHandleAction_Parms
	{
		FString Action;
		int32 Payload;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineBattleWidget.h" },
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
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Action = { "Action", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTFrontlineBattleWidget_eventHandleAction_Parms, Action), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Action_MetaData), NewProp_Action_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_Payload = { "Payload", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTFrontlineBattleWidget_eventHandleAction_Parms, Payload), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Action,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Payload,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function HandleAction Property Definitions ***************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTFrontlineBattleWidget, nullptr, "HandleAction", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTFrontlineBattleWidget_eventHandleAction_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00040401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTFrontlineBattleWidget_eventHandleAction_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTFrontlineBattleWidget_HandleAction(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTFrontlineBattleWidget::execHandleAction)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_Action);
	P_GET_PROPERTY(FIntProperty,Z_Param_Payload);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->HandleAction(Z_Param_Action,Z_Param_Payload);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTFrontlineBattleWidget Function HandleAction **********************

// ********** Begin Class UNeomonNXTFrontlineBattleWidget Function HandleProfileChanged ************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTFrontlineBattleWidget_HandleProfileChanged_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineBattleWidget.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function HandleProfileChanged constinit property declarations ******************
// ********** End Function HandleProfileChanged constinit property declarations ********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTFrontlineBattleWidget, nullptr, "HandleProfileChanged", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00040401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_UNeomonNXTFrontlineBattleWidget_HandleProfileChanged(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTFrontlineBattleWidget::execHandleProfileChanged)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->HandleProfileChanged();
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTFrontlineBattleWidget Function HandleProfileChanged **************

// ********** Begin Class UNeomonNXTFrontlineBattleWidget Function Refresh *************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTFrontlineBattleWidget_Refresh_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Frontline" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineBattleWidget.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function Refresh constinit property declarations *******************************
// ********** End Function Refresh constinit property declarations *********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTFrontlineBattleWidget, nullptr, "Refresh", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_UNeomonNXTFrontlineBattleWidget_Refresh(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTFrontlineBattleWidget::execRefresh)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->Refresh();
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTFrontlineBattleWidget Function Refresh ***************************

// ********** Begin Class UNeomonNXTFrontlineBattleWidget ******************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UNeomonNXTFrontlineBattleWidget_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Server-snapshot presentation only. Local clocks interpolate movement and animate artwork. */" },
#endif
		{ "IncludePath", "NeomonNXTFrontlineBattleWidget.h" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineBattleWidget.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Server-snapshot presentation only. Local clocks interpolate movement and animate artwork." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Display_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldCanvas_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Stage_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Heading_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Timer_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BlueLabel_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RedLabel_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PhaseLabel_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BlueProgress_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RedProgress_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BlueRoster_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RedRoster_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Result_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ResultHeading_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ResultReason_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ResultRewards_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ResultSync_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ReturnButton_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BlueFighters_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RedFighters_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlineBattleWidget.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UNeomonNXTFrontlineBattleWidget constinit property declarations **********
	static const UECodeGen_Private::FStructPropertyParams NewProp_Display;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldCanvas;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Stage;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Heading;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Timer;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_BlueLabel;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_RedLabel;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_PhaseLabel;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_BlueProgress;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_RedProgress;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_BlueRoster;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_RedRoster;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Result;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ResultHeading;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ResultReason;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ResultRewards;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ResultSync;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnButton;
	static const UECodeGen_Private::FStructPropertyParams NewProp_BlueFighters_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_BlueFighters;
	static const UECodeGen_Private::FStructPropertyParams NewProp_RedFighters_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_RedFighters;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UNeomonNXTFrontlineBattleWidget constinit property declarations ************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("HandleAction"), .Pointer = &UNeomonNXTFrontlineBattleWidget::execHandleAction },
		{ .NameUTF8 = UTF8TEXT("HandleProfileChanged"), .Pointer = &UNeomonNXTFrontlineBattleWidget::execHandleProfileChanged },
		{ .NameUTF8 = UTF8TEXT("Refresh"), .Pointer = &UNeomonNXTFrontlineBattleWidget::execRefresh },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UNeomonNXTFrontlineBattleWidget_HandleAction, "HandleAction" }, // 57e3cb1b3e0c6a86c703731eaab3108483f30e88
		{ &Z_Construct_UFunction_UNeomonNXTFrontlineBattleWidget_HandleProfileChanged, "HandleProfileChanged" }, // 68e395f86b84a25334b629644a2a71ff0ccf0dd7
		{ &Z_Construct_UFunction_UNeomonNXTFrontlineBattleWidget_Refresh, "Refresh" }, // d01092a7f4ad51f5eafc7b306a8125a9037311a9
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UNeomonNXTFrontlineBattleWidget>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UNeomonNXTFrontlineBattleWidget Property Definitions *********************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Display = { "Display", nullptr, (EPropertyFlags)0x0040000000002000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTFrontlineBattleWidget, Display), Z_Construct_UScriptStruct_FNeomonFrontlineState, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Display_MetaData), NewProp_Display_MetaData) }; // 10544f6da7da2d57fb10713f9b7daa689ef58827
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_WorldCanvas = { "WorldCanvas", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTFrontlineBattleWidget, WorldCanvas), Z_Construct_UClass_UCanvasPanel, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldCanvas_MetaData), NewProp_WorldCanvas_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Stage = { "Stage", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTFrontlineBattleWidget, Stage), Z_Construct_UClass_UCanvasPanel, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Stage_MetaData), NewProp_Stage_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Heading = { "Heading", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTFrontlineBattleWidget, Heading), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Heading_MetaData), NewProp_Heading_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Timer = { "Timer", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTFrontlineBattleWidget, Timer), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Timer_MetaData), NewProp_Timer_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_BlueLabel = { "BlueLabel", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTFrontlineBattleWidget, BlueLabel), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BlueLabel_MetaData), NewProp_BlueLabel_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_RedLabel = { "RedLabel", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTFrontlineBattleWidget, RedLabel), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RedLabel_MetaData), NewProp_RedLabel_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_PhaseLabel = { "PhaseLabel", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTFrontlineBattleWidget, PhaseLabel), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PhaseLabel_MetaData), NewProp_PhaseLabel_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_BlueProgress = { "BlueProgress", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTFrontlineBattleWidget, BlueProgress), Z_Construct_UClass_UProgressBar, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BlueProgress_MetaData), NewProp_BlueProgress_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_RedProgress = { "RedProgress", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTFrontlineBattleWidget, RedProgress), Z_Construct_UClass_UProgressBar, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RedProgress_MetaData), NewProp_RedProgress_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_BlueRoster = { "BlueRoster", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTFrontlineBattleWidget, BlueRoster), Z_Construct_UClass_UWrapBox, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BlueRoster_MetaData), NewProp_BlueRoster_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_RedRoster = { "RedRoster", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTFrontlineBattleWidget, RedRoster), Z_Construct_UClass_UWrapBox, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RedRoster_MetaData), NewProp_RedRoster_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Result = { "Result", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTFrontlineBattleWidget, Result), Z_Construct_UClass_UBorder, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Result_MetaData), NewProp_Result_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ResultHeading = { "ResultHeading", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTFrontlineBattleWidget, ResultHeading), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ResultHeading_MetaData), NewProp_ResultHeading_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ResultReason = { "ResultReason", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTFrontlineBattleWidget, ResultReason), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ResultReason_MetaData), NewProp_ResultReason_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ResultRewards = { "ResultRewards", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTFrontlineBattleWidget, ResultRewards), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ResultRewards_MetaData), NewProp_ResultRewards_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ResultSync = { "ResultSync", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTFrontlineBattleWidget, ResultSync), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ResultSync_MetaData), NewProp_ResultSync_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ReturnButton = { "ReturnButton", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTFrontlineBattleWidget, ReturnButton), Z_Construct_UClass_UNeomonNXTActionButton, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ReturnButton_MetaData), NewProp_ReturnButton_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_BlueFighters_Inner = { "BlueFighters", nullptr, (EPropertyFlags)0x0000008000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FNeomonFrontlineFighterVisual, METADATA_PARAMS(0, nullptr) }; // d5681026ab79c773925c9bff3fdc85d2ef791211
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_BlueFighters = { "BlueFighters", nullptr, (EPropertyFlags)0x0040008000002000, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTFrontlineBattleWidget, BlueFighters), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BlueFighters_MetaData), NewProp_BlueFighters_MetaData) }; // d5681026ab79c773925c9bff3fdc85d2ef791211
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_RedFighters_Inner = { "RedFighters", nullptr, (EPropertyFlags)0x0000008000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FNeomonFrontlineFighterVisual, METADATA_PARAMS(0, nullptr) }; // d5681026ab79c773925c9bff3fdc85d2ef791211
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_RedFighters = { "RedFighters", nullptr, (EPropertyFlags)0x0040008000002000, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTFrontlineBattleWidget, RedFighters), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RedFighters_MetaData), NewProp_RedFighters_MetaData) }; // d5681026ab79c773925c9bff3fdc85d2ef791211
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Display,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_WorldCanvas,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Stage,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Heading,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Timer,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_BlueLabel,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RedLabel,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PhaseLabel,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_BlueProgress,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RedProgress,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_BlueRoster,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RedRoster,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Result,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ResultHeading,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ResultReason,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ResultRewards,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ResultSync,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnButton,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_BlueFighters_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_BlueFighters,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RedFighters_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RedFighters,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UNeomonNXTFrontlineBattleWidget Property Definitions ***********************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UUserWidget,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UNeomonNXTFrontlineBattleWidget,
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
static void UNeomonNXTFrontlineBattleWidget_StaticRegisterNativesUNeomonNXTFrontlineBattleWidget()
{
	UClass* Class = UNeomonNXTFrontlineBattleWidget::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UNeomonNXTFrontlineBattleWidget;
UClass* Z_Construct_UClass_UNeomonNXTFrontlineBattleWidget(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UNeomonNXTFrontlineBattleWidget;
		if (!Z_Registration_Info_UClass_UNeomonNXTFrontlineBattleWidget.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("NeomonNXTFrontlineBattleWidget"),
				Z_Registration_Info_UClass_UNeomonNXTFrontlineBattleWidget.InnerSingleton,
				UNeomonNXTFrontlineBattleWidget_StaticRegisterNativesUNeomonNXTFrontlineBattleWidget,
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
		return Z_Registration_Info_UClass_UNeomonNXTFrontlineBattleWidget.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UNeomonNXTFrontlineBattleWidget.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UNeomonNXTFrontlineBattleWidget.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UNeomonNXTFrontlineBattleWidget.OuterSingleton;
}
#undef UHT_STATICS
UNeomonNXTFrontlineBattleWidget::UNeomonNXTFrontlineBattleWidget(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UNeomonNXTFrontlineBattleWidget);
UNeomonNXTFrontlineBattleWidget::~UNeomonNXTFrontlineBattleWidget() {}
// ********** End Class UNeomonNXTFrontlineBattleWidget ********************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTFrontlineBattleWidget_h__Script_NeomonNXTRuntime_Statics
struct UHT_STATICS
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ Z_Construct_UScriptStruct_FNeomonFrontlineFighterVisual, Z_Construct_UScriptStruct_FNeomonFrontlineFighterVisual_Statics::NewStructOps, TEXT("NeomonFrontlineFighterVisual"),&Z_Registration_Info_UScriptStruct_FNeomonFrontlineFighterVisual, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FNeomonFrontlineFighterVisual), 3580366886U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UNeomonNXTFrontlineBattleWidget, TEXT("UNeomonNXTFrontlineBattleWidget"), &Z_Registration_Info_UClass_UNeomonNXTFrontlineBattleWidget, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UNeomonNXTFrontlineBattleWidget), 2086116276U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTFrontlineBattleWidget_h__Script_NeomonNXTRuntime_618ad50c66aee9a5a707f1157cc14e86d1d785b3{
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
