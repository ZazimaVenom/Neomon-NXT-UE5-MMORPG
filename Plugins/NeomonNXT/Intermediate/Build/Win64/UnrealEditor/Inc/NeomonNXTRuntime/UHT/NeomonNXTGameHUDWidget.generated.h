// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "NeomonNXTGameHUDWidget.h"

#ifdef NEOMONNXTRUNTIME_NeomonNXTGameHUDWidget_generated_h
#error "NeomonNXTGameHUDWidget.generated.h already included, missing '#pragma once' in NeomonNXTGameHUDWidget.h"
#endif
#define NEOMONNXTRUNTIME_NeomonNXTGameHUDWidget_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
struct FNeomonAIRivalActivityPage;
struct FNeomonChatMessage;
struct FNeomonRelayProgress;
struct FNeomonSeasonArchivePage;

// ********** Begin Class UNeomonNXTGameHUDWidget **************************************************
#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTGameHUDWidget_h_45_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execCommitAudioVolumes); \
	DECLARE_FUNCTION(execHandleUIVolume); \
	DECLARE_FUNCTION(execHandleEffectsVolume); \
	DECLARE_FUNCTION(execHandleMusicVolume); \
	DECLARE_FUNCTION(execHandleMasterVolume); \
	DECLARE_FUNCTION(execHandleProfileChanged); \
	DECLARE_FUNCTION(execHandleAction); \
	DECLARE_FUNCTION(execIsCompactHUDVisible); \
	DECLARE_FUNCTION(execSetCompactHUDVisible); \
	DECLARE_FUNCTION(execIsMenuOpen); \
	DECLARE_FUNCTION(execOpenNeoLab); \
	DECLARE_FUNCTION(execToggleMenu); \
	DECLARE_FUNCTION(execSetMenuOpen); \
	DECLARE_FUNCTION(execIsRelayDialogueOpen); \
	DECLARE_FUNCTION(execCloseRelayDialogue); \
	DECLARE_FUNCTION(execShowRelayDialogue); \
	DECLARE_FUNCTION(execApplySeasonArchivePage); \
	DECLARE_FUNCTION(execRefreshLivePages); \
	DECLARE_FUNCTION(execApplyRivalActivityPage); \
	DECLARE_FUNCTION(execAppendChat); \
	DECLARE_FUNCTION(execShowToast); \
	DECLARE_FUNCTION(execShowPage);


struct Z_Construct_UClass_UNeomonNXTGameHUDWidget_Statics;
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTGameHUDWidget(ETypeConstructPhase);

#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTGameHUDWidget_h_45_INCLASS_NO_PURE_DECLS \
private: \
	friend struct ::Z_Construct_UClass_UNeomonNXTGameHUDWidget_Statics; \
	friend NEOMONNXTRUNTIME_API UClass* ::Z_Construct_UClass_UNeomonNXTGameHUDWidget(ETypeConstructPhase); \
public: \
	DECLARE_CLASS2(UNeomonNXTGameHUDWidget, UCommonActivatableWidget, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/NeomonNXTRuntime"), Z_Construct_UClass_UNeomonNXTGameHUDWidget) \
	DECLARE_SERIALIZER(UNeomonNXTGameHUDWidget)


#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTGameHUDWidget_h_45_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UNeomonNXTGameHUDWidget(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UNeomonNXTGameHUDWidget(UNeomonNXTGameHUDWidget&&) = delete; \
	UNeomonNXTGameHUDWidget(const UNeomonNXTGameHUDWidget&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UNeomonNXTGameHUDWidget); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UNeomonNXTGameHUDWidget); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UNeomonNXTGameHUDWidget) \
	NO_API virtual ~UNeomonNXTGameHUDWidget();


#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTGameHUDWidget_h_42_PROLOG
#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTGameHUDWidget_h_45_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTGameHUDWidget_h_45_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTGameHUDWidget_h_45_INCLASS_NO_PURE_DECLS \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTGameHUDWidget_h_45_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UNeomonNXTGameHUDWidget;

// ********** End Class UNeomonNXTGameHUDWidget ****************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTGameHUDWidget_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
