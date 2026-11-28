// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "NeomonNXTGameState.h"

#ifdef NEOMONNXTRUNTIME_NeomonNXTGameState_generated_h
#error "NeomonNXTGameState.generated.h already included, missing '#pragma once' in NeomonNXTGameState.h"
#endif
#define NEOMONNXTRUNTIME_NeomonNXTGameState_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class ANeomonNXTGameState ******************************************************
#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTGameState_h_14_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execOnRep_ServerState); \
	DECLARE_FUNCTION(execGetOnlinePlayerCount);


struct Z_Construct_UClass_ANeomonNXTGameState_Statics;
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_ANeomonNXTGameState(ETypeConstructPhase);

#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTGameState_h_14_INCLASS_NO_PURE_DECLS \
private: \
	friend struct ::Z_Construct_UClass_ANeomonNXTGameState_Statics; \
	friend NEOMONNXTRUNTIME_API UClass* ::Z_Construct_UClass_ANeomonNXTGameState(ETypeConstructPhase); \
public: \
	DECLARE_CLASS2(ANeomonNXTGameState, AGameStateBase, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/NeomonNXTRuntime"), Z_Construct_UClass_ANeomonNXTGameState) \
	DECLARE_SERIALIZER(ANeomonNXTGameState) \
	enum class ENetFields_Private : uint16 \
	{ \
		NETFIELD_REP_START=(uint16)((int32)Super::ENetFields_Private::NETFIELD_REP_END + (int32)1), \
		ServerDisplayName=NETFIELD_REP_START, \
		MaxPlayers, \
		AtlasMapCount, \
		PersistentAIRivalCount, \
		RankedSeasonId, \
		RankedTop100, \
		NETFIELD_REP_END=RankedTop100	}; \
	DECLARE_VALIDATE_GENERATED_REP_ENUMS(NO_API)


#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTGameState_h_14_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ANeomonNXTGameState(ANeomonNXTGameState&&) = delete; \
	ANeomonNXTGameState(const ANeomonNXTGameState&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ANeomonNXTGameState); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ANeomonNXTGameState); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ANeomonNXTGameState) \
	NO_API virtual ~ANeomonNXTGameState();


#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTGameState_h_11_PROLOG
#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTGameState_h_14_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTGameState_h_14_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTGameState_h_14_INCLASS_NO_PURE_DECLS \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTGameState_h_14_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ANeomonNXTGameState;

// ********** End Class ANeomonNXTGameState ********************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTGameState_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
