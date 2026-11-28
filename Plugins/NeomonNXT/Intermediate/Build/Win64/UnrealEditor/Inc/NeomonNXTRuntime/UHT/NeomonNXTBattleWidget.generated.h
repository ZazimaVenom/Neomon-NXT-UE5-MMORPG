// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "NeomonNXTBattleWidget.h"

#ifdef NEOMONNXTRUNTIME_NeomonNXTBattleWidget_generated_h
#error "NeomonNXTBattleWidget.generated.h already included, missing '#pragma once' in NeomonNXTBattleWidget.h"
#endif
#define NEOMONNXTRUNTIME_NeomonNXTBattleWidget_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class ANeomonNXTBattleActor;
struct FNeomonBattleState;

// ********** Begin ScriptStruct FNeomonBattleSlotVisual *******************************************
struct Z_Construct_UScriptStruct_FNeomonBattleSlotVisual_Statics;
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonBattleSlotVisual(ETypeConstructPhase);

#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTBattleWidget_h_26_GENERATED_BODY \
	friend struct ::Z_Construct_UScriptStruct_FNeomonBattleSlotVisual_Statics; \
	UE_NODEBUG static UScriptStruct* StaticStruct() { return Z_Construct_UScriptStruct_FNeomonBattleSlotVisual(ETypeConstructPhase::Inner); }


struct FNeomonBattleSlotVisual;
// ********** End ScriptStruct FNeomonBattleSlotVisual *********************************************

// ********** Begin Class UNeomonNXTBattleWidget ***************************************************
#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTBattleWidget_h_47_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execHandleAction); \
	DECLARE_FUNCTION(execHandleBattleStateChanged); \
	DECLARE_FUNCTION(execIsPresentationBusy); \
	DECLARE_FUNCTION(execGetBattle); \
	DECLARE_FUNCTION(execSetBattle);


#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTBattleWidget_h_47_CALLBACK_WRAPPERS
struct Z_Construct_UClass_UNeomonNXTBattleWidget_Statics;
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTBattleWidget(ETypeConstructPhase);

#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTBattleWidget_h_47_INCLASS_NO_PURE_DECLS \
private: \
	friend struct ::Z_Construct_UClass_UNeomonNXTBattleWidget_Statics; \
	friend NEOMONNXTRUNTIME_API UClass* ::Z_Construct_UClass_UNeomonNXTBattleWidget(ETypeConstructPhase); \
public: \
	DECLARE_CLASS2(UNeomonNXTBattleWidget, UCommonActivatableWidget, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/NeomonNXTRuntime"), Z_Construct_UClass_UNeomonNXTBattleWidget) \
	DECLARE_SERIALIZER(UNeomonNXTBattleWidget)


#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTBattleWidget_h_47_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UNeomonNXTBattleWidget(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UNeomonNXTBattleWidget(UNeomonNXTBattleWidget&&) = delete; \
	UNeomonNXTBattleWidget(const UNeomonNXTBattleWidget&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UNeomonNXTBattleWidget); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UNeomonNXTBattleWidget); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UNeomonNXTBattleWidget) \
	NO_API virtual ~UNeomonNXTBattleWidget();


#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTBattleWidget_h_44_PROLOG
#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTBattleWidget_h_47_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTBattleWidget_h_47_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTBattleWidget_h_47_CALLBACK_WRAPPERS \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTBattleWidget_h_47_INCLASS_NO_PURE_DECLS \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTBattleWidget_h_47_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UNeomonNXTBattleWidget;

// ********** End Class UNeomonNXTBattleWidget *****************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTBattleWidget_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
