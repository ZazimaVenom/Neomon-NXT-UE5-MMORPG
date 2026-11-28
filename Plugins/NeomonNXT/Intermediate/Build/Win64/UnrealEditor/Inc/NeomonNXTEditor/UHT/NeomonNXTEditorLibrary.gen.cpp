// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NeomonNXTEditorLibrary.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeNeomonNXTEditorLibrary() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UBlueprintFunctionLibrary(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_NeomonNXTEditor(ETypeConstructPhase);
NEOMONNXTEDITOR_API UClass* Z_Construct_UClass_UNeomonNXTEditorLibrary(ETypeConstructPhase);
NEOMONNXTEDITOR_API UClass* Z_Construct_UClass_UNeomonNXTEditorLibrary(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UNeomonNXTEditorLibrary Function BuildCompleteGameContent ****************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTEditorLibrary_BuildCompleteGameContent_Statics
struct UHT_STATICS
{
	struct NeomonNXTEditorLibrary_eventBuildCompleteGameContent_Parms
	{
		bool bReplaceExisting;
		FString OutReport;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Editor" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Runs core import followed by starter-level generation. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTEditorLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Runs core import followed by starter-level generation." },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Function BuildCompleteGameContent constinit property declarations **************
	static void NewProp_bReplaceExisting_SetBit(void* Obj)
	{
		((NeomonNXTEditorLibrary_eventBuildCompleteGameContent_Parms*)Obj)->bReplaceExisting = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bReplaceExisting;
	static const UECodeGen_Private::FStrPropertyParams NewProp_OutReport;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTEditorLibrary_eventBuildCompleteGameContent_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function BuildCompleteGameContent constinit property declarations ****************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function BuildCompleteGameContent Property Definitions *************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bReplaceExisting = { "bReplaceExisting", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTEditorLibrary_eventBuildCompleteGameContent_Parms), &UHT_STATICS::NewProp_bReplaceExisting_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_OutReport = { "OutReport", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTEditorLibrary_eventBuildCompleteGameContent_Parms, OutReport), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTEditorLibrary_eventBuildCompleteGameContent_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bReplaceExisting,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutReport,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function BuildCompleteGameContent Property Definitions ***************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTEditorLibrary, nullptr, "BuildCompleteGameContent", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTEditorLibrary_eventBuildCompleteGameContent_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTEditorLibrary_eventBuildCompleteGameContent_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTEditorLibrary_BuildCompleteGameContent(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTEditorLibrary::execBuildCompleteGameContent)
{
	P_GET_UBOOL(Z_Param_bReplaceExisting);
	P_GET_PROPERTY_REF(FStrProperty,Z_Param_Out_OutReport);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UNeomonNXTEditorLibrary::BuildCompleteGameContent(Z_Param_bReplaceExisting,Z_Param_Out_OutReport);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTEditorLibrary Function BuildCompleteGameContent ******************

// ********** Begin Class UNeomonNXTEditorLibrary Function BuildStarterLevels **********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTEditorLibrary_BuildStarterLevels_Statics
struct UHT_STATICS
{
	struct NeomonNXTEditorLibrary_eventBuildStarterLevels_Parms
	{
		bool bOverwriteExisting;
		FString OutReport;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Editor" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Creates/overwrites plugin-owned MainMenu and PublicWorld levels and places all real playable atlas zones. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTEditorLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Creates/overwrites plugin-owned MainMenu and PublicWorld levels and places all real playable atlas zones." },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Function BuildStarterLevels constinit property declarations ********************
	static void NewProp_bOverwriteExisting_SetBit(void* Obj)
	{
		((NeomonNXTEditorLibrary_eventBuildStarterLevels_Parms*)Obj)->bOverwriteExisting = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bOverwriteExisting;
	static const UECodeGen_Private::FStrPropertyParams NewProp_OutReport;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTEditorLibrary_eventBuildStarterLevels_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function BuildStarterLevels constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function BuildStarterLevels Property Definitions *******************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bOverwriteExisting = { "bOverwriteExisting", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTEditorLibrary_eventBuildStarterLevels_Parms), &UHT_STATICS::NewProp_bOverwriteExisting_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_OutReport = { "OutReport", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTEditorLibrary_eventBuildStarterLevels_Parms, OutReport), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTEditorLibrary_eventBuildStarterLevels_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bOverwriteExisting,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutReport,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function BuildStarterLevels Property Definitions *********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTEditorLibrary, nullptr, "BuildStarterLevels", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTEditorLibrary_eventBuildStarterLevels_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTEditorLibrary_eventBuildStarterLevels_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTEditorLibrary_BuildStarterLevels(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTEditorLibrary::execBuildStarterLevels)
{
	P_GET_UBOOL(Z_Param_bOverwriteExisting);
	P_GET_PROPERTY_REF(FStrProperty,Z_Param_Out_OutReport);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UNeomonNXTEditorLibrary::BuildStarterLevels(Z_Param_bOverwriteExisting,Z_Param_Out_OutReport);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTEditorLibrary Function BuildStarterLevels ************************

// ********** Begin Class UNeomonNXTEditorLibrary Function ConfigureLevelCustomDepth ***************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTEditorLibrary_ConfigureLevelCustomDepth_Statics
struct UHT_STATICS
{
	struct NeomonNXTEditorLibrary_eventConfigureLevelCustomDepth_Parms
	{
		FString OutReport;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Editor" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Enables the project Custom Depth/Stencil pass and applies all-level rendered component coverage immediately. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTEditorLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Enables the project Custom Depth/Stencil pass and applies all-level rendered component coverage immediately." },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Function ConfigureLevelCustomDepth constinit property declarations *************
	static const UECodeGen_Private::FStrPropertyParams NewProp_OutReport;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTEditorLibrary_eventConfigureLevelCustomDepth_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ConfigureLevelCustomDepth constinit property declarations ***************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ConfigureLevelCustomDepth Property Definitions ************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_OutReport = { "OutReport", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTEditorLibrary_eventConfigureLevelCustomDepth_Parms, OutReport), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTEditorLibrary_eventConfigureLevelCustomDepth_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutReport,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ConfigureLevelCustomDepth Property Definitions **************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTEditorLibrary, nullptr, "ConfigureLevelCustomDepth", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTEditorLibrary_eventConfigureLevelCustomDepth_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTEditorLibrary_eventConfigureLevelCustomDepth_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTEditorLibrary_ConfigureLevelCustomDepth(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTEditorLibrary::execConfigureLevelCustomDepth)
{
	P_GET_PROPERTY_REF(FStrProperty,Z_Param_Out_OutReport);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UNeomonNXTEditorLibrary::ConfigureLevelCustomDepth(Z_Param_Out_OutReport);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTEditorLibrary Function ConfigureLevelCustomDepth *****************

// ********** Begin Class UNeomonNXTEditorLibrary Function ConfigureProjectForNeomonNXT ************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTEditorLibrary_ConfigureProjectForNeomonNXT_Statics
struct UHT_STATICS
{
	struct NeomonNXTEditorLibrary_eventConfigureProjectForNeomonNXT_Parms
	{
		FString OutReport;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Editor" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Configures GameInstance/default maps so Play starts directly in the native Neomon NXT main menu. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTEditorLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Configures GameInstance/default maps so Play starts directly in the native Neomon NXT main menu." },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Function ConfigureProjectForNeomonNXT constinit property declarations **********
	static const UECodeGen_Private::FStrPropertyParams NewProp_OutReport;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTEditorLibrary_eventConfigureProjectForNeomonNXT_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ConfigureProjectForNeomonNXT constinit property declarations ************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ConfigureProjectForNeomonNXT Property Definitions *********************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_OutReport = { "OutReport", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTEditorLibrary_eventConfigureProjectForNeomonNXT_Parms, OutReport), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTEditorLibrary_eventConfigureProjectForNeomonNXT_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutReport,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ConfigureProjectForNeomonNXT Property Definitions ***********************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTEditorLibrary, nullptr, "ConfigureProjectForNeomonNXT", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTEditorLibrary_eventConfigureProjectForNeomonNXT_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTEditorLibrary_eventConfigureProjectForNeomonNXT_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTEditorLibrary_ConfigureProjectForNeomonNXT(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTEditorLibrary::execConfigureProjectForNeomonNXT)
{
	P_GET_PROPERTY_REF(FStrProperty,Z_Param_Out_OutReport);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UNeomonNXTEditorLibrary::ConfigureProjectForNeomonNXT(Z_Param_Out_OutReport);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTEditorLibrary Function ConfigureProjectForNeomonNXT **************

// ********** Begin Class UNeomonNXTEditorLibrary Function ImportAllBundledAssets ******************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTEditorLibrary_ImportAllBundledAssets_Statics
struct UHT_STATICS
{
	struct NeomonNXTEditorLibrary_eventImportAllBundledAssets_Parms
	{
		bool bReplaceExisting;
		FString OutReport;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Editor" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Imports every bundled UI image in addition to the core assets. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTEditorLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Imports every bundled UI image in addition to the core assets." },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Function ImportAllBundledAssets constinit property declarations ****************
	static void NewProp_bReplaceExisting_SetBit(void* Obj)
	{
		((NeomonNXTEditorLibrary_eventImportAllBundledAssets_Parms*)Obj)->bReplaceExisting = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bReplaceExisting;
	static const UECodeGen_Private::FStrPropertyParams NewProp_OutReport;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTEditorLibrary_eventImportAllBundledAssets_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ImportAllBundledAssets constinit property declarations ******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ImportAllBundledAssets Property Definitions ***************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bReplaceExisting = { "bReplaceExisting", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTEditorLibrary_eventImportAllBundledAssets_Parms), &UHT_STATICS::NewProp_bReplaceExisting_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_OutReport = { "OutReport", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTEditorLibrary_eventImportAllBundledAssets_Parms, OutReport), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTEditorLibrary_eventImportAllBundledAssets_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bReplaceExisting,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutReport,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ImportAllBundledAssets Property Definitions *****************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTEditorLibrary, nullptr, "ImportAllBundledAssets", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTEditorLibrary_eventImportAllBundledAssets_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTEditorLibrary_eventImportAllBundledAssets_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTEditorLibrary_ImportAllBundledAssets(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTEditorLibrary::execImportAllBundledAssets)
{
	P_GET_UBOOL(Z_Param_bReplaceExisting);
	P_GET_PROPERTY_REF(FStrProperty,Z_Param_Out_OutReport);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UNeomonNXTEditorLibrary::ImportAllBundledAssets(Z_Param_bReplaceExisting,Z_Param_Out_OutReport);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTEditorLibrary Function ImportAllBundledAssets ********************

// ********** Begin Class UNeomonNXTEditorLibrary Function ImportChroniclesPresentationAssets ******
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTEditorLibrary_ImportChroniclesPresentationAssets_Statics
struct UHT_STATICS
{
	struct NeomonNXTEditorLibrary_eventImportChroniclesPresentationAssets_Parms
	{
		bool bReplaceExisting;
		FString OutReport;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Editor" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Imports Chronicles hero, crest and both campaign mastery emblems into canonical cooked UI assets. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTEditorLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Imports Chronicles hero, crest and both campaign mastery emblems into canonical cooked UI assets." },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Function ImportChroniclesPresentationAssets constinit property declarations ****
	static void NewProp_bReplaceExisting_SetBit(void* Obj)
	{
		((NeomonNXTEditorLibrary_eventImportChroniclesPresentationAssets_Parms*)Obj)->bReplaceExisting = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bReplaceExisting;
	static const UECodeGen_Private::FStrPropertyParams NewProp_OutReport;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTEditorLibrary_eventImportChroniclesPresentationAssets_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ImportChroniclesPresentationAssets constinit property declarations ******
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ImportChroniclesPresentationAssets Property Definitions ***************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bReplaceExisting = { "bReplaceExisting", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTEditorLibrary_eventImportChroniclesPresentationAssets_Parms), &UHT_STATICS::NewProp_bReplaceExisting_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_OutReport = { "OutReport", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTEditorLibrary_eventImportChroniclesPresentationAssets_Parms, OutReport), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTEditorLibrary_eventImportChroniclesPresentationAssets_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bReplaceExisting,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutReport,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ImportChroniclesPresentationAssets Property Definitions *****************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTEditorLibrary, nullptr, "ImportChroniclesPresentationAssets", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTEditorLibrary_eventImportChroniclesPresentationAssets_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTEditorLibrary_eventImportChroniclesPresentationAssets_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTEditorLibrary_ImportChroniclesPresentationAssets(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTEditorLibrary::execImportChroniclesPresentationAssets)
{
	P_GET_UBOOL(Z_Param_bReplaceExisting);
	P_GET_PROPERTY_REF(FStrProperty,Z_Param_Out_OutReport);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UNeomonNXTEditorLibrary::ImportChroniclesPresentationAssets(Z_Param_bReplaceExisting,Z_Param_Out_OutReport);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTEditorLibrary Function ImportChroniclesPresentationAssets ********

// ********** Begin Class UNeomonNXTEditorLibrary Function ImportCommunityPresentationAssets *******
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTEditorLibrary_ImportCommunityPresentationAssets_Statics
struct UHT_STATICS
{
	struct NeomonNXTEditorLibrary_eventImportCommunityPresentationAssets_Parms
	{
		bool bReplaceExisting;
		FString OutReport;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Editor" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Imports all community menu artwork without rebuilding maps or touching saves. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTEditorLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Imports all community menu artwork without rebuilding maps or touching saves." },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Function ImportCommunityPresentationAssets constinit property declarations *****
	static void NewProp_bReplaceExisting_SetBit(void* Obj)
	{
		((NeomonNXTEditorLibrary_eventImportCommunityPresentationAssets_Parms*)Obj)->bReplaceExisting = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bReplaceExisting;
	static const UECodeGen_Private::FStrPropertyParams NewProp_OutReport;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTEditorLibrary_eventImportCommunityPresentationAssets_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ImportCommunityPresentationAssets constinit property declarations *******
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ImportCommunityPresentationAssets Property Definitions ****************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bReplaceExisting = { "bReplaceExisting", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTEditorLibrary_eventImportCommunityPresentationAssets_Parms), &UHT_STATICS::NewProp_bReplaceExisting_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_OutReport = { "OutReport", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTEditorLibrary_eventImportCommunityPresentationAssets_Parms, OutReport), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTEditorLibrary_eventImportCommunityPresentationAssets_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bReplaceExisting,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutReport,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ImportCommunityPresentationAssets Property Definitions ******************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTEditorLibrary, nullptr, "ImportCommunityPresentationAssets", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTEditorLibrary_eventImportCommunityPresentationAssets_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTEditorLibrary_eventImportCommunityPresentationAssets_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTEditorLibrary_ImportCommunityPresentationAssets(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTEditorLibrary::execImportCommunityPresentationAssets)
{
	P_GET_UBOOL(Z_Param_bReplaceExisting);
	P_GET_PROPERTY_REF(FStrProperty,Z_Param_Out_OutReport);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UNeomonNXTEditorLibrary::ImportCommunityPresentationAssets(Z_Param_bReplaceExisting,Z_Param_Out_OutReport);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTEditorLibrary Function ImportCommunityPresentationAssets *********

// ********** Begin Class UNeomonNXTEditorLibrary Function ImportCoreAssets ************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTEditorLibrary_ImportCoreAssets_Statics
struct UHT_STATICS
{
	struct NeomonNXTEditorLibrary_eventImportCoreAssets_Parms
	{
		bool bReplaceExisting;
		FString OutReport;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Editor" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Imports gameplay-critical art/audio and builds Paper2D sprite/flipbook assets. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTEditorLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Imports gameplay-critical art/audio and builds Paper2D sprite/flipbook assets." },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Function ImportCoreAssets constinit property declarations **********************
	static void NewProp_bReplaceExisting_SetBit(void* Obj)
	{
		((NeomonNXTEditorLibrary_eventImportCoreAssets_Parms*)Obj)->bReplaceExisting = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bReplaceExisting;
	static const UECodeGen_Private::FStrPropertyParams NewProp_OutReport;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTEditorLibrary_eventImportCoreAssets_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ImportCoreAssets constinit property declarations ************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ImportCoreAssets Property Definitions *********************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bReplaceExisting = { "bReplaceExisting", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTEditorLibrary_eventImportCoreAssets_Parms), &UHT_STATICS::NewProp_bReplaceExisting_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_OutReport = { "OutReport", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTEditorLibrary_eventImportCoreAssets_Parms, OutReport), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTEditorLibrary_eventImportCoreAssets_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bReplaceExisting,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutReport,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ImportCoreAssets Property Definitions ***********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTEditorLibrary, nullptr, "ImportCoreAssets", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTEditorLibrary_eventImportCoreAssets_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTEditorLibrary_eventImportCoreAssets_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTEditorLibrary_ImportCoreAssets(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTEditorLibrary::execImportCoreAssets)
{
	P_GET_UBOOL(Z_Param_bReplaceExisting);
	P_GET_PROPERTY_REF(FStrProperty,Z_Param_Out_OutReport);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UNeomonNXTEditorLibrary::ImportCoreAssets(Z_Param_bReplaceExisting,Z_Param_Out_OutReport);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTEditorLibrary Function ImportCoreAssets **************************

// ********** Begin Class UNeomonNXTEditorLibrary Function ImportFirewallRosterAssets **************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTEditorLibrary_ImportFirewallRosterAssets_Statics
struct UHT_STATICS
{
	struct NeomonNXTEditorLibrary_eventImportFirewallRosterAssets_Parms
	{
		bool bReplaceExisting;
		FString OutReport;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Editor" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Imports all 370 Firewall varieties with supplied frame registration and timing. Safe to rerun; does not rebuild levels or other artwork. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTEditorLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Imports all 370 Firewall varieties with supplied frame registration and timing. Safe to rerun; does not rebuild levels or other artwork." },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Function ImportFirewallRosterAssets constinit property declarations ************
	static void NewProp_bReplaceExisting_SetBit(void* Obj)
	{
		((NeomonNXTEditorLibrary_eventImportFirewallRosterAssets_Parms*)Obj)->bReplaceExisting = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bReplaceExisting;
	static const UECodeGen_Private::FStrPropertyParams NewProp_OutReport;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTEditorLibrary_eventImportFirewallRosterAssets_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ImportFirewallRosterAssets constinit property declarations **************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ImportFirewallRosterAssets Property Definitions ***********************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bReplaceExisting = { "bReplaceExisting", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTEditorLibrary_eventImportFirewallRosterAssets_Parms), &UHT_STATICS::NewProp_bReplaceExisting_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_OutReport = { "OutReport", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTEditorLibrary_eventImportFirewallRosterAssets_Parms, OutReport), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTEditorLibrary_eventImportFirewallRosterAssets_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bReplaceExisting,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutReport,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ImportFirewallRosterAssets Property Definitions *************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTEditorLibrary, nullptr, "ImportFirewallRosterAssets", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTEditorLibrary_eventImportFirewallRosterAssets_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTEditorLibrary_eventImportFirewallRosterAssets_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTEditorLibrary_ImportFirewallRosterAssets(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTEditorLibrary::execImportFirewallRosterAssets)
{
	P_GET_UBOOL(Z_Param_bReplaceExisting);
	P_GET_PROPERTY_REF(FStrProperty,Z_Param_Out_OutReport);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UNeomonNXTEditorLibrary::ImportFirewallRosterAssets(Z_Param_bReplaceExisting,Z_Param_Out_OutReport);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTEditorLibrary Function ImportFirewallRosterAssets ****************

// ********** Begin Class UNeomonNXTEditorLibrary Function ImportFrontlineBattlefields *************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTEditorLibrary_ImportFrontlineBattlefields_Statics
struct UHT_STATICS
{
	struct NeomonNXTEditorLibrary_eventImportFrontlineBattlefields_Parms
	{
		bool bReplaceExisting;
		FString OutReport;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Editor" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Verifies, imports and saves all six original Frontline battlefields to stable cooked UI texture paths. Safe to rerun; no world rebuild. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTEditorLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Verifies, imports and saves all six original Frontline battlefields to stable cooked UI texture paths. Safe to rerun; no world rebuild." },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Function ImportFrontlineBattlefields constinit property declarations ***********
	static void NewProp_bReplaceExisting_SetBit(void* Obj)
	{
		((NeomonNXTEditorLibrary_eventImportFrontlineBattlefields_Parms*)Obj)->bReplaceExisting = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bReplaceExisting;
	static const UECodeGen_Private::FStrPropertyParams NewProp_OutReport;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTEditorLibrary_eventImportFrontlineBattlefields_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ImportFrontlineBattlefields constinit property declarations *************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ImportFrontlineBattlefields Property Definitions **********************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bReplaceExisting = { "bReplaceExisting", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTEditorLibrary_eventImportFrontlineBattlefields_Parms), &UHT_STATICS::NewProp_bReplaceExisting_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_OutReport = { "OutReport", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTEditorLibrary_eventImportFrontlineBattlefields_Parms, OutReport), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTEditorLibrary_eventImportFrontlineBattlefields_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bReplaceExisting,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutReport,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ImportFrontlineBattlefields Property Definitions ************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTEditorLibrary, nullptr, "ImportFrontlineBattlefields", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTEditorLibrary_eventImportFrontlineBattlefields_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTEditorLibrary_eventImportFrontlineBattlefields_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTEditorLibrary_ImportFrontlineBattlefields(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTEditorLibrary::execImportFrontlineBattlefields)
{
	P_GET_UBOOL(Z_Param_bReplaceExisting);
	P_GET_PROPERTY_REF(FStrProperty,Z_Param_Out_OutReport);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UNeomonNXTEditorLibrary::ImportFrontlineBattlefields(Z_Param_bReplaceExisting,Z_Param_Out_OutReport);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTEditorLibrary Function ImportFrontlineBattlefields ***************

// ********** Begin Class UNeomonNXTEditorLibrary Function ImportFullTamerRosterAssets *************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTEditorLibrary_ImportFullTamerRosterAssets_Statics
struct UHT_STATICS
{
	struct NeomonNXTEditorLibrary_eventImportFullTamerRosterAssets_Parms
	{
		bool bReplaceExisting;
		FString OutReport;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Editor" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Imports or repairs all 64 supplied tamer styles in place, including their full eight-direction animation and cooked assets. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTEditorLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Imports or repairs all 64 supplied tamer styles in place, including their full eight-direction animation and cooked assets." },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Function ImportFullTamerRosterAssets constinit property declarations ***********
	static void NewProp_bReplaceExisting_SetBit(void* Obj)
	{
		((NeomonNXTEditorLibrary_eventImportFullTamerRosterAssets_Parms*)Obj)->bReplaceExisting = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bReplaceExisting;
	static const UECodeGen_Private::FStrPropertyParams NewProp_OutReport;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTEditorLibrary_eventImportFullTamerRosterAssets_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ImportFullTamerRosterAssets constinit property declarations *************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ImportFullTamerRosterAssets Property Definitions **********************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bReplaceExisting = { "bReplaceExisting", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTEditorLibrary_eventImportFullTamerRosterAssets_Parms), &UHT_STATICS::NewProp_bReplaceExisting_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_OutReport = { "OutReport", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTEditorLibrary_eventImportFullTamerRosterAssets_Parms, OutReport), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTEditorLibrary_eventImportFullTamerRosterAssets_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bReplaceExisting,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutReport,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ImportFullTamerRosterAssets Property Definitions ************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTEditorLibrary, nullptr, "ImportFullTamerRosterAssets", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTEditorLibrary_eventImportFullTamerRosterAssets_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTEditorLibrary_eventImportFullTamerRosterAssets_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTEditorLibrary_ImportFullTamerRosterAssets(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTEditorLibrary::execImportFullTamerRosterAssets)
{
	P_GET_UBOOL(Z_Param_bReplaceExisting);
	P_GET_PROPERTY_REF(FStrProperty,Z_Param_Out_OutReport);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UNeomonNXTEditorLibrary::ImportFullTamerRosterAssets(Z_Param_bReplaceExisting,Z_Param_Out_OutReport);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTEditorLibrary Function ImportFullTamerRosterAssets ***************

// ********** Begin Class UNeomonNXTEditorLibrary Function ImportGhostLinePresentationAssets *******
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTEditorLibrary_ImportGhostLinePresentationAssets_Statics
struct UHT_STATICS
{
	struct NeomonNXTEditorLibrary_eventImportGhostLinePresentationAssets_Parms
	{
		bool bReplaceExisting;
		FString OutReport;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Editor" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Imports the GhostLine campaign hero and transparent Firewall mastery emblem into canonical cooked UI assets. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTEditorLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Imports the GhostLine campaign hero and transparent Firewall mastery emblem into canonical cooked UI assets." },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Function ImportGhostLinePresentationAssets constinit property declarations *****
	static void NewProp_bReplaceExisting_SetBit(void* Obj)
	{
		((NeomonNXTEditorLibrary_eventImportGhostLinePresentationAssets_Parms*)Obj)->bReplaceExisting = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bReplaceExisting;
	static const UECodeGen_Private::FStrPropertyParams NewProp_OutReport;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTEditorLibrary_eventImportGhostLinePresentationAssets_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ImportGhostLinePresentationAssets constinit property declarations *******
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ImportGhostLinePresentationAssets Property Definitions ****************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bReplaceExisting = { "bReplaceExisting", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTEditorLibrary_eventImportGhostLinePresentationAssets_Parms), &UHT_STATICS::NewProp_bReplaceExisting_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_OutReport = { "OutReport", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTEditorLibrary_eventImportGhostLinePresentationAssets_Parms, OutReport), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTEditorLibrary_eventImportGhostLinePresentationAssets_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bReplaceExisting,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutReport,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ImportGhostLinePresentationAssets Property Definitions ******************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTEditorLibrary, nullptr, "ImportGhostLinePresentationAssets", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTEditorLibrary_eventImportGhostLinePresentationAssets_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTEditorLibrary_eventImportGhostLinePresentationAssets_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTEditorLibrary_ImportGhostLinePresentationAssets(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTEditorLibrary::execImportGhostLinePresentationAssets)
{
	P_GET_UBOOL(Z_Param_bReplaceExisting);
	P_GET_PROPERTY_REF(FStrProperty,Z_Param_Out_OutReport);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UNeomonNXTEditorLibrary::ImportGhostLinePresentationAssets(Z_Param_bReplaceExisting,Z_Param_Out_OutReport);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTEditorLibrary Function ImportGhostLinePresentationAssets *********

// ********** Begin Class UNeomonNXTEditorLibrary Function ImportNeoCarePresentationAssets *********
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTEditorLibrary_ImportNeoCarePresentationAssets_Statics
struct UHT_STATICS
{
	struct NeomonNXTEditorLibrary_eventImportNeoCarePresentationAssets_Parms
	{
		bool bReplaceExisting;
		FString OutReport;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Editor" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Imports the NeoLab hero, five shop item icons and both currencies with their canonical cooked texture names. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTEditorLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Imports the NeoLab hero, five shop item icons and both currencies with their canonical cooked texture names." },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Function ImportNeoCarePresentationAssets constinit property declarations *******
	static void NewProp_bReplaceExisting_SetBit(void* Obj)
	{
		((NeomonNXTEditorLibrary_eventImportNeoCarePresentationAssets_Parms*)Obj)->bReplaceExisting = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bReplaceExisting;
	static const UECodeGen_Private::FStrPropertyParams NewProp_OutReport;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTEditorLibrary_eventImportNeoCarePresentationAssets_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ImportNeoCarePresentationAssets constinit property declarations *********
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ImportNeoCarePresentationAssets Property Definitions ******************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bReplaceExisting = { "bReplaceExisting", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTEditorLibrary_eventImportNeoCarePresentationAssets_Parms), &UHT_STATICS::NewProp_bReplaceExisting_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_OutReport = { "OutReport", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTEditorLibrary_eventImportNeoCarePresentationAssets_Parms, OutReport), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTEditorLibrary_eventImportNeoCarePresentationAssets_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bReplaceExisting,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutReport,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ImportNeoCarePresentationAssets Property Definitions ********************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTEditorLibrary, nullptr, "ImportNeoCarePresentationAssets", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTEditorLibrary_eventImportNeoCarePresentationAssets_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTEditorLibrary_eventImportNeoCarePresentationAssets_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTEditorLibrary_ImportNeoCarePresentationAssets(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTEditorLibrary::execImportNeoCarePresentationAssets)
{
	P_GET_UBOOL(Z_Param_bReplaceExisting);
	P_GET_PROPERTY_REF(FStrProperty,Z_Param_Out_OutReport);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UNeomonNXTEditorLibrary::ImportNeoCarePresentationAssets(Z_Param_bReplaceExisting,Z_Param_Out_OutReport);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTEditorLibrary Function ImportNeoCarePresentationAssets ***********

// ********** Begin Class UNeomonNXTEditorLibrary Function ImportNeoHubAssets **********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTEditorLibrary_ImportNeoHubAssets_Statics
struct UHT_STATICS
{
	struct NeomonNXTEditorLibrary_eventImportNeoHubAssets_Parms
	{
		bool bReplaceExisting;
		FString OutReport;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Editor" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Import the public hub, exact collision registration and NeoKeeper presentation. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTEditorLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Import the public hub, exact collision registration and NeoKeeper presentation." },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Function ImportNeoHubAssets constinit property declarations ********************
	static void NewProp_bReplaceExisting_SetBit(void* Obj)
	{
		((NeomonNXTEditorLibrary_eventImportNeoHubAssets_Parms*)Obj)->bReplaceExisting = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bReplaceExisting;
	static const UECodeGen_Private::FStrPropertyParams NewProp_OutReport;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTEditorLibrary_eventImportNeoHubAssets_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ImportNeoHubAssets constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ImportNeoHubAssets Property Definitions *******************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bReplaceExisting = { "bReplaceExisting", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTEditorLibrary_eventImportNeoHubAssets_Parms), &UHT_STATICS::NewProp_bReplaceExisting_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_OutReport = { "OutReport", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTEditorLibrary_eventImportNeoHubAssets_Parms, OutReport), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTEditorLibrary_eventImportNeoHubAssets_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bReplaceExisting,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutReport,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ImportNeoHubAssets Property Definitions *********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTEditorLibrary, nullptr, "ImportNeoHubAssets", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTEditorLibrary_eventImportNeoHubAssets_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTEditorLibrary_eventImportNeoHubAssets_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTEditorLibrary_ImportNeoHubAssets(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTEditorLibrary::execImportNeoHubAssets)
{
	P_GET_UBOOL(Z_Param_bReplaceExisting);
	P_GET_PROPERTY_REF(FStrProperty,Z_Param_Out_OutReport);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UNeomonNXTEditorLibrary::ImportNeoHubAssets(Z_Param_bReplaceExisting,Z_Param_Out_OutReport);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTEditorLibrary Function ImportNeoHubAssets ************************

// ********** Begin Class UNeomonNXTEditorLibrary Function ImportPlayableMapAssets *****************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTEditorLibrary_ImportPlayableMapAssets_Statics
struct UHT_STATICS
{
	struct NeomonNXTEditorLibrary_eventImportPlayableMapAssets_Parms
	{
		bool bReplaceExisting;
		FString OutReport;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Editor" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Installs all polished playable maps in place after source-hash and per-pixel collision validation; saves the cooked completion marker and build verification receipt. Stop PIE before running. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTEditorLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Installs all polished playable maps in place after source-hash and per-pixel collision validation; saves the cooked completion marker and build verification receipt. Stop PIE before running." },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Function ImportPlayableMapAssets constinit property declarations ***************
	static void NewProp_bReplaceExisting_SetBit(void* Obj)
	{
		((NeomonNXTEditorLibrary_eventImportPlayableMapAssets_Parms*)Obj)->bReplaceExisting = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bReplaceExisting;
	static const UECodeGen_Private::FStrPropertyParams NewProp_OutReport;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTEditorLibrary_eventImportPlayableMapAssets_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ImportPlayableMapAssets constinit property declarations *****************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ImportPlayableMapAssets Property Definitions **************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bReplaceExisting = { "bReplaceExisting", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTEditorLibrary_eventImportPlayableMapAssets_Parms), &UHT_STATICS::NewProp_bReplaceExisting_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_OutReport = { "OutReport", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTEditorLibrary_eventImportPlayableMapAssets_Parms, OutReport), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTEditorLibrary_eventImportPlayableMapAssets_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bReplaceExisting,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutReport,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ImportPlayableMapAssets Property Definitions ****************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTEditorLibrary, nullptr, "ImportPlayableMapAssets", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTEditorLibrary_eventImportPlayableMapAssets_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTEditorLibrary_eventImportPlayableMapAssets_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTEditorLibrary_ImportPlayableMapAssets(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTEditorLibrary::execImportPlayableMapAssets)
{
	P_GET_UBOOL(Z_Param_bReplaceExisting);
	P_GET_PROPERTY_REF(FStrProperty,Z_Param_Out_OutReport);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UNeomonNXTEditorLibrary::ImportPlayableMapAssets(Z_Param_bReplaceExisting,Z_Param_Out_OutReport);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTEditorLibrary Function ImportPlayableMapAssets *******************

// ********** Begin Class UNeomonNXTEditorLibrary Function ImportPresentationPolishAssets **********
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTEditorLibrary_ImportPresentationPolishAssets_Statics
struct UHT_STATICS
{
	struct NeomonNXTEditorLibrary_eventImportPresentationPolishAssets_Parms
	{
		bool bReplaceExisting;
		FString OutReport;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Editor" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Imports only the small canonical presentation set used by the polished HUD/battle UI. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTEditorLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Imports only the small canonical presentation set used by the polished HUD/battle UI." },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Function ImportPresentationPolishAssets constinit property declarations ********
	static void NewProp_bReplaceExisting_SetBit(void* Obj)
	{
		((NeomonNXTEditorLibrary_eventImportPresentationPolishAssets_Parms*)Obj)->bReplaceExisting = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bReplaceExisting;
	static const UECodeGen_Private::FStrPropertyParams NewProp_OutReport;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTEditorLibrary_eventImportPresentationPolishAssets_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ImportPresentationPolishAssets constinit property declarations **********
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ImportPresentationPolishAssets Property Definitions *******************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bReplaceExisting = { "bReplaceExisting", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTEditorLibrary_eventImportPresentationPolishAssets_Parms), &UHT_STATICS::NewProp_bReplaceExisting_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_OutReport = { "OutReport", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTEditorLibrary_eventImportPresentationPolishAssets_Parms, OutReport), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTEditorLibrary_eventImportPresentationPolishAssets_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bReplaceExisting,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutReport,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ImportPresentationPolishAssets Property Definitions *********************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTEditorLibrary, nullptr, "ImportPresentationPolishAssets", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTEditorLibrary_eventImportPresentationPolishAssets_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTEditorLibrary_eventImportPresentationPolishAssets_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTEditorLibrary_ImportPresentationPolishAssets(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTEditorLibrary::execImportPresentationPolishAssets)
{
	P_GET_UBOOL(Z_Param_bReplaceExisting);
	P_GET_PROPERTY_REF(FStrProperty,Z_Param_Out_OutReport);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UNeomonNXTEditorLibrary::ImportPresentationPolishAssets(Z_Param_bReplaceExisting,Z_Param_Out_OutReport);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTEditorLibrary Function ImportPresentationPolishAssets ************

// ********** Begin Class UNeomonNXTEditorLibrary Function ImportRelayPresentationAssets ***********
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTEditorLibrary_ImportRelayPresentationAssets_Statics
struct UHT_STATICS
{
	struct NeomonNXTEditorLibrary_eventImportRelayPresentationAssets_Parms
	{
		bool bReplaceExisting;
		FString OutReport;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Editor" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Imports Relay hero and all eight NeoBadges into stable UI assets without rebuilding public maps. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTEditorLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Imports Relay hero and all eight NeoBadges into stable UI assets without rebuilding public maps." },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Function ImportRelayPresentationAssets constinit property declarations *********
	static void NewProp_bReplaceExisting_SetBit(void* Obj)
	{
		((NeomonNXTEditorLibrary_eventImportRelayPresentationAssets_Parms*)Obj)->bReplaceExisting = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bReplaceExisting;
	static const UECodeGen_Private::FStrPropertyParams NewProp_OutReport;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTEditorLibrary_eventImportRelayPresentationAssets_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ImportRelayPresentationAssets constinit property declarations ***********
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ImportRelayPresentationAssets Property Definitions ********************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bReplaceExisting = { "bReplaceExisting", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTEditorLibrary_eventImportRelayPresentationAssets_Parms), &UHT_STATICS::NewProp_bReplaceExisting_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_OutReport = { "OutReport", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTEditorLibrary_eventImportRelayPresentationAssets_Parms, OutReport), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTEditorLibrary_eventImportRelayPresentationAssets_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bReplaceExisting,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutReport,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ImportRelayPresentationAssets Property Definitions **********************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTEditorLibrary, nullptr, "ImportRelayPresentationAssets", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTEditorLibrary_eventImportRelayPresentationAssets_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTEditorLibrary_eventImportRelayPresentationAssets_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTEditorLibrary_ImportRelayPresentationAssets(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTEditorLibrary::execImportRelayPresentationAssets)
{
	P_GET_UBOOL(Z_Param_bReplaceExisting);
	P_GET_PROPERTY_REF(FStrProperty,Z_Param_Out_OutReport);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UNeomonNXTEditorLibrary::ImportRelayPresentationAssets(Z_Param_bReplaceExisting,Z_Param_Out_OutReport);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTEditorLibrary Function ImportRelayPresentationAssets *************

// ********** Begin Class UNeomonNXTEditorLibrary Function ImportSeasonPresentationAssets **********
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTEditorLibrary_ImportSeasonPresentationAssets_Statics
struct UHT_STATICS
{
	struct NeomonNXTEditorLibrary_eventImportSeasonPresentationAssets_Parms
	{
		bool bReplaceExisting;
		FString OutReport;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Editor" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Imports only the private Season dashboard and transparent championship emblem. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTEditorLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Imports only the private Season dashboard and transparent championship emblem." },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Function ImportSeasonPresentationAssets constinit property declarations ********
	static void NewProp_bReplaceExisting_SetBit(void* Obj)
	{
		((NeomonNXTEditorLibrary_eventImportSeasonPresentationAssets_Parms*)Obj)->bReplaceExisting = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bReplaceExisting;
	static const UECodeGen_Private::FStrPropertyParams NewProp_OutReport;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTEditorLibrary_eventImportSeasonPresentationAssets_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ImportSeasonPresentationAssets constinit property declarations **********
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ImportSeasonPresentationAssets Property Definitions *******************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bReplaceExisting = { "bReplaceExisting", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTEditorLibrary_eventImportSeasonPresentationAssets_Parms), &UHT_STATICS::NewProp_bReplaceExisting_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_OutReport = { "OutReport", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTEditorLibrary_eventImportSeasonPresentationAssets_Parms, OutReport), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTEditorLibrary_eventImportSeasonPresentationAssets_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bReplaceExisting,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutReport,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ImportSeasonPresentationAssets Property Definitions *********************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTEditorLibrary, nullptr, "ImportSeasonPresentationAssets", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTEditorLibrary_eventImportSeasonPresentationAssets_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTEditorLibrary_eventImportSeasonPresentationAssets_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTEditorLibrary_ImportSeasonPresentationAssets(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTEditorLibrary::execImportSeasonPresentationAssets)
{
	P_GET_UBOOL(Z_Param_bReplaceExisting);
	P_GET_PROPERTY_REF(FStrProperty,Z_Param_Out_OutReport);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UNeomonNXTEditorLibrary::ImportSeasonPresentationAssets(Z_Param_bReplaceExisting,Z_Param_Out_OutReport);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTEditorLibrary Function ImportSeasonPresentationAssets ************

// ********** Begin Class UNeomonNXTEditorLibrary Function ImportVideoPresentationAssets ***********
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTEditorLibrary_ImportVideoPresentationAssets_Statics
struct UHT_STATICS
{
	struct NeomonNXTEditorLibrary_eventImportVideoPresentationAssets_Parms
	{
		bool bReplaceExisting;
		FString OutReport;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Editor" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Imports the Video settings header to its canonical cooked texture path without rebuilding levels. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTEditorLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Imports the Video settings header to its canonical cooked texture path without rebuilding levels." },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Function ImportVideoPresentationAssets constinit property declarations *********
	static void NewProp_bReplaceExisting_SetBit(void* Obj)
	{
		((NeomonNXTEditorLibrary_eventImportVideoPresentationAssets_Parms*)Obj)->bReplaceExisting = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bReplaceExisting;
	static const UECodeGen_Private::FStrPropertyParams NewProp_OutReport;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTEditorLibrary_eventImportVideoPresentationAssets_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ImportVideoPresentationAssets constinit property declarations ***********
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ImportVideoPresentationAssets Property Definitions ********************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bReplaceExisting = { "bReplaceExisting", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTEditorLibrary_eventImportVideoPresentationAssets_Parms), &UHT_STATICS::NewProp_bReplaceExisting_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_OutReport = { "OutReport", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTEditorLibrary_eventImportVideoPresentationAssets_Parms, OutReport), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTEditorLibrary_eventImportVideoPresentationAssets_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bReplaceExisting,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutReport,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ImportVideoPresentationAssets Property Definitions **********************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTEditorLibrary, nullptr, "ImportVideoPresentationAssets", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTEditorLibrary_eventImportVideoPresentationAssets_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTEditorLibrary_eventImportVideoPresentationAssets_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTEditorLibrary_ImportVideoPresentationAssets(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTEditorLibrary::execImportVideoPresentationAssets)
{
	P_GET_UBOOL(Z_Param_bReplaceExisting);
	P_GET_PROPERTY_REF(FStrProperty,Z_Param_Out_OutReport);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UNeomonNXTEditorLibrary::ImportVideoPresentationAssets(Z_Param_bReplaceExisting,Z_Param_Out_OutReport);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTEditorLibrary Function ImportVideoPresentationAssets *************

// ********** Begin Class UNeomonNXTEditorLibrary Function PreparePrivateNeoFarm *******************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTEditorLibrary_PreparePrivateNeoFarm_Statics
struct UHT_STATICS
{
	struct NeomonNXTEditorLibrary_eventPreparePrivateNeoFarm_Parms
	{
		FString OutReport;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Editor" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Imports or repairs only the private NeoFarm island sprite, its texture and its named looping music. Existing habitats and characters are preserved. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTEditorLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Imports or repairs only the private NeoFarm island sprite, its texture and its named looping music. Existing habitats and characters are preserved." },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Function PreparePrivateNeoFarm constinit property declarations *****************
	static const UECodeGen_Private::FStrPropertyParams NewProp_OutReport;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTEditorLibrary_eventPreparePrivateNeoFarm_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function PreparePrivateNeoFarm constinit property declarations *******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function PreparePrivateNeoFarm Property Definitions ****************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_OutReport = { "OutReport", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTEditorLibrary_eventPreparePrivateNeoFarm_Parms, OutReport), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTEditorLibrary_eventPreparePrivateNeoFarm_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutReport,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function PreparePrivateNeoFarm Property Definitions ******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTEditorLibrary, nullptr, "PreparePrivateNeoFarm", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTEditorLibrary_eventPreparePrivateNeoFarm_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTEditorLibrary_eventPreparePrivateNeoFarm_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTEditorLibrary_PreparePrivateNeoFarm(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTEditorLibrary::execPreparePrivateNeoFarm)
{
	P_GET_PROPERTY_REF(FStrProperty,Z_Param_Out_OutReport);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UNeomonNXTEditorLibrary::PreparePrivateNeoFarm(Z_Param_Out_OutReport);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTEditorLibrary Function PreparePrivateNeoFarm *********************

// ********** Begin Class UNeomonNXTEditorLibrary Function RepairBackgroundMusic *******************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTEditorLibrary_RepairBackgroundMusic_Statics
struct UHT_STATICS
{
	struct NeomonNXTEditorLibrary_eventRepairBackgroundMusic_Parms
	{
		FString OutReport;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Editor" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Repairs all canonical BGM loops in place and imports only missing tracks from retained RawAssets. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTEditorLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Repairs all canonical BGM loops in place and imports only missing tracks from retained RawAssets." },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Function RepairBackgroundMusic constinit property declarations *****************
	static const UECodeGen_Private::FStrPropertyParams NewProp_OutReport;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTEditorLibrary_eventRepairBackgroundMusic_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function RepairBackgroundMusic constinit property declarations *******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function RepairBackgroundMusic Property Definitions ****************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_OutReport = { "OutReport", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTEditorLibrary_eventRepairBackgroundMusic_Parms, OutReport), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTEditorLibrary_eventRepairBackgroundMusic_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutReport,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function RepairBackgroundMusic Property Definitions ******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTEditorLibrary, nullptr, "RepairBackgroundMusic", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTEditorLibrary_eventRepairBackgroundMusic_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTEditorLibrary_eventRepairBackgroundMusic_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTEditorLibrary_RepairBackgroundMusic(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTEditorLibrary::execRepairBackgroundMusic)
{
	P_GET_PROPERTY_REF(FStrProperty,Z_Param_Out_OutReport);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UNeomonNXTEditorLibrary::RepairBackgroundMusic(Z_Param_Out_OutReport);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTEditorLibrary Function RepairBackgroundMusic *********************

// ********** Begin Class UNeomonNXTEditorLibrary Function RepairFieldSpriteRendering **************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTEditorLibrary_RepairFieldSpriteRendering_Statics
struct UHT_STATICS
{
	struct NeomonNXTEditorLibrary_eventRepairFieldSpriteRendering_Parms
	{
		FString OutReport;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Editor" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Repairs existing sprite alpha/material/texture settings in place, imports the small presentation set, and registers dynamic content for cooking. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTEditorLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Repairs existing sprite alpha/material/texture settings in place, imports the small presentation set, and registers dynamic content for cooking." },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Function RepairFieldSpriteRendering constinit property declarations ************
	static const UECodeGen_Private::FStrPropertyParams NewProp_OutReport;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTEditorLibrary_eventRepairFieldSpriteRendering_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function RepairFieldSpriteRendering constinit property declarations **************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function RepairFieldSpriteRendering Property Definitions ***********************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_OutReport = { "OutReport", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTEditorLibrary_eventRepairFieldSpriteRendering_Parms, OutReport), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTEditorLibrary_eventRepairFieldSpriteRendering_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutReport,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function RepairFieldSpriteRendering Property Definitions *************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTEditorLibrary, nullptr, "RepairFieldSpriteRendering", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTEditorLibrary_eventRepairFieldSpriteRendering_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTEditorLibrary_eventRepairFieldSpriteRendering_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTEditorLibrary_RepairFieldSpriteRendering(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTEditorLibrary::execRepairFieldSpriteRendering)
{
	P_GET_PROPERTY_REF(FStrProperty,Z_Param_Out_OutReport);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UNeomonNXTEditorLibrary::RepairFieldSpriteRendering(Z_Param_Out_OutReport);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTEditorLibrary Function RepairFieldSpriteRendering ****************

// ********** Begin Class UNeomonNXTEditorLibrary Function RepairPackagedStartup *******************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTEditorLibrary_RepairPackagedStartup_Statics
struct UHT_STATICS
{
	struct NeomonNXTEditorLibrary_eventRepairPackagedStartup_Parms
	{
		FString OutReport;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Editor" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Repairs saved startup configuration and cooking without rebuilding PublicWorld or changing the open editor level. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTEditorLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Repairs saved startup configuration and cooking without rebuilding PublicWorld or changing the open editor level." },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Function RepairPackagedStartup constinit property declarations *****************
	static const UECodeGen_Private::FStrPropertyParams NewProp_OutReport;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTEditorLibrary_eventRepairPackagedStartup_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function RepairPackagedStartup constinit property declarations *******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function RepairPackagedStartup Property Definitions ****************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_OutReport = { "OutReport", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTEditorLibrary_eventRepairPackagedStartup_Parms, OutReport), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTEditorLibrary_eventRepairPackagedStartup_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutReport,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function RepairPackagedStartup Property Definitions ******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTEditorLibrary, nullptr, "RepairPackagedStartup", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTEditorLibrary_eventRepairPackagedStartup_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTEditorLibrary_eventRepairPackagedStartup_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTEditorLibrary_RepairPackagedStartup(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTEditorLibrary::execRepairPackagedStartup)
{
	P_GET_PROPERTY_REF(FStrProperty,Z_Param_Out_OutReport);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UNeomonNXTEditorLibrary::RepairPackagedStartup(Z_Param_Out_OutReport);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTEditorLibrary Function RepairPackagedStartup *********************

// ********** Begin Class UNeomonNXTEditorLibrary Function RepairSoundEffects **********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTEditorLibrary_RepairSoundEffects_Statics
struct UHT_STATICS
{
	struct NeomonNXTEditorLibrary_eventRepairSoundEffects_Parms
	{
		FString OutReport;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Editor" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Imports missing original sound effects and repairs their non-looping settings, without changing background music. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTEditorLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Imports missing original sound effects and repairs their non-looping settings, without changing background music." },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Function RepairSoundEffects constinit property declarations ********************
	static const UECodeGen_Private::FStrPropertyParams NewProp_OutReport;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTEditorLibrary_eventRepairSoundEffects_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function RepairSoundEffects constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function RepairSoundEffects Property Definitions *******************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_OutReport = { "OutReport", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTEditorLibrary_eventRepairSoundEffects_Parms, OutReport), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTEditorLibrary_eventRepairSoundEffects_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutReport,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function RepairSoundEffects Property Definitions *********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTEditorLibrary, nullptr, "RepairSoundEffects", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTEditorLibrary_eventRepairSoundEffects_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTEditorLibrary_eventRepairSoundEffects_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTEditorLibrary_RepairSoundEffects(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTEditorLibrary::execRepairSoundEffects)
{
	P_GET_PROPERTY_REF(FStrProperty,Z_Param_Out_OutReport);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UNeomonNXTEditorLibrary::RepairSoundEffects(Z_Param_Out_OutReport);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTEditorLibrary Function RepairSoundEffects ************************

// ********** Begin Class UNeomonNXTEditorLibrary **************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UNeomonNXTEditorLibrary_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Editor-only, one-click setup/import helpers for the Neomon NXT plugin. */" },
#endif
		{ "IncludePath", "NeomonNXTEditorLibrary.h" },
		{ "ModuleRelativePath", "Public/NeomonNXTEditorLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Editor-only, one-click setup/import helpers for the Neomon NXT plugin." },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Class UNeomonNXTEditorLibrary constinit property declarations ******************
// ********** End Class UNeomonNXTEditorLibrary constinit property declarations ********************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("BuildCompleteGameContent"), .Pointer = &UNeomonNXTEditorLibrary::execBuildCompleteGameContent },
		{ .NameUTF8 = UTF8TEXT("BuildStarterLevels"), .Pointer = &UNeomonNXTEditorLibrary::execBuildStarterLevels },
		{ .NameUTF8 = UTF8TEXT("ConfigureLevelCustomDepth"), .Pointer = &UNeomonNXTEditorLibrary::execConfigureLevelCustomDepth },
		{ .NameUTF8 = UTF8TEXT("ConfigureProjectForNeomonNXT"), .Pointer = &UNeomonNXTEditorLibrary::execConfigureProjectForNeomonNXT },
		{ .NameUTF8 = UTF8TEXT("ImportAllBundledAssets"), .Pointer = &UNeomonNXTEditorLibrary::execImportAllBundledAssets },
		{ .NameUTF8 = UTF8TEXT("ImportChroniclesPresentationAssets"), .Pointer = &UNeomonNXTEditorLibrary::execImportChroniclesPresentationAssets },
		{ .NameUTF8 = UTF8TEXT("ImportCommunityPresentationAssets"), .Pointer = &UNeomonNXTEditorLibrary::execImportCommunityPresentationAssets },
		{ .NameUTF8 = UTF8TEXT("ImportCoreAssets"), .Pointer = &UNeomonNXTEditorLibrary::execImportCoreAssets },
		{ .NameUTF8 = UTF8TEXT("ImportFirewallRosterAssets"), .Pointer = &UNeomonNXTEditorLibrary::execImportFirewallRosterAssets },
		{ .NameUTF8 = UTF8TEXT("ImportFrontlineBattlefields"), .Pointer = &UNeomonNXTEditorLibrary::execImportFrontlineBattlefields },
		{ .NameUTF8 = UTF8TEXT("ImportFullTamerRosterAssets"), .Pointer = &UNeomonNXTEditorLibrary::execImportFullTamerRosterAssets },
		{ .NameUTF8 = UTF8TEXT("ImportGhostLinePresentationAssets"), .Pointer = &UNeomonNXTEditorLibrary::execImportGhostLinePresentationAssets },
		{ .NameUTF8 = UTF8TEXT("ImportNeoCarePresentationAssets"), .Pointer = &UNeomonNXTEditorLibrary::execImportNeoCarePresentationAssets },
		{ .NameUTF8 = UTF8TEXT("ImportNeoHubAssets"), .Pointer = &UNeomonNXTEditorLibrary::execImportNeoHubAssets },
		{ .NameUTF8 = UTF8TEXT("ImportPlayableMapAssets"), .Pointer = &UNeomonNXTEditorLibrary::execImportPlayableMapAssets },
		{ .NameUTF8 = UTF8TEXT("ImportPresentationPolishAssets"), .Pointer = &UNeomonNXTEditorLibrary::execImportPresentationPolishAssets },
		{ .NameUTF8 = UTF8TEXT("ImportRelayPresentationAssets"), .Pointer = &UNeomonNXTEditorLibrary::execImportRelayPresentationAssets },
		{ .NameUTF8 = UTF8TEXT("ImportSeasonPresentationAssets"), .Pointer = &UNeomonNXTEditorLibrary::execImportSeasonPresentationAssets },
		{ .NameUTF8 = UTF8TEXT("ImportVideoPresentationAssets"), .Pointer = &UNeomonNXTEditorLibrary::execImportVideoPresentationAssets },
		{ .NameUTF8 = UTF8TEXT("PreparePrivateNeoFarm"), .Pointer = &UNeomonNXTEditorLibrary::execPreparePrivateNeoFarm },
		{ .NameUTF8 = UTF8TEXT("RepairBackgroundMusic"), .Pointer = &UNeomonNXTEditorLibrary::execRepairBackgroundMusic },
		{ .NameUTF8 = UTF8TEXT("RepairFieldSpriteRendering"), .Pointer = &UNeomonNXTEditorLibrary::execRepairFieldSpriteRendering },
		{ .NameUTF8 = UTF8TEXT("RepairPackagedStartup"), .Pointer = &UNeomonNXTEditorLibrary::execRepairPackagedStartup },
		{ .NameUTF8 = UTF8TEXT("RepairSoundEffects"), .Pointer = &UNeomonNXTEditorLibrary::execRepairSoundEffects },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UNeomonNXTEditorLibrary_BuildCompleteGameContent, "BuildCompleteGameContent" }, // 55e65935ee75aa7d9337f72655373896fda43be4
		{ &Z_Construct_UFunction_UNeomonNXTEditorLibrary_BuildStarterLevels, "BuildStarterLevels" }, // 895ff876c9864f67255f4275fdee246820f3af9e
		{ &Z_Construct_UFunction_UNeomonNXTEditorLibrary_ConfigureLevelCustomDepth, "ConfigureLevelCustomDepth" }, // 8b41cfca5148ff84ab1a50919896b548dc898e91
		{ &Z_Construct_UFunction_UNeomonNXTEditorLibrary_ConfigureProjectForNeomonNXT, "ConfigureProjectForNeomonNXT" }, // cf49c5d3a8cba0d5f8d5cfd3f32818c5dbe02125
		{ &Z_Construct_UFunction_UNeomonNXTEditorLibrary_ImportAllBundledAssets, "ImportAllBundledAssets" }, // 733267fac136bd1ece3764cb99cb03c3a723a517
		{ &Z_Construct_UFunction_UNeomonNXTEditorLibrary_ImportChroniclesPresentationAssets, "ImportChroniclesPresentationAssets" }, // 1cde61f435e2a1aec2108f05efebbd9e57c1e4f1
		{ &Z_Construct_UFunction_UNeomonNXTEditorLibrary_ImportCommunityPresentationAssets, "ImportCommunityPresentationAssets" }, // 7e2f55d11419114f7cbaff1aa693b5823e96a0d7
		{ &Z_Construct_UFunction_UNeomonNXTEditorLibrary_ImportCoreAssets, "ImportCoreAssets" }, // b66c3179280bce67e5cee4049784d771644655c6
		{ &Z_Construct_UFunction_UNeomonNXTEditorLibrary_ImportFirewallRosterAssets, "ImportFirewallRosterAssets" }, // 75827496647d6b7e78d185403470e04da09975b4
		{ &Z_Construct_UFunction_UNeomonNXTEditorLibrary_ImportFrontlineBattlefields, "ImportFrontlineBattlefields" }, // 5aac6fda42c6e269bcfdefa7c16c8ae71a1bb490
		{ &Z_Construct_UFunction_UNeomonNXTEditorLibrary_ImportFullTamerRosterAssets, "ImportFullTamerRosterAssets" }, // a9f3aebf06f9ac9868a8a1807abd1571ef7da05c
		{ &Z_Construct_UFunction_UNeomonNXTEditorLibrary_ImportGhostLinePresentationAssets, "ImportGhostLinePresentationAssets" }, // dbc3739517b27d89b00e13894e1869a89a536a58
		{ &Z_Construct_UFunction_UNeomonNXTEditorLibrary_ImportNeoCarePresentationAssets, "ImportNeoCarePresentationAssets" }, // ce6231c6b7815a5e28368883afa1a103b6c04960
		{ &Z_Construct_UFunction_UNeomonNXTEditorLibrary_ImportNeoHubAssets, "ImportNeoHubAssets" }, // 25388d3a28a1e3caa830882ce6f0f9256d5d6574
		{ &Z_Construct_UFunction_UNeomonNXTEditorLibrary_ImportPlayableMapAssets, "ImportPlayableMapAssets" }, // bbbca872f9afc8e62e23ada48070b552d6f41ca1
		{ &Z_Construct_UFunction_UNeomonNXTEditorLibrary_ImportPresentationPolishAssets, "ImportPresentationPolishAssets" }, // 211c59b72753f6587c2c8927a81834fbf89d08eb
		{ &Z_Construct_UFunction_UNeomonNXTEditorLibrary_ImportRelayPresentationAssets, "ImportRelayPresentationAssets" }, // a44936865cf9f32d3112f56579eee0a03a24f6f6
		{ &Z_Construct_UFunction_UNeomonNXTEditorLibrary_ImportSeasonPresentationAssets, "ImportSeasonPresentationAssets" }, // 13ae1faf38ad77964d265bd7f15a13896733a9f6
		{ &Z_Construct_UFunction_UNeomonNXTEditorLibrary_ImportVideoPresentationAssets, "ImportVideoPresentationAssets" }, // 587a56bca71b2158c055cd8754697f89c5fd7cc5
		{ &Z_Construct_UFunction_UNeomonNXTEditorLibrary_PreparePrivateNeoFarm, "PreparePrivateNeoFarm" }, // 879a9fb216a95e4fc6db6f0b9cc0c8b20bb5121b
		{ &Z_Construct_UFunction_UNeomonNXTEditorLibrary_RepairBackgroundMusic, "RepairBackgroundMusic" }, // 5ead8d5d2c42f4df8c5efc6519bc12bf7f495c1a
		{ &Z_Construct_UFunction_UNeomonNXTEditorLibrary_RepairFieldSpriteRendering, "RepairFieldSpriteRendering" }, // 6427567347408dafa4657999df0fd4e555e3d62f
		{ &Z_Construct_UFunction_UNeomonNXTEditorLibrary_RepairPackagedStartup, "RepairPackagedStartup" }, // 706b4ac4cc7beef632a8474ad330d802774c8538
		{ &Z_Construct_UFunction_UNeomonNXTEditorLibrary_RepairSoundEffects, "RepairSoundEffects" }, // 9f80e81624c7b3c893b6fb85cc5b4dfc7892ffcf
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UNeomonNXTEditorLibrary>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UBlueprintFunctionLibrary,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTEditor,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UNeomonNXTEditorLibrary,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	0,
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static void UNeomonNXTEditorLibrary_StaticRegisterNativesUNeomonNXTEditorLibrary()
{
	UClass* Class = UNeomonNXTEditorLibrary::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UNeomonNXTEditorLibrary;
UClass* Z_Construct_UClass_UNeomonNXTEditorLibrary(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UNeomonNXTEditorLibrary;
		if (!Z_Registration_Info_UClass_UNeomonNXTEditorLibrary.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("NeomonNXTEditorLibrary"),
				Z_Registration_Info_UClass_UNeomonNXTEditorLibrary.InnerSingleton,
				UNeomonNXTEditorLibrary_StaticRegisterNativesUNeomonNXTEditorLibrary,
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
		return Z_Registration_Info_UClass_UNeomonNXTEditorLibrary.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UNeomonNXTEditorLibrary.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UNeomonNXTEditorLibrary.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UNeomonNXTEditorLibrary.OuterSingleton;
}
#undef UHT_STATICS
UNeomonNXTEditorLibrary::UNeomonNXTEditorLibrary(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UNeomonNXTEditorLibrary);
UNeomonNXTEditorLibrary::~UNeomonNXTEditorLibrary() {}
// ********** End Class UNeomonNXTEditorLibrary ****************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTEditor_Public_NeomonNXTEditorLibrary_h__Script_NeomonNXTEditor_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UNeomonNXTEditorLibrary, TEXT("UNeomonNXTEditorLibrary"), &Z_Registration_Info_UClass_UNeomonNXTEditorLibrary, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UNeomonNXTEditorLibrary), 192327721U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTEditor_Public_NeomonNXTEditorLibrary_h__Script_NeomonNXTEditor_a1103950b204ffd25e36056d8acd9ee74672ec76{
	TEXT("/Script/NeomonNXTEditor"),
	UHT_STATICS::ClassInfo, UE_ARRAY_COUNT(UHT_STATICS::ClassInfo),
	nullptr, 0,
	nullptr, 0,
	nullptr, 0,
};
#undef UHT_STATICS
// ********** End Registration *********************************************************************
#undef UHT_STRUCT_BASE

PRAGMA_ENABLE_DEPRECATION_WARNINGS
