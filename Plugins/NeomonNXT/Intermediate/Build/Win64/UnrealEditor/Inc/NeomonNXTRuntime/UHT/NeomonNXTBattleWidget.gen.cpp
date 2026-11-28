// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NeomonNXTBattleWidget.h"
#include "NeomonNXTTypes.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeNeomonNXTBattleWidget() {}

// ********** Begin Cross Module References ********************************************************
COMMONUI_API UClass* Z_Construct_UClass_UCommonActivatableWidget(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_UTexture2D(ETypeConstructPhase);
UMG_API UClass* Z_Construct_UClass_UBorder(ETypeConstructPhase);
UMG_API UClass* Z_Construct_UClass_UCanvasPanel(ETypeConstructPhase);
UMG_API UClass* Z_Construct_UClass_UHorizontalBox(ETypeConstructPhase);
UMG_API UClass* Z_Construct_UClass_UImage(ETypeConstructPhase);
UMG_API UClass* Z_Construct_UClass_UOverlay(ETypeConstructPhase);
UMG_API UClass* Z_Construct_UClass_UProgressBar(ETypeConstructPhase);
UMG_API UClass* Z_Construct_UClass_UScrollBox(ETypeConstructPhase);
UMG_API UClass* Z_Construct_UClass_UTextBlock(ETypeConstructPhase);
UMG_API UClass* Z_Construct_UClass_UVerticalBox(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonBattlePresentationEvent(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonBattleSlotVisual(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonBattleState(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTBattleWidget(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTActionButton(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTAnimatedPortrait(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_ANeomonNXTBattleActor(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTBattleWidget(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin ScriptStruct FNeomonBattleSlotVisual *******************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UScriptStruct_FNeomonBattleSlotVisual_Statics
struct UHT_STATICS
{
	static inline consteval int32 GetStructSize() { return DataSizeOf<FNeomonBattleSlotVisual>(); }
	static inline consteval int16 GetStructAlignment() { return alignof(FNeomonBattleSlotVisual); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Stable widget references: changing HP must never restart the partner's idle animation. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTBattleWidget.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Stable widget references: changing HP must never restart the partner's idle animation." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Selection_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SpriteHost_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Portrait_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Name_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Detail_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Affinity_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Element_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Marker_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HP_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SP_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTBattleWidget.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FNeomonBattleSlotVisual constinit property declarations ***********
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Selection;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_SpriteHost;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Portrait;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Name;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Detail;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Affinity;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Element;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Marker;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_HP;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_SP;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FNeomonBattleSlotVisual constinit property declarations *************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FNeomonBattleSlotVisual>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct UHT_STATICS

// ********** Begin ScriptStruct FNeomonBattleSlotVisual Property Definitions **********************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Selection = { "Selection", nullptr, (EPropertyFlags)0x0114000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonBattleSlotVisual, Selection), Z_Construct_UClass_UNeomonNXTActionButton, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Selection_MetaData), NewProp_Selection_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_SpriteHost = { "SpriteHost", nullptr, (EPropertyFlags)0x0114000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonBattleSlotVisual, SpriteHost), Z_Construct_UClass_UBorder, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SpriteHost_MetaData), NewProp_SpriteHost_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Portrait = { "Portrait", nullptr, (EPropertyFlags)0x0114000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonBattleSlotVisual, Portrait), Z_Construct_UClass_UNeomonNXTAnimatedPortrait, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Portrait_MetaData), NewProp_Portrait_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Name = { "Name", nullptr, (EPropertyFlags)0x0114000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonBattleSlotVisual, Name), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Name_MetaData), NewProp_Name_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Detail = { "Detail", nullptr, (EPropertyFlags)0x0114000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonBattleSlotVisual, Detail), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Detail_MetaData), NewProp_Detail_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Affinity = { "Affinity", nullptr, (EPropertyFlags)0x0114000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonBattleSlotVisual, Affinity), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Affinity_MetaData), NewProp_Affinity_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Element = { "Element", nullptr, (EPropertyFlags)0x0114000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonBattleSlotVisual, Element), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Element_MetaData), NewProp_Element_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Marker = { "Marker", nullptr, (EPropertyFlags)0x0114000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonBattleSlotVisual, Marker), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Marker_MetaData), NewProp_Marker_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_HP = { "HP", nullptr, (EPropertyFlags)0x0114000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonBattleSlotVisual, HP), Z_Construct_UClass_UProgressBar, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HP_MetaData), NewProp_HP_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_SP = { "SP", nullptr, (EPropertyFlags)0x0114000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonBattleSlotVisual, SP), Z_Construct_UClass_UProgressBar, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SP_MetaData), NewProp_SP_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Selection,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SpriteHost,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Portrait,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Name,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Detail,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Affinity,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Element,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Marker,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_HP,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SP,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End ScriptStruct FNeomonBattleSlotVisual Property Definitions ************************
const UECodeGen_Private::FStructParams UHT_STATICS::StructParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
	nullptr,
	&NewStructOps,
	"NeomonBattleSlotVisual",
	UHT_STATICS::PropPointers,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	DataSizeOf<FNeomonBattleSlotVisual>(),
	alignof(FNeomonBattleSlotVisual),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000005),
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FNeomonBattleSlotVisual;
UScriptStruct* Z_Construct_UScriptStruct_FNeomonBattleSlotVisual(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!Z_Registration_Info_UScriptStruct_FNeomonBattleSlotVisual.OuterSingleton)
		{
			Z_Registration_Info_UScriptStruct_FNeomonBattleSlotVisual.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FNeomonBattleSlotVisual, (UObject*)Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase::Outer), TEXT("NeomonBattleSlotVisual"));
		}
		return Z_Registration_Info_UScriptStruct_FNeomonBattleSlotVisual.OuterSingleton;
	}
	if (!Z_Registration_Info_UScriptStruct_FNeomonBattleSlotVisual.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FNeomonBattleSlotVisual.InnerSingleton, UHT_STATICS::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FNeomonBattleSlotVisual.InnerSingleton);
}
#undef UHT_STATICS
// ********** End ScriptStruct FNeomonBattleSlotVisual *********************************************

// ********** Begin Class UNeomonNXTBattleWidget Function BP_OnBattleRefreshed *********************
struct NeomonNXTBattleWidget_eventBP_OnBattleRefreshed_Parms
{
	FNeomonBattleState NewState;
};
static FName NAME_UNeomonNXTBattleWidget_BP_OnBattleRefreshed = FName(TEXT("BP_OnBattleRefreshed"));
void UNeomonNXTBattleWidget::BP_OnBattleRefreshed(FNeomonBattleState const& NewState)
{
	NeomonNXTBattleWidget_eventBP_OnBattleRefreshed_Parms Parms;
	Parms.NewState=NewState;
	UFunction* Func = FindFunctionChecked(NAME_UNeomonNXTBattleWidget_BP_OnBattleRefreshed);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTBattleWidget_BP_OnBattleRefreshed_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Battle" },
		{ "ModuleRelativePath", "Public/NeomonNXTBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NewState_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function BP_OnBattleRefreshed constinit property declarations ******************
	static const UECodeGen_Private::FStructPropertyParams NewProp_NewState;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function BP_OnBattleRefreshed constinit property declarations ********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function BP_OnBattleRefreshed Property Definitions *****************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_NewState = { "NewState", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTBattleWidget_eventBP_OnBattleRefreshed_Parms, NewState), Z_Construct_UScriptStruct_FNeomonBattleState, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NewState_MetaData), NewProp_NewState_MetaData) }; // 453de1c9cd9b7bd69a03c0232ba822e29ebbf6d7
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NewState,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function BP_OnBattleRefreshed Property Definitions *******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTBattleWidget, nullptr, "BP_OnBattleRefreshed", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTBattleWidget_eventBP_OnBattleRefreshed_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x08480800, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTBattleWidget_eventBP_OnBattleRefreshed_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTBattleWidget_BP_OnBattleRefreshed(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Class UNeomonNXTBattleWidget Function BP_OnBattleRefreshed ***********************

// ********** Begin Class UNeomonNXTBattleWidget Function GetBattle ********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTBattleWidget_GetBattle_Statics
struct UHT_STATICS
{
	struct NeomonNXTBattleWidget_eventGetBattle_Parms
	{
		ANeomonNXTBattleActor* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Battle" },
		{ "ModuleRelativePath", "Public/NeomonNXTBattleWidget.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetBattle constinit property declarations *****************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetBattle constinit property declarations *******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetBattle Property Definitions ****************************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTBattleWidget_eventGetBattle_Parms, ReturnValue), Z_Construct_UClass_ANeomonNXTBattleActor, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetBattle Property Definitions ******************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTBattleWidget, nullptr, "GetBattle", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTBattleWidget_eventGetBattle_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTBattleWidget_eventGetBattle_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTBattleWidget_GetBattle(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTBattleWidget::execGetBattle)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(ANeomonNXTBattleActor**)Z_Param__Result=P_THIS->GetBattle();
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTBattleWidget Function GetBattle **********************************

// ********** Begin Class UNeomonNXTBattleWidget Function HandleAction *****************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTBattleWidget_HandleAction_Statics
struct UHT_STATICS
{
	struct NeomonNXTBattleWidget_eventHandleAction_Parms
	{
		FString Action;
		int32 Payload;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTBattleWidget.h" },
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
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Action = { "Action", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTBattleWidget_eventHandleAction_Parms, Action), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Action_MetaData), NewProp_Action_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_Payload = { "Payload", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTBattleWidget_eventHandleAction_Parms, Payload), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Action,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Payload,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function HandleAction Property Definitions ***************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTBattleWidget, nullptr, "HandleAction", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTBattleWidget_eventHandleAction_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00080401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTBattleWidget_eventHandleAction_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTBattleWidget_HandleAction(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTBattleWidget::execHandleAction)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_Action);
	P_GET_PROPERTY(FIntProperty,Z_Param_Payload);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->HandleAction(Z_Param_Action,Z_Param_Payload);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTBattleWidget Function HandleAction *******************************

// ********** Begin Class UNeomonNXTBattleWidget Function HandleBattleStateChanged *****************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTBattleWidget_HandleBattleStateChanged_Statics
struct UHT_STATICS
{
	struct NeomonNXTBattleWidget_eventHandleBattleStateChanged_Parms
	{
		FNeomonBattleState NewState;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NewState_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function HandleBattleStateChanged constinit property declarations **************
	static const UECodeGen_Private::FStructPropertyParams NewProp_NewState;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function HandleBattleStateChanged constinit property declarations ****************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function HandleBattleStateChanged Property Definitions *************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_NewState = { "NewState", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTBattleWidget_eventHandleBattleStateChanged_Parms, NewState), Z_Construct_UScriptStruct_FNeomonBattleState, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NewState_MetaData), NewProp_NewState_MetaData) }; // 453de1c9cd9b7bd69a03c0232ba822e29ebbf6d7
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NewState,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function HandleBattleStateChanged Property Definitions ***************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTBattleWidget, nullptr, "HandleBattleStateChanged", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTBattleWidget_eventHandleBattleStateChanged_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00480401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTBattleWidget_eventHandleBattleStateChanged_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTBattleWidget_HandleBattleStateChanged(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTBattleWidget::execHandleBattleStateChanged)
{
	P_GET_STRUCT_REF(FNeomonBattleState,Z_Param_Out_NewState);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->HandleBattleStateChanged(Z_Param_Out_NewState);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTBattleWidget Function HandleBattleStateChanged *******************

// ********** Begin Class UNeomonNXTBattleWidget Function IsPresentationBusy ***********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTBattleWidget_IsPresentationBusy_Statics
struct UHT_STATICS
{
	struct NeomonNXTBattleWidget_eventIsPresentationBusy_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Battle" },
		{ "ModuleRelativePath", "Public/NeomonNXTBattleWidget.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsPresentationBusy constinit property declarations ********************
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTBattleWidget_eventIsPresentationBusy_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsPresentationBusy constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsPresentationBusy Property Definitions *******************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTBattleWidget_eventIsPresentationBusy_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function IsPresentationBusy Property Definitions *********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTBattleWidget, nullptr, "IsPresentationBusy", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTBattleWidget_eventIsPresentationBusy_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTBattleWidget_eventIsPresentationBusy_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTBattleWidget_IsPresentationBusy(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTBattleWidget::execIsPresentationBusy)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsPresentationBusy();
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTBattleWidget Function IsPresentationBusy *************************

// ********** Begin Class UNeomonNXTBattleWidget Function SetBattle ********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTBattleWidget_SetBattle_Statics
struct UHT_STATICS
{
	struct NeomonNXTBattleWidget_eventSetBattle_Parms
	{
		ANeomonNXTBattleActor* InBattle;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Battle" },
		{ "ModuleRelativePath", "Public/NeomonNXTBattleWidget.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetBattle constinit property declarations *****************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InBattle;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetBattle constinit property declarations *******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetBattle Property Definitions ****************************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_InBattle = { "InBattle", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTBattleWidget_eventSetBattle_Parms, InBattle), Z_Construct_UClass_ANeomonNXTBattleActor, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_InBattle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function SetBattle Property Definitions ******************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTBattleWidget, nullptr, "SetBattle", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTBattleWidget_eventSetBattle_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTBattleWidget_eventSetBattle_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTBattleWidget_SetBattle(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTBattleWidget::execSetBattle)
{
	P_GET_OBJECT(ANeomonNXTBattleActor,Z_Param_InBattle);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetBattle(Z_Param_InBattle);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTBattleWidget Function SetBattle **********************************

// ********** Begin Class UNeomonNXTBattleWidget ***************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UNeomonNXTBattleWidget_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Shared battlefield for wild, story, tamer and automatic ranked matches.\n * Replicated combat remains authoritative; local snapshots only pace its presentation.\n */" },
#endif
		{ "IncludePath", "NeomonNXTBattleWidget.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTBattleWidget.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Shared battlefield for wild, story, tamer and automatic ranked matches.\nReplicated combat remains authoritative; local snapshots only pace its presentation." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DisplayState_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LatestState_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PendingPresentationEvents_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ActivePresentationEvent_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PresentationOverlay_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ArenaCanvas_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BattleTitle_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BattleSubtitle_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TurnText_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_EventText_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LogText_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LogScroll_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PartyCount_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MatchupPreview_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CommandsBox_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ResultPanel_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ResultHeading_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ResultSummary_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ResultScroll_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ActionTray_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ActionTrayContent_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PartyBox_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ImpactText_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ImpactDetail_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ImpactImage_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ImpactFrames_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TeamAVisuals_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TeamBVisuals_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTBattleWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PartyVisuals_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTBattleWidget.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UNeomonNXTBattleWidget constinit property declarations *******************
	static const UECodeGen_Private::FStructPropertyParams NewProp_DisplayState;
	static const UECodeGen_Private::FStructPropertyParams NewProp_LatestState;
	static const UECodeGen_Private::FStructPropertyParams NewProp_PendingPresentationEvents_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_PendingPresentationEvents;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ActivePresentationEvent;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_PresentationOverlay;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ArenaCanvas;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_BattleTitle;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_BattleSubtitle;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_TurnText;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_EventText;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_LogText;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_LogScroll;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_PartyCount;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_MatchupPreview;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CommandsBox;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ResultPanel;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ResultHeading;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ResultSummary;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ResultScroll;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ActionTray;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ActionTrayContent;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_PartyBox;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ImpactText;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ImpactDetail;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ImpactImage;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ImpactFrames_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_ImpactFrames;
	static const UECodeGen_Private::FStructPropertyParams NewProp_TeamAVisuals_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_TeamAVisuals;
	static const UECodeGen_Private::FStructPropertyParams NewProp_TeamBVisuals_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_TeamBVisuals;
	static const UECodeGen_Private::FStructPropertyParams NewProp_PartyVisuals_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_PartyVisuals;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UNeomonNXTBattleWidget constinit property declarations *********************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("GetBattle"), .Pointer = &UNeomonNXTBattleWidget::execGetBattle },
		{ .NameUTF8 = UTF8TEXT("HandleAction"), .Pointer = &UNeomonNXTBattleWidget::execHandleAction },
		{ .NameUTF8 = UTF8TEXT("HandleBattleStateChanged"), .Pointer = &UNeomonNXTBattleWidget::execHandleBattleStateChanged },
		{ .NameUTF8 = UTF8TEXT("IsPresentationBusy"), .Pointer = &UNeomonNXTBattleWidget::execIsPresentationBusy },
		{ .NameUTF8 = UTF8TEXT("SetBattle"), .Pointer = &UNeomonNXTBattleWidget::execSetBattle },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UNeomonNXTBattleWidget_BP_OnBattleRefreshed, "BP_OnBattleRefreshed" }, // 3612575434185d1e1dd35d7ec79a0a994096cca4
		{ &Z_Construct_UFunction_UNeomonNXTBattleWidget_GetBattle, "GetBattle" }, // 4bd87a53cbdcc329cc496739cdca38b58d6d33c4
		{ &Z_Construct_UFunction_UNeomonNXTBattleWidget_HandleAction, "HandleAction" }, // b80d88ec3222bbaaba262e6b836bd2386e30d060
		{ &Z_Construct_UFunction_UNeomonNXTBattleWidget_HandleBattleStateChanged, "HandleBattleStateChanged" }, // cb484061a1df66f4b2f77ed83462a3d970da4353
		{ &Z_Construct_UFunction_UNeomonNXTBattleWidget_IsPresentationBusy, "IsPresentationBusy" }, // b3b0280f3c64cb44d57336a15cbfd34444abced2
		{ &Z_Construct_UFunction_UNeomonNXTBattleWidget_SetBattle, "SetBattle" }, // 1c2a07347f056945427b74eefb4909038393ccfb
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UNeomonNXTBattleWidget>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UNeomonNXTBattleWidget Property Definitions ******************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_DisplayState = { "DisplayState", nullptr, (EPropertyFlags)0x0040000000002000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTBattleWidget, DisplayState), Z_Construct_UScriptStruct_FNeomonBattleState, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DisplayState_MetaData), NewProp_DisplayState_MetaData) }; // 453de1c9cd9b7bd69a03c0232ba822e29ebbf6d7
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_LatestState = { "LatestState", nullptr, (EPropertyFlags)0x0040000000002000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTBattleWidget, LatestState), Z_Construct_UScriptStruct_FNeomonBattleState, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LatestState_MetaData), NewProp_LatestState_MetaData) }; // 453de1c9cd9b7bd69a03c0232ba822e29ebbf6d7
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_PendingPresentationEvents_Inner = { "PendingPresentationEvents", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FNeomonBattlePresentationEvent, METADATA_PARAMS(0, nullptr) }; // a7d979cd75109ce96c7d05fbee558a0ea3387dd9
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_PendingPresentationEvents = { "PendingPresentationEvents", nullptr, (EPropertyFlags)0x0040000000002000, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTBattleWidget, PendingPresentationEvents), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PendingPresentationEvents_MetaData), NewProp_PendingPresentationEvents_MetaData) }; // a7d979cd75109ce96c7d05fbee558a0ea3387dd9
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_ActivePresentationEvent = { "ActivePresentationEvent", nullptr, (EPropertyFlags)0x0040000000002000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTBattleWidget, ActivePresentationEvent), Z_Construct_UScriptStruct_FNeomonBattlePresentationEvent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ActivePresentationEvent_MetaData), NewProp_ActivePresentationEvent_MetaData) }; // a7d979cd75109ce96c7d05fbee558a0ea3387dd9
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_PresentationOverlay = { "PresentationOverlay", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTBattleWidget, PresentationOverlay), Z_Construct_UClass_UOverlay, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PresentationOverlay_MetaData), NewProp_PresentationOverlay_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ArenaCanvas = { "ArenaCanvas", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTBattleWidget, ArenaCanvas), Z_Construct_UClass_UCanvasPanel, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ArenaCanvas_MetaData), NewProp_ArenaCanvas_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_BattleTitle = { "BattleTitle", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTBattleWidget, BattleTitle), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BattleTitle_MetaData), NewProp_BattleTitle_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_BattleSubtitle = { "BattleSubtitle", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTBattleWidget, BattleSubtitle), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BattleSubtitle_MetaData), NewProp_BattleSubtitle_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_TurnText = { "TurnText", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTBattleWidget, TurnText), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TurnText_MetaData), NewProp_TurnText_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_EventText = { "EventText", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTBattleWidget, EventText), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_EventText_MetaData), NewProp_EventText_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_LogText = { "LogText", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTBattleWidget, LogText), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LogText_MetaData), NewProp_LogText_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_LogScroll = { "LogScroll", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTBattleWidget, LogScroll), Z_Construct_UClass_UScrollBox, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LogScroll_MetaData), NewProp_LogScroll_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_PartyCount = { "PartyCount", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTBattleWidget, PartyCount), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PartyCount_MetaData), NewProp_PartyCount_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_MatchupPreview = { "MatchupPreview", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTBattleWidget, MatchupPreview), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MatchupPreview_MetaData), NewProp_MatchupPreview_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_CommandsBox = { "CommandsBox", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTBattleWidget, CommandsBox), Z_Construct_UClass_UHorizontalBox, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CommandsBox_MetaData), NewProp_CommandsBox_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ResultPanel = { "ResultPanel", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTBattleWidget, ResultPanel), Z_Construct_UClass_UBorder, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ResultPanel_MetaData), NewProp_ResultPanel_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ResultHeading = { "ResultHeading", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTBattleWidget, ResultHeading), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ResultHeading_MetaData), NewProp_ResultHeading_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ResultSummary = { "ResultSummary", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTBattleWidget, ResultSummary), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ResultSummary_MetaData), NewProp_ResultSummary_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ResultScroll = { "ResultScroll", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTBattleWidget, ResultScroll), Z_Construct_UClass_UScrollBox, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ResultScroll_MetaData), NewProp_ResultScroll_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ActionTray = { "ActionTray", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTBattleWidget, ActionTray), Z_Construct_UClass_UBorder, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ActionTray_MetaData), NewProp_ActionTray_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ActionTrayContent = { "ActionTrayContent", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTBattleWidget, ActionTrayContent), Z_Construct_UClass_UVerticalBox, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ActionTrayContent_MetaData), NewProp_ActionTrayContent_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_PartyBox = { "PartyBox", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTBattleWidget, PartyBox), Z_Construct_UClass_UVerticalBox, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PartyBox_MetaData), NewProp_PartyBox_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ImpactText = { "ImpactText", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTBattleWidget, ImpactText), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ImpactText_MetaData), NewProp_ImpactText_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ImpactDetail = { "ImpactDetail", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTBattleWidget, ImpactDetail), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ImpactDetail_MetaData), NewProp_ImpactDetail_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ImpactImage = { "ImpactImage", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTBattleWidget, ImpactImage), Z_Construct_UClass_UImage, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ImpactImage_MetaData), NewProp_ImpactImage_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ImpactFrames_Inner = { "ImpactFrames", nullptr, (EPropertyFlags)0x0104000000000000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, 0, Z_Construct_UClass_UTexture2D, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_ImpactFrames = { "ImpactFrames", nullptr, (EPropertyFlags)0x0144000000002000, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTBattleWidget, ImpactFrames), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ImpactFrames_MetaData), NewProp_ImpactFrames_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_TeamAVisuals_Inner = { "TeamAVisuals", nullptr, (EPropertyFlags)0x0000008000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FNeomonBattleSlotVisual, METADATA_PARAMS(0, nullptr) }; // 3725b732d422bffa221eb9e0100fddafc43585fd
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_TeamAVisuals = { "TeamAVisuals", nullptr, (EPropertyFlags)0x0040008000002000, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTBattleWidget, TeamAVisuals), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TeamAVisuals_MetaData), NewProp_TeamAVisuals_MetaData) }; // 3725b732d422bffa221eb9e0100fddafc43585fd
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_TeamBVisuals_Inner = { "TeamBVisuals", nullptr, (EPropertyFlags)0x0000008000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FNeomonBattleSlotVisual, METADATA_PARAMS(0, nullptr) }; // 3725b732d422bffa221eb9e0100fddafc43585fd
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_TeamBVisuals = { "TeamBVisuals", nullptr, (EPropertyFlags)0x0040008000002000, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTBattleWidget, TeamBVisuals), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TeamBVisuals_MetaData), NewProp_TeamBVisuals_MetaData) }; // 3725b732d422bffa221eb9e0100fddafc43585fd
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_PartyVisuals_Inner = { "PartyVisuals", nullptr, (EPropertyFlags)0x0000008000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FNeomonBattleSlotVisual, METADATA_PARAMS(0, nullptr) }; // 3725b732d422bffa221eb9e0100fddafc43585fd
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_PartyVisuals = { "PartyVisuals", nullptr, (EPropertyFlags)0x0040008000002000, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTBattleWidget, PartyVisuals), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PartyVisuals_MetaData), NewProp_PartyVisuals_MetaData) }; // 3725b732d422bffa221eb9e0100fddafc43585fd
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_DisplayState,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_LatestState,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PendingPresentationEvents_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PendingPresentationEvents,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ActivePresentationEvent,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PresentationOverlay,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ArenaCanvas,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_BattleTitle,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_BattleSubtitle,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TurnText,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_EventText,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_LogText,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_LogScroll,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PartyCount,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MatchupPreview,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CommandsBox,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ResultPanel,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ResultHeading,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ResultSummary,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ResultScroll,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ActionTray,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ActionTrayContent,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PartyBox,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ImpactText,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ImpactDetail,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ImpactImage,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ImpactFrames_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ImpactFrames,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TeamAVisuals_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TeamAVisuals,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TeamBVisuals_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TeamBVisuals,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PartyVisuals_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PartyVisuals,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UNeomonNXTBattleWidget Property Definitions ********************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UCommonActivatableWidget,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UNeomonNXTBattleWidget,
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
static void UNeomonNXTBattleWidget_StaticRegisterNativesUNeomonNXTBattleWidget()
{
	UClass* Class = UNeomonNXTBattleWidget::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UNeomonNXTBattleWidget;
UClass* Z_Construct_UClass_UNeomonNXTBattleWidget(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UNeomonNXTBattleWidget;
		if (!Z_Registration_Info_UClass_UNeomonNXTBattleWidget.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("NeomonNXTBattleWidget"),
				Z_Registration_Info_UClass_UNeomonNXTBattleWidget.InnerSingleton,
				UNeomonNXTBattleWidget_StaticRegisterNativesUNeomonNXTBattleWidget,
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
		return Z_Registration_Info_UClass_UNeomonNXTBattleWidget.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UNeomonNXTBattleWidget.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UNeomonNXTBattleWidget.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UNeomonNXTBattleWidget.OuterSingleton;
}
#undef UHT_STATICS
UNeomonNXTBattleWidget::UNeomonNXTBattleWidget(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UNeomonNXTBattleWidget);
UNeomonNXTBattleWidget::~UNeomonNXTBattleWidget() {}
// ********** End Class UNeomonNXTBattleWidget *****************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTBattleWidget_h__Script_NeomonNXTRuntime_Statics
struct UHT_STATICS
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ Z_Construct_UScriptStruct_FNeomonBattleSlotVisual, Z_Construct_UScriptStruct_FNeomonBattleSlotVisual_Statics::NewStructOps, TEXT("NeomonBattleSlotVisual"),&Z_Registration_Info_UScriptStruct_FNeomonBattleSlotVisual, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FNeomonBattleSlotVisual), 925218610U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UNeomonNXTBattleWidget, TEXT("UNeomonNXTBattleWidget"), &Z_Registration_Info_UClass_UNeomonNXTBattleWidget, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UNeomonNXTBattleWidget), 4005846287U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTBattleWidget_h__Script_NeomonNXTRuntime_f7b8bba53f5b385bf40fc93dca0c3c3cc6e495aa{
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
