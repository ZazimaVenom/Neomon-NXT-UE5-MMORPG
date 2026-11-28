// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NeomonNXTTamerCharacter.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeNeomonNXTTamerCharacter() {}

// ********** Begin Cross Module References ********************************************************
PAPER2D_API UClass* Z_Construct_UClass_APaperCharacter(ETypeConstructPhase);
COREUOBJECT_API UClass* Z_Construct_UClass_UClass(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_UCameraComponent(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_USpringArmComponent(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UEnum* Z_Construct_UEnum_NeomonNXTRuntime_ENeomonFacing(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_ANeomonNXTTamerCharacter(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTNameplateComponent(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_ANeomonNXTPartnerFollower(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTTamerAnimationSet(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_ANeomonNXTTamerCharacter(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class ANeomonNXTTamerCharacter Function AdjustCameraZoom ***********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTTamerCharacter_AdjustCameraZoom_Statics
struct UHT_STATICS
{
	struct NeomonNXTTamerCharacter_eventAdjustCameraZoom_Parms
	{
		float Direction;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Camera" },
		{ "ModuleRelativePath", "Public/NeomonNXTTamerCharacter.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function AdjustCameraZoom constinit property declarations **********************
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Direction;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function AdjustCameraZoom constinit property declarations ************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function AdjustCameraZoom Property Definitions *********************************
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_Direction = { "Direction", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTTamerCharacter_eventAdjustCameraZoom_Parms, Direction), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Direction,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function AdjustCameraZoom Property Definitions ***********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTTamerCharacter, nullptr, "AdjustCameraZoom", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTTamerCharacter_eventAdjustCameraZoom_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTTamerCharacter_eventAdjustCameraZoom_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTTamerCharacter_AdjustCameraZoom(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTTamerCharacter::execAdjustCameraZoom)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_Direction);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->AdjustCameraZoom(Z_Param_Direction);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTTamerCharacter Function AdjustCameraZoom *************************

// ********** Begin Class ANeomonNXTTamerCharacter Function BP_OnFacingChanged *********************
struct NeomonNXTTamerCharacter_eventBP_OnFacingChanged_Parms
{
	ENeomonFacing NewFacing;
};
static FName NAME_ANeomonNXTTamerCharacter_BP_OnFacingChanged = FName(TEXT("BP_OnFacingChanged"));
void ANeomonNXTTamerCharacter::BP_OnFacingChanged(ENeomonFacing NewFacing)
{
	NeomonNXTTamerCharacter_eventBP_OnFacingChanged_Parms Parms;
	Parms.NewFacing=NewFacing;
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTTamerCharacter_BP_OnFacingChanged);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTTamerCharacter_BP_OnFacingChanged_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Tamer" },
		{ "ModuleRelativePath", "Public/NeomonNXTTamerCharacter.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function BP_OnFacingChanged constinit property declarations ********************
	static const UECodeGen_Private::FBytePropertyParams NewProp_NewFacing_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_NewFacing;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function BP_OnFacingChanged constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function BP_OnFacingChanged Property Definitions *******************************
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_NewFacing_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_NewFacing = { "NewFacing", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTTamerCharacter_eventBP_OnFacingChanged_Parms, NewFacing), Z_Construct_UEnum_NeomonNXTRuntime_ENeomonFacing, METADATA_PARAMS(0, nullptr) }; // 978918799537840106c22756ad405e81db3bee8b
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NewFacing_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NewFacing,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function BP_OnFacingChanged Property Definitions *********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTTamerCharacter, nullptr, "BP_OnFacingChanged", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTTamerCharacter_eventBP_OnFacingChanged_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x08080800, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTTamerCharacter_eventBP_OnFacingChanged_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTTamerCharacter_BP_OnFacingChanged(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Class ANeomonNXTTamerCharacter Function BP_OnFacingChanged ***********************

// ********** Begin Class ANeomonNXTTamerCharacter Function BP_OnFollowerChanged *******************
struct NeomonNXTTamerCharacter_eventBP_OnFollowerChanged_Parms
{
	ANeomonNXTPartnerFollower* NewFollower;
};
static FName NAME_ANeomonNXTTamerCharacter_BP_OnFollowerChanged = FName(TEXT("BP_OnFollowerChanged"));
void ANeomonNXTTamerCharacter::BP_OnFollowerChanged(ANeomonNXTPartnerFollower* NewFollower)
{
	NeomonNXTTamerCharacter_eventBP_OnFollowerChanged_Parms Parms;
	Parms.NewFollower=NewFollower;
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTTamerCharacter_BP_OnFollowerChanged);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTTamerCharacter_BP_OnFollowerChanged_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Follower" },
		{ "ModuleRelativePath", "Public/NeomonNXTTamerCharacter.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function BP_OnFollowerChanged constinit property declarations ******************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_NewFollower;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function BP_OnFollowerChanged constinit property declarations ********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function BP_OnFollowerChanged Property Definitions *****************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_NewFollower = { "NewFollower", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTTamerCharacter_eventBP_OnFollowerChanged_Parms, NewFollower), Z_Construct_UClass_ANeomonNXTPartnerFollower, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NewFollower,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function BP_OnFollowerChanged Property Definitions *******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTTamerCharacter, nullptr, "BP_OnFollowerChanged", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTTamerCharacter_eventBP_OnFollowerChanged_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x08080800, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTTamerCharacter_eventBP_OnFollowerChanged_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTTamerCharacter_BP_OnFollowerChanged(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Class ANeomonNXTTamerCharacter Function BP_OnFollowerChanged *********************

// ********** Begin Class ANeomonNXTTamerCharacter Function OnRep_Facing ***************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTTamerCharacter_OnRep_Facing_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTTamerCharacter.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function OnRep_Facing constinit property declarations **************************
// ********** End Function OnRep_Facing constinit property declarations ****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTTamerCharacter, nullptr, "OnRep_Facing", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00080401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_ANeomonNXTTamerCharacter_OnRep_Facing(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTTamerCharacter::execOnRep_Facing)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_Facing();
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTTamerCharacter Function OnRep_Facing *****************************

// ********** Begin Class ANeomonNXTTamerCharacter Function OnRep_Follower *************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTTamerCharacter_OnRep_Follower_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTTamerCharacter.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function OnRep_Follower constinit property declarations ************************
// ********** End Function OnRep_Follower constinit property declarations **************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTTamerCharacter, nullptr, "OnRep_Follower", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00080401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_ANeomonNXTTamerCharacter_OnRep_Follower(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTTamerCharacter::execOnRep_Follower)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_Follower();
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTTamerCharacter Function OnRep_Follower ***************************

// ********** Begin Class ANeomonNXTTamerCharacter Function OnRep_TamerStyle ***********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTTamerCharacter_OnRep_TamerStyle_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTTamerCharacter.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function OnRep_TamerStyle constinit property declarations **********************
// ********** End Function OnRep_TamerStyle constinit property declarations ************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTTamerCharacter, nullptr, "OnRep_TamerStyle", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00080401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_ANeomonNXTTamerCharacter_OnRep_TamerStyle(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTTamerCharacter::execOnRep_TamerStyle)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_TamerStyle();
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTTamerCharacter Function OnRep_TamerStyle *************************

// ********** Begin Class ANeomonNXTTamerCharacter Function RefreshFollowerFromProfile *************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTTamerCharacter_RefreshFollowerFromProfile_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Follower" },
		{ "ModuleRelativePath", "Public/NeomonNXTTamerCharacter.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function RefreshFollowerFromProfile constinit property declarations ************
// ********** End Function RefreshFollowerFromProfile constinit property declarations **************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTTamerCharacter, nullptr, "RefreshFollowerFromProfile", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_ANeomonNXTTamerCharacter_RefreshFollowerFromProfile(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTTamerCharacter::execRefreshFollowerFromProfile)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->RefreshFollowerFromProfile();
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTTamerCharacter Function RefreshFollowerFromProfile ***************

// ********** Begin Class ANeomonNXTTamerCharacter Function RefreshTamerStyleFromProfile ***********
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTTamerCharacter_RefreshTamerStyleFromProfile_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Tamer" },
		{ "ModuleRelativePath", "Public/NeomonNXTTamerCharacter.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function RefreshTamerStyleFromProfile constinit property declarations **********
// ********** End Function RefreshTamerStyleFromProfile constinit property declarations ************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTTamerCharacter, nullptr, "RefreshTamerStyleFromProfile", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_ANeomonNXTTamerCharacter_RefreshTamerStyleFromProfile(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTTamerCharacter::execRefreshTamerStyleFromProfile)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->RefreshTamerStyleFromProfile();
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTTamerCharacter Function RefreshTamerStyleFromProfile *************

// ********** Begin Class ANeomonNXTTamerCharacter Function ResetEncounterTracker ******************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTTamerCharacter_ResetEncounterTracker_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Wild" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Called after spawn/travel/battle so the next encounter cannot immediately retrigger. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTTamerCharacter.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Called after spawn/travel/battle so the next encounter cannot immediately retrigger." },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Function ResetEncounterTracker constinit property declarations *****************
// ********** End Function ResetEncounterTracker constinit property declarations *******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTTamerCharacter, nullptr, "ResetEncounterTracker", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_ANeomonNXTTamerCharacter_ResetEncounterTracker(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTTamerCharacter::execResetEncounterTracker)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ResetEncounterTracker();
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTTamerCharacter Function ResetEncounterTracker ********************

// ********** Begin Class ANeomonNXTTamerCharacter Function ServerSetFacing ************************
struct NeomonNXTTamerCharacter_eventServerSetFacing_Parms
{
	ENeomonFacing NewFacing;
};
static FName NAME_ANeomonNXTTamerCharacter_ServerSetFacing = FName(TEXT("ServerSetFacing"));
void ANeomonNXTTamerCharacter::ServerSetFacing(ENeomonFacing NewFacing)
{
	NeomonNXTTamerCharacter_eventServerSetFacing_Parms Parms;
	Parms.NewFacing=NewFacing;
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTTamerCharacter_ServerSetFacing);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTTamerCharacter_ServerSetFacing_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTTamerCharacter.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerSetFacing constinit property declarations ***********************
	static const UECodeGen_Private::FBytePropertyParams NewProp_NewFacing_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_NewFacing;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ServerSetFacing constinit property declarations *************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ServerSetFacing Property Definitions **********************************
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_NewFacing_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_NewFacing = { "NewFacing", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTTamerCharacter_eventServerSetFacing_Parms, NewFacing), Z_Construct_UEnum_NeomonNXTRuntime_ENeomonFacing, METADATA_PARAMS(0, nullptr) }; // 978918799537840106c22756ad405e81db3bee8b
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NewFacing_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NewFacing,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ServerSetFacing Property Definitions ************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTTamerCharacter, nullptr, "ServerSetFacing", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTTamerCharacter_eventServerSetFacing_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00280C40, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTTamerCharacter_eventServerSetFacing_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTTamerCharacter_ServerSetFacing(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTTamerCharacter::execServerSetFacing)
{
	P_GET_ENUM(ENeomonFacing,Z_Param_NewFacing);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerSetFacing_Implementation(ENeomonFacing(Z_Param_NewFacing));
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTTamerCharacter Function ServerSetFacing **************************

// ********** Begin Class ANeomonNXTTamerCharacter Function SnapFollowerToTamer ********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTTamerCharacter_SnapFollowerToTamer_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Follower" },
		{ "ModuleRelativePath", "Public/NeomonNXTTamerCharacter.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function SnapFollowerToTamer constinit property declarations *******************
// ********** End Function SnapFollowerToTamer constinit property declarations *********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTTamerCharacter, nullptr, "SnapFollowerToTamer", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_ANeomonNXTTamerCharacter_SnapFollowerToTamer(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTTamerCharacter::execSnapFollowerToTamer)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SnapFollowerToTamer();
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTTamerCharacter Function SnapFollowerToTamer **********************

// ********** Begin Class ANeomonNXTTamerCharacter *************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_ANeomonNXTTamerCharacter_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Top-down replicated tamer pawn with handheld-RPG field camera and walking-driven encounters. */" },
#endif
		{ "HideCategories", "Navigation" },
		{ "IncludePath", "NeomonNXTTamerCharacter.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTTamerCharacter.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Top-down replicated tamer pawn with handheld-RPG field camera and walking-driven encounters." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AnimationSet_MetaData[] = {
		{ "Category", "Neomon NXT|Tamer" },
		{ "ModuleRelativePath", "Public/NeomonNXTTamerCharacter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CameraBoom_MetaData[] = {
		{ "Category", "Neomon NXT|Camera" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTTamerCharacter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FollowCamera_MetaData[] = {
		{ "Category", "Neomon NXT|Camera" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTTamerCharacter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Nameplate_MetaData[] = {
		{ "Category", "Neomon NXT|Tamer" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTTamerCharacter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Facing_MetaData[] = {
		{ "Category", "Neomon NXT|Tamer" },
		{ "ModuleRelativePath", "Public/NeomonNXTTamerCharacter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TamerStyleId_MetaData[] = {
		{ "Category", "Neomon NXT|Tamer" },
		{ "ModuleRelativePath", "Public/NeomonNXTTamerCharacter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Follower_MetaData[] = {
		{ "Category", "Neomon NXT|Follower" },
		{ "ModuleRelativePath", "Public/NeomonNXTTamerCharacter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FollowerClass_MetaData[] = {
		{ "Category", "Neomon NXT|Follower" },
		{ "ModuleRelativePath", "Public/NeomonNXTTamerCharacter.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class ANeomonNXTTamerCharacter constinit property declarations *****************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_AnimationSet;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CameraBoom;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_FollowCamera;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Nameplate;
	static const UECodeGen_Private::FBytePropertyParams NewProp_Facing_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Facing;
	static const UECodeGen_Private::FNamePropertyParams NewProp_TamerStyleId;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Follower;
	static const UECodeGen_Private::FClassPropertyParams NewProp_FollowerClass;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class ANeomonNXTTamerCharacter constinit property declarations *******************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("AdjustCameraZoom"), .Pointer = &ANeomonNXTTamerCharacter::execAdjustCameraZoom },
		{ .NameUTF8 = UTF8TEXT("OnRep_Facing"), .Pointer = &ANeomonNXTTamerCharacter::execOnRep_Facing },
		{ .NameUTF8 = UTF8TEXT("OnRep_Follower"), .Pointer = &ANeomonNXTTamerCharacter::execOnRep_Follower },
		{ .NameUTF8 = UTF8TEXT("OnRep_TamerStyle"), .Pointer = &ANeomonNXTTamerCharacter::execOnRep_TamerStyle },
		{ .NameUTF8 = UTF8TEXT("RefreshFollowerFromProfile"), .Pointer = &ANeomonNXTTamerCharacter::execRefreshFollowerFromProfile },
		{ .NameUTF8 = UTF8TEXT("RefreshTamerStyleFromProfile"), .Pointer = &ANeomonNXTTamerCharacter::execRefreshTamerStyleFromProfile },
		{ .NameUTF8 = UTF8TEXT("ResetEncounterTracker"), .Pointer = &ANeomonNXTTamerCharacter::execResetEncounterTracker },
		{ .NameUTF8 = UTF8TEXT("ServerSetFacing"), .Pointer = &ANeomonNXTTamerCharacter::execServerSetFacing },
		{ .NameUTF8 = UTF8TEXT("SnapFollowerToTamer"), .Pointer = &ANeomonNXTTamerCharacter::execSnapFollowerToTamer },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_ANeomonNXTTamerCharacter_AdjustCameraZoom, "AdjustCameraZoom" }, // 109fa6d43943e131f893b415b1f8a8b82082b7d9
		{ &Z_Construct_UFunction_ANeomonNXTTamerCharacter_BP_OnFacingChanged, "BP_OnFacingChanged" }, // 5e377ba82892417cc531a4397c263aa6e74f4671
		{ &Z_Construct_UFunction_ANeomonNXTTamerCharacter_BP_OnFollowerChanged, "BP_OnFollowerChanged" }, // 82c20be98daa7511aeb2c997261a7ac914ecb14a
		{ &Z_Construct_UFunction_ANeomonNXTTamerCharacter_OnRep_Facing, "OnRep_Facing" }, // 5a744c4687c21654dc378edc2cf9dabb70342ffd
		{ &Z_Construct_UFunction_ANeomonNXTTamerCharacter_OnRep_Follower, "OnRep_Follower" }, // 9172896740db7d92843fa19b10a6d5cc5050d385
		{ &Z_Construct_UFunction_ANeomonNXTTamerCharacter_OnRep_TamerStyle, "OnRep_TamerStyle" }, // eb3567666918f332722b0f9ca9bd37bc2abdc4b7
		{ &Z_Construct_UFunction_ANeomonNXTTamerCharacter_RefreshFollowerFromProfile, "RefreshFollowerFromProfile" }, // 2424c81e646cff75c1aef2c8207633764af5c3a4
		{ &Z_Construct_UFunction_ANeomonNXTTamerCharacter_RefreshTamerStyleFromProfile, "RefreshTamerStyleFromProfile" }, // a356fc9fe7589cbe639d1e2f673c8daf81e10468
		{ &Z_Construct_UFunction_ANeomonNXTTamerCharacter_ResetEncounterTracker, "ResetEncounterTracker" }, // 6cff1f503aaaefeec8b2b29eb7bc0a959d0b874a
		{ &Z_Construct_UFunction_ANeomonNXTTamerCharacter_ServerSetFacing, "ServerSetFacing" }, // adae461603d1cecdf024661c462b040e2aedc50d
		{ &Z_Construct_UFunction_ANeomonNXTTamerCharacter_SnapFollowerToTamer, "SnapFollowerToTamer" }, // a8a391c7773ad61056defaac570ec966dc2746f8
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ANeomonNXTTamerCharacter>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class ANeomonNXTTamerCharacter Property Definitions ****************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_AnimationSet = { "AnimationSet", nullptr, (EPropertyFlags)0x0114000000000005, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTTamerCharacter, AnimationSet), Z_Construct_UClass_UNeomonNXTTamerAnimationSet, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AnimationSet_MetaData), NewProp_AnimationSet_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_CameraBoom = { "CameraBoom", nullptr, (EPropertyFlags)0x01140000000a001d, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTTamerCharacter, CameraBoom), Z_Construct_UClass_USpringArmComponent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CameraBoom_MetaData), NewProp_CameraBoom_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_FollowCamera = { "FollowCamera", nullptr, (EPropertyFlags)0x01140000000a001d, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTTamerCharacter, FollowCamera), Z_Construct_UClass_UCameraComponent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FollowCamera_MetaData), NewProp_FollowCamera_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Nameplate = { "Nameplate", nullptr, (EPropertyFlags)0x01140000000a001d, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTTamerCharacter, Nameplate), Z_Construct_UClass_UNeomonNXTNameplateComponent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Nameplate_MetaData), NewProp_Nameplate_MetaData) };
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_Facing_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_Facing = { "Facing", "OnRep_Facing", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTTamerCharacter, Facing), Z_Construct_UEnum_NeomonNXTRuntime_ENeomonFacing, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Facing_MetaData), NewProp_Facing_MetaData) }; // 978918799537840106c22756ad405e81db3bee8b
const UECodeGen_Private::FNamePropertyParams UHT_STATICS::NewProp_TamerStyleId = { "TamerStyleId", "OnRep_TamerStyle", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Name, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTTamerCharacter, TamerStyleId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TamerStyleId_MetaData), NewProp_TamerStyleId_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Follower = { "Follower", "OnRep_Follower", (EPropertyFlags)0x0114000100000034, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTTamerCharacter, Follower), Z_Construct_UClass_ANeomonNXTPartnerFollower, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Follower_MetaData), NewProp_Follower_MetaData) };
const UECodeGen_Private::FClassPropertyParams UHT_STATICS::NewProp_FollowerClass = { "FollowerClass", nullptr, (EPropertyFlags)0x0014000000010015, UECodeGen_Private::EPropertyGenFlags::Class, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTTamerCharacter, FollowerClass), Z_Construct_UClass_UClass, Z_Construct_UClass_ANeomonNXTPartnerFollower, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FollowerClass_MetaData), NewProp_FollowerClass_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_AnimationSet,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CameraBoom,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FollowCamera,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Nameplate,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Facing_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Facing,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TamerStyleId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Follower,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FollowerClass,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class ANeomonNXTTamerCharacter Property Definitions ******************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_APaperCharacter,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_ANeomonNXTTamerCharacter,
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
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static void ANeomonNXTTamerCharacter_StaticRegisterNativesANeomonNXTTamerCharacter()
{
	UClass* Class = ANeomonNXTTamerCharacter::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_ANeomonNXTTamerCharacter;
UClass* Z_Construct_UClass_ANeomonNXTTamerCharacter(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = ANeomonNXTTamerCharacter;
		if (!Z_Registration_Info_UClass_ANeomonNXTTamerCharacter.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("NeomonNXTTamerCharacter"),
				Z_Registration_Info_UClass_ANeomonNXTTamerCharacter.InnerSingleton,
				ANeomonNXTTamerCharacter_StaticRegisterNativesANeomonNXTTamerCharacter,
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
		return Z_Registration_Info_UClass_ANeomonNXTTamerCharacter.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_ANeomonNXTTamerCharacter.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ANeomonNXTTamerCharacter.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_ANeomonNXTTamerCharacter.OuterSingleton;
}
#if VALIDATE_CLASS_REPS
void ANeomonNXTTamerCharacter::ValidateGeneratedRepEnums(const TArray<struct FRepRecord>& ClassReps) const
{
	static FName Name_Facing(TEXT("Facing"));
	static FName Name_TamerStyleId(TEXT("TamerStyleId"));
	static FName Name_Follower(TEXT("Follower"));
	const bool bIsValid = true
		&& Name_Facing == ClassReps[(int32)ENetFields_Private::Facing].Property->GetFName()
		&& Name_TamerStyleId == ClassReps[(int32)ENetFields_Private::TamerStyleId].Property->GetFName()
		&& Name_Follower == ClassReps[(int32)ENetFields_Private::Follower].Property->GetFName();
	checkf(bIsValid, TEXT("UHT Generated Rep Indices do not match runtime populated Rep Indices for properties in ANeomonNXTTamerCharacter"));
}
#endif
#undef UHT_STATICS
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, ANeomonNXTTamerCharacter);
ANeomonNXTTamerCharacter::~ANeomonNXTTamerCharacter() {}
// ********** End Class ANeomonNXTTamerCharacter ***************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTTamerCharacter_h__Script_NeomonNXTRuntime_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ANeomonNXTTamerCharacter, TEXT("ANeomonNXTTamerCharacter"), &Z_Registration_Info_UClass_ANeomonNXTTamerCharacter, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ANeomonNXTTamerCharacter), 2036481655U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTTamerCharacter_h__Script_NeomonNXTRuntime_c796d7447262482f1cd9a1145aec09a2cf9d099b{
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
