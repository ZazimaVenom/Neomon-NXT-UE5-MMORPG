// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "NeomonNXTRankedSubsystem.h"

#ifdef NEOMONNXTRUNTIME_NeomonNXTRankedSubsystem_generated_h
#error "NeomonNXTRankedSubsystem.generated.h already included, missing '#pragma once' in NeomonNXTRankedSubsystem.h"
#endif
#define NEOMONNXTRUNTIME_NeomonNXTRankedSubsystem_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class ANeomonNXTPlayerState;
enum class ENeomonRankedGrade : uint8;
struct FNeomonRankedPublicEntry;

// ********** Begin Class UNeomonNXTRankedSubsystem ************************************************
#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTRankedSubsystem_h_16_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execRunQuickMatch); \
	DECLARE_FUNCTION(execSaveDefenderLineup); \
	DECLARE_FUNCTION(execGetGradeLabel); \
	DECLARE_FUNCTION(execGetGradeForRating); \
	DECLARE_FUNCTION(execGetTop100); \
	DECLARE_FUNCTION(execGetCurrentSeasonId);


struct Z_Construct_UClass_UNeomonNXTRankedSubsystem_Statics;
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTRankedSubsystem(ETypeConstructPhase);

#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTRankedSubsystem_h_16_INCLASS_NO_PURE_DECLS \
private: \
	friend struct ::Z_Construct_UClass_UNeomonNXTRankedSubsystem_Statics; \
	friend NEOMONNXTRUNTIME_API UClass* ::Z_Construct_UClass_UNeomonNXTRankedSubsystem(ETypeConstructPhase); \
public: \
	DECLARE_CLASS2(UNeomonNXTRankedSubsystem, UGameInstanceSubsystem, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/NeomonNXTRuntime"), Z_Construct_UClass_UNeomonNXTRankedSubsystem) \
	DECLARE_SERIALIZER(UNeomonNXTRankedSubsystem)


#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTRankedSubsystem_h_16_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UNeomonNXTRankedSubsystem(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UNeomonNXTRankedSubsystem(UNeomonNXTRankedSubsystem&&) = delete; \
	UNeomonNXTRankedSubsystem(const UNeomonNXTRankedSubsystem&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UNeomonNXTRankedSubsystem); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UNeomonNXTRankedSubsystem); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UNeomonNXTRankedSubsystem) \
	NO_API virtual ~UNeomonNXTRankedSubsystem();


#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTRankedSubsystem_h_13_PROLOG
#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTRankedSubsystem_h_16_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTRankedSubsystem_h_16_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTRankedSubsystem_h_16_INCLASS_NO_PURE_DECLS \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTRankedSubsystem_h_16_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UNeomonNXTRankedSubsystem;

// ********** End Class UNeomonNXTRankedSubsystem **************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTRankedSubsystem_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
