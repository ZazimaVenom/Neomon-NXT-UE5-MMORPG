// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NeomonNXTGameHUDWidget.h"
#include "NeomonNXTTypes.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeNeomonNXTGameHUDWidget() {}

// ********** Begin Cross Module References ********************************************************
COMMONUI_API UClass* Z_Construct_UClass_UCommonActivatableWidget(ETypeConstructPhase);
UMG_API UClass* Z_Construct_UClass_UBorder(ETypeConstructPhase);
UMG_API UClass* Z_Construct_UClass_UScrollBox(ETypeConstructPhase);
UMG_API UClass* Z_Construct_UClass_USizeBox(ETypeConstructPhase);
UMG_API UClass* Z_Construct_UClass_UTextBlock(ETypeConstructPhase);
UMG_API UClass* Z_Construct_UClass_UVerticalBox(ETypeConstructPhase);
UMG_API UClass* Z_Construct_UClass_UWidget(ETypeConstructPhase);
UMG_API UClass* Z_Construct_UClass_UWidgetSwitcher(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonAIRivalActivityPage(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonChatMessage(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTGameHUDWidget(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonRelayProgress(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonSeasonArchivePage(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTActionButton(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTAnimatedPortrait(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTChroniclesWidget(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTCommunityWidget(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTEvolutionWidget(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTFarmWidget(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTFieldPartyWidget(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTFrontlineWidget(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTGameHUDWidget(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTGhostLineWidget(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTHubWidget(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTNeoDexWidget(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTNeoLabWidget(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTPartyWidget(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTRelayWidget(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTSeasonWidget(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTServerConsoleWidget(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTTamerStudioWidget(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTVideoSettingsWidget(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTWorldChatWidget(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UNeomonNXTGameHUDWidget Function AppendChat ******************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTGameHUDWidget_AppendChat_Statics
struct UHT_STATICS
{
	struct NeomonNXTGameHUDWidget_eventAppendChat_Parms
	{
		FNeomonChatMessage Message;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Chat" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function AppendChat constinit property declarations ****************************
	static const UECodeGen_Private::FStructPropertyParams NewProp_Message;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function AppendChat constinit property declarations ******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function AppendChat Property Definitions ***************************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTGameHUDWidget_eventAppendChat_Parms, Message), Z_Construct_UScriptStruct_FNeomonChatMessage, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) }; // 461657da4f574818ff34af89791165a44e6e9602
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Message,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function AppendChat Property Definitions *****************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTGameHUDWidget, nullptr, "AppendChat", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTGameHUDWidget_eventAppendChat_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTGameHUDWidget_eventAppendChat_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTGameHUDWidget_AppendChat(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTGameHUDWidget::execAppendChat)
{
	P_GET_STRUCT_REF(FNeomonChatMessage,Z_Param_Out_Message);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->AppendChat(Z_Param_Out_Message);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTGameHUDWidget Function AppendChat ********************************

// ********** Begin Class UNeomonNXTGameHUDWidget Function ApplyRivalActivityPage ******************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTGameHUDWidget_ApplyRivalActivityPage_Statics
struct UHT_STATICS
{
	struct NeomonNXTGameHUDWidget_eventApplyRivalActivityPage_Parms
	{
		FNeomonAIRivalActivityPage Page;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|HUD" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Owner-only, bounded server response; clients never read the authority's rival save. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Owner-only, bounded server response; clients never read the authority's rival save." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Page_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function ApplyRivalActivityPage constinit property declarations ****************
	static const UECodeGen_Private::FStructPropertyParams NewProp_Page;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ApplyRivalActivityPage constinit property declarations ******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ApplyRivalActivityPage Property Definitions ***************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Page = { "Page", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTGameHUDWidget_eventApplyRivalActivityPage_Parms, Page), Z_Construct_UScriptStruct_FNeomonAIRivalActivityPage, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Page_MetaData), NewProp_Page_MetaData) }; // f3505c8a72d565b0310a2c66a740fa9937bc2f21
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Page,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ApplyRivalActivityPage Property Definitions *****************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTGameHUDWidget, nullptr, "ApplyRivalActivityPage", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTGameHUDWidget_eventApplyRivalActivityPage_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTGameHUDWidget_eventApplyRivalActivityPage_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTGameHUDWidget_ApplyRivalActivityPage(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTGameHUDWidget::execApplyRivalActivityPage)
{
	P_GET_STRUCT_REF(FNeomonAIRivalActivityPage,Z_Param_Out_Page);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ApplyRivalActivityPage(Z_Param_Out_Page);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTGameHUDWidget Function ApplyRivalActivityPage ********************

// ********** Begin Class UNeomonNXTGameHUDWidget Function ApplySeasonArchivePage ******************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTGameHUDWidget_ApplySeasonArchivePage_Statics
struct UHT_STATICS
{
	struct NeomonNXTGameHUDWidget_eventApplySeasonArchivePage_Parms
	{
		FNeomonSeasonArchivePage Page;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|HUD" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Page_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function ApplySeasonArchivePage constinit property declarations ****************
	static const UECodeGen_Private::FStructPropertyParams NewProp_Page;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ApplySeasonArchivePage constinit property declarations ******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ApplySeasonArchivePage Property Definitions ***************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Page = { "Page", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTGameHUDWidget_eventApplySeasonArchivePage_Parms, Page), Z_Construct_UScriptStruct_FNeomonSeasonArchivePage, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Page_MetaData), NewProp_Page_MetaData) }; // 30f4d6f3aae35067df155a9cc228a08c69231983
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Page,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ApplySeasonArchivePage Property Definitions *****************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTGameHUDWidget, nullptr, "ApplySeasonArchivePage", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTGameHUDWidget_eventApplySeasonArchivePage_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTGameHUDWidget_eventApplySeasonArchivePage_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTGameHUDWidget_ApplySeasonArchivePage(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTGameHUDWidget::execApplySeasonArchivePage)
{
	P_GET_STRUCT_REF(FNeomonSeasonArchivePage,Z_Param_Out_Page);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ApplySeasonArchivePage(Z_Param_Out_Page);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTGameHUDWidget Function ApplySeasonArchivePage ********************

// ********** Begin Class UNeomonNXTGameHUDWidget Function CloseRelayDialogue **********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTGameHUDWidget_CloseRelayDialogue_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Relay" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function CloseRelayDialogue constinit property declarations ********************
// ********** End Function CloseRelayDialogue constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTGameHUDWidget, nullptr, "CloseRelayDialogue", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_UNeomonNXTGameHUDWidget_CloseRelayDialogue(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTGameHUDWidget::execCloseRelayDialogue)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->CloseRelayDialogue();
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTGameHUDWidget Function CloseRelayDialogue ************************

// ********** Begin Class UNeomonNXTGameHUDWidget Function CommitAudioVolumes **********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTGameHUDWidget_CommitAudioVolumes_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function CommitAudioVolumes constinit property declarations ********************
// ********** End Function CommitAudioVolumes constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTGameHUDWidget, nullptr, "CommitAudioVolumes", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00080401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_UNeomonNXTGameHUDWidget_CommitAudioVolumes(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTGameHUDWidget::execCommitAudioVolumes)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->CommitAudioVolumes();
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTGameHUDWidget Function CommitAudioVolumes ************************

// ********** Begin Class UNeomonNXTGameHUDWidget Function HandleAction ****************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTGameHUDWidget_HandleAction_Statics
struct UHT_STATICS
{
	struct NeomonNXTGameHUDWidget_eventHandleAction_Parms
	{
		FString Action;
		int32 Payload;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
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
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Action = { "Action", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTGameHUDWidget_eventHandleAction_Parms, Action), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Action_MetaData), NewProp_Action_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_Payload = { "Payload", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTGameHUDWidget_eventHandleAction_Parms, Payload), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Action,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Payload,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function HandleAction Property Definitions ***************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTGameHUDWidget, nullptr, "HandleAction", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTGameHUDWidget_eventHandleAction_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00080401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTGameHUDWidget_eventHandleAction_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTGameHUDWidget_HandleAction(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTGameHUDWidget::execHandleAction)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_Action);
	P_GET_PROPERTY(FIntProperty,Z_Param_Payload);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->HandleAction(Z_Param_Action,Z_Param_Payload);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTGameHUDWidget Function HandleAction ******************************

// ********** Begin Class UNeomonNXTGameHUDWidget Function HandleEffectsVolume *********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTGameHUDWidget_HandleEffectsVolume_Statics
struct UHT_STATICS
{
	struct NeomonNXTGameHUDWidget_eventHandleEffectsVolume_Parms
	{
		float Value;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function HandleEffectsVolume constinit property declarations *******************
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Value;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function HandleEffectsVolume constinit property declarations *********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function HandleEffectsVolume Property Definitions ******************************
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTGameHUDWidget_eventHandleEffectsVolume_Parms, Value), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Value,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function HandleEffectsVolume Property Definitions ********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTGameHUDWidget, nullptr, "HandleEffectsVolume", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTGameHUDWidget_eventHandleEffectsVolume_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00080401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTGameHUDWidget_eventHandleEffectsVolume_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTGameHUDWidget_HandleEffectsVolume(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTGameHUDWidget::execHandleEffectsVolume)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_Value);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->HandleEffectsVolume(Z_Param_Value);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTGameHUDWidget Function HandleEffectsVolume ***********************

// ********** Begin Class UNeomonNXTGameHUDWidget Function HandleMasterVolume **********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTGameHUDWidget_HandleMasterVolume_Statics
struct UHT_STATICS
{
	struct NeomonNXTGameHUDWidget_eventHandleMasterVolume_Parms
	{
		float Value;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function HandleMasterVolume constinit property declarations ********************
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Value;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function HandleMasterVolume constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function HandleMasterVolume Property Definitions *******************************
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTGameHUDWidget_eventHandleMasterVolume_Parms, Value), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Value,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function HandleMasterVolume Property Definitions *********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTGameHUDWidget, nullptr, "HandleMasterVolume", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTGameHUDWidget_eventHandleMasterVolume_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00080401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTGameHUDWidget_eventHandleMasterVolume_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTGameHUDWidget_HandleMasterVolume(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTGameHUDWidget::execHandleMasterVolume)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_Value);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->HandleMasterVolume(Z_Param_Value);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTGameHUDWidget Function HandleMasterVolume ************************

// ********** Begin Class UNeomonNXTGameHUDWidget Function HandleMusicVolume ***********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTGameHUDWidget_HandleMusicVolume_Statics
struct UHT_STATICS
{
	struct NeomonNXTGameHUDWidget_eventHandleMusicVolume_Parms
	{
		float Value;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function HandleMusicVolume constinit property declarations *********************
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Value;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function HandleMusicVolume constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function HandleMusicVolume Property Definitions ********************************
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTGameHUDWidget_eventHandleMusicVolume_Parms, Value), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Value,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function HandleMusicVolume Property Definitions **********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTGameHUDWidget, nullptr, "HandleMusicVolume", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTGameHUDWidget_eventHandleMusicVolume_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00080401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTGameHUDWidget_eventHandleMusicVolume_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTGameHUDWidget_HandleMusicVolume(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTGameHUDWidget::execHandleMusicVolume)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_Value);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->HandleMusicVolume(Z_Param_Value);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTGameHUDWidget Function HandleMusicVolume *************************

// ********** Begin Class UNeomonNXTGameHUDWidget Function HandleProfileChanged ********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTGameHUDWidget_HandleProfileChanged_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function HandleProfileChanged constinit property declarations ******************
// ********** End Function HandleProfileChanged constinit property declarations ********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTGameHUDWidget, nullptr, "HandleProfileChanged", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00080401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_UNeomonNXTGameHUDWidget_HandleProfileChanged(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTGameHUDWidget::execHandleProfileChanged)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->HandleProfileChanged();
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTGameHUDWidget Function HandleProfileChanged **********************

// ********** Begin Class UNeomonNXTGameHUDWidget Function HandleUIVolume **************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTGameHUDWidget_HandleUIVolume_Statics
struct UHT_STATICS
{
	struct NeomonNXTGameHUDWidget_eventHandleUIVolume_Parms
	{
		float Value;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function HandleUIVolume constinit property declarations ************************
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Value;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function HandleUIVolume constinit property declarations **************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function HandleUIVolume Property Definitions ***********************************
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTGameHUDWidget_eventHandleUIVolume_Parms, Value), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Value,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function HandleUIVolume Property Definitions *************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTGameHUDWidget, nullptr, "HandleUIVolume", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTGameHUDWidget_eventHandleUIVolume_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00080401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTGameHUDWidget_eventHandleUIVolume_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTGameHUDWidget_HandleUIVolume(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTGameHUDWidget::execHandleUIVolume)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_Value);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->HandleUIVolume(Z_Param_Value);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTGameHUDWidget Function HandleUIVolume ****************************

// ********** Begin Class UNeomonNXTGameHUDWidget Function IsCompactHUDVisible *********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTGameHUDWidget_IsCompactHUDVisible_Statics
struct UHT_STATICS
{
	struct NeomonNXTGameHUDWidget_eventIsCompactHUDVisible_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|HUD" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsCompactHUDVisible constinit property declarations *******************
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTGameHUDWidget_eventIsCompactHUDVisible_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsCompactHUDVisible constinit property declarations *********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsCompactHUDVisible Property Definitions ******************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTGameHUDWidget_eventIsCompactHUDVisible_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function IsCompactHUDVisible Property Definitions ********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTGameHUDWidget, nullptr, "IsCompactHUDVisible", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTGameHUDWidget_eventIsCompactHUDVisible_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTGameHUDWidget_eventIsCompactHUDVisible_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTGameHUDWidget_IsCompactHUDVisible(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTGameHUDWidget::execIsCompactHUDVisible)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsCompactHUDVisible();
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTGameHUDWidget Function IsCompactHUDVisible ***********************

// ********** Begin Class UNeomonNXTGameHUDWidget Function IsMenuOpen ******************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTGameHUDWidget_IsMenuOpen_Statics
struct UHT_STATICS
{
	struct NeomonNXTGameHUDWidget_eventIsMenuOpen_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|HUD" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsMenuOpen constinit property declarations ****************************
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTGameHUDWidget_eventIsMenuOpen_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsMenuOpen constinit property declarations ******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsMenuOpen Property Definitions ***************************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTGameHUDWidget_eventIsMenuOpen_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function IsMenuOpen Property Definitions *****************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTGameHUDWidget, nullptr, "IsMenuOpen", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTGameHUDWidget_eventIsMenuOpen_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTGameHUDWidget_eventIsMenuOpen_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTGameHUDWidget_IsMenuOpen(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTGameHUDWidget::execIsMenuOpen)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsMenuOpen();
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTGameHUDWidget Function IsMenuOpen ********************************

// ********** Begin Class UNeomonNXTGameHUDWidget Function IsRelayDialogueOpen *********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTGameHUDWidget_IsRelayDialogueOpen_Statics
struct UHT_STATICS
{
	struct NeomonNXTGameHUDWidget_eventIsRelayDialogueOpen_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Relay" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsRelayDialogueOpen constinit property declarations *******************
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTGameHUDWidget_eventIsRelayDialogueOpen_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsRelayDialogueOpen constinit property declarations *********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsRelayDialogueOpen Property Definitions ******************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTGameHUDWidget_eventIsRelayDialogueOpen_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function IsRelayDialogueOpen Property Definitions ********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTGameHUDWidget, nullptr, "IsRelayDialogueOpen", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTGameHUDWidget_eventIsRelayDialogueOpen_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTGameHUDWidget_eventIsRelayDialogueOpen_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTGameHUDWidget_IsRelayDialogueOpen(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTGameHUDWidget::execIsRelayDialogueOpen)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsRelayDialogueOpen();
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTGameHUDWidget Function IsRelayDialogueOpen ***********************

// ********** Begin Class UNeomonNXTGameHUDWidget Function OpenNeoLab ******************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTGameHUDWidget_OpenNeoLab_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|HUD" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** In-place recovery overlay; leaves the current map, pawn position and private instance intact. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "In-place recovery overlay; leaves the current map, pawn position and private instance intact." },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Function OpenNeoLab constinit property declarations ****************************
// ********** End Function OpenNeoLab constinit property declarations ******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTGameHUDWidget, nullptr, "OpenNeoLab", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_UNeomonNXTGameHUDWidget_OpenNeoLab(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTGameHUDWidget::execOpenNeoLab)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OpenNeoLab();
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTGameHUDWidget Function OpenNeoLab ********************************

// ********** Begin Class UNeomonNXTGameHUDWidget Function RefreshLivePages ************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTGameHUDWidget_RefreshLivePages_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|HUD" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function RefreshLivePages constinit property declarations **********************
// ********** End Function RefreshLivePages constinit property declarations ************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTGameHUDWidget, nullptr, "RefreshLivePages", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_UNeomonNXTGameHUDWidget_RefreshLivePages(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTGameHUDWidget::execRefreshLivePages)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->RefreshLivePages();
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTGameHUDWidget Function RefreshLivePages **************************

// ********** Begin Class UNeomonNXTGameHUDWidget Function SetCompactHUDVisible ********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTGameHUDWidget_SetCompactHUDVisible_Statics
struct UHT_STATICS
{
	struct NeomonNXTGameHUDWidget_eventSetCompactHUDVisible_Parms
	{
		bool bVisible;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|HUD" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetCompactHUDVisible constinit property declarations ******************
	static void NewProp_bVisible_SetBit(void* Obj)
	{
		((NeomonNXTGameHUDWidget_eventSetCompactHUDVisible_Parms*)Obj)->bVisible = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bVisible;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetCompactHUDVisible constinit property declarations ********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetCompactHUDVisible Property Definitions *****************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bVisible = { "bVisible", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTGameHUDWidget_eventSetCompactHUDVisible_Parms), &UHT_STATICS::NewProp_bVisible_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bVisible,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function SetCompactHUDVisible Property Definitions *******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTGameHUDWidget, nullptr, "SetCompactHUDVisible", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTGameHUDWidget_eventSetCompactHUDVisible_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTGameHUDWidget_eventSetCompactHUDVisible_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTGameHUDWidget_SetCompactHUDVisible(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTGameHUDWidget::execSetCompactHUDVisible)
{
	P_GET_UBOOL(Z_Param_bVisible);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetCompactHUDVisible(Z_Param_bVisible);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTGameHUDWidget Function SetCompactHUDVisible **********************

// ********** Begin Class UNeomonNXTGameHUDWidget Function SetMenuOpen *****************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTGameHUDWidget_SetMenuOpen_Statics
struct UHT_STATICS
{
	struct NeomonNXTGameHUDWidget_eventSetMenuOpen_Parms
	{
		bool bOpen;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|HUD" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Field exploration owns the screen by default. M/Tab opens this menu; Escape closes it. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Field exploration owns the screen by default. M/Tab opens this menu; Escape closes it." },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Function SetMenuOpen constinit property declarations ***************************
	static void NewProp_bOpen_SetBit(void* Obj)
	{
		((NeomonNXTGameHUDWidget_eventSetMenuOpen_Parms*)Obj)->bOpen = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bOpen;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetMenuOpen constinit property declarations *****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetMenuOpen Property Definitions **************************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bOpen = { "bOpen", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTGameHUDWidget_eventSetMenuOpen_Parms), &UHT_STATICS::NewProp_bOpen_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bOpen,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function SetMenuOpen Property Definitions ****************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTGameHUDWidget, nullptr, "SetMenuOpen", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTGameHUDWidget_eventSetMenuOpen_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTGameHUDWidget_eventSetMenuOpen_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTGameHUDWidget_SetMenuOpen(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTGameHUDWidget::execSetMenuOpen)
{
	P_GET_UBOOL(Z_Param_bOpen);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetMenuOpen(Z_Param_bOpen);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTGameHUDWidget Function SetMenuOpen *******************************

// ********** Begin Class UNeomonNXTGameHUDWidget Function ShowPage ********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTGameHUDWidget_ShowPage_Statics
struct UHT_STATICS
{
	struct NeomonNXTGameHUDWidget_eventShowPage_Parms
	{
		FString PageName;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|HUD" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PageName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function ShowPage constinit property declarations ******************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_PageName;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ShowPage constinit property declarations ********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ShowPage Property Definitions *****************************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_PageName = { "PageName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTGameHUDWidget_eventShowPage_Parms, PageName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PageName_MetaData), NewProp_PageName_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PageName,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ShowPage Property Definitions *******************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTGameHUDWidget, nullptr, "ShowPage", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTGameHUDWidget_eventShowPage_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTGameHUDWidget_eventShowPage_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTGameHUDWidget_ShowPage(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTGameHUDWidget::execShowPage)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_PageName);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ShowPage(Z_Param_PageName);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTGameHUDWidget Function ShowPage **********************************

// ********** Begin Class UNeomonNXTGameHUDWidget Function ShowRelayDialogue ***********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTGameHUDWidget_ShowRelayDialogue_Statics
struct UHT_STATICS
{
	struct NeomonNXTGameHUDWidget_eventShowRelayDialogue_Parms
	{
		FName NPCId;
		FString Dialogue;
		FNeomonRelayProgress ConfirmedProgress;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Relay" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Opened only by a proximity-checked server interaction with a campaign NPC. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Opened only by a proximity-checked server interaction with a campaign NPC." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Dialogue_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ConfirmedProgress_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function ShowRelayDialogue constinit property declarations *********************
	static const UECodeGen_Private::FNamePropertyParams NewProp_NPCId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Dialogue;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ConfirmedProgress;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ShowRelayDialogue constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ShowRelayDialogue Property Definitions ********************************
const UECodeGen_Private::FNamePropertyParams UHT_STATICS::NewProp_NPCId = { "NPCId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Name, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTGameHUDWidget_eventShowRelayDialogue_Parms, NPCId), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Dialogue = { "Dialogue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTGameHUDWidget_eventShowRelayDialogue_Parms, Dialogue), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Dialogue_MetaData), NewProp_Dialogue_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_ConfirmedProgress = { "ConfirmedProgress", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTGameHUDWidget_eventShowRelayDialogue_Parms, ConfirmedProgress), Z_Construct_UScriptStruct_FNeomonRelayProgress, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ConfirmedProgress_MetaData), NewProp_ConfirmedProgress_MetaData) }; // 71310bcac6603d1d7da70b6b4da327a4086215ec
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NPCId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Dialogue,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ConfirmedProgress,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ShowRelayDialogue Property Definitions **********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTGameHUDWidget, nullptr, "ShowRelayDialogue", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTGameHUDWidget_eventShowRelayDialogue_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTGameHUDWidget_eventShowRelayDialogue_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTGameHUDWidget_ShowRelayDialogue(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTGameHUDWidget::execShowRelayDialogue)
{
	P_GET_PROPERTY(FNameProperty,Z_Param_NPCId);
	P_GET_PROPERTY(FStrProperty,Z_Param_Dialogue);
	P_GET_STRUCT_REF(FNeomonRelayProgress,Z_Param_Out_ConfirmedProgress);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ShowRelayDialogue(Z_Param_NPCId,Z_Param_Dialogue,Z_Param_Out_ConfirmedProgress);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTGameHUDWidget Function ShowRelayDialogue *************************

// ********** Begin Class UNeomonNXTGameHUDWidget Function ShowToast *******************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTGameHUDWidget_ShowToast_Statics
struct UHT_STATICS
{
	struct NeomonNXTGameHUDWidget_eventShowToast_Parms
	{
		FString Title;
		FString Message;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|HUD" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Title_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function ShowToast constinit property declarations *****************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Title;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Message;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ShowToast constinit property declarations *******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ShowToast Property Definitions ****************************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Title = { "Title", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTGameHUDWidget_eventShowToast_Parms, Title), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Title_MetaData), NewProp_Title_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTGameHUDWidget_eventShowToast_Parms, Message), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Title,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Message,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ShowToast Property Definitions ******************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTGameHUDWidget, nullptr, "ShowToast", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTGameHUDWidget_eventShowToast_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTGameHUDWidget_eventShowToast_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTGameHUDWidget_ShowToast(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTGameHUDWidget::execShowToast)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_Title);
	P_GET_PROPERTY(FStrProperty,Z_Param_Message);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ShowToast(Z_Param_Title,Z_Param_Message);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTGameHUDWidget Function ShowToast *********************************

// ********** Begin Class UNeomonNXTGameHUDWidget Function ToggleMenu ******************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTGameHUDWidget_ToggleMenu_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|HUD" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ToggleMenu constinit property declarations ****************************
// ********** End Function ToggleMenu constinit property declarations ******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTGameHUDWidget, nullptr, "ToggleMenu", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_UNeomonNXTGameHUDWidget_ToggleMenu(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTGameHUDWidget::execToggleMenu)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ToggleMenu();
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTGameHUDWidget Function ToggleMenu ********************************

// ********** Begin Class UNeomonNXTGameHUDWidget **************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UNeomonNXTGameHUDWidget_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * Native in-world UI shell. Provides usable pages for Atlas, party/collection, NeoLab,\n * NeoFarm, shop, Season, Ranked, AI rival stats and WORLD chat. Blueprint subclasses can restyle/extend it.\n */" },
#endif
		{ "IncludePath", "NeomonNXTGameHUDWidget.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Native in-world UI shell. Provides usable pages for Atlas, party/collection, NeoLab,\nNeoFarm, shop, Season, Ranked, AI rival stats and WORLD chat. Blueprint subclasses can restyle/extend it." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RivalSnapshot_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PageScrolls_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NavButtons_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RivalSummaryText_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RivalCountdownText_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RivalTotalsText_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RivalPageText_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RivalPreviousButton_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RivalNextButton_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RivalRowsBox_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RivalMetricValues_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RivalRowTexts_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RivalChallengeButtons_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RankedCountdownText_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RankedEnergyText_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CompactHUDRoot_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CompactLeadImage_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AudioVolumeLabels_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HeaderIdentity_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HeaderEconomy_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HeaderRubies_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FieldParty_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FieldPartyFrame_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FieldWorldChat_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MenuWorldChat_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FieldWorldChatFrame_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HeaderWorld_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FieldHintText_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ToastText_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RelayObjectiveRoot_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RelayCampaignLabel_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RelayObjectiveTitle_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RelayObjectiveText_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RelayInteractionText_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RelayDialogueRoot_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RelayDialogueContent_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RelayJournal_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ChroniclesJournal_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GhostLineJournal_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MenuRoot_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PageSwitcher_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OverviewContent_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TamerContent_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TamerStudio_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PartyContent_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PartyPanel_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CollectionContent_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_EvolutionLab_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NeoDexContent_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NeoDex_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LabContent_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NeoLab_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_VideoSettings_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ServerConsole_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HostConsoleButton_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LogoutButton_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LogoutCancelButton_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LogoutOverlay_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LogoutMessage_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MenuBodyFrame_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FarmContent_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FarmManager_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FarmWorldHUD_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ShopContent_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_StoryContent_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SeasonContent_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SeasonCareer_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RankedContent_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RivalsContent_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FrontlinePage_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HubPage_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CommunityPages_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameHUDWidget.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UNeomonNXTGameHUDWidget constinit property declarations ******************
	static const UECodeGen_Private::FStructPropertyParams NewProp_RivalSnapshot;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_PageScrolls_ValueProp;
	static const UECodeGen_Private::FStrPropertyParams NewProp_PageScrolls_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_PageScrolls;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_NavButtons_ValueProp;
	static const UECodeGen_Private::FStrPropertyParams NewProp_NavButtons_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_NavButtons;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_RivalSummaryText;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_RivalCountdownText;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_RivalTotalsText;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_RivalPageText;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_RivalPreviousButton;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_RivalNextButton;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_RivalRowsBox;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_RivalMetricValues_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_RivalMetricValues;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_RivalRowTexts_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_RivalRowTexts;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_RivalChallengeButtons_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_RivalChallengeButtons;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_RankedCountdownText;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_RankedEnergyText;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CompactHUDRoot;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CompactLeadImage;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_AudioVolumeLabels_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_AudioVolumeLabels;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_HeaderIdentity;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_HeaderEconomy;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_HeaderRubies;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_FieldParty;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_FieldPartyFrame;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_FieldWorldChat;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_MenuWorldChat;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_FieldWorldChatFrame;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_HeaderWorld;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_FieldHintText;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ToastText;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_RelayObjectiveRoot;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_RelayCampaignLabel;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_RelayObjectiveTitle;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_RelayObjectiveText;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_RelayInteractionText;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_RelayDialogueRoot;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_RelayDialogueContent;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_RelayJournal;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ChroniclesJournal;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_GhostLineJournal;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_MenuRoot;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_PageSwitcher;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_OverviewContent;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_TamerContent;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_TamerStudio;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_PartyContent;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_PartyPanel;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CollectionContent;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_EvolutionLab;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_NeoDexContent;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_NeoDex;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_LabContent;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_NeoLab;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_VideoSettings;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ServerConsole;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_HostConsoleButton;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_LogoutButton;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_LogoutCancelButton;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_LogoutOverlay;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_LogoutMessage;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_MenuBodyFrame;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_FarmContent;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_FarmManager;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_FarmWorldHUD;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ShopContent;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_StoryContent;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_SeasonContent;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_SeasonCareer;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_RankedContent;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_RivalsContent;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_FrontlinePage;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_HubPage;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CommunityPages_ValueProp;
	static const UECodeGen_Private::FStrPropertyParams NewProp_CommunityPages_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_CommunityPages;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UNeomonNXTGameHUDWidget constinit property declarations ********************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("AppendChat"), .Pointer = &UNeomonNXTGameHUDWidget::execAppendChat },
		{ .NameUTF8 = UTF8TEXT("ApplyRivalActivityPage"), .Pointer = &UNeomonNXTGameHUDWidget::execApplyRivalActivityPage },
		{ .NameUTF8 = UTF8TEXT("ApplySeasonArchivePage"), .Pointer = &UNeomonNXTGameHUDWidget::execApplySeasonArchivePage },
		{ .NameUTF8 = UTF8TEXT("CloseRelayDialogue"), .Pointer = &UNeomonNXTGameHUDWidget::execCloseRelayDialogue },
		{ .NameUTF8 = UTF8TEXT("CommitAudioVolumes"), .Pointer = &UNeomonNXTGameHUDWidget::execCommitAudioVolumes },
		{ .NameUTF8 = UTF8TEXT("HandleAction"), .Pointer = &UNeomonNXTGameHUDWidget::execHandleAction },
		{ .NameUTF8 = UTF8TEXT("HandleEffectsVolume"), .Pointer = &UNeomonNXTGameHUDWidget::execHandleEffectsVolume },
		{ .NameUTF8 = UTF8TEXT("HandleMasterVolume"), .Pointer = &UNeomonNXTGameHUDWidget::execHandleMasterVolume },
		{ .NameUTF8 = UTF8TEXT("HandleMusicVolume"), .Pointer = &UNeomonNXTGameHUDWidget::execHandleMusicVolume },
		{ .NameUTF8 = UTF8TEXT("HandleProfileChanged"), .Pointer = &UNeomonNXTGameHUDWidget::execHandleProfileChanged },
		{ .NameUTF8 = UTF8TEXT("HandleUIVolume"), .Pointer = &UNeomonNXTGameHUDWidget::execHandleUIVolume },
		{ .NameUTF8 = UTF8TEXT("IsCompactHUDVisible"), .Pointer = &UNeomonNXTGameHUDWidget::execIsCompactHUDVisible },
		{ .NameUTF8 = UTF8TEXT("IsMenuOpen"), .Pointer = &UNeomonNXTGameHUDWidget::execIsMenuOpen },
		{ .NameUTF8 = UTF8TEXT("IsRelayDialogueOpen"), .Pointer = &UNeomonNXTGameHUDWidget::execIsRelayDialogueOpen },
		{ .NameUTF8 = UTF8TEXT("OpenNeoLab"), .Pointer = &UNeomonNXTGameHUDWidget::execOpenNeoLab },
		{ .NameUTF8 = UTF8TEXT("RefreshLivePages"), .Pointer = &UNeomonNXTGameHUDWidget::execRefreshLivePages },
		{ .NameUTF8 = UTF8TEXT("SetCompactHUDVisible"), .Pointer = &UNeomonNXTGameHUDWidget::execSetCompactHUDVisible },
		{ .NameUTF8 = UTF8TEXT("SetMenuOpen"), .Pointer = &UNeomonNXTGameHUDWidget::execSetMenuOpen },
		{ .NameUTF8 = UTF8TEXT("ShowPage"), .Pointer = &UNeomonNXTGameHUDWidget::execShowPage },
		{ .NameUTF8 = UTF8TEXT("ShowRelayDialogue"), .Pointer = &UNeomonNXTGameHUDWidget::execShowRelayDialogue },
		{ .NameUTF8 = UTF8TEXT("ShowToast"), .Pointer = &UNeomonNXTGameHUDWidget::execShowToast },
		{ .NameUTF8 = UTF8TEXT("ToggleMenu"), .Pointer = &UNeomonNXTGameHUDWidget::execToggleMenu },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UNeomonNXTGameHUDWidget_AppendChat, "AppendChat" }, // 1b46fd94e8f52a6782dfb320651796545af8ef46
		{ &Z_Construct_UFunction_UNeomonNXTGameHUDWidget_ApplyRivalActivityPage, "ApplyRivalActivityPage" }, // 84c4845167a888b912bece30811fdb666ed96a51
		{ &Z_Construct_UFunction_UNeomonNXTGameHUDWidget_ApplySeasonArchivePage, "ApplySeasonArchivePage" }, // 0e3fcb25df861eccc2d3eee3f50b151a4609bb28
		{ &Z_Construct_UFunction_UNeomonNXTGameHUDWidget_CloseRelayDialogue, "CloseRelayDialogue" }, // f92d9ed30c40a0046c04c10e34093a1a9a497c7d
		{ &Z_Construct_UFunction_UNeomonNXTGameHUDWidget_CommitAudioVolumes, "CommitAudioVolumes" }, // 75cff748f3f42bcc6414f7c2b684efc19fa68a10
		{ &Z_Construct_UFunction_UNeomonNXTGameHUDWidget_HandleAction, "HandleAction" }, // c39445325156f321da876278057c0e6c958876f7
		{ &Z_Construct_UFunction_UNeomonNXTGameHUDWidget_HandleEffectsVolume, "HandleEffectsVolume" }, // e2d804c519ff6484b24501f04127df0fa1762aec
		{ &Z_Construct_UFunction_UNeomonNXTGameHUDWidget_HandleMasterVolume, "HandleMasterVolume" }, // 229b758868539d023cf61046264084480a598e19
		{ &Z_Construct_UFunction_UNeomonNXTGameHUDWidget_HandleMusicVolume, "HandleMusicVolume" }, // 91125c2c4e4c655fa7b612b149ace43b35817876
		{ &Z_Construct_UFunction_UNeomonNXTGameHUDWidget_HandleProfileChanged, "HandleProfileChanged" }, // 61bf22f90b31c99b66bef5565b9135ddec8ad0e9
		{ &Z_Construct_UFunction_UNeomonNXTGameHUDWidget_HandleUIVolume, "HandleUIVolume" }, // 28cdb9e54d2edb29bdae2057372ac58649895453
		{ &Z_Construct_UFunction_UNeomonNXTGameHUDWidget_IsCompactHUDVisible, "IsCompactHUDVisible" }, // de6251c06eafbc3a356106132a918a1efd87e97c
		{ &Z_Construct_UFunction_UNeomonNXTGameHUDWidget_IsMenuOpen, "IsMenuOpen" }, // 456dd437293d04a029776ec6feba700f36c23a92
		{ &Z_Construct_UFunction_UNeomonNXTGameHUDWidget_IsRelayDialogueOpen, "IsRelayDialogueOpen" }, // bd1d67a6d3acf40eb57a1ac327847c29ddd6a286
		{ &Z_Construct_UFunction_UNeomonNXTGameHUDWidget_OpenNeoLab, "OpenNeoLab" }, // d53a8360a0fde4557496cb93b4f5b21871c82673
		{ &Z_Construct_UFunction_UNeomonNXTGameHUDWidget_RefreshLivePages, "RefreshLivePages" }, // 4404e4ab80e5def9ea80842cbec4b6b3ed6d6296
		{ &Z_Construct_UFunction_UNeomonNXTGameHUDWidget_SetCompactHUDVisible, "SetCompactHUDVisible" }, // 636d911ca95194b90c5f6c1f963fa0dcf746b229
		{ &Z_Construct_UFunction_UNeomonNXTGameHUDWidget_SetMenuOpen, "SetMenuOpen" }, // 9221b706ecd929d964efce0c245484415d3ddddd
		{ &Z_Construct_UFunction_UNeomonNXTGameHUDWidget_ShowPage, "ShowPage" }, // fcf16e21b6da01dd23b33848d4eac2cc734e38d2
		{ &Z_Construct_UFunction_UNeomonNXTGameHUDWidget_ShowRelayDialogue, "ShowRelayDialogue" }, // 8f5879d53682ded9389d142d5c1c4f44bba30827
		{ &Z_Construct_UFunction_UNeomonNXTGameHUDWidget_ShowToast, "ShowToast" }, // d7827727c8c74735605be62735d62020f921a5e2
		{ &Z_Construct_UFunction_UNeomonNXTGameHUDWidget_ToggleMenu, "ToggleMenu" }, // afcf210850439126cc98294566bde0787a58d0f7
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UNeomonNXTGameHUDWidget>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UNeomonNXTGameHUDWidget Property Definitions *****************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_RivalSnapshot = { "RivalSnapshot", nullptr, (EPropertyFlags)0x0040000000002000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, RivalSnapshot), Z_Construct_UScriptStruct_FNeomonAIRivalActivityPage, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RivalSnapshot_MetaData), NewProp_RivalSnapshot_MetaData) }; // f3505c8a72d565b0310a2c66a740fa9937bc2f21
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_PageScrolls_ValueProp = { "PageScrolls", nullptr, (EPropertyFlags)0x0104000000080008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, 1, Z_Construct_UClass_UScrollBox, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_PageScrolls_Key_KeyProp = { "PageScrolls_Key", nullptr, (EPropertyFlags)0x0100000000080008, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FMapPropertyParams UHT_STATICS::NewProp_PageScrolls = { "PageScrolls", nullptr, (EPropertyFlags)0x0144008000002008, UECodeGen_Private::EPropertyGenFlags::Map, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, PageScrolls), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PageScrolls_MetaData), NewProp_PageScrolls_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_NavButtons_ValueProp = { "NavButtons", nullptr, (EPropertyFlags)0x0104000000080008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, 1, Z_Construct_UClass_UNeomonNXTActionButton, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_NavButtons_Key_KeyProp = { "NavButtons_Key", nullptr, (EPropertyFlags)0x0100000000080008, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FMapPropertyParams UHT_STATICS::NewProp_NavButtons = { "NavButtons", nullptr, (EPropertyFlags)0x0144008000002008, UECodeGen_Private::EPropertyGenFlags::Map, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, NavButtons), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NavButtons_MetaData), NewProp_NavButtons_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_RivalSummaryText = { "RivalSummaryText", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, RivalSummaryText), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RivalSummaryText_MetaData), NewProp_RivalSummaryText_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_RivalCountdownText = { "RivalCountdownText", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, RivalCountdownText), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RivalCountdownText_MetaData), NewProp_RivalCountdownText_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_RivalTotalsText = { "RivalTotalsText", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, RivalTotalsText), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RivalTotalsText_MetaData), NewProp_RivalTotalsText_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_RivalPageText = { "RivalPageText", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, RivalPageText), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RivalPageText_MetaData), NewProp_RivalPageText_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_RivalPreviousButton = { "RivalPreviousButton", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, RivalPreviousButton), Z_Construct_UClass_UNeomonNXTActionButton, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RivalPreviousButton_MetaData), NewProp_RivalPreviousButton_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_RivalNextButton = { "RivalNextButton", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, RivalNextButton), Z_Construct_UClass_UNeomonNXTActionButton, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RivalNextButton_MetaData), NewProp_RivalNextButton_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_RivalRowsBox = { "RivalRowsBox", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, RivalRowsBox), Z_Construct_UClass_UVerticalBox, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RivalRowsBox_MetaData), NewProp_RivalRowsBox_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_RivalMetricValues_Inner = { "RivalMetricValues", nullptr, (EPropertyFlags)0x0104000000080008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, 0, Z_Construct_UClass_UTextBlock, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_RivalMetricValues = { "RivalMetricValues", nullptr, (EPropertyFlags)0x0144008000002008, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, RivalMetricValues), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RivalMetricValues_MetaData), NewProp_RivalMetricValues_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_RivalRowTexts_Inner = { "RivalRowTexts", nullptr, (EPropertyFlags)0x0104000000080008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, 0, Z_Construct_UClass_UTextBlock, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_RivalRowTexts = { "RivalRowTexts", nullptr, (EPropertyFlags)0x0144008000002008, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, RivalRowTexts), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RivalRowTexts_MetaData), NewProp_RivalRowTexts_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_RivalChallengeButtons_Inner = { "RivalChallengeButtons", nullptr, (EPropertyFlags)0x0104000000080008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, 0, Z_Construct_UClass_UNeomonNXTActionButton, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_RivalChallengeButtons = { "RivalChallengeButtons", nullptr, (EPropertyFlags)0x0144008000002008, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, RivalChallengeButtons), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RivalChallengeButtons_MetaData), NewProp_RivalChallengeButtons_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_RankedCountdownText = { "RankedCountdownText", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, RankedCountdownText), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RankedCountdownText_MetaData), NewProp_RankedCountdownText_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_RankedEnergyText = { "RankedEnergyText", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, RankedEnergyText), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RankedEnergyText_MetaData), NewProp_RankedEnergyText_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_CompactHUDRoot = { "CompactHUDRoot", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, CompactHUDRoot), Z_Construct_UClass_UBorder, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CompactHUDRoot_MetaData), NewProp_CompactHUDRoot_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_CompactLeadImage = { "CompactLeadImage", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, CompactLeadImage), Z_Construct_UClass_UNeomonNXTAnimatedPortrait, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CompactLeadImage_MetaData), NewProp_CompactLeadImage_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_AudioVolumeLabels_Inner = { "AudioVolumeLabels", nullptr, (EPropertyFlags)0x0104000000080008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, 0, Z_Construct_UClass_UTextBlock, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_AudioVolumeLabels = { "AudioVolumeLabels", nullptr, (EPropertyFlags)0x0144008000002008, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, AudioVolumeLabels), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AudioVolumeLabels_MetaData), NewProp_AudioVolumeLabels_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_HeaderIdentity = { "HeaderIdentity", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, HeaderIdentity), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HeaderIdentity_MetaData), NewProp_HeaderIdentity_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_HeaderEconomy = { "HeaderEconomy", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, HeaderEconomy), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HeaderEconomy_MetaData), NewProp_HeaderEconomy_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_HeaderRubies = { "HeaderRubies", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, HeaderRubies), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HeaderRubies_MetaData), NewProp_HeaderRubies_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_FieldParty = { "FieldParty", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, FieldParty), Z_Construct_UClass_UNeomonNXTFieldPartyWidget, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FieldParty_MetaData), NewProp_FieldParty_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_FieldPartyFrame = { "FieldPartyFrame", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, FieldPartyFrame), Z_Construct_UClass_UWidget, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FieldPartyFrame_MetaData), NewProp_FieldPartyFrame_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_FieldWorldChat = { "FieldWorldChat", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, FieldWorldChat), Z_Construct_UClass_UNeomonNXTWorldChatWidget, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FieldWorldChat_MetaData), NewProp_FieldWorldChat_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_MenuWorldChat = { "MenuWorldChat", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, MenuWorldChat), Z_Construct_UClass_UNeomonNXTWorldChatWidget, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MenuWorldChat_MetaData), NewProp_MenuWorldChat_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_FieldWorldChatFrame = { "FieldWorldChatFrame", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, FieldWorldChatFrame), Z_Construct_UClass_USizeBox, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FieldWorldChatFrame_MetaData), NewProp_FieldWorldChatFrame_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_HeaderWorld = { "HeaderWorld", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, HeaderWorld), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HeaderWorld_MetaData), NewProp_HeaderWorld_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_FieldHintText = { "FieldHintText", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, FieldHintText), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FieldHintText_MetaData), NewProp_FieldHintText_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ToastText = { "ToastText", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, ToastText), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ToastText_MetaData), NewProp_ToastText_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_RelayObjectiveRoot = { "RelayObjectiveRoot", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, RelayObjectiveRoot), Z_Construct_UClass_UBorder, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RelayObjectiveRoot_MetaData), NewProp_RelayObjectiveRoot_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_RelayCampaignLabel = { "RelayCampaignLabel", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, RelayCampaignLabel), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RelayCampaignLabel_MetaData), NewProp_RelayCampaignLabel_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_RelayObjectiveTitle = { "RelayObjectiveTitle", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, RelayObjectiveTitle), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RelayObjectiveTitle_MetaData), NewProp_RelayObjectiveTitle_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_RelayObjectiveText = { "RelayObjectiveText", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, RelayObjectiveText), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RelayObjectiveText_MetaData), NewProp_RelayObjectiveText_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_RelayInteractionText = { "RelayInteractionText", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, RelayInteractionText), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RelayInteractionText_MetaData), NewProp_RelayInteractionText_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_RelayDialogueRoot = { "RelayDialogueRoot", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, RelayDialogueRoot), Z_Construct_UClass_UBorder, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RelayDialogueRoot_MetaData), NewProp_RelayDialogueRoot_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_RelayDialogueContent = { "RelayDialogueContent", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, RelayDialogueContent), Z_Construct_UClass_UVerticalBox, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RelayDialogueContent_MetaData), NewProp_RelayDialogueContent_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_RelayJournal = { "RelayJournal", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, RelayJournal), Z_Construct_UClass_UNeomonNXTRelayWidget, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RelayJournal_MetaData), NewProp_RelayJournal_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ChroniclesJournal = { "ChroniclesJournal", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, ChroniclesJournal), Z_Construct_UClass_UNeomonNXTChroniclesWidget, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ChroniclesJournal_MetaData), NewProp_ChroniclesJournal_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_GhostLineJournal = { "GhostLineJournal", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, GhostLineJournal), Z_Construct_UClass_UNeomonNXTGhostLineWidget, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GhostLineJournal_MetaData), NewProp_GhostLineJournal_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_MenuRoot = { "MenuRoot", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, MenuRoot), Z_Construct_UClass_UBorder, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MenuRoot_MetaData), NewProp_MenuRoot_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_PageSwitcher = { "PageSwitcher", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, PageSwitcher), Z_Construct_UClass_UWidgetSwitcher, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PageSwitcher_MetaData), NewProp_PageSwitcher_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_OverviewContent = { "OverviewContent", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, OverviewContent), Z_Construct_UClass_UVerticalBox, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OverviewContent_MetaData), NewProp_OverviewContent_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_TamerContent = { "TamerContent", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, TamerContent), Z_Construct_UClass_UVerticalBox, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TamerContent_MetaData), NewProp_TamerContent_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_TamerStudio = { "TamerStudio", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, TamerStudio), Z_Construct_UClass_UNeomonNXTTamerStudioWidget, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TamerStudio_MetaData), NewProp_TamerStudio_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_PartyContent = { "PartyContent", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, PartyContent), Z_Construct_UClass_UVerticalBox, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PartyContent_MetaData), NewProp_PartyContent_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_PartyPanel = { "PartyPanel", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, PartyPanel), Z_Construct_UClass_UNeomonNXTPartyWidget, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PartyPanel_MetaData), NewProp_PartyPanel_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_CollectionContent = { "CollectionContent", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, CollectionContent), Z_Construct_UClass_UVerticalBox, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CollectionContent_MetaData), NewProp_CollectionContent_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_EvolutionLab = { "EvolutionLab", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, EvolutionLab), Z_Construct_UClass_UNeomonNXTEvolutionWidget, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_EvolutionLab_MetaData), NewProp_EvolutionLab_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_NeoDexContent = { "NeoDexContent", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, NeoDexContent), Z_Construct_UClass_UVerticalBox, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NeoDexContent_MetaData), NewProp_NeoDexContent_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_NeoDex = { "NeoDex", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, NeoDex), Z_Construct_UClass_UNeomonNXTNeoDexWidget, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NeoDex_MetaData), NewProp_NeoDex_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_LabContent = { "LabContent", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, LabContent), Z_Construct_UClass_UVerticalBox, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LabContent_MetaData), NewProp_LabContent_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_NeoLab = { "NeoLab", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, NeoLab), Z_Construct_UClass_UNeomonNXTNeoLabWidget, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NeoLab_MetaData), NewProp_NeoLab_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_VideoSettings = { "VideoSettings", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, VideoSettings), Z_Construct_UClass_UNeomonNXTVideoSettingsWidget, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_VideoSettings_MetaData), NewProp_VideoSettings_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ServerConsole = { "ServerConsole", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, ServerConsole), Z_Construct_UClass_UNeomonNXTServerConsoleWidget, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ServerConsole_MetaData), NewProp_ServerConsole_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_HostConsoleButton = { "HostConsoleButton", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, HostConsoleButton), Z_Construct_UClass_UNeomonNXTActionButton, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HostConsoleButton_MetaData), NewProp_HostConsoleButton_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_LogoutButton = { "LogoutButton", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, LogoutButton), Z_Construct_UClass_UNeomonNXTActionButton, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LogoutButton_MetaData), NewProp_LogoutButton_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_LogoutCancelButton = { "LogoutCancelButton", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, LogoutCancelButton), Z_Construct_UClass_UNeomonNXTActionButton, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LogoutCancelButton_MetaData), NewProp_LogoutCancelButton_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_LogoutOverlay = { "LogoutOverlay", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, LogoutOverlay), Z_Construct_UClass_UBorder, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LogoutOverlay_MetaData), NewProp_LogoutOverlay_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_LogoutMessage = { "LogoutMessage", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, LogoutMessage), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LogoutMessage_MetaData), NewProp_LogoutMessage_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_MenuBodyFrame = { "MenuBodyFrame", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, MenuBodyFrame), Z_Construct_UClass_UWidget, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MenuBodyFrame_MetaData), NewProp_MenuBodyFrame_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_FarmContent = { "FarmContent", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, FarmContent), Z_Construct_UClass_UVerticalBox, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FarmContent_MetaData), NewProp_FarmContent_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_FarmManager = { "FarmManager", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, FarmManager), Z_Construct_UClass_UNeomonNXTFarmWidget, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FarmManager_MetaData), NewProp_FarmManager_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_FarmWorldHUD = { "FarmWorldHUD", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, FarmWorldHUD), Z_Construct_UClass_UNeomonNXTFarmWidget, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FarmWorldHUD_MetaData), NewProp_FarmWorldHUD_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ShopContent = { "ShopContent", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, ShopContent), Z_Construct_UClass_UVerticalBox, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ShopContent_MetaData), NewProp_ShopContent_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_StoryContent = { "StoryContent", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, StoryContent), Z_Construct_UClass_UVerticalBox, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_StoryContent_MetaData), NewProp_StoryContent_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_SeasonContent = { "SeasonContent", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, SeasonContent), Z_Construct_UClass_UVerticalBox, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SeasonContent_MetaData), NewProp_SeasonContent_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_SeasonCareer = { "SeasonCareer", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, SeasonCareer), Z_Construct_UClass_UNeomonNXTSeasonWidget, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SeasonCareer_MetaData), NewProp_SeasonCareer_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_RankedContent = { "RankedContent", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, RankedContent), Z_Construct_UClass_UVerticalBox, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RankedContent_MetaData), NewProp_RankedContent_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_RivalsContent = { "RivalsContent", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, RivalsContent), Z_Construct_UClass_UVerticalBox, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RivalsContent_MetaData), NewProp_RivalsContent_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_FrontlinePage = { "FrontlinePage", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, FrontlinePage), Z_Construct_UClass_UNeomonNXTFrontlineWidget, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FrontlinePage_MetaData), NewProp_FrontlinePage_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_HubPage = { "HubPage", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, HubPage), Z_Construct_UClass_UNeomonNXTHubWidget, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HubPage_MetaData), NewProp_HubPage_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_CommunityPages_ValueProp = { "CommunityPages", nullptr, (EPropertyFlags)0x0104000000080008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, 1, Z_Construct_UClass_UNeomonNXTCommunityWidget, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_CommunityPages_Key_KeyProp = { "CommunityPages_Key", nullptr, (EPropertyFlags)0x0100000000080008, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FMapPropertyParams UHT_STATICS::NewProp_CommunityPages = { "CommunityPages", nullptr, (EPropertyFlags)0x0144008000002008, UECodeGen_Private::EPropertyGenFlags::Map, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTGameHUDWidget, CommunityPages), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CommunityPages_MetaData), NewProp_CommunityPages_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RivalSnapshot,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PageScrolls_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PageScrolls_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PageScrolls,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NavButtons_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NavButtons_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NavButtons,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RivalSummaryText,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RivalCountdownText,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RivalTotalsText,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RivalPageText,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RivalPreviousButton,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RivalNextButton,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RivalRowsBox,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RivalMetricValues_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RivalMetricValues,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RivalRowTexts_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RivalRowTexts,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RivalChallengeButtons_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RivalChallengeButtons,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RankedCountdownText,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RankedEnergyText,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CompactHUDRoot,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CompactLeadImage,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_AudioVolumeLabels_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_AudioVolumeLabels,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_HeaderIdentity,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_HeaderEconomy,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_HeaderRubies,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FieldParty,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FieldPartyFrame,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FieldWorldChat,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MenuWorldChat,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FieldWorldChatFrame,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_HeaderWorld,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FieldHintText,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ToastText,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RelayObjectiveRoot,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RelayCampaignLabel,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RelayObjectiveTitle,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RelayObjectiveText,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RelayInteractionText,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RelayDialogueRoot,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RelayDialogueContent,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RelayJournal,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ChroniclesJournal,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_GhostLineJournal,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MenuRoot,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PageSwitcher,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OverviewContent,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TamerContent,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TamerStudio,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PartyContent,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PartyPanel,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CollectionContent,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_EvolutionLab,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NeoDexContent,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NeoDex,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_LabContent,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NeoLab,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_VideoSettings,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ServerConsole,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_HostConsoleButton,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_LogoutButton,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_LogoutCancelButton,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_LogoutOverlay,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_LogoutMessage,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MenuBodyFrame,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FarmContent,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FarmManager,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FarmWorldHUD,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ShopContent,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_StoryContent,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SeasonContent,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SeasonCareer,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RankedContent,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RivalsContent,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FrontlinePage,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_HubPage,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CommunityPages_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CommunityPages_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CommunityPages,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UNeomonNXTGameHUDWidget Property Definitions *******************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UCommonActivatableWidget,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UNeomonNXTGameHUDWidget,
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
static void UNeomonNXTGameHUDWidget_StaticRegisterNativesUNeomonNXTGameHUDWidget()
{
	UClass* Class = UNeomonNXTGameHUDWidget::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UNeomonNXTGameHUDWidget;
UClass* Z_Construct_UClass_UNeomonNXTGameHUDWidget(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UNeomonNXTGameHUDWidget;
		if (!Z_Registration_Info_UClass_UNeomonNXTGameHUDWidget.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("NeomonNXTGameHUDWidget"),
				Z_Registration_Info_UClass_UNeomonNXTGameHUDWidget.InnerSingleton,
				UNeomonNXTGameHUDWidget_StaticRegisterNativesUNeomonNXTGameHUDWidget,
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
		return Z_Registration_Info_UClass_UNeomonNXTGameHUDWidget.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UNeomonNXTGameHUDWidget.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UNeomonNXTGameHUDWidget.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UNeomonNXTGameHUDWidget.OuterSingleton;
}
#undef UHT_STATICS
UNeomonNXTGameHUDWidget::UNeomonNXTGameHUDWidget(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UNeomonNXTGameHUDWidget);
UNeomonNXTGameHUDWidget::~UNeomonNXTGameHUDWidget() {}
// ********** End Class UNeomonNXTGameHUDWidget ****************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTGameHUDWidget_h__Script_NeomonNXTRuntime_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UNeomonNXTGameHUDWidget, TEXT("UNeomonNXTGameHUDWidget"), &Z_Registration_Info_UClass_UNeomonNXTGameHUDWidget, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UNeomonNXTGameHUDWidget), 3933295268U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTGameHUDWidget_h__Script_NeomonNXTRuntime_381b8c9b172d1d7530f96f6e3b79305497e25d26{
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
