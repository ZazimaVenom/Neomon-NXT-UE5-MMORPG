// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NeomonNXTMainMenuWidget.h"
#include "NeomonNXTTypes.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeNeomonNXTMainMenuWidget() {}

// ********** Begin Cross Module References ********************************************************
COMMONUI_API UClass* Z_Construct_UClass_UCommonActivatableWidget(ETypeConstructPhase);
UMG_API UClass* Z_Construct_UClass_UButton(ETypeConstructPhase);
UMG_API UClass* Z_Construct_UClass_UEditableTextBox(ETypeConstructPhase);
UMG_API UClass* Z_Construct_UClass_UTextBlock(ETypeConstructPhase);
UMG_API UClass* Z_Construct_UClass_UWidget(ETypeConstructPhase);
UMG_API UClass* Z_Construct_UClass_UWidgetSwitcher(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonAuthResult(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTMainMenuWidget(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTMainMenuWidget(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTVideoSettingsWidget(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UNeomonNXTMainMenuWidget Function HandleAuthResult ***********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTMainMenuWidget_HandleAuthResult_Statics
struct UHT_STATICS
{
	struct NeomonNXTMainMenuWidget_eventHandleAuthResult_Parms
	{
		FNeomonAuthResult Result;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTMainMenuWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Result_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function HandleAuthResult constinit property declarations **********************
	static const UECodeGen_Private::FStructPropertyParams NewProp_Result;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function HandleAuthResult constinit property declarations ************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function HandleAuthResult Property Definitions *********************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Result = { "Result", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTMainMenuWidget_eventHandleAuthResult_Parms, Result), Z_Construct_UScriptStruct_FNeomonAuthResult, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Result_MetaData), NewProp_Result_MetaData) }; // 97c697a4aa700d48b4ee00126edabb4bd244bc0f
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Result,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function HandleAuthResult Property Definitions ***********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTMainMenuWidget, nullptr, "HandleAuthResult", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTMainMenuWidget_eventHandleAuthResult_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00480401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTMainMenuWidget_eventHandleAuthResult_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTMainMenuWidget_HandleAuthResult(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTMainMenuWidget::execHandleAuthResult)
{
	P_GET_STRUCT_REF(FNeomonAuthResult,Z_Param_Out_Result);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->HandleAuthResult(Z_Param_Out_Result);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTMainMenuWidget Function HandleAuthResult *************************

// ********** Begin Class UNeomonNXTMainMenuWidget Function HandleCloseVideo ***********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTMainMenuWidget_HandleCloseVideo_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTMainMenuWidget.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function HandleCloseVideo constinit property declarations **********************
// ********** End Function HandleCloseVideo constinit property declarations ************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTMainMenuWidget, nullptr, "HandleCloseVideo", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00080401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_UNeomonNXTMainMenuWidget_HandleCloseVideo(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTMainMenuWidget::execHandleCloseVideo)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->HandleCloseVideo();
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTMainMenuWidget Function HandleCloseVideo *************************

// ********** Begin Class UNeomonNXTMainMenuWidget Function HandleCreateAccount ********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTMainMenuWidget_HandleCreateAccount_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTMainMenuWidget.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function HandleCreateAccount constinit property declarations *******************
// ********** End Function HandleCreateAccount constinit property declarations *********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTMainMenuWidget, nullptr, "HandleCreateAccount", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00080401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_UNeomonNXTMainMenuWidget_HandleCreateAccount(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTMainMenuWidget::execHandleCreateAccount)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->HandleCreateAccount();
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTMainMenuWidget Function HandleCreateAccount **********************

// ********** Begin Class UNeomonNXTMainMenuWidget Function HandleExitGame *************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTMainMenuWidget_HandleExitGame_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTMainMenuWidget.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function HandleExitGame constinit property declarations ************************
// ********** End Function HandleExitGame constinit property declarations **************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTMainMenuWidget, nullptr, "HandleExitGame", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00080401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_UNeomonNXTMainMenuWidget_HandleExitGame(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTMainMenuWidget::execHandleExitGame)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->HandleExitGame();
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTMainMenuWidget Function HandleExitGame ***************************

// ********** Begin Class UNeomonNXTMainMenuWidget Function HandleHost *****************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTMainMenuWidget_HandleHost_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTMainMenuWidget.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function HandleHost constinit property declarations ****************************
// ********** End Function HandleHost constinit property declarations ******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTMainMenuWidget, nullptr, "HandleHost", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00080401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_UNeomonNXTMainMenuWidget_HandleHost(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTMainMenuWidget::execHandleHost)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->HandleHost();
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTMainMenuWidget Function HandleHost *******************************

// ********** Begin Class UNeomonNXTMainMenuWidget Function HandleJoin *****************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTMainMenuWidget_HandleJoin_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTMainMenuWidget.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function HandleJoin constinit property declarations ****************************
// ********** End Function HandleJoin constinit property declarations ******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTMainMenuWidget, nullptr, "HandleJoin", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00080401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_UNeomonNXTMainMenuWidget_HandleJoin(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTMainMenuWidget::execHandleJoin)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->HandleJoin();
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTMainMenuWidget Function HandleJoin *******************************

// ********** Begin Class UNeomonNXTMainMenuWidget Function HandleLogin ****************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTMainMenuWidget_HandleLogin_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTMainMenuWidget.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function HandleLogin constinit property declarations ***************************
// ********** End Function HandleLogin constinit property declarations *****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTMainMenuWidget, nullptr, "HandleLogin", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00080401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_UNeomonNXTMainMenuWidget_HandleLogin(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTMainMenuWidget::execHandleLogin)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->HandleLogin();
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTMainMenuWidget Function HandleLogin ******************************

// ********** Begin Class UNeomonNXTMainMenuWidget Function HandleLogout ***************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTMainMenuWidget_HandleLogout_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTMainMenuWidget.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function HandleLogout constinit property declarations **************************
// ********** End Function HandleLogout constinit property declarations ****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTMainMenuWidget, nullptr, "HandleLogout", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00080401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_UNeomonNXTMainMenuWidget_HandleLogout(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTMainMenuWidget::execHandleLogout)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->HandleLogout();
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTMainMenuWidget Function HandleLogout *****************************

// ********** Begin Class UNeomonNXTMainMenuWidget Function HandleOpenVideo ************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTMainMenuWidget_HandleOpenVideo_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTMainMenuWidget.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function HandleOpenVideo constinit property declarations ***********************
// ********** End Function HandleOpenVideo constinit property declarations *************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTMainMenuWidget, nullptr, "HandleOpenVideo", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00080401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_UNeomonNXTMainMenuWidget_HandleOpenVideo(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTMainMenuWidget::execHandleOpenVideo)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->HandleOpenVideo();
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTMainMenuWidget Function HandleOpenVideo **************************

// ********** Begin Class UNeomonNXTMainMenuWidget Function ShowAuthentication *********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTMainMenuWidget_ShowAuthentication_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Main Menu" },
		{ "ModuleRelativePath", "Public/NeomonNXTMainMenuWidget.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ShowAuthentication constinit property declarations ********************
// ********** End Function ShowAuthentication constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTMainMenuWidget, nullptr, "ShowAuthentication", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_UNeomonNXTMainMenuWidget_ShowAuthentication(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTMainMenuWidget::execShowAuthentication)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ShowAuthentication();
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTMainMenuWidget Function ShowAuthentication ***********************

// ********** Begin Class UNeomonNXTMainMenuWidget Function ShowServerPage *************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTMainMenuWidget_ShowServerPage_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Main Menu" },
		{ "ModuleRelativePath", "Public/NeomonNXTMainMenuWidget.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ShowServerPage constinit property declarations ************************
// ********** End Function ShowServerPage constinit property declarations **************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTMainMenuWidget, nullptr, "ShowServerPage", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_UNeomonNXTMainMenuWidget_ShowServerPage(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTMainMenuWidget::execShowServerPage)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ShowServerPage();
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTMainMenuWidget Function ShowServerPage ***************************

// ********** Begin Class UNeomonNXTMainMenuWidget *************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UNeomonNXTMainMenuWidget_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Fully native login/create-account and public join/admin-host menu. No join password exists. */" },
#endif
		{ "IncludePath", "NeomonNXTMainMenuWidget.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTMainMenuWidget.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Fully native login/create-account and public join/admin-host menu. No join password exists." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PageSwitcher_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTMainMenuWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UsernameInput_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTMainMenuWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PasswordInput_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTMainMenuWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AdminPasswordInput_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTMainMenuWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AuthStatusText_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTMainMenuWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ServerStatusText_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTMainMenuWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WelcomeText_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTMainMenuWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ConnectionText_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTMainMenuWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LoginSurface_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTMainMenuWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_VideoSurface_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTMainMenuWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_VideoMenuButton_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTMainMenuWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_VideoSettings_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTMainMenuWidget.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UNeomonNXTMainMenuWidget constinit property declarations *****************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_PageSwitcher;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_UsernameInput;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_PasswordInput;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_AdminPasswordInput;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_AuthStatusText;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ServerStatusText;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WelcomeText;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ConnectionText;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_LoginSurface;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_VideoSurface;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_VideoMenuButton;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_VideoSettings;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UNeomonNXTMainMenuWidget constinit property declarations *******************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("HandleAuthResult"), .Pointer = &UNeomonNXTMainMenuWidget::execHandleAuthResult },
		{ .NameUTF8 = UTF8TEXT("HandleCloseVideo"), .Pointer = &UNeomonNXTMainMenuWidget::execHandleCloseVideo },
		{ .NameUTF8 = UTF8TEXT("HandleCreateAccount"), .Pointer = &UNeomonNXTMainMenuWidget::execHandleCreateAccount },
		{ .NameUTF8 = UTF8TEXT("HandleExitGame"), .Pointer = &UNeomonNXTMainMenuWidget::execHandleExitGame },
		{ .NameUTF8 = UTF8TEXT("HandleHost"), .Pointer = &UNeomonNXTMainMenuWidget::execHandleHost },
		{ .NameUTF8 = UTF8TEXT("HandleJoin"), .Pointer = &UNeomonNXTMainMenuWidget::execHandleJoin },
		{ .NameUTF8 = UTF8TEXT("HandleLogin"), .Pointer = &UNeomonNXTMainMenuWidget::execHandleLogin },
		{ .NameUTF8 = UTF8TEXT("HandleLogout"), .Pointer = &UNeomonNXTMainMenuWidget::execHandleLogout },
		{ .NameUTF8 = UTF8TEXT("HandleOpenVideo"), .Pointer = &UNeomonNXTMainMenuWidget::execHandleOpenVideo },
		{ .NameUTF8 = UTF8TEXT("ShowAuthentication"), .Pointer = &UNeomonNXTMainMenuWidget::execShowAuthentication },
		{ .NameUTF8 = UTF8TEXT("ShowServerPage"), .Pointer = &UNeomonNXTMainMenuWidget::execShowServerPage },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UNeomonNXTMainMenuWidget_HandleAuthResult, "HandleAuthResult" }, // 3e33782b65214e2becad9a017ad0313dee4fd5ee
		{ &Z_Construct_UFunction_UNeomonNXTMainMenuWidget_HandleCloseVideo, "HandleCloseVideo" }, // 3ad29d93a2a000cb1eb9c3671a9f942eaddaff8f
		{ &Z_Construct_UFunction_UNeomonNXTMainMenuWidget_HandleCreateAccount, "HandleCreateAccount" }, // 90e5e8807cd208f110c1ab1fa1f3dd047f198d4b
		{ &Z_Construct_UFunction_UNeomonNXTMainMenuWidget_HandleExitGame, "HandleExitGame" }, // ca923436fc7066ae92e3dc88c0b23cf68ae784f9
		{ &Z_Construct_UFunction_UNeomonNXTMainMenuWidget_HandleHost, "HandleHost" }, // 51e612d1824614dbe2f0912e6abb9bcb5e403d3e
		{ &Z_Construct_UFunction_UNeomonNXTMainMenuWidget_HandleJoin, "HandleJoin" }, // 8341203aa5935d667d11c1fcd9964c7e717de317
		{ &Z_Construct_UFunction_UNeomonNXTMainMenuWidget_HandleLogin, "HandleLogin" }, // 66c23f9009ba713983f8759d1c030a91ac0d2027
		{ &Z_Construct_UFunction_UNeomonNXTMainMenuWidget_HandleLogout, "HandleLogout" }, // cd56d3ee44ffb7844e64a4903e7d624fdc0d5ce8
		{ &Z_Construct_UFunction_UNeomonNXTMainMenuWidget_HandleOpenVideo, "HandleOpenVideo" }, // 425d655585c3b6bdbe0da69ef985c521f5c6a26b
		{ &Z_Construct_UFunction_UNeomonNXTMainMenuWidget_ShowAuthentication, "ShowAuthentication" }, // 1d9e291814137f689fb00d73c97a783a9a82e551
		{ &Z_Construct_UFunction_UNeomonNXTMainMenuWidget_ShowServerPage, "ShowServerPage" }, // 7e04483e6341c5c824239b2bed6dd69340b62e01
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UNeomonNXTMainMenuWidget>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UNeomonNXTMainMenuWidget Property Definitions ****************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_PageSwitcher = { "PageSwitcher", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTMainMenuWidget, PageSwitcher), Z_Construct_UClass_UWidgetSwitcher, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PageSwitcher_MetaData), NewProp_PageSwitcher_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_UsernameInput = { "UsernameInput", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTMainMenuWidget, UsernameInput), Z_Construct_UClass_UEditableTextBox, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UsernameInput_MetaData), NewProp_UsernameInput_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_PasswordInput = { "PasswordInput", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTMainMenuWidget, PasswordInput), Z_Construct_UClass_UEditableTextBox, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PasswordInput_MetaData), NewProp_PasswordInput_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_AdminPasswordInput = { "AdminPasswordInput", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTMainMenuWidget, AdminPasswordInput), Z_Construct_UClass_UEditableTextBox, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AdminPasswordInput_MetaData), NewProp_AdminPasswordInput_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_AuthStatusText = { "AuthStatusText", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTMainMenuWidget, AuthStatusText), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AuthStatusText_MetaData), NewProp_AuthStatusText_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ServerStatusText = { "ServerStatusText", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTMainMenuWidget, ServerStatusText), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ServerStatusText_MetaData), NewProp_ServerStatusText_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_WelcomeText = { "WelcomeText", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTMainMenuWidget, WelcomeText), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WelcomeText_MetaData), NewProp_WelcomeText_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ConnectionText = { "ConnectionText", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTMainMenuWidget, ConnectionText), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ConnectionText_MetaData), NewProp_ConnectionText_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_LoginSurface = { "LoginSurface", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTMainMenuWidget, LoginSurface), Z_Construct_UClass_UWidget, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LoginSurface_MetaData), NewProp_LoginSurface_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_VideoSurface = { "VideoSurface", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTMainMenuWidget, VideoSurface), Z_Construct_UClass_UWidget, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_VideoSurface_MetaData), NewProp_VideoSurface_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_VideoMenuButton = { "VideoMenuButton", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTMainMenuWidget, VideoMenuButton), Z_Construct_UClass_UButton, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_VideoMenuButton_MetaData), NewProp_VideoMenuButton_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_VideoSettings = { "VideoSettings", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTMainMenuWidget, VideoSettings), Z_Construct_UClass_UNeomonNXTVideoSettingsWidget, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_VideoSettings_MetaData), NewProp_VideoSettings_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PageSwitcher,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_UsernameInput,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PasswordInput,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_AdminPasswordInput,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_AuthStatusText,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ServerStatusText,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_WelcomeText,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ConnectionText,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_LoginSurface,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_VideoSurface,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_VideoMenuButton,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_VideoSettings,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UNeomonNXTMainMenuWidget Property Definitions ******************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UCommonActivatableWidget,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UNeomonNXTMainMenuWidget,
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
static void UNeomonNXTMainMenuWidget_StaticRegisterNativesUNeomonNXTMainMenuWidget()
{
	UClass* Class = UNeomonNXTMainMenuWidget::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UNeomonNXTMainMenuWidget;
UClass* Z_Construct_UClass_UNeomonNXTMainMenuWidget(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UNeomonNXTMainMenuWidget;
		if (!Z_Registration_Info_UClass_UNeomonNXTMainMenuWidget.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("NeomonNXTMainMenuWidget"),
				Z_Registration_Info_UClass_UNeomonNXTMainMenuWidget.InnerSingleton,
				UNeomonNXTMainMenuWidget_StaticRegisterNativesUNeomonNXTMainMenuWidget,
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
		return Z_Registration_Info_UClass_UNeomonNXTMainMenuWidget.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UNeomonNXTMainMenuWidget.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UNeomonNXTMainMenuWidget.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UNeomonNXTMainMenuWidget.OuterSingleton;
}
#undef UHT_STATICS
UNeomonNXTMainMenuWidget::UNeomonNXTMainMenuWidget(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UNeomonNXTMainMenuWidget);
UNeomonNXTMainMenuWidget::~UNeomonNXTMainMenuWidget() {}
// ********** End Class UNeomonNXTMainMenuWidget ***************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTMainMenuWidget_h__Script_NeomonNXTRuntime_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UNeomonNXTMainMenuWidget, TEXT("UNeomonNXTMainMenuWidget"), &Z_Registration_Info_UClass_UNeomonNXTMainMenuWidget, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UNeomonNXTMainMenuWidget), 3544309864U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTMainMenuWidget_h__Script_NeomonNXTRuntime_792ebb15da7f2efc32829e554ac7e6badc1213ef{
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
