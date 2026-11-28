// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "NeomonNXTAudioSubsystem.h"

#ifdef NEOMONNXTRUNTIME_NeomonNXTAudioSubsystem_generated_h
#error "NeomonNXTAudioSubsystem.generated.h already included, missing '#pragma once' in NeomonNXTAudioSubsystem.h"
#endif
#define NEOMONNXTRUNTIME_NeomonNXTAudioSubsystem_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "Templates/IsUEnumClass.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UObject;
class USoundBase;
enum class ENeomonAudioCue : uint8;

// ********** Begin ScriptStruct FNeomonEffectVoice ************************************************
struct Z_Construct_UScriptStruct_FNeomonEffectVoice_Statics;
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonEffectVoice(ETypeConstructPhase);

#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTAudioSubsystem_h_24_GENERATED_BODY \
	friend struct ::Z_Construct_UScriptStruct_FNeomonEffectVoice_Statics; \
	UE_NODEBUG static UScriptStruct* StaticStruct() { return Z_Construct_UScriptStruct_FNeomonEffectVoice(ETypeConstructPhase::Inner); }


struct FNeomonEffectVoice;
// ********** End ScriptStruct FNeomonEffectVoice **************************************************

// ********** Begin Class UNeomonNXTAudioSubsystem *************************************************
#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTAudioSubsystem_h_34_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetCurrentMusic); \
	DECLARE_FUNCTION(execStopMusic); \
	DECLARE_FUNCTION(execPlayMusic); \
	DECLARE_FUNCTION(execClearBattleMusicState); \
	DECLARE_FUNCTION(execSetBattleMusicState); \
	DECLARE_FUNCTION(execClearUIScreenMusic); \
	DECLARE_FUNCTION(execSetUIScreenMusic); \
	DECLARE_FUNCTION(execPlayMainMenuMusic); \
	DECLARE_FUNCTION(execPlayBattleForMap); \
	DECLARE_FUNCTION(execSetNeoFarmActive); \
	DECLARE_FUNCTION(execPlayExplorationForMap); \
	DECLARE_FUNCTION(execGetUIVolume); \
	DECLARE_FUNCTION(execGetEffectsVolume); \
	DECLARE_FUNCTION(execGetMusicVolume); \
	DECLARE_FUNCTION(execGetMasterVolume); \
	DECLARE_FUNCTION(execSetAudioVolumes); \
	DECLARE_FUNCTION(execPlayCueOnce); \
	DECLARE_FUNCTION(execPlayCue);


struct Z_Construct_UClass_UNeomonNXTAudioSubsystem_Statics;
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTAudioSubsystem(ETypeConstructPhase);

#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTAudioSubsystem_h_34_INCLASS_NO_PURE_DECLS \
private: \
	friend struct ::Z_Construct_UClass_UNeomonNXTAudioSubsystem_Statics; \
	friend NEOMONNXTRUNTIME_API UClass* ::Z_Construct_UClass_UNeomonNXTAudioSubsystem(ETypeConstructPhase); \
public: \
	DECLARE_CLASS2(UNeomonNXTAudioSubsystem, ULocalPlayerSubsystem, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/NeomonNXTRuntime"), Z_Construct_UClass_UNeomonNXTAudioSubsystem) \
	DECLARE_SERIALIZER(UNeomonNXTAudioSubsystem)


#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTAudioSubsystem_h_34_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UNeomonNXTAudioSubsystem(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UNeomonNXTAudioSubsystem(UNeomonNXTAudioSubsystem&&) = delete; \
	UNeomonNXTAudioSubsystem(const UNeomonNXTAudioSubsystem&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UNeomonNXTAudioSubsystem); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UNeomonNXTAudioSubsystem); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UNeomonNXTAudioSubsystem) \
	NO_API virtual ~UNeomonNXTAudioSubsystem();


#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTAudioSubsystem_h_31_PROLOG
#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTAudioSubsystem_h_34_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTAudioSubsystem_h_34_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTAudioSubsystem_h_34_INCLASS_NO_PURE_DECLS \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTAudioSubsystem_h_34_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UNeomonNXTAudioSubsystem;

// ********** End Class UNeomonNXTAudioSubsystem ***************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTAudioSubsystem_h

// ********** Begin Enum ENeomonAudioCue ***********************************************************
#define FOREACH_ENUM_ENEOMONAUDIOCUE(op) \
	op(ENeomonAudioCue::UIHover) \
	op(ENeomonAudioCue::UIClick) \
	op(ENeomonAudioCue::UIBack) \
	op(ENeomonAudioCue::UINavigate) \
	op(ENeomonAudioCue::Confirm) \
	op(ENeomonAudioCue::Error) \
	op(ENeomonAudioCue::Heal) \
	op(ENeomonAudioCue::Item) \
	op(ENeomonAudioCue::Purchase) \
	op(ENeomonAudioCue::PhysicalAttack) \
	op(ENeomonAudioCue::SpecialAttack) \
	op(ENeomonAudioCue::Hit) \
	op(ENeomonAudioCue::Guard) \
	op(ENeomonAudioCue::Knockout) \
	op(ENeomonAudioCue::Victory) \
	op(ENeomonAudioCue::Defeat) \
	op(ENeomonAudioCue::Flee) \
	op(ENeomonAudioCue::Travel) \
	op(ENeomonAudioCue::Interaction) \
	op(ENeomonAudioCue::Encounter) \
	op(ENeomonAudioCue::EffectiveHit) 

enum class ENeomonAudioCue : uint8;
template<> struct TIsUEnumClass<ENeomonAudioCue> { enum { Value = true }; };
template<> UE_NODEBUG NEOMONNXTRUNTIME_NON_ATTRIBUTED_API UEnum* StaticEnum<ENeomonAudioCue>();
// ********** End Enum ENeomonAudioCue *************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
