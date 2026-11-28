// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "NeomonNXTProfileSubsystem.h"

#ifdef NEOMONNXTRUNTIME_NeomonNXTProfileSubsystem_generated_h
#error "NeomonNXTProfileSubsystem.generated.h already included, missing '#pragma once' in NeomonNXTProfileSubsystem.h"
#endif
#define NEOMONNXTRUNTIME_NeomonNXTProfileSubsystem_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
struct FNeomonPlayerProfile;
struct FNeomonSeasonArchivePage;

// ********** Begin Class UNeomonNXTProfileSubsystem ***********************************************
#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTProfileSubsystem_h_12_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execDeleteProfile); \
	DECLARE_FUNCTION(execLoadSeasonArchive); \
	DECLARE_FUNCTION(execSaveProfile); \
	DECLARE_FUNCTION(execLoadProfile);


struct Z_Construct_UClass_UNeomonNXTProfileSubsystem_Statics;
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTProfileSubsystem(ETypeConstructPhase);

#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTProfileSubsystem_h_12_INCLASS_NO_PURE_DECLS \
private: \
	friend struct ::Z_Construct_UClass_UNeomonNXTProfileSubsystem_Statics; \
	friend NEOMONNXTRUNTIME_API UClass* ::Z_Construct_UClass_UNeomonNXTProfileSubsystem(ETypeConstructPhase); \
public: \
	DECLARE_CLASS2(UNeomonNXTProfileSubsystem, UGameInstanceSubsystem, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/NeomonNXTRuntime"), Z_Construct_UClass_UNeomonNXTProfileSubsystem) \
	DECLARE_SERIALIZER(UNeomonNXTProfileSubsystem)


#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTProfileSubsystem_h_12_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UNeomonNXTProfileSubsystem(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UNeomonNXTProfileSubsystem(UNeomonNXTProfileSubsystem&&) = delete; \
	UNeomonNXTProfileSubsystem(const UNeomonNXTProfileSubsystem&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UNeomonNXTProfileSubsystem); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UNeomonNXTProfileSubsystem); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UNeomonNXTProfileSubsystem) \
	NO_API virtual ~UNeomonNXTProfileSubsystem();


#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTProfileSubsystem_h_9_PROLOG
#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTProfileSubsystem_h_12_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTProfileSubsystem_h_12_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTProfileSubsystem_h_12_INCLASS_NO_PURE_DECLS \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTProfileSubsystem_h_12_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UNeomonNXTProfileSubsystem;

// ********** End Class UNeomonNXTProfileSubsystem *************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTProfileSubsystem_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
