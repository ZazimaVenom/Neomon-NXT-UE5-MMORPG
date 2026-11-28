// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "NeomonNXTDataSubsystem.h"

#ifdef NEOMONNXTRUNTIME_NeomonNXTDataSubsystem_generated_h
#error "NeomonNXTDataSubsystem.generated.h already included, missing '#pragma once' in NeomonNXTDataSubsystem.h"
#endif
#define NEOMONNXTRUNTIME_NeomonNXTDataSubsystem_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
struct FNeomonMapRow;
struct FNeomonMoveSlot;
struct FNeomonSpeciesDefinition;

// ********** Begin Class UNeomonNXTDataSubsystem **************************************************
#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTDataSubsystem_h_11_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetConfiguredSpeciesCapacity); \
	DECLARE_FUNCTION(execGetPublicMapCount); \
	DECLARE_FUNCTION(execGetAllMaps); \
	DECLARE_FUNCTION(execGetMap); \
	DECLARE_FUNCTION(execGetProvidedSpeciesCount); \
	DECLARE_FUNCTION(execGetStarterCandidates); \
	DECLARE_FUNCTION(execGetDeEvolutionSources); \
	DECLARE_FUNCTION(execGetMove); \
	DECLARE_FUNCTION(execGetAllSpecies); \
	DECLARE_FUNCTION(execGetSpecies);


struct Z_Construct_UClass_UNeomonNXTDataSubsystem_Statics;
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTDataSubsystem(ETypeConstructPhase);

#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTDataSubsystem_h_11_INCLASS_NO_PURE_DECLS \
private: \
	friend struct ::Z_Construct_UClass_UNeomonNXTDataSubsystem_Statics; \
	friend NEOMONNXTRUNTIME_API UClass* ::Z_Construct_UClass_UNeomonNXTDataSubsystem(ETypeConstructPhase); \
public: \
	DECLARE_CLASS2(UNeomonNXTDataSubsystem, UGameInstanceSubsystem, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/NeomonNXTRuntime"), Z_Construct_UClass_UNeomonNXTDataSubsystem) \
	DECLARE_SERIALIZER(UNeomonNXTDataSubsystem)


#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTDataSubsystem_h_11_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UNeomonNXTDataSubsystem(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UNeomonNXTDataSubsystem(UNeomonNXTDataSubsystem&&) = delete; \
	UNeomonNXTDataSubsystem(const UNeomonNXTDataSubsystem&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UNeomonNXTDataSubsystem); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UNeomonNXTDataSubsystem); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UNeomonNXTDataSubsystem) \
	NO_API virtual ~UNeomonNXTDataSubsystem();


#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTDataSubsystem_h_8_PROLOG
#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTDataSubsystem_h_11_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTDataSubsystem_h_11_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTDataSubsystem_h_11_INCLASS_NO_PURE_DECLS \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTDataSubsystem_h_11_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UNeomonNXTDataSubsystem;

// ********** End Class UNeomonNXTDataSubsystem ****************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTDataSubsystem_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
