// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "NeomonNXTAuthSubsystem.h"

#ifdef NEOMONNXTRUNTIME_NeomonNXTAuthSubsystem_generated_h
#error "NeomonNXTAuthSubsystem.generated.h already included, missing '#pragma once' in NeomonNXTAuthSubsystem.h"
#endif
#define NEOMONNXTRUNTIME_NeomonNXTAuthSubsystem_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
struct FNeomonAuthResult;

// ********** Begin ScriptStruct FNeomonAccountRecord **********************************************
struct Z_Construct_UScriptStruct_FNeomonAccountRecord_Statics;
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonAccountRecord(ETypeConstructPhase);

#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTAuthSubsystem_h_14_GENERATED_BODY \
	friend struct ::Z_Construct_UScriptStruct_FNeomonAccountRecord_Statics; \
	UE_NODEBUG static UScriptStruct* StaticStruct() { return Z_Construct_UScriptStruct_FNeomonAccountRecord(ETypeConstructPhase::Inner); }


struct FNeomonAccountRecord;
// ********** End ScriptStruct FNeomonAccountRecord ************************************************

// ********** Begin Class UNeomonNXTAccountSaveGame ************************************************
struct Z_Construct_UClass_UNeomonNXTAccountSaveGame_Statics;
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTAccountSaveGame(ETypeConstructPhase);

#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTAuthSubsystem_h_39_INCLASS_NO_PURE_DECLS \
private: \
	friend struct ::Z_Construct_UClass_UNeomonNXTAccountSaveGame_Statics; \
	friend NEOMONNXTRUNTIME_API UClass* ::Z_Construct_UClass_UNeomonNXTAccountSaveGame(ETypeConstructPhase); \
public: \
	DECLARE_CLASS2(UNeomonNXTAccountSaveGame, USaveGame, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/NeomonNXTRuntime"), Z_Construct_UClass_UNeomonNXTAccountSaveGame) \
	DECLARE_SERIALIZER(UNeomonNXTAccountSaveGame)


#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTAuthSubsystem_h_39_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UNeomonNXTAccountSaveGame(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UNeomonNXTAccountSaveGame(UNeomonNXTAccountSaveGame&&) = delete; \
	UNeomonNXTAccountSaveGame(const UNeomonNXTAccountSaveGame&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UNeomonNXTAccountSaveGame); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UNeomonNXTAccountSaveGame); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UNeomonNXTAccountSaveGame) \
	NO_API virtual ~UNeomonNXTAccountSaveGame();


#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTAuthSubsystem_h_36_PROLOG
#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTAuthSubsystem_h_39_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTAuthSubsystem_h_39_INCLASS_NO_PURE_DECLS \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTAuthSubsystem_h_39_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UNeomonNXTAccountSaveGame;

// ********** End Class UNeomonNXTAccountSaveGame **************************************************

// ********** Begin Class UNeomonNXTAuthSubsystem **************************************************
#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTAuthSubsystem_h_56_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetAccountSaveSlotName); \
	DECLARE_FUNCTION(execWasLastAuthSuccessful); \
	DECLARE_FUNCTION(execGetLastAuthMessage); \
	DECLARE_FUNCTION(execGetAccountId); \
	DECLARE_FUNCTION(execGetUsername); \
	DECLARE_FUNCTION(execIsPendingCreateAccount); \
	DECLARE_FUNCTION(execHasPendingCredentials); \
	DECLARE_FUNCTION(execIsLoggedIn); \
	DECLARE_FUNCTION(execLogout); \
	DECLARE_FUNCTION(execLogin); \
	DECLARE_FUNCTION(execCreateAccount);


struct Z_Construct_UClass_UNeomonNXTAuthSubsystem_Statics;
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTAuthSubsystem(ETypeConstructPhase);

#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTAuthSubsystem_h_56_INCLASS_NO_PURE_DECLS \
private: \
	friend struct ::Z_Construct_UClass_UNeomonNXTAuthSubsystem_Statics; \
	friend NEOMONNXTRUNTIME_API UClass* ::Z_Construct_UClass_UNeomonNXTAuthSubsystem(ETypeConstructPhase); \
public: \
	DECLARE_CLASS2(UNeomonNXTAuthSubsystem, UGameInstanceSubsystem, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/NeomonNXTRuntime"), Z_Construct_UClass_UNeomonNXTAuthSubsystem) \
	DECLARE_SERIALIZER(UNeomonNXTAuthSubsystem)


#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTAuthSubsystem_h_56_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UNeomonNXTAuthSubsystem(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UNeomonNXTAuthSubsystem(UNeomonNXTAuthSubsystem&&) = delete; \
	UNeomonNXTAuthSubsystem(const UNeomonNXTAuthSubsystem&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UNeomonNXTAuthSubsystem); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UNeomonNXTAuthSubsystem); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UNeomonNXTAuthSubsystem) \
	NO_API virtual ~UNeomonNXTAuthSubsystem();


#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTAuthSubsystem_h_53_PROLOG
#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTAuthSubsystem_h_56_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTAuthSubsystem_h_56_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTAuthSubsystem_h_56_INCLASS_NO_PURE_DECLS \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTAuthSubsystem_h_56_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UNeomonNXTAuthSubsystem;

// ********** End Class UNeomonNXTAuthSubsystem ****************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTAuthSubsystem_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
