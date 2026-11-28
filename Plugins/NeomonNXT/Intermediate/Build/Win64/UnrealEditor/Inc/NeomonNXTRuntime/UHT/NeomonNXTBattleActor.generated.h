// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "NeomonNXTBattleActor.h"

#ifdef NEOMONNXTRUNTIME_NeomonNXTBattleActor_generated_h
#error "NeomonNXTBattleActor.generated.h already included, missing '#pragma once' in NeomonNXTBattleActor.h"
#endif
#define NEOMONNXTRUNTIME_NeomonNXTBattleActor_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class AController;
class ANeomonNXTPlayerState;
enum class ENeomonBattleKind : uint8;
enum class ENeomonVariant : uint8;
struct FNeomonBattleCommand;
struct FNeomonBattleState;
struct FNeomonBattleTeam;
struct FNeomonBattleUnit;
struct FNeomonMoveSlot;
struct FNeomonWildEncounterEntry;

// ********** Begin ScriptStruct FNeomonWildEncounterEntry *****************************************
struct Z_Construct_UScriptStruct_FNeomonWildEncounterEntry_Statics;
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonWildEncounterEntry(ETypeConstructPhase);

#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTBattleActor_h_16_GENERATED_BODY \
	friend struct ::Z_Construct_UScriptStruct_FNeomonWildEncounterEntry_Statics; \
	UE_NODEBUG static UScriptStruct* StaticStruct() { return Z_Construct_UScriptStruct_FNeomonWildEncounterEntry(ETypeConstructPhase::Inner); }


struct FNeomonWildEncounterEntry;
// ********** End ScriptStruct FNeomonWildEncounterEntry *******************************************

// ********** Begin ScriptStruct FNeomonSeasonBattleCheckpoint *************************************
struct Z_Construct_UScriptStruct_FNeomonSeasonBattleCheckpoint_Statics;
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonSeasonBattleCheckpoint(ETypeConstructPhase);

#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTBattleActor_h_26_GENERATED_BODY \
	friend struct ::Z_Construct_UScriptStruct_FNeomonSeasonBattleCheckpoint_Statics; \
	UE_NODEBUG static UScriptStruct* StaticStruct() { return Z_Construct_UScriptStruct_FNeomonSeasonBattleCheckpoint(ETypeConstructPhase::Inner); }


struct FNeomonSeasonBattleCheckpoint;
// ********** End ScriptStruct FNeomonSeasonBattleCheckpoint ***************************************

// ********** Begin Class ANeomonNXTBattleActor ****************************************************
#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTBattleActor_h_39_RPC_WRAPPERS_NO_PURE_DECLS \
	virtual void MulticastPresentState_Implementation(FNeomonBattleState const& Packet); \
	DECLARE_FUNCTION(execMulticastPresentState); \
	DECLARE_FUNCTION(execOnRep_State); \
	DECLARE_FUNCTION(execComputeMoveDamage); \
	DECLARE_FUNCTION(execComputeDamage); \
	DECLARE_FUNCTION(execIsParticipant); \
	DECLARE_FUNCTION(execSubmitCommand); \
	DECLARE_FUNCTION(execInitializeAITrainerBattle); \
	DECLARE_FUNCTION(execInitializeTamerBattle); \
	DECLARE_FUNCTION(execInitializeWildGroupBattle); \
	DECLARE_FUNCTION(execInitializeWildBattle);


#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTBattleActor_h_39_CALLBACK_WRAPPERS
struct Z_Construct_UClass_ANeomonNXTBattleActor_Statics;
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_ANeomonNXTBattleActor(ETypeConstructPhase);

#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTBattleActor_h_39_INCLASS_NO_PURE_DECLS \
private: \
	friend struct ::Z_Construct_UClass_ANeomonNXTBattleActor_Statics; \
	friend NEOMONNXTRUNTIME_API UClass* ::Z_Construct_UClass_ANeomonNXTBattleActor(ETypeConstructPhase); \
public: \
	DECLARE_CLASS2(ANeomonNXTBattleActor, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/NeomonNXTRuntime"), Z_Construct_UClass_ANeomonNXTBattleActor) \
	DECLARE_SERIALIZER(ANeomonNXTBattleActor) \
	enum class ENetFields_Private : uint16 \
	{ \
		NETFIELD_REP_START=(uint16)((int32)Super::ENetFields_Private::NETFIELD_REP_END + (int32)1), \
		UnrankedDecisionDeadlineServerTime=NETFIELD_REP_START, \
		bUnrankedResultSaving, \
		bNeoKeeperResultSaving, \
		PlayerA, \
		PlayerB, \
		BattleContextId, \
		ReplicatedSnapshot, \
		NETFIELD_REP_END=ReplicatedSnapshot	}; \
	DECLARE_VALIDATE_GENERATED_REP_ENUMS(NO_API)


#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTBattleActor_h_39_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ANeomonNXTBattleActor(ANeomonNXTBattleActor&&) = delete; \
	ANeomonNXTBattleActor(const ANeomonNXTBattleActor&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ANeomonNXTBattleActor); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ANeomonNXTBattleActor); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ANeomonNXTBattleActor) \
	NO_API virtual ~ANeomonNXTBattleActor();


#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTBattleActor_h_36_PROLOG
#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTBattleActor_h_39_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTBattleActor_h_39_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTBattleActor_h_39_CALLBACK_WRAPPERS \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTBattleActor_h_39_INCLASS_NO_PURE_DECLS \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTBattleActor_h_39_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ANeomonNXTBattleActor;

// ********** End Class ANeomonNXTBattleActor ******************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTBattleActor_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
