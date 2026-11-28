// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NeomonNXTGameState.h"
#include "NeomonNXTTypes.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeNeomonNXTGameState() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_AGameStateBase(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_ANeomonNXTGameState(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonRankedPublicEntry(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UFunction* Z_Construct_UDelegateFunction_NeomonNXTRuntime_NeomonServerStateChanged__DelegateSignature(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_ANeomonNXTGameState(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Delegate FNeomonServerStateChanged *********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_NeomonNXTRuntime_NeomonServerStateChanged__DelegateSignature_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTGameState.h" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FNeomonServerStateChanged constinit property declarations *************
// ********** End Delegate FNeomonServerStateChanged constinit property declarations ***************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime, nullptr, "NeomonServerStateChanged__DelegateSignature", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UDelegateFunction_NeomonNXTRuntime_NeomonServerStateChanged__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FNeomonServerStateChanged ***********************************************

// ********** Begin Class ANeomonNXTGameState Function GetOnlinePlayerCount ************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTGameState_GetOnlinePlayerCount_Statics
struct UHT_STATICS
{
	struct NeomonNXTGameState_eventGetOnlinePlayerCount_Parms
	{
		int32 ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Server" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameState.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetOnlinePlayerCount constinit property declarations ******************
	static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetOnlinePlayerCount constinit property declarations ********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetOnlinePlayerCount Property Definitions *****************************
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTGameState_eventGetOnlinePlayerCount_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetOnlinePlayerCount Property Definitions *******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTGameState, nullptr, "GetOnlinePlayerCount", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTGameState_eventGetOnlinePlayerCount_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTGameState_eventGetOnlinePlayerCount_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTGameState_GetOnlinePlayerCount(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTGameState::execGetOnlinePlayerCount)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int32*)Z_Param__Result=P_THIS->GetOnlinePlayerCount();
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTGameState Function GetOnlinePlayerCount **************************

// ********** Begin Class ANeomonNXTGameState Function OnRep_ServerState ***************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTGameState_OnRep_ServerState_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTGameState.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function OnRep_ServerState constinit property declarations *********************
// ********** End Function OnRep_ServerState constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTGameState, nullptr, "OnRep_ServerState", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00080401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_ANeomonNXTGameState_OnRep_ServerState(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTGameState::execOnRep_ServerState)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_ServerState();
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTGameState Function OnRep_ServerState *****************************

// ********** Begin Class ANeomonNXTGameState ******************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_ANeomonNXTGameState_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Small, public server summary. Private player profiles live on PlayerState with owner-only replication. */" },
#endif
		{ "HideCategories", "Input Movement Collision Rendering HLOD WorldPartition DataLayers Transformation" },
		{ "IncludePath", "NeomonNXTGameState.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameState.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Small, public server summary. Private player profiles live on PlayerState with owner-only replication." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ServerDisplayName_MetaData[] = {
		{ "Category", "Neomon NXT|Server" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameState.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MaxPlayers_MetaData[] = {
		{ "Category", "Neomon NXT|Server" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameState.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AtlasMapCount_MetaData[] = {
		{ "Category", "Neomon NXT|Server" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameState.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PersistentAIRivalCount_MetaData[] = {
		{ "Category", "Neomon NXT|Server" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameState.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RankedSeasonId_MetaData[] = {
		{ "Category", "Neomon NXT|Ranked" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameState.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RankedTop100_MetaData[] = {
		{ "Category", "Neomon NXT|Ranked" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameState.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnServerStateChanged_MetaData[] = {
		{ "Category", "Neomon NXT|Server" },
		{ "ModuleRelativePath", "Public/NeomonNXTGameState.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class ANeomonNXTGameState constinit property declarations **********************
	static const UECodeGen_Private::FStrPropertyParams NewProp_ServerDisplayName;
	static const UECodeGen_Private::FIntPropertyParams NewProp_MaxPlayers;
	static const UECodeGen_Private::FIntPropertyParams NewProp_AtlasMapCount;
	static const UECodeGen_Private::FIntPropertyParams NewProp_PersistentAIRivalCount;
	static const UECodeGen_Private::FStrPropertyParams NewProp_RankedSeasonId;
	static const UECodeGen_Private::FStructPropertyParams NewProp_RankedTop100_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_RankedTop100;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnServerStateChanged;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class ANeomonNXTGameState constinit property declarations ************************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("GetOnlinePlayerCount"), .Pointer = &ANeomonNXTGameState::execGetOnlinePlayerCount },
		{ .NameUTF8 = UTF8TEXT("OnRep_ServerState"), .Pointer = &ANeomonNXTGameState::execOnRep_ServerState },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_ANeomonNXTGameState_GetOnlinePlayerCount, "GetOnlinePlayerCount" }, // 218244c16594033b9bde542c9ee75f53d1b6306c
		{ &Z_Construct_UFunction_ANeomonNXTGameState_OnRep_ServerState, "OnRep_ServerState" }, // fe7a5fff4ed0cbb7d938cc02f3ff32af6c81d3a5
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ANeomonNXTGameState>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class ANeomonNXTGameState Property Definitions *********************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ServerDisplayName = { "ServerDisplayName", "OnRep_ServerState", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTGameState, ServerDisplayName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ServerDisplayName_MetaData), NewProp_ServerDisplayName_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_MaxPlayers = { "MaxPlayers", "OnRep_ServerState", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTGameState, MaxPlayers), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MaxPlayers_MetaData), NewProp_MaxPlayers_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_AtlasMapCount = { "AtlasMapCount", "OnRep_ServerState", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTGameState, AtlasMapCount), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AtlasMapCount_MetaData), NewProp_AtlasMapCount_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_PersistentAIRivalCount = { "PersistentAIRivalCount", "OnRep_ServerState", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTGameState, PersistentAIRivalCount), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PersistentAIRivalCount_MetaData), NewProp_PersistentAIRivalCount_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_RankedSeasonId = { "RankedSeasonId", "OnRep_ServerState", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTGameState, RankedSeasonId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RankedSeasonId_MetaData), NewProp_RankedSeasonId_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_RankedTop100_Inner = { "RankedTop100", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FNeomonRankedPublicEntry, METADATA_PARAMS(0, nullptr) }; // b3a124c4fc67ad84c9bcf38d689bd10cd94145c9
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_RankedTop100 = { "RankedTop100", "OnRep_ServerState", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTGameState, RankedTop100), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RankedTop100_MetaData), NewProp_RankedTop100_MetaData) }; // b3a124c4fc67ad84c9bcf38d689bd10cd94145c9
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnServerStateChanged = { "OnServerStateChanged", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTGameState, OnServerStateChanged), Z_Construct_UDelegateFunction_NeomonNXTRuntime_NeomonServerStateChanged__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnServerStateChanged_MetaData), NewProp_OnServerStateChanged_MetaData) }; // c7f857471f31c6964cb5ff9d08b029c745a5404f
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ServerDisplayName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MaxPlayers,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_AtlasMapCount,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PersistentAIRivalCount,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RankedSeasonId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RankedTop100_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RankedTop100,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnServerStateChanged,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class ANeomonNXTGameState Property Definitions ***********************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_AGameStateBase,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_ANeomonNXTGameState,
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
	0x009002A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static void ANeomonNXTGameState_StaticRegisterNativesANeomonNXTGameState()
{
	UClass* Class = ANeomonNXTGameState::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_ANeomonNXTGameState;
UClass* Z_Construct_UClass_ANeomonNXTGameState(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = ANeomonNXTGameState;
		if (!Z_Registration_Info_UClass_ANeomonNXTGameState.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("NeomonNXTGameState"),
				Z_Registration_Info_UClass_ANeomonNXTGameState.InnerSingleton,
				ANeomonNXTGameState_StaticRegisterNativesANeomonNXTGameState,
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
		return Z_Registration_Info_UClass_ANeomonNXTGameState.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_ANeomonNXTGameState.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ANeomonNXTGameState.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_ANeomonNXTGameState.OuterSingleton;
}
#if VALIDATE_CLASS_REPS
void ANeomonNXTGameState::ValidateGeneratedRepEnums(const TArray<struct FRepRecord>& ClassReps) const
{
	static FName Name_ServerDisplayName(TEXT("ServerDisplayName"));
	static FName Name_MaxPlayers(TEXT("MaxPlayers"));
	static FName Name_AtlasMapCount(TEXT("AtlasMapCount"));
	static FName Name_PersistentAIRivalCount(TEXT("PersistentAIRivalCount"));
	static FName Name_RankedSeasonId(TEXT("RankedSeasonId"));
	static FName Name_RankedTop100(TEXT("RankedTop100"));
	const bool bIsValid = true
		&& Name_ServerDisplayName == ClassReps[(int32)ENetFields_Private::ServerDisplayName].Property->GetFName()
		&& Name_MaxPlayers == ClassReps[(int32)ENetFields_Private::MaxPlayers].Property->GetFName()
		&& Name_AtlasMapCount == ClassReps[(int32)ENetFields_Private::AtlasMapCount].Property->GetFName()
		&& Name_PersistentAIRivalCount == ClassReps[(int32)ENetFields_Private::PersistentAIRivalCount].Property->GetFName()
		&& Name_RankedSeasonId == ClassReps[(int32)ENetFields_Private::RankedSeasonId].Property->GetFName()
		&& Name_RankedTop100 == ClassReps[(int32)ENetFields_Private::RankedTop100].Property->GetFName();
	checkf(bIsValid, TEXT("UHT Generated Rep Indices do not match runtime populated Rep Indices for properties in ANeomonNXTGameState"));
}
#endif
#undef UHT_STATICS
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, ANeomonNXTGameState);
ANeomonNXTGameState::~ANeomonNXTGameState() {}
// ********** End Class ANeomonNXTGameState ********************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTGameState_h__Script_NeomonNXTRuntime_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ANeomonNXTGameState, TEXT("ANeomonNXTGameState"), &Z_Registration_Info_UClass_ANeomonNXTGameState, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ANeomonNXTGameState), 81163300U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTGameState_h__Script_NeomonNXTRuntime_fc32188409489019c00f35d78066f8c5f170a193{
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
