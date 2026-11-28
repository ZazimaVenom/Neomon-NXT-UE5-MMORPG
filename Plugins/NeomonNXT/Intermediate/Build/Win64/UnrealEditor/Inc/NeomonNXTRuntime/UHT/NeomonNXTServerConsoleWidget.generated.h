// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "NeomonNXTServerConsoleWidget.h"

#ifdef NEOMONNXTRUNTIME_NeomonNXTServerConsoleWidget_generated_h
#error "NeomonNXTServerConsoleWidget.generated.h already included, missing '#pragma once' in NeomonNXTServerConsoleWidget.h"
#endif
#define NEOMONNXTRUNTIME_NeomonNXTServerConsoleWidget_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class UNeomonNXTConsoleFilter **************************************************
struct Z_Construct_UClass_UNeomonNXTConsoleFilter_Statics;
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTConsoleFilter(ETypeConstructPhase);

#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTServerConsoleWidget_h_23_INCLASS_NO_PURE_DECLS \
private: \
	friend struct ::Z_Construct_UClass_UNeomonNXTConsoleFilter_Statics; \
	friend NEOMONNXTRUNTIME_API UClass* ::Z_Construct_UClass_UNeomonNXTConsoleFilter(ETypeConstructPhase); \
public: \
	DECLARE_CLASS2(UNeomonNXTConsoleFilter, UComboBoxString, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/NeomonNXTRuntime"), Z_Construct_UClass_UNeomonNXTConsoleFilter) \
	DECLARE_SERIALIZER(UNeomonNXTConsoleFilter)


#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTServerConsoleWidget_h_23_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	UNeomonNXTConsoleFilter(UNeomonNXTConsoleFilter&&) = delete; \
	UNeomonNXTConsoleFilter(const UNeomonNXTConsoleFilter&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UNeomonNXTConsoleFilter); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UNeomonNXTConsoleFilter); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UNeomonNXTConsoleFilter) \
	NO_API virtual ~UNeomonNXTConsoleFilter();


#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTServerConsoleWidget_h_20_PROLOG
#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTServerConsoleWidget_h_23_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTServerConsoleWidget_h_23_INCLASS_NO_PURE_DECLS \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTServerConsoleWidget_h_23_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UNeomonNXTConsoleFilter;

// ********** End Class UNeomonNXTConsoleFilter ****************************************************

// ********** Begin Class UNeomonNXTServerConsoleWidget ********************************************
#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTServerConsoleWidget_h_32_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execHandleUserScrolled); \
	DECLARE_FUNCTION(execHandleCredentialCommitted); \
	DECLARE_FUNCTION(execHandleCommandCommitted); \
	DECLARE_FUNCTION(execHandleCommandChanged); \
	DECLARE_FUNCTION(execHandleHelpSearchChanged); \
	DECLARE_FUNCTION(execHandleLogSearchChanged); \
	DECLARE_FUNCTION(execHandleSeverityChanged); \
	DECLARE_FUNCTION(execHandleCategoryChanged); \
	DECLARE_FUNCTION(execHandleAction); \
	DECLARE_FUNCTION(execIsOpen); \
	DECLARE_FUNCTION(execHandleBack); \
	DECLARE_FUNCTION(execCloseConsole); \
	DECLARE_FUNCTION(execOpenConsole);


struct Z_Construct_UClass_UNeomonNXTServerConsoleWidget_Statics;
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTServerConsoleWidget(ETypeConstructPhase);

#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTServerConsoleWidget_h_32_INCLASS_NO_PURE_DECLS \
private: \
	friend struct ::Z_Construct_UClass_UNeomonNXTServerConsoleWidget_Statics; \
	friend NEOMONNXTRUNTIME_API UClass* ::Z_Construct_UClass_UNeomonNXTServerConsoleWidget(ETypeConstructPhase); \
public: \
	DECLARE_CLASS2(UNeomonNXTServerConsoleWidget, UUserWidget, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/NeomonNXTRuntime"), Z_Construct_UClass_UNeomonNXTServerConsoleWidget) \
	DECLARE_SERIALIZER(UNeomonNXTServerConsoleWidget)


#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTServerConsoleWidget_h_32_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UNeomonNXTServerConsoleWidget(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UNeomonNXTServerConsoleWidget(UNeomonNXTServerConsoleWidget&&) = delete; \
	UNeomonNXTServerConsoleWidget(const UNeomonNXTServerConsoleWidget&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UNeomonNXTServerConsoleWidget); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UNeomonNXTServerConsoleWidget); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UNeomonNXTServerConsoleWidget) \
	NO_API virtual ~UNeomonNXTServerConsoleWidget();


#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTServerConsoleWidget_h_29_PROLOG
#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTServerConsoleWidget_h_32_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTServerConsoleWidget_h_32_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTServerConsoleWidget_h_32_INCLASS_NO_PURE_DECLS \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTServerConsoleWidget_h_32_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UNeomonNXTServerConsoleWidget;

// ********** End Class UNeomonNXTServerConsoleWidget **********************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTServerConsoleWidget_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
