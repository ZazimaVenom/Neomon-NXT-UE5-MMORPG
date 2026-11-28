// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "NeomonNXTGameMode.h"

#ifdef NEOMONNXTRUNTIME_NeomonNXTGameMode_generated_h
#error "NeomonNXTGameMode.generated.h already included, missing '#pragma once' in NeomonNXTGameMode.h"
#endif
#define NEOMONNXTRUNTIME_NeomonNXTGameMode_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class ANeomonNXTBattleActor;
class ANeomonNXTPlayerController;
class ANeomonNXTPlayerState;

// ********** Begin Class ANeomonNXTGameMode *******************************************************
#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTGameMode_h_16_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execSaveAllPlayers); \
	DECLARE_FUNCTION(execSavePlayer); \
	DECLARE_FUNCTION(execStartFinalStoryBattleFor); \
	DECLARE_FUNCTION(execStartStoryBossBattleFor); \
	DECLARE_FUNCTION(execStartSeasonBattleFor); \
	DECLARE_FUNCTION(execStartAIRivalBattleFor); \
	DECLARE_FUNCTION(execStartNeoKeeperBattleFor); \
	DECLARE_FUNCTION(execStartWildBattleFor);


struct Z_Construct_UClass_ANeomonNXTGameMode_Statics;
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_ANeomonNXTGameMode(ETypeConstructPhase);

#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTGameMode_h_16_INCLASS_NO_PURE_DECLS \
private: \
	friend struct ::Z_Construct_UClass_ANeomonNXTGameMode_Statics; \
	friend NEOMONNXTRUNTIME_API UClass* ::Z_Construct_UClass_ANeomonNXTGameMode(ETypeConstructPhase); \
public: \
	DECLARE_CLASS2(ANeomonNXTGameMode, AGameModeBase, COMPILED_IN_FLAGS(0 | CLASS_Transient | CLASS_Config), CASTCLASS_None, TEXT("/Script/NeomonNXTRuntime"), Z_Construct_UClass_ANeomonNXTGameMode) \
	DECLARE_SERIALIZER(ANeomonNXTGameMode)


#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTGameMode_h_16_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ANeomonNXTGameMode(ANeomonNXTGameMode&&) = delete; \
	ANeomonNXTGameMode(const ANeomonNXTGameMode&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ANeomonNXTGameMode); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ANeomonNXTGameMode); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ANeomonNXTGameMode) \
	NO_API virtual ~ANeomonNXTGameMode();


#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTGameMode_h_13_PROLOG
#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTGameMode_h_16_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTGameMode_h_16_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTGameMode_h_16_INCLASS_NO_PURE_DECLS \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTGameMode_h_16_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ANeomonNXTGameMode;

// ********** End Class ANeomonNXTGameMode *********************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTGameMode_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
