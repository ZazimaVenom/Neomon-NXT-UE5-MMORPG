// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "NeomonNXTSeasonWidget.h"

#ifdef NEOMONNXTRUNTIME_NeomonNXTSeasonWidget_generated_h
#error "NeomonNXTSeasonWidget.generated.h already included, missing '#pragma once' in NeomonNXTSeasonWidget.h"
#endif
#define NEOMONNXTRUNTIME_NeomonNXTSeasonWidget_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin ScriptStruct FNeomonSeasonPartnerView ******************************************
struct Z_Construct_UScriptStruct_FNeomonSeasonPartnerView_Statics;
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonSeasonPartnerView(ETypeConstructPhase);

#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTSeasonWidget_h_22_GENERATED_BODY \
	friend struct ::Z_Construct_UScriptStruct_FNeomonSeasonPartnerView_Statics; \
	UE_NODEBUG static UScriptStruct* StaticStruct() { return Z_Construct_UScriptStruct_FNeomonSeasonPartnerView(ETypeConstructPhase::Inner); }


struct FNeomonSeasonPartnerView;
// ********** End ScriptStruct FNeomonSeasonPartnerView ********************************************

// ********** Begin ScriptStruct FNeomonSeasonMatchView ********************************************
struct Z_Construct_UScriptStruct_FNeomonSeasonMatchView_Statics;
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonSeasonMatchView(ETypeConstructPhase);

#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTSeasonWidget_h_33_GENERATED_BODY \
	friend struct ::Z_Construct_UScriptStruct_FNeomonSeasonMatchView_Statics; \
	UE_NODEBUG static UScriptStruct* StaticStruct() { return Z_Construct_UScriptStruct_FNeomonSeasonMatchView(ETypeConstructPhase::Inner); }


struct FNeomonSeasonMatchView;
// ********** End ScriptStruct FNeomonSeasonMatchView **********************************************

// ********** Begin ScriptStruct FNeomonSeasonRosterView *******************************************
struct Z_Construct_UScriptStruct_FNeomonSeasonRosterView_Statics;
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonSeasonRosterView(ETypeConstructPhase);

#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTSeasonWidget_h_44_GENERATED_BODY \
	friend struct ::Z_Construct_UScriptStruct_FNeomonSeasonRosterView_Statics; \
	UE_NODEBUG static UScriptStruct* StaticStruct() { return Z_Construct_UScriptStruct_FNeomonSeasonRosterView(ETypeConstructPhase::Inner); }


struct FNeomonSeasonRosterView;
// ********** End ScriptStruct FNeomonSeasonRosterView *********************************************

// ********** Begin ScriptStruct FNeomonSeasonRivalryView ******************************************
struct Z_Construct_UScriptStruct_FNeomonSeasonRivalryView_Statics;
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonSeasonRivalryView(ETypeConstructPhase);

#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTSeasonWidget_h_57_GENERATED_BODY \
	friend struct ::Z_Construct_UScriptStruct_FNeomonSeasonRivalryView_Statics; \
	UE_NODEBUG static UScriptStruct* StaticStruct() { return Z_Construct_UScriptStruct_FNeomonSeasonRivalryView(ETypeConstructPhase::Inner); }


struct FNeomonSeasonRivalryView;
// ********** End ScriptStruct FNeomonSeasonRivalryView ********************************************

// ********** Begin Class UNeomonNXTSeasonWidget ***************************************************
#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTSeasonWidget_h_69_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execHandleAction);


struct Z_Construct_UClass_UNeomonNXTSeasonWidget_Statics;
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTSeasonWidget(ETypeConstructPhase);

#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTSeasonWidget_h_69_INCLASS_NO_PURE_DECLS \
private: \
	friend struct ::Z_Construct_UClass_UNeomonNXTSeasonWidget_Statics; \
	friend NEOMONNXTRUNTIME_API UClass* ::Z_Construct_UClass_UNeomonNXTSeasonWidget(ETypeConstructPhase); \
public: \
	DECLARE_CLASS2(UNeomonNXTSeasonWidget, UUserWidget, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/NeomonNXTRuntime"), Z_Construct_UClass_UNeomonNXTSeasonWidget) \
	DECLARE_SERIALIZER(UNeomonNXTSeasonWidget)


#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTSeasonWidget_h_69_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UNeomonNXTSeasonWidget(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UNeomonNXTSeasonWidget(UNeomonNXTSeasonWidget&&) = delete; \
	UNeomonNXTSeasonWidget(const UNeomonNXTSeasonWidget&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UNeomonNXTSeasonWidget); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UNeomonNXTSeasonWidget); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UNeomonNXTSeasonWidget) \
	NO_API virtual ~UNeomonNXTSeasonWidget();


#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTSeasonWidget_h_66_PROLOG
#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTSeasonWidget_h_69_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTSeasonWidget_h_69_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTSeasonWidget_h_69_INCLASS_NO_PURE_DECLS \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTSeasonWidget_h_69_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UNeomonNXTSeasonWidget;

// ********** End Class UNeomonNXTSeasonWidget *****************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTSeasonWidget_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
