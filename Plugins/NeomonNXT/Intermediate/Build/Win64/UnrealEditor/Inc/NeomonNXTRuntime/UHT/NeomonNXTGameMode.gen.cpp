// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NeomonNXTGameMode.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeNeomonNXTGameMode() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_AGameModeBase(ETypeConstructPhase);
COREUOBJECT_API UClass* Z_Construct_UClass_UClass(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_ANeomonNXTGameMode(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_ANeomonNXTBattleActor(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_ANeomonNXTGameMode(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_ANeomonNXTPlayerController(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_ANeomonNXTPlayerState(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class ANeomonNXTGameMode Function SaveAllPlayers *******************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTGameMode_SaveAllPlayers_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Persistence" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameMode.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function SaveAllPlayers constinit property declarations ************************
// ********** End Function SaveAllPlayers constinit property declarations **************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTGameMode, nullptr, "SaveAllPlayers", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_ANeomonNXTGameMode_SaveAllPlayers(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTGameMode::execSaveAllPlayers)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SaveAllPlayers();
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTGameMode Function SaveAllPlayers *********************************

// ********** Begin Class ANeomonNXTGameMode Function SavePlayer ***********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTGameMode_SavePlayer_Statics
struct UHT_STATICS
{
	struct NeomonNXTGameMode_eventSavePlayer_Parms
	{
		ANeomonNXTPlayerState* PlayerState;
		bool bAllowAutomaticWrite;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Persistence" },
		{ "CPP_Default_bAllowAutomaticWrite", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameMode.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function SavePlayer constinit property declarations ****************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_PlayerState;
	static void NewProp_bAllowAutomaticWrite_SetBit(void* Obj)
	{
		((NeomonNXTGameMode_eventSavePlayer_Parms*)Obj)->bAllowAutomaticWrite = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bAllowAutomaticWrite;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTGameMode_eventSavePlayer_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SavePlayer constinit property declarations ******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SavePlayer Property Definitions ***************************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_PlayerState = { "PlayerState", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTGameMode_eventSavePlayer_Parms, PlayerState), Z_Construct_UClass_ANeomonNXTPlayerState, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bAllowAutomaticWrite = { "bAllowAutomaticWrite", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTGameMode_eventSavePlayer_Parms), &UHT_STATICS::NewProp_bAllowAutomaticWrite_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTGameMode_eventSavePlayer_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PlayerState,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bAllowAutomaticWrite,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function SavePlayer Property Definitions *****************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTGameMode, nullptr, "SavePlayer", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTGameMode_eventSavePlayer_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTGameMode_eventSavePlayer_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTGameMode_SavePlayer(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTGameMode::execSavePlayer)
{
	P_GET_OBJECT(ANeomonNXTPlayerState,Z_Param_PlayerState);
	P_GET_UBOOL(Z_Param_bAllowAutomaticWrite);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->SavePlayer(Z_Param_PlayerState,Z_Param_bAllowAutomaticWrite);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTGameMode Function SavePlayer *************************************

// ********** Begin Class ANeomonNXTGameMode Function StartAIRivalBattleFor ************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTGameMode_StartAIRivalBattleFor_Statics
struct UHT_STATICS
{
	struct NeomonNXTGameMode_eventStartAIRivalBattleFor_Parms
	{
		ANeomonNXTPlayerController* Controller;
		FString RivalId;
		FString OutError;
		ANeomonNXTBattleActor* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Battle" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameMode.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RivalId_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function StartAIRivalBattleFor constinit property declarations *****************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Controller;
	static const UECodeGen_Private::FStrPropertyParams NewProp_RivalId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_OutError;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function StartAIRivalBattleFor constinit property declarations *******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function StartAIRivalBattleFor Property Definitions ****************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Controller = { "Controller", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTGameMode_eventStartAIRivalBattleFor_Parms, Controller), Z_Construct_UClass_ANeomonNXTPlayerController, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_RivalId = { "RivalId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTGameMode_eventStartAIRivalBattleFor_Parms, RivalId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RivalId_MetaData), NewProp_RivalId_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_OutError = { "OutError", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTGameMode_eventStartAIRivalBattleFor_Parms, OutError), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTGameMode_eventStartAIRivalBattleFor_Parms, ReturnValue), Z_Construct_UClass_ANeomonNXTBattleActor, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Controller,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RivalId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutError,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function StartAIRivalBattleFor Property Definitions ******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTGameMode, nullptr, "StartAIRivalBattleFor", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTGameMode_eventStartAIRivalBattleFor_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTGameMode_eventStartAIRivalBattleFor_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTGameMode_StartAIRivalBattleFor(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTGameMode::execStartAIRivalBattleFor)
{
	P_GET_OBJECT(ANeomonNXTPlayerController,Z_Param_Controller);
	P_GET_PROPERTY(FStrProperty,Z_Param_RivalId);
	P_GET_PROPERTY_REF(FStrProperty,Z_Param_Out_OutError);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(ANeomonNXTBattleActor**)Z_Param__Result=P_THIS->StartAIRivalBattleFor(Z_Param_Controller,Z_Param_RivalId,Z_Param_Out_OutError);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTGameMode Function StartAIRivalBattleFor **************************

// ********** Begin Class ANeomonNXTGameMode Function StartFinalStoryBattleFor *********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTGameMode_StartFinalStoryBattleFor_Statics
struct UHT_STATICS
{
	struct NeomonNXTGameMode_eventStartFinalStoryBattleFor_Parms
	{
		ANeomonNXTPlayerController* Controller;
		FString OutError;
		ANeomonNXTBattleActor* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Story" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameMode.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function StartFinalStoryBattleFor constinit property declarations **************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Controller;
	static const UECodeGen_Private::FStrPropertyParams NewProp_OutError;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function StartFinalStoryBattleFor constinit property declarations ****************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function StartFinalStoryBattleFor Property Definitions *************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Controller = { "Controller", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTGameMode_eventStartFinalStoryBattleFor_Parms, Controller), Z_Construct_UClass_ANeomonNXTPlayerController, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_OutError = { "OutError", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTGameMode_eventStartFinalStoryBattleFor_Parms, OutError), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTGameMode_eventStartFinalStoryBattleFor_Parms, ReturnValue), Z_Construct_UClass_ANeomonNXTBattleActor, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Controller,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutError,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function StartFinalStoryBattleFor Property Definitions ***************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTGameMode, nullptr, "StartFinalStoryBattleFor", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTGameMode_eventStartFinalStoryBattleFor_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTGameMode_eventStartFinalStoryBattleFor_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTGameMode_StartFinalStoryBattleFor(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTGameMode::execStartFinalStoryBattleFor)
{
	P_GET_OBJECT(ANeomonNXTPlayerController,Z_Param_Controller);
	P_GET_PROPERTY_REF(FStrProperty,Z_Param_Out_OutError);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(ANeomonNXTBattleActor**)Z_Param__Result=P_THIS->StartFinalStoryBattleFor(Z_Param_Controller,Z_Param_Out_OutError);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTGameMode Function StartFinalStoryBattleFor ***********************

// ********** Begin Class ANeomonNXTGameMode Function StartNeoKeeperBattleFor **********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTGameMode_StartNeoKeeperBattleFor_Statics
struct UHT_STATICS
{
	struct NeomonNXTGameMode_eventStartNeoKeeperBattleFor_Parms
	{
		ANeomonNXTPlayerController* Controller;
		FString OutError;
		ANeomonNXTBattleActor* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|NEOHUB" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameMode.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function StartNeoKeeperBattleFor constinit property declarations ***************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Controller;
	static const UECodeGen_Private::FStrPropertyParams NewProp_OutError;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function StartNeoKeeperBattleFor constinit property declarations *****************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function StartNeoKeeperBattleFor Property Definitions **************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Controller = { "Controller", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTGameMode_eventStartNeoKeeperBattleFor_Parms, Controller), Z_Construct_UClass_ANeomonNXTPlayerController, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_OutError = { "OutError", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTGameMode_eventStartNeoKeeperBattleFor_Parms, OutError), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTGameMode_eventStartNeoKeeperBattleFor_Parms, ReturnValue), Z_Construct_UClass_ANeomonNXTBattleActor, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Controller,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutError,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function StartNeoKeeperBattleFor Property Definitions ****************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTGameMode, nullptr, "StartNeoKeeperBattleFor", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTGameMode_eventStartNeoKeeperBattleFor_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTGameMode_eventStartNeoKeeperBattleFor_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTGameMode_StartNeoKeeperBattleFor(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTGameMode::execStartNeoKeeperBattleFor)
{
	P_GET_OBJECT(ANeomonNXTPlayerController,Z_Param_Controller);
	P_GET_PROPERTY_REF(FStrProperty,Z_Param_Out_OutError);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(ANeomonNXTBattleActor**)Z_Param__Result=P_THIS->StartNeoKeeperBattleFor(Z_Param_Controller,Z_Param_Out_OutError);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTGameMode Function StartNeoKeeperBattleFor ************************

// ********** Begin Class ANeomonNXTGameMode Function StartSeasonBattleFor *************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTGameMode_StartSeasonBattleFor_Statics
struct UHT_STATICS
{
	struct NeomonNXTGameMode_eventStartSeasonBattleFor_Parms
	{
		ANeomonNXTPlayerController* Controller;
		FString OutError;
		ANeomonNXTBattleActor* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Season" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameMode.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function StartSeasonBattleFor constinit property declarations ******************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Controller;
	static const UECodeGen_Private::FStrPropertyParams NewProp_OutError;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function StartSeasonBattleFor constinit property declarations ********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function StartSeasonBattleFor Property Definitions *****************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Controller = { "Controller", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTGameMode_eventStartSeasonBattleFor_Parms, Controller), Z_Construct_UClass_ANeomonNXTPlayerController, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_OutError = { "OutError", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTGameMode_eventStartSeasonBattleFor_Parms, OutError), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTGameMode_eventStartSeasonBattleFor_Parms, ReturnValue), Z_Construct_UClass_ANeomonNXTBattleActor, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Controller,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutError,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function StartSeasonBattleFor Property Definitions *******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTGameMode, nullptr, "StartSeasonBattleFor", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTGameMode_eventStartSeasonBattleFor_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTGameMode_eventStartSeasonBattleFor_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTGameMode_StartSeasonBattleFor(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTGameMode::execStartSeasonBattleFor)
{
	P_GET_OBJECT(ANeomonNXTPlayerController,Z_Param_Controller);
	P_GET_PROPERTY_REF(FStrProperty,Z_Param_Out_OutError);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(ANeomonNXTBattleActor**)Z_Param__Result=P_THIS->StartSeasonBattleFor(Z_Param_Controller,Z_Param_Out_OutError);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTGameMode Function StartSeasonBattleFor ***************************

// ********** Begin Class ANeomonNXTGameMode Function StartStoryBossBattleFor **********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTGameMode_StartStoryBossBattleFor_Statics
struct UHT_STATICS
{
	struct NeomonNXTGameMode_eventStartStoryBossBattleFor_Parms
	{
		ANeomonNXTPlayerController* Controller;
		int32 Chapter;
		FString OutError;
		ANeomonNXTBattleActor* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Story" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameMode.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function StartStoryBossBattleFor constinit property declarations ***************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Controller;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Chapter;
	static const UECodeGen_Private::FStrPropertyParams NewProp_OutError;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function StartStoryBossBattleFor constinit property declarations *****************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function StartStoryBossBattleFor Property Definitions **************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Controller = { "Controller", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTGameMode_eventStartStoryBossBattleFor_Parms, Controller), Z_Construct_UClass_ANeomonNXTPlayerController, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_Chapter = { "Chapter", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTGameMode_eventStartStoryBossBattleFor_Parms, Chapter), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_OutError = { "OutError", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTGameMode_eventStartStoryBossBattleFor_Parms, OutError), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTGameMode_eventStartStoryBossBattleFor_Parms, ReturnValue), Z_Construct_UClass_ANeomonNXTBattleActor, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Controller,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Chapter,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutError,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function StartStoryBossBattleFor Property Definitions ****************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTGameMode, nullptr, "StartStoryBossBattleFor", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTGameMode_eventStartStoryBossBattleFor_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTGameMode_eventStartStoryBossBattleFor_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTGameMode_StartStoryBossBattleFor(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTGameMode::execStartStoryBossBattleFor)
{
	P_GET_OBJECT(ANeomonNXTPlayerController,Z_Param_Controller);
	P_GET_PROPERTY(FIntProperty,Z_Param_Chapter);
	P_GET_PROPERTY_REF(FStrProperty,Z_Param_Out_OutError);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(ANeomonNXTBattleActor**)Z_Param__Result=P_THIS->StartStoryBossBattleFor(Z_Param_Controller,Z_Param_Chapter,Z_Param_Out_OutError);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTGameMode Function StartStoryBossBattleFor ************************

// ********** Begin Class ANeomonNXTGameMode Function StartWildBattleFor ***************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTGameMode_StartWildBattleFor_Statics
struct UHT_STATICS
{
	struct NeomonNXTGameMode_eventStartWildBattleFor_Parms
	{
		ANeomonNXTPlayerController* Controller;
		FString OutError;
		ANeomonNXTBattleActor* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Battle" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameMode.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function StartWildBattleFor constinit property declarations ********************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Controller;
	static const UECodeGen_Private::FStrPropertyParams NewProp_OutError;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function StartWildBattleFor constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function StartWildBattleFor Property Definitions *******************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Controller = { "Controller", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTGameMode_eventStartWildBattleFor_Parms, Controller), Z_Construct_UClass_ANeomonNXTPlayerController, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_OutError = { "OutError", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTGameMode_eventStartWildBattleFor_Parms, OutError), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTGameMode_eventStartWildBattleFor_Parms, ReturnValue), Z_Construct_UClass_ANeomonNXTBattleActor, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Controller,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutError,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function StartWildBattleFor Property Definitions *********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTGameMode, nullptr, "StartWildBattleFor", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTGameMode_eventStartWildBattleFor_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTGameMode_eventStartWildBattleFor_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTGameMode_StartWildBattleFor(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTGameMode::execStartWildBattleFor)
{
	P_GET_OBJECT(ANeomonNXTPlayerController,Z_Param_Controller);
	P_GET_PROPERTY_REF(FStrProperty,Z_Param_Out_OutError);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(ANeomonNXTBattleActor**)Z_Param__Result=P_THIS->StartWildBattleFor(Z_Param_Controller,Z_Param_Out_OutError);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTGameMode Function StartWildBattleFor *****************************

// ********** Begin Class ANeomonNXTGameMode *******************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_ANeomonNXTGameMode_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Authoritative public-world rules, authentication gate, autosave and battle factory. */" },
#endif
		{ "HideCategories", "Info Rendering MovementReplication Replication Actor Input Movement Collision Rendering HLOD WorldPartition DataLayers Transformation" },
		{ "IncludePath", "NeomonNXTGameMode.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameMode.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Authoritative public-world rules, authentication gate, autosave and battle factory." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BattleActorClass_MetaData[] = {
		{ "Category", "Neomon NXT|Battle" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameMode.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class ANeomonNXTGameMode constinit property declarations ***********************
	static const UECodeGen_Private::FClassPropertyParams NewProp_BattleActorClass;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class ANeomonNXTGameMode constinit property declarations *************************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("SaveAllPlayers"), .Pointer = &ANeomonNXTGameMode::execSaveAllPlayers },
		{ .NameUTF8 = UTF8TEXT("SavePlayer"), .Pointer = &ANeomonNXTGameMode::execSavePlayer },
		{ .NameUTF8 = UTF8TEXT("StartAIRivalBattleFor"), .Pointer = &ANeomonNXTGameMode::execStartAIRivalBattleFor },
		{ .NameUTF8 = UTF8TEXT("StartFinalStoryBattleFor"), .Pointer = &ANeomonNXTGameMode::execStartFinalStoryBattleFor },
		{ .NameUTF8 = UTF8TEXT("StartNeoKeeperBattleFor"), .Pointer = &ANeomonNXTGameMode::execStartNeoKeeperBattleFor },
		{ .NameUTF8 = UTF8TEXT("StartSeasonBattleFor"), .Pointer = &ANeomonNXTGameMode::execStartSeasonBattleFor },
		{ .NameUTF8 = UTF8TEXT("StartStoryBossBattleFor"), .Pointer = &ANeomonNXTGameMode::execStartStoryBossBattleFor },
		{ .NameUTF8 = UTF8TEXT("StartWildBattleFor"), .Pointer = &ANeomonNXTGameMode::execStartWildBattleFor },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_ANeomonNXTGameMode_SaveAllPlayers, "SaveAllPlayers" }, // 10d02cf67f58923780de97da07067d3337be0f2f
		{ &Z_Construct_UFunction_ANeomonNXTGameMode_SavePlayer, "SavePlayer" }, // 07ba80eea2ce748863464d3be6ffc9e8d68bcdab
		{ &Z_Construct_UFunction_ANeomonNXTGameMode_StartAIRivalBattleFor, "StartAIRivalBattleFor" }, // 4c62d312b0bf04fa445dd8ef79ef195198ba43e2
		{ &Z_Construct_UFunction_ANeomonNXTGameMode_StartFinalStoryBattleFor, "StartFinalStoryBattleFor" }, // bcd44016c1a0ebe8adb9c3ae12350860f7338143
		{ &Z_Construct_UFunction_ANeomonNXTGameMode_StartNeoKeeperBattleFor, "StartNeoKeeperBattleFor" }, // b18e9e4fb6b00d45da3c8a3c3d67399606b8f72b
		{ &Z_Construct_UFunction_ANeomonNXTGameMode_StartSeasonBattleFor, "StartSeasonBattleFor" }, // d4b8067b3d7dc3a1231b03a297aa1c76cdd9e5ce
		{ &Z_Construct_UFunction_ANeomonNXTGameMode_StartStoryBossBattleFor, "StartStoryBossBattleFor" }, // 5a7df791540640a869aba1982c9ae4ff497d2528
		{ &Z_Construct_UFunction_ANeomonNXTGameMode_StartWildBattleFor, "StartWildBattleFor" }, // 44d52bfc3f0049b4f27da7260aafe3de55a361ab
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ANeomonNXTGameMode>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class ANeomonNXTGameMode Property Definitions **********************************
const UECodeGen_Private::FClassPropertyParams UHT_STATICS::NewProp_BattleActorClass = { "BattleActorClass", nullptr, (EPropertyFlags)0x0024080000010015, UECodeGen_Private::EPropertyGenFlags::Class, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTGameMode, BattleActorClass), Z_Construct_UClass_UClass, Z_Construct_UClass_ANeomonNXTBattleActor, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BattleActorClass_MetaData), NewProp_BattleActorClass_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_BattleActorClass,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class ANeomonNXTGameMode Property Definitions ************************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_AGameModeBase,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_ANeomonNXTGameMode,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	UHT_STATICS::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	0,
	0x009002ACu,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static void ANeomonNXTGameMode_StaticRegisterNativesANeomonNXTGameMode()
{
	UClass* Class = ANeomonNXTGameMode::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_ANeomonNXTGameMode;
UClass* Z_Construct_UClass_ANeomonNXTGameMode(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = ANeomonNXTGameMode;
		if (!Z_Registration_Info_UClass_ANeomonNXTGameMode.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("NeomonNXTGameMode"),
				Z_Registration_Info_UClass_ANeomonNXTGameMode.InnerSingleton,
				ANeomonNXTGameMode_StaticRegisterNativesANeomonNXTGameMode,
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
		return Z_Registration_Info_UClass_ANeomonNXTGameMode.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_ANeomonNXTGameMode.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ANeomonNXTGameMode.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_ANeomonNXTGameMode.OuterSingleton;
}
#undef UHT_STATICS
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, ANeomonNXTGameMode);
ANeomonNXTGameMode::~ANeomonNXTGameMode() {}
// ********** End Class ANeomonNXTGameMode *********************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTGameMode_h__Script_NeomonNXTRuntime_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ANeomonNXTGameMode, TEXT("ANeomonNXTGameMode"), &Z_Registration_Info_UClass_ANeomonNXTGameMode, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ANeomonNXTGameMode), 134271270U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTGameMode_h__Script_NeomonNXTRuntime_17f62248a1806883e661dcd432de01315dcd6e2f{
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
