// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "NeomonNXTTamerCharacter.h"

#ifdef NEOMONNXTRUNTIME_NeomonNXTTamerCharacter_generated_h
#error "NeomonNXTTamerCharacter.generated.h already included, missing '#pragma once' in NeomonNXTTamerCharacter.h"
#endif
#define NEOMONNXTRUNTIME_NeomonNXTTamerCharacter_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class ANeomonNXTPartnerFollower;
enum class ENeomonFacing : uint8;

// ********** Begin Class ANeomonNXTTamerCharacter *************************************************
#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTTamerCharacter_h_19_RPC_WRAPPERS_NO_PURE_DECLS \
	virtual void ServerSetFacing_Implementation(ENeomonFacing NewFacing); \
	DECLARE_FUNCTION(execOnRep_Follower); \
	DECLARE_FUNCTION(execOnRep_TamerStyle); \
	DECLARE_FUNCTION(execOnRep_Facing); \
	DECLARE_FUNCTION(execServerSetFacing); \
	DECLARE_FUNCTION(execResetEncounterTracker); \
	DECLARE_FUNCTION(execAdjustCameraZoom); \
	DECLARE_FUNCTION(execRefreshTamerStyleFromProfile); \
	DECLARE_FUNCTION(execSnapFollowerToTamer); \
	DECLARE_FUNCTION(execRefreshFollowerFromProfile);


#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTTamerCharacter_h_19_CALLBACK_WRAPPERS
struct Z_Construct_UClass_ANeomonNXTTamerCharacter_Statics;
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_ANeomonNXTTamerCharacter(ETypeConstructPhase);

#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTTamerCharacter_h_19_INCLASS_NO_PURE_DECLS \
private: \
	friend struct ::Z_Construct_UClass_ANeomonNXTTamerCharacter_Statics; \
	friend NEOMONNXTRUNTIME_API UClass* ::Z_Construct_UClass_ANeomonNXTTamerCharacter(ETypeConstructPhase); \
public: \
	DECLARE_CLASS2(ANeomonNXTTamerCharacter, APaperCharacter, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/NeomonNXTRuntime"), Z_Construct_UClass_ANeomonNXTTamerCharacter) \
	DECLARE_SERIALIZER(ANeomonNXTTamerCharacter) \
	enum class ENetFields_Private : uint16 \
	{ \
		NETFIELD_REP_START=(uint16)((int32)Super::ENetFields_Private::NETFIELD_REP_END + (int32)1), \
		Facing=NETFIELD_REP_START, \
		TamerStyleId, \
		Follower, \
		NETFIELD_REP_END=Follower	}; \
	DECLARE_VALIDATE_GENERATED_REP_ENUMS(NO_API)


#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTTamerCharacter_h_19_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ANeomonNXTTamerCharacter(ANeomonNXTTamerCharacter&&) = delete; \
	ANeomonNXTTamerCharacter(const ANeomonNXTTamerCharacter&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ANeomonNXTTamerCharacter); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ANeomonNXTTamerCharacter); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ANeomonNXTTamerCharacter) \
	NO_API virtual ~ANeomonNXTTamerCharacter();


#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTTamerCharacter_h_16_PROLOG
#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTTamerCharacter_h_19_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTTamerCharacter_h_19_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTTamerCharacter_h_19_CALLBACK_WRAPPERS \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTTamerCharacter_h_19_INCLASS_NO_PURE_DECLS \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTTamerCharacter_h_19_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ANeomonNXTTamerCharacter;

// ********** End Class ANeomonNXTTamerCharacter ***************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTTamerCharacter_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
