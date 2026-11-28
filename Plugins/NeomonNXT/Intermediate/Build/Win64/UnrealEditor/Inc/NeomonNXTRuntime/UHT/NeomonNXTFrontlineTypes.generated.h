// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "NeomonNXTFrontlineTypes.h"

#ifdef NEOMONNXTRUNTIME_NeomonNXTFrontlineTypes_generated_h
#error "NeomonNXTFrontlineTypes.generated.h already included, missing '#pragma once' in NeomonNXTFrontlineTypes.h"
#endif
#define NEOMONNXTRUNTIME_NeomonNXTFrontlineTypes_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "Templates/IsUEnumClass.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin ScriptStruct FNeomonFrontlinePartnerPreview ************************************
struct Z_Construct_UScriptStruct_FNeomonFrontlinePartnerPreview_Statics;
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonFrontlinePartnerPreview(ETypeConstructPhase);

#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTFrontlineTypes_h_14_GENERATED_BODY \
	friend struct ::Z_Construct_UScriptStruct_FNeomonFrontlinePartnerPreview_Statics; \
	UE_NODEBUG static UScriptStruct* StaticStruct() { return Z_Construct_UScriptStruct_FNeomonFrontlinePartnerPreview(ETypeConstructPhase::Inner); }


struct FNeomonFrontlinePartnerPreview;
// ********** End ScriptStruct FNeomonFrontlinePartnerPreview **************************************

// ********** Begin ScriptStruct FNeomonFrontlineOpponent ******************************************
struct Z_Construct_UScriptStruct_FNeomonFrontlineOpponent_Statics;
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonFrontlineOpponent(ETypeConstructPhase);

#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTFrontlineTypes_h_25_GENERATED_BODY \
	friend struct ::Z_Construct_UScriptStruct_FNeomonFrontlineOpponent_Statics; \
	UE_NODEBUG static UScriptStruct* StaticStruct() { return Z_Construct_UScriptStruct_FNeomonFrontlineOpponent(ETypeConstructPhase::Inner); }


struct FNeomonFrontlineOpponent;
// ********** End ScriptStruct FNeomonFrontlineOpponent ********************************************

// ********** Begin ScriptStruct FNeomonFrontlineLobby *********************************************
struct Z_Construct_UScriptStruct_FNeomonFrontlineLobby_Statics;
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonFrontlineLobby(ETypeConstructPhase);

#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTFrontlineTypes_h_35_GENERATED_BODY \
	friend struct ::Z_Construct_UScriptStruct_FNeomonFrontlineLobby_Statics; \
	UE_NODEBUG static UScriptStruct* StaticStruct() { return Z_Construct_UScriptStruct_FNeomonFrontlineLobby(ETypeConstructPhase::Inner); }


struct FNeomonFrontlineLobby;
// ********** End ScriptStruct FNeomonFrontlineLobby ***********************************************

// ********** Begin ScriptStruct FNeomonFrontlineUnitView ******************************************
struct Z_Construct_UScriptStruct_FNeomonFrontlineUnitView_Statics;
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonFrontlineUnitView(ETypeConstructPhase);

#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTFrontlineTypes_h_48_GENERATED_BODY \
	friend struct ::Z_Construct_UScriptStruct_FNeomonFrontlineUnitView_Statics; \
	UE_NODEBUG static UScriptStruct* StaticStruct() { return Z_Construct_UScriptStruct_FNeomonFrontlineUnitView(ETypeConstructPhase::Inner); }


struct FNeomonFrontlineUnitView;
// ********** End ScriptStruct FNeomonFrontlineUnitView ********************************************

// ********** Begin ScriptStruct FNeomonFrontlineState *********************************************
struct Z_Construct_UScriptStruct_FNeomonFrontlineState_Statics;
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonFrontlineState(ETypeConstructPhase);

#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTFrontlineTypes_h_71_GENERATED_BODY \
	friend struct ::Z_Construct_UScriptStruct_FNeomonFrontlineState_Statics; \
	UE_NODEBUG static UScriptStruct* StaticStruct() { return Z_Construct_UScriptStruct_FNeomonFrontlineState(ETypeConstructPhase::Inner); }


struct FNeomonFrontlineState;
// ********** End ScriptStruct FNeomonFrontlineState ***********************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTFrontlineTypes_h

// ********** Begin Enum ENeomonFrontlinePhase *****************************************************
#define FOREACH_ENUM_ENEOMONFRONTLINEPHASE(op) \
	op(ENeomonFrontlinePhase::Idle) \
	op(ENeomonFrontlinePhase::Deployment) \
	op(ENeomonFrontlinePhase::Running) \
	op(ENeomonFrontlinePhase::Settling) \
	op(ENeomonFrontlinePhase::Finished) 

enum class ENeomonFrontlinePhase : uint8;
template<> struct TIsUEnumClass<ENeomonFrontlinePhase> { enum { Value = true }; };
template<> UE_NODEBUG NEOMONNXTRUNTIME_NON_ATTRIBUTED_API UEnum* StaticEnum<ENeomonFrontlinePhase>();
// ********** End Enum ENeomonFrontlinePhase *******************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
