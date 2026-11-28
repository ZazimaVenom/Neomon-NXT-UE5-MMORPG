// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NeomonNXTCommunityWidget.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeNeomonNXTCommunityWidget() {}

// ********** Begin Cross Module References ********************************************************
SLATECORE_API UEnum* Z_Construct_UEnum_SlateCore_ETextCommit(ETypeConstructPhase);
UMG_API UClass* Z_Construct_UClass_UUserWidget(ETypeConstructPhase);
UMG_API UClass* Z_Construct_UClass_UBorder(ETypeConstructPhase);
UMG_API UClass* Z_Construct_UClass_UComboBoxString(ETypeConstructPhase);
UMG_API UClass* Z_Construct_UClass_UEditableTextBox(ETypeConstructPhase);
UMG_API UClass* Z_Construct_UClass_UHorizontalBox(ETypeConstructPhase);
UMG_API UClass* Z_Construct_UClass_UScrollBox(ETypeConstructPhase);
UMG_API UClass* Z_Construct_UClass_UTextBlock(ETypeConstructPhase);
UMG_API UClass* Z_Construct_UClass_UVerticalBox(ETypeConstructPhase);
UMG_API UClass* Z_Construct_UClass_UWidget(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTCommunityWidget(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTActionButton(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTCommunityWidget(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UNeomonNXTCommunityWidget Function HandleAction **************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTCommunityWidget_HandleAction_Statics
struct UHT_STATICS
{
	struct NeomonNXTCommunityWidget_eventHandleAction_Parms
	{
		FString Action;
		int32 Payload;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTCommunityWidget.h" },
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
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Action = { "Action", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTCommunityWidget_eventHandleAction_Parms, Action), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Action_MetaData), NewProp_Action_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_Payload = { "Payload", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTCommunityWidget_eventHandleAction_Parms, Payload), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Action,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Payload,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function HandleAction Property Definitions ***************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTCommunityWidget, nullptr, "HandleAction", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTCommunityWidget_eventHandleAction_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00040401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTCommunityWidget_eventHandleAction_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTCommunityWidget_HandleAction(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTCommunityWidget::execHandleAction)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_Action);
	P_GET_PROPERTY(FIntProperty,Z_Param_Payload);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->HandleAction(Z_Param_Action,Z_Param_Payload);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTCommunityWidget Function HandleAction ****************************

// ********** Begin Class UNeomonNXTCommunityWidget Function HandleChanged *************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTCommunityWidget_HandleChanged_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTCommunityWidget.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function HandleChanged constinit property declarations *************************
// ********** End Function HandleChanged constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTCommunityWidget, nullptr, "HandleChanged", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00040401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_UNeomonNXTCommunityWidget_HandleChanged(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTCommunityWidget::execHandleChanged)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->HandleChanged();
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTCommunityWidget Function HandleChanged ***************************

// ********** Begin Class UNeomonNXTCommunityWidget Function HandleChatCommitted *******************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTCommunityWidget_HandleChatCommitted_Statics
struct UHT_STATICS
{
	struct NeomonNXTCommunityWidget_eventHandleChatCommitted_Parms
	{
		FText Text;
		TEnumAsByte<ETextCommit::Type> Commit;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTCommunityWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Text_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function HandleChatCommitted constinit property declarations *******************
	static const UECodeGen_Private::FTextPropertyParams NewProp_Text;
	static const UECodeGen_Private::FBytePropertyParams NewProp_Commit;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function HandleChatCommitted constinit property declarations *********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function HandleChatCommitted Property Definitions ******************************
const UECodeGen_Private::FTextPropertyParams UHT_STATICS::NewProp_Text = { "Text", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Text, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTCommunityWidget_eventHandleChatCommitted_Parms, Text), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Text_MetaData), NewProp_Text_MetaData) };
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_Commit = { "Commit", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTCommunityWidget_eventHandleChatCommitted_Parms, Commit), Z_Construct_UEnum_SlateCore_ETextCommit, METADATA_PARAMS(0, nullptr) }; // 8323d5849e62ec5be16727bbd18b698ac3ecdec4
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Text,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Commit,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function HandleChatCommitted Property Definitions ********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTCommunityWidget, nullptr, "HandleChatCommitted", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTCommunityWidget_eventHandleChatCommitted_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00440401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTCommunityWidget_eventHandleChatCommitted_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTCommunityWidget_HandleChatCommitted(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTCommunityWidget::execHandleChatCommitted)
{
	P_GET_PROPERTY_REF(FTextProperty,Z_Param_Out_Text);
	P_GET_PROPERTY(FByteProperty,Z_Param_Commit);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->HandleChatCommitted(Z_Param_Out_Text,ETextCommit::Type(Z_Param_Commit));
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTCommunityWidget Function HandleChatCommitted *********************

// ********** Begin Class UNeomonNXTCommunityWidget Function HandleProfileChanged ******************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTCommunityWidget_HandleProfileChanged_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTCommunityWidget.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function HandleProfileChanged constinit property declarations ******************
// ********** End Function HandleProfileChanged constinit property declarations ********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTCommunityWidget, nullptr, "HandleProfileChanged", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00040401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_UNeomonNXTCommunityWidget_HandleProfileChanged(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTCommunityWidget::execHandleProfileChanged)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->HandleProfileChanged();
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTCommunityWidget Function HandleProfileChanged ********************

// ********** Begin Class UNeomonNXTCommunityWidget Function HandleSocialResult ********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTCommunityWidget_HandleSocialResult_Statics
struct UHT_STATICS
{
	struct NeomonNXTCommunityWidget_eventHandleSocialResult_Parms
	{
		bool bSuccess;
		FString Message;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTCommunityWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function HandleSocialResult constinit property declarations ********************
	static void NewProp_bSuccess_SetBit(void* Obj)
	{
		((NeomonNXTCommunityWidget_eventHandleSocialResult_Parms*)Obj)->bSuccess = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bSuccess;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Message;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function HandleSocialResult constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function HandleSocialResult Property Definitions *******************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bSuccess = { "bSuccess", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTCommunityWidget_eventHandleSocialResult_Parms), &UHT_STATICS::NewProp_bSuccess_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTCommunityWidget_eventHandleSocialResult_Parms, Message), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bSuccess,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Message,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function HandleSocialResult Property Definitions *********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTCommunityWidget, nullptr, "HandleSocialResult", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTCommunityWidget_eventHandleSocialResult_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00040401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTCommunityWidget_eventHandleSocialResult_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTCommunityWidget_HandleSocialResult(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTCommunityWidget::execHandleSocialResult)
{
	P_GET_UBOOL(Z_Param_bSuccess);
	P_GET_PROPERTY(FStrProperty,Z_Param_Message);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->HandleSocialResult(Z_Param_bSuccess,Z_Param_Message);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTCommunityWidget Function HandleSocialResult **********************

// ********** Begin Class UNeomonNXTCommunityWidget ************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UNeomonNXTCommunityWidget_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Account-owned social, clan, friendly battle and trading pages. Forms survive live refreshes. */" },
#endif
		{ "IncludePath", "NeomonNXTCommunityWidget.h" },
		{ "ModuleRelativePath", "Public/NeomonNXTCommunityWidget.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Account-owned social, clan, friendly battle and trading pages. Forms survive live refreshes." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Body_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTCommunityWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FormHost_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTCommunityWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TabRow_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTCommunityWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Scroll_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTCommunityWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Live_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTCommunityWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Summary_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTCommunityWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Status_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTCommunityWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Confirmation_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTCommunityWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ConfirmationText_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTCommunityWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ConfirmationTitle_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTCommunityWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ConfirmationName_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTCommunityWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ConfirmationButton_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTCommunityWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Forms_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTCommunityWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Inputs_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTCommunityWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Tabs_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTCommunityWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ListingPartner_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTCommunityWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OfferPartners_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTCommunityWidget.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UNeomonNXTCommunityWidget constinit property declarations ****************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Body;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_FormHost;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_TabRow;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Scroll;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Live;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Summary;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Status;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Confirmation;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ConfirmationText;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ConfirmationTitle;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ConfirmationName;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ConfirmationButton;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Forms_ValueProp;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Forms_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_Forms;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Inputs_ValueProp;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Inputs_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_Inputs;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Tabs_ValueProp;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Tabs_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_Tabs;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ListingPartner;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_OfferPartners_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_OfferPartners;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UNeomonNXTCommunityWidget constinit property declarations ******************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("HandleAction"), .Pointer = &UNeomonNXTCommunityWidget::execHandleAction },
		{ .NameUTF8 = UTF8TEXT("HandleChanged"), .Pointer = &UNeomonNXTCommunityWidget::execHandleChanged },
		{ .NameUTF8 = UTF8TEXT("HandleChatCommitted"), .Pointer = &UNeomonNXTCommunityWidget::execHandleChatCommitted },
		{ .NameUTF8 = UTF8TEXT("HandleProfileChanged"), .Pointer = &UNeomonNXTCommunityWidget::execHandleProfileChanged },
		{ .NameUTF8 = UTF8TEXT("HandleSocialResult"), .Pointer = &UNeomonNXTCommunityWidget::execHandleSocialResult },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UNeomonNXTCommunityWidget_HandleAction, "HandleAction" }, // 2fc457ae5f72e9b88ea22a6afa1511547a99e8cd
		{ &Z_Construct_UFunction_UNeomonNXTCommunityWidget_HandleChanged, "HandleChanged" }, // 6800006e659601552034c00cb2756334f97d22b4
		{ &Z_Construct_UFunction_UNeomonNXTCommunityWidget_HandleChatCommitted, "HandleChatCommitted" }, // ef2924ce00998a41452467c3d91ed1fd71eb9c15
		{ &Z_Construct_UFunction_UNeomonNXTCommunityWidget_HandleProfileChanged, "HandleProfileChanged" }, // 38f8f72a2698abf221a5a2270dfbd5829b234aa8
		{ &Z_Construct_UFunction_UNeomonNXTCommunityWidget_HandleSocialResult, "HandleSocialResult" }, // a9bc4dfdc59d76f0c82edfa9ec6c6ec9c3fbb6e4
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UNeomonNXTCommunityWidget>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UNeomonNXTCommunityWidget Property Definitions ***************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Body = { "Body", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTCommunityWidget, Body), Z_Construct_UClass_UVerticalBox, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Body_MetaData), NewProp_Body_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_FormHost = { "FormHost", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTCommunityWidget, FormHost), Z_Construct_UClass_UVerticalBox, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FormHost_MetaData), NewProp_FormHost_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_TabRow = { "TabRow", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTCommunityWidget, TabRow), Z_Construct_UClass_UHorizontalBox, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TabRow_MetaData), NewProp_TabRow_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Scroll = { "Scroll", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTCommunityWidget, Scroll), Z_Construct_UClass_UScrollBox, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Scroll_MetaData), NewProp_Scroll_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Live = { "Live", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTCommunityWidget, Live), Z_Construct_UClass_UVerticalBox, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Live_MetaData), NewProp_Live_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Summary = { "Summary", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTCommunityWidget, Summary), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Summary_MetaData), NewProp_Summary_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Status = { "Status", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTCommunityWidget, Status), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Status_MetaData), NewProp_Status_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Confirmation = { "Confirmation", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTCommunityWidget, Confirmation), Z_Construct_UClass_UBorder, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Confirmation_MetaData), NewProp_Confirmation_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ConfirmationText = { "ConfirmationText", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTCommunityWidget, ConfirmationText), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ConfirmationText_MetaData), NewProp_ConfirmationText_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ConfirmationTitle = { "ConfirmationTitle", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTCommunityWidget, ConfirmationTitle), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ConfirmationTitle_MetaData), NewProp_ConfirmationTitle_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ConfirmationName = { "ConfirmationName", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTCommunityWidget, ConfirmationName), Z_Construct_UClass_UEditableTextBox, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ConfirmationName_MetaData), NewProp_ConfirmationName_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ConfirmationButton = { "ConfirmationButton", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTCommunityWidget, ConfirmationButton), Z_Construct_UClass_UNeomonNXTActionButton, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ConfirmationButton_MetaData), NewProp_ConfirmationButton_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Forms_ValueProp = { "Forms", nullptr, (EPropertyFlags)0x0104000000080008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, 1, Z_Construct_UClass_UWidget, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Forms_Key_KeyProp = { "Forms_Key", nullptr, (EPropertyFlags)0x0100000000080008, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FMapPropertyParams UHT_STATICS::NewProp_Forms = { "Forms", nullptr, (EPropertyFlags)0x0144008000002008, UECodeGen_Private::EPropertyGenFlags::Map, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTCommunityWidget, Forms), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Forms_MetaData), NewProp_Forms_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Inputs_ValueProp = { "Inputs", nullptr, (EPropertyFlags)0x0104000000080008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, 1, Z_Construct_UClass_UEditableTextBox, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Inputs_Key_KeyProp = { "Inputs_Key", nullptr, (EPropertyFlags)0x0100000000080008, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FMapPropertyParams UHT_STATICS::NewProp_Inputs = { "Inputs", nullptr, (EPropertyFlags)0x0144008000002008, UECodeGen_Private::EPropertyGenFlags::Map, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTCommunityWidget, Inputs), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Inputs_MetaData), NewProp_Inputs_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Tabs_ValueProp = { "Tabs", nullptr, (EPropertyFlags)0x0104000000080008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, 1, Z_Construct_UClass_UNeomonNXTActionButton, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Tabs_Key_KeyProp = { "Tabs_Key", nullptr, (EPropertyFlags)0x0100000000080008, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FMapPropertyParams UHT_STATICS::NewProp_Tabs = { "Tabs", nullptr, (EPropertyFlags)0x0144008000002008, UECodeGen_Private::EPropertyGenFlags::Map, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTCommunityWidget, Tabs), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Tabs_MetaData), NewProp_Tabs_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ListingPartner = { "ListingPartner", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTCommunityWidget, ListingPartner), Z_Construct_UClass_UComboBoxString, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ListingPartner_MetaData), NewProp_ListingPartner_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_OfferPartners_Inner = { "OfferPartners", nullptr, (EPropertyFlags)0x0104000000080008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, 0, Z_Construct_UClass_UComboBoxString, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_OfferPartners = { "OfferPartners", nullptr, (EPropertyFlags)0x0144008000002008, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTCommunityWidget, OfferPartners), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OfferPartners_MetaData), NewProp_OfferPartners_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Body,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FormHost,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TabRow,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Scroll,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Live,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Summary,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Status,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Confirmation,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ConfirmationText,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ConfirmationTitle,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ConfirmationName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ConfirmationButton,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Forms_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Forms_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Forms,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Inputs_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Inputs_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Inputs,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Tabs_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Tabs_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Tabs,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ListingPartner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OfferPartners_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OfferPartners,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UNeomonNXTCommunityWidget Property Definitions *****************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UUserWidget,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UNeomonNXTCommunityWidget,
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
static void UNeomonNXTCommunityWidget_StaticRegisterNativesUNeomonNXTCommunityWidget()
{
	UClass* Class = UNeomonNXTCommunityWidget::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UNeomonNXTCommunityWidget;
UClass* Z_Construct_UClass_UNeomonNXTCommunityWidget(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UNeomonNXTCommunityWidget;
		if (!Z_Registration_Info_UClass_UNeomonNXTCommunityWidget.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("NeomonNXTCommunityWidget"),
				Z_Registration_Info_UClass_UNeomonNXTCommunityWidget.InnerSingleton,
				UNeomonNXTCommunityWidget_StaticRegisterNativesUNeomonNXTCommunityWidget,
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
		return Z_Registration_Info_UClass_UNeomonNXTCommunityWidget.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UNeomonNXTCommunityWidget.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UNeomonNXTCommunityWidget.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UNeomonNXTCommunityWidget.OuterSingleton;
}
#undef UHT_STATICS
UNeomonNXTCommunityWidget::UNeomonNXTCommunityWidget(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UNeomonNXTCommunityWidget);
UNeomonNXTCommunityWidget::~UNeomonNXTCommunityWidget() {}
// ********** End Class UNeomonNXTCommunityWidget **************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTCommunityWidget_h__Script_NeomonNXTRuntime_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UNeomonNXTCommunityWidget, TEXT("UNeomonNXTCommunityWidget"), &Z_Registration_Info_UClass_UNeomonNXTCommunityWidget, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UNeomonNXTCommunityWidget), 3977924834U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTCommunityWidget_h__Script_NeomonNXTRuntime_c864dedb6e21efcff5e3429bcb8b9a0ba8558b6c{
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
