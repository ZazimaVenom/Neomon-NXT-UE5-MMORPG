// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NeomonNXTProfileSubsystem.h"
#include "Engine/GameInstance.h"
#include "NeomonNXTTypes.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeNeomonNXTProfileSubsystem() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UGameInstanceSubsystem(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTProfileSubsystem(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonPlayerProfile(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonSeasonArchive(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonSeasonArchivePage(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTProfileSubsystem(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UNeomonNXTProfileSubsystem Function DeleteProfile ************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTProfileSubsystem_DeleteProfile_Statics
struct UHT_STATICS
{
	struct NeomonNXTProfileSubsystem_eventDeleteProfile_Parms
	{
		FString AccountId;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Persistence" },
		{ "ModuleRelativePath", "Public/NeomonNXTProfileSubsystem.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AccountId_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function DeleteProfile constinit property declarations *************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_AccountId;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTProfileSubsystem_eventDeleteProfile_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function DeleteProfile constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function DeleteProfile Property Definitions ************************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_AccountId = { "AccountId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTProfileSubsystem_eventDeleteProfile_Parms, AccountId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AccountId_MetaData), NewProp_AccountId_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTProfileSubsystem_eventDeleteProfile_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_AccountId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function DeleteProfile Property Definitions **************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTProfileSubsystem, nullptr, "DeleteProfile", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTProfileSubsystem_eventDeleteProfile_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTProfileSubsystem_eventDeleteProfile_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTProfileSubsystem_DeleteProfile(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTProfileSubsystem::execDeleteProfile)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_AccountId);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->DeleteProfile(Z_Param_AccountId);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTProfileSubsystem Function DeleteProfile **************************

// ********** Begin Class UNeomonNXTProfileSubsystem Function LoadProfile **************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTProfileSubsystem_LoadProfile_Statics
struct UHT_STATICS
{
	struct NeomonNXTProfileSubsystem_eventLoadProfile_Parms
	{
		FString AccountId;
		FString Username;
		FNeomonPlayerProfile OutProfile;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Persistence" },
		{ "ModuleRelativePath", "Public/NeomonNXTProfileSubsystem.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AccountId_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Username_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function LoadProfile constinit property declarations ***************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_AccountId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Username;
	static const UECodeGen_Private::FStructPropertyParams NewProp_OutProfile;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTProfileSubsystem_eventLoadProfile_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function LoadProfile constinit property declarations *****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function LoadProfile Property Definitions **************************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_AccountId = { "AccountId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTProfileSubsystem_eventLoadProfile_Parms, AccountId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AccountId_MetaData), NewProp_AccountId_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Username = { "Username", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTProfileSubsystem_eventLoadProfile_Parms, Username), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Username_MetaData), NewProp_Username_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_OutProfile = { "OutProfile", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTProfileSubsystem_eventLoadProfile_Parms, OutProfile), Z_Construct_UScriptStruct_FNeomonPlayerProfile, METADATA_PARAMS(0, nullptr) }; // 4fd06c5c894bc15c2194008f07d6a784cb2e59f0
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTProfileSubsystem_eventLoadProfile_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_AccountId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Username,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutProfile,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function LoadProfile Property Definitions ****************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTProfileSubsystem, nullptr, "LoadProfile", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTProfileSubsystem_eventLoadProfile_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTProfileSubsystem_eventLoadProfile_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTProfileSubsystem_LoadProfile(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTProfileSubsystem::execLoadProfile)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_AccountId);
	P_GET_PROPERTY(FStrProperty,Z_Param_Username);
	P_GET_STRUCT_REF(FNeomonPlayerProfile,Z_Param_Out_OutProfile);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->LoadProfile(Z_Param_AccountId,Z_Param_Username,Z_Param_Out_OutProfile);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTProfileSubsystem Function LoadProfile ****************************

// ********** Begin Class UNeomonNXTProfileSubsystem Function LoadSeasonArchive ********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTProfileSubsystem_LoadSeasonArchive_Statics
struct UHT_STATICS
{
	struct NeomonNXTProfileSubsystem_eventLoadSeasonArchive_Parms
	{
		FNeomonPlayerProfile Profile;
		int32 Page;
		int32 PageSize;
		FNeomonSeasonArchivePage OutPage;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Persistence" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Reads private history through the last accepted profile week, including pending server-memory records. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTProfileSubsystem.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Reads private history through the last accepted profile week, including pending server-memory records." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Profile_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function LoadSeasonArchive constinit property declarations *********************
	static const UECodeGen_Private::FStructPropertyParams NewProp_Profile;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Page;
	static const UECodeGen_Private::FIntPropertyParams NewProp_PageSize;
	static const UECodeGen_Private::FStructPropertyParams NewProp_OutPage;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTProfileSubsystem_eventLoadSeasonArchive_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function LoadSeasonArchive constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function LoadSeasonArchive Property Definitions ********************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Profile = { "Profile", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTProfileSubsystem_eventLoadSeasonArchive_Parms, Profile), Z_Construct_UScriptStruct_FNeomonPlayerProfile, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Profile_MetaData), NewProp_Profile_MetaData) }; // 4fd06c5c894bc15c2194008f07d6a784cb2e59f0
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_Page = { "Page", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTProfileSubsystem_eventLoadSeasonArchive_Parms, Page), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_PageSize = { "PageSize", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTProfileSubsystem_eventLoadSeasonArchive_Parms, PageSize), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_OutPage = { "OutPage", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTProfileSubsystem_eventLoadSeasonArchive_Parms, OutPage), Z_Construct_UScriptStruct_FNeomonSeasonArchivePage, METADATA_PARAMS(0, nullptr) }; // 30f4d6f3aae35067df155a9cc228a08c69231983
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTProfileSubsystem_eventLoadSeasonArchive_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Profile,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Page,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PageSize,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutPage,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function LoadSeasonArchive Property Definitions **********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTProfileSubsystem, nullptr, "LoadSeasonArchive", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTProfileSubsystem_eventLoadSeasonArchive_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTProfileSubsystem_eventLoadSeasonArchive_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTProfileSubsystem_LoadSeasonArchive(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTProfileSubsystem::execLoadSeasonArchive)
{
	P_GET_STRUCT_REF(FNeomonPlayerProfile,Z_Param_Out_Profile);
	P_GET_PROPERTY(FIntProperty,Z_Param_Page);
	P_GET_PROPERTY(FIntProperty,Z_Param_PageSize);
	P_GET_STRUCT_REF(FNeomonSeasonArchivePage,Z_Param_Out_OutPage);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->LoadSeasonArchive(Z_Param_Out_Profile,Z_Param_Page,Z_Param_PageSize,Z_Param_Out_OutPage);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTProfileSubsystem Function LoadSeasonArchive **********************

// ********** Begin Class UNeomonNXTProfileSubsystem Function SaveProfile **************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTProfileSubsystem_SaveProfile_Statics
struct UHT_STATICS
{
	struct NeomonNXTProfileSubsystem_eventSaveProfile_Parms
	{
		FNeomonPlayerProfile Profile;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Persistence" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Accepts authoritative progress. With autosaves OFF this retains a value snapshot in server memory only. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTProfileSubsystem.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Accepts authoritative progress. With autosaves OFF this retains a value snapshot in server memory only." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Profile_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function SaveProfile constinit property declarations ***************************
	static const UECodeGen_Private::FStructPropertyParams NewProp_Profile;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTProfileSubsystem_eventSaveProfile_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SaveProfile constinit property declarations *****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SaveProfile Property Definitions **************************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Profile = { "Profile", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTProfileSubsystem_eventSaveProfile_Parms, Profile), Z_Construct_UScriptStruct_FNeomonPlayerProfile, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Profile_MetaData), NewProp_Profile_MetaData) }; // 4fd06c5c894bc15c2194008f07d6a784cb2e59f0
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTProfileSubsystem_eventSaveProfile_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Profile,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function SaveProfile Property Definitions ****************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTProfileSubsystem, nullptr, "SaveProfile", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTProfileSubsystem_eventSaveProfile_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTProfileSubsystem_eventSaveProfile_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTProfileSubsystem_SaveProfile(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTProfileSubsystem::execSaveProfile)
{
	P_GET_STRUCT_REF(FNeomonPlayerProfile,Z_Param_Out_Profile);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->SaveProfile(Z_Param_Out_Profile);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTProfileSubsystem Function SaveProfile ****************************

// ********** Begin Class UNeomonNXTProfileSubsystem ***********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UNeomonNXTProfileSubsystem_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "IncludePath", "NeomonNXTProfileSubsystem.h" },
		{ "ModuleRelativePath", "Public/NeomonNXTProfileSubsystem.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SessionProfiles_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Value snapshots outlive PlayerController/PlayerState destruction, but not the server process.\n" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTProfileSubsystem.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Value snapshots outlive PlayerController/PlayerState destruction, but not the server process." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DeferredSeasonRecords_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTProfileSubsystem.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UNeomonNXTProfileSubsystem constinit property declarations ***************
	static const UECodeGen_Private::FStructPropertyParams NewProp_SessionProfiles_ValueProp;
	static const UECodeGen_Private::FStrPropertyParams NewProp_SessionProfiles_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_SessionProfiles;
	static const UECodeGen_Private::FStructPropertyParams NewProp_DeferredSeasonRecords_ValueProp;
	static const UECodeGen_Private::FStrPropertyParams NewProp_DeferredSeasonRecords_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_DeferredSeasonRecords;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UNeomonNXTProfileSubsystem constinit property declarations *****************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("DeleteProfile"), .Pointer = &UNeomonNXTProfileSubsystem::execDeleteProfile },
		{ .NameUTF8 = UTF8TEXT("LoadProfile"), .Pointer = &UNeomonNXTProfileSubsystem::execLoadProfile },
		{ .NameUTF8 = UTF8TEXT("LoadSeasonArchive"), .Pointer = &UNeomonNXTProfileSubsystem::execLoadSeasonArchive },
		{ .NameUTF8 = UTF8TEXT("SaveProfile"), .Pointer = &UNeomonNXTProfileSubsystem::execSaveProfile },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UNeomonNXTProfileSubsystem_DeleteProfile, "DeleteProfile" }, // a443558eeb3facbbe6b0e439f79e101d9325cd8c
		{ &Z_Construct_UFunction_UNeomonNXTProfileSubsystem_LoadProfile, "LoadProfile" }, // 07d7977d0204a278112309d5b4cf30e4141444f6
		{ &Z_Construct_UFunction_UNeomonNXTProfileSubsystem_LoadSeasonArchive, "LoadSeasonArchive" }, // 514cdfe7f7f760395c88dacc7b708c8efdbdb91d
		{ &Z_Construct_UFunction_UNeomonNXTProfileSubsystem_SaveProfile, "SaveProfile" }, // f599aeb1e7be4ecebebf870ccba9434aab0fb038
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UNeomonNXTProfileSubsystem>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UNeomonNXTProfileSubsystem Property Definitions **************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_SessionProfiles_ValueProp = { "SessionProfiles", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 1, Z_Construct_UScriptStruct_FNeomonPlayerProfile, METADATA_PARAMS(0, nullptr) }; // 4fd06c5c894bc15c2194008f07d6a784cb2e59f0
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_SessionProfiles_Key_KeyProp = { "SessionProfiles_Key", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FMapPropertyParams UHT_STATICS::NewProp_SessionProfiles = { "SessionProfiles", nullptr, (EPropertyFlags)0x0040000000002000, UECodeGen_Private::EPropertyGenFlags::Map, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTProfileSubsystem, SessionProfiles), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SessionProfiles_MetaData), NewProp_SessionProfiles_MetaData) }; // 4fd06c5c894bc15c2194008f07d6a784cb2e59f0
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_DeferredSeasonRecords_ValueProp = { "DeferredSeasonRecords", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 1, Z_Construct_UScriptStruct_FNeomonSeasonArchive, METADATA_PARAMS(0, nullptr) }; // 9e6b11beab53f47354db96b8d7613d7a0e4a0346
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_DeferredSeasonRecords_Key_KeyProp = { "DeferredSeasonRecords_Key", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FMapPropertyParams UHT_STATICS::NewProp_DeferredSeasonRecords = { "DeferredSeasonRecords", nullptr, (EPropertyFlags)0x0040000000002000, UECodeGen_Private::EPropertyGenFlags::Map, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTProfileSubsystem, DeferredSeasonRecords), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DeferredSeasonRecords_MetaData), NewProp_DeferredSeasonRecords_MetaData) }; // 9e6b11beab53f47354db96b8d7613d7a0e4a0346
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SessionProfiles_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SessionProfiles_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SessionProfiles,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_DeferredSeasonRecords_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_DeferredSeasonRecords_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_DeferredSeasonRecords,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UNeomonNXTProfileSubsystem Property Definitions ****************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UGameInstanceSubsystem,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UNeomonNXTProfileSubsystem,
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
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static void UNeomonNXTProfileSubsystem_StaticRegisterNativesUNeomonNXTProfileSubsystem()
{
	UClass* Class = UNeomonNXTProfileSubsystem::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UNeomonNXTProfileSubsystem;
UClass* Z_Construct_UClass_UNeomonNXTProfileSubsystem(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UNeomonNXTProfileSubsystem;
		if (!Z_Registration_Info_UClass_UNeomonNXTProfileSubsystem.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("NeomonNXTProfileSubsystem"),
				Z_Registration_Info_UClass_UNeomonNXTProfileSubsystem.InnerSingleton,
				UNeomonNXTProfileSubsystem_StaticRegisterNativesUNeomonNXTProfileSubsystem,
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
		return Z_Registration_Info_UClass_UNeomonNXTProfileSubsystem.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UNeomonNXTProfileSubsystem.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UNeomonNXTProfileSubsystem.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UNeomonNXTProfileSubsystem.OuterSingleton;
}
#undef UHT_STATICS
UNeomonNXTProfileSubsystem::UNeomonNXTProfileSubsystem(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UNeomonNXTProfileSubsystem);
UNeomonNXTProfileSubsystem::~UNeomonNXTProfileSubsystem() {}
// ********** End Class UNeomonNXTProfileSubsystem *************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTProfileSubsystem_h__Script_NeomonNXTRuntime_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UNeomonNXTProfileSubsystem, TEXT("UNeomonNXTProfileSubsystem"), &Z_Registration_Info_UClass_UNeomonNXTProfileSubsystem, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UNeomonNXTProfileSubsystem), 1849242160U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTProfileSubsystem_h__Script_NeomonNXTRuntime_252fcd1112004def48c0c746b825e9a9531807e9{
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
