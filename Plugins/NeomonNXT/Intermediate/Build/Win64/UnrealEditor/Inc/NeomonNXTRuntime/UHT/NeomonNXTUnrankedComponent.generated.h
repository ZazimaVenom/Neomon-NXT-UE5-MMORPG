// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "NeomonNXTUnrankedComponent.h"

#ifdef NEOMONNXTRUNTIME_NeomonNXTUnrankedComponent_generated_h
#error "NeomonNXTUnrankedComponent.generated.h already included, missing '#pragma once' in NeomonNXTUnrankedComponent.h"
#endif
#define NEOMONNXTRUNTIME_NeomonNXTUnrankedComponent_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
struct FGuid;

// ********** Begin ScriptStruct FNeomonUnrankedChallenge ******************************************
struct Z_Construct_UScriptStruct_FNeomonUnrankedChallenge_Statics;
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonUnrankedChallenge(ETypeConstructPhase);

#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTUnrankedComponent_h_12_GENERATED_BODY \
	friend struct ::Z_Construct_UScriptStruct_FNeomonUnrankedChallenge_Statics; \
	UE_NODEBUG static UScriptStruct* StaticStruct() { return Z_Construct_UScriptStruct_FNeomonUnrankedChallenge(ETypeConstructPhase::Inner); }


struct FNeomonUnrankedChallenge;
// ********** End ScriptStruct FNeomonUnrankedChallenge ********************************************

// ********** Begin ScriptStruct FNeomonUnrankedTarget *********************************************
struct Z_Construct_UScriptStruct_FNeomonUnrankedTarget_Statics;
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonUnrankedTarget(ETypeConstructPhase);

#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTUnrankedComponent_h_23_GENERATED_BODY \
	friend struct ::Z_Construct_UScriptStruct_FNeomonUnrankedTarget_Statics; \
	UE_NODEBUG static UScriptStruct* StaticStruct() { return Z_Construct_UScriptStruct_FNeomonUnrankedTarget(ETypeConstructPhase::Inner); }


struct FNeomonUnrankedTarget;
// ********** End ScriptStruct FNeomonUnrankedTarget ***********************************************

// ********** Begin Class UNeomonNXTUnrankedComponent **********************************************
#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTUnrankedComponent_h_36_RPC_WRAPPERS_NO_PURE_DECLS \
	virtual void ServerForfeit_Implementation(); \
	virtual void ServerChallengeRival_Implementation(const FString& RivalId); \
	virtual void ServerCancel_Implementation(FGuid ChallengeId); \
	virtual void ServerRespond_Implementation(FGuid ChallengeId, bool bAccept); \
	virtual void ServerChallengePlayer_Implementation(const FString& AccountId); \
	virtual void ServerRefresh_Implementation(); \
	DECLARE_FUNCTION(execOnRep_State); \
	DECLARE_FUNCTION(execServerForfeit); \
	DECLARE_FUNCTION(execServerChallengeRival); \
	DECLARE_FUNCTION(execServerCancel); \
	DECLARE_FUNCTION(execServerRespond); \
	DECLARE_FUNCTION(execServerChallengePlayer); \
	DECLARE_FUNCTION(execServerRefresh);


#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTUnrankedComponent_h_36_CALLBACK_WRAPPERS
struct Z_Construct_UClass_UNeomonNXTUnrankedComponent_Statics;
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTUnrankedComponent(ETypeConstructPhase);

#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTUnrankedComponent_h_36_INCLASS_NO_PURE_DECLS \
private: \
	friend struct ::Z_Construct_UClass_UNeomonNXTUnrankedComponent_Statics; \
	friend NEOMONNXTRUNTIME_API UClass* ::Z_Construct_UClass_UNeomonNXTUnrankedComponent(ETypeConstructPhase); \
public: \
	DECLARE_CLASS2(UNeomonNXTUnrankedComponent, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/NeomonNXTRuntime"), Z_Construct_UClass_UNeomonNXTUnrankedComponent) \
	DECLARE_SERIALIZER(UNeomonNXTUnrankedComponent) \
	enum class ENetFields_Private : uint16 \
	{ \
		NETFIELD_REP_START=(uint16)((int32)Super::ENetFields_Private::NETFIELD_REP_END + (int32)1), \
		IncomingChallenge=NETFIELD_REP_START, \
		OutgoingChallenge, \
		NearbyPlayers, \
		NearbyRivals, \
		StatusMessage, \
		NETFIELD_REP_END=StatusMessage	}; \
	DECLARE_VALIDATE_GENERATED_REP_ENUMS(NO_API)


#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTUnrankedComponent_h_36_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	UNeomonNXTUnrankedComponent(UNeomonNXTUnrankedComponent&&) = delete; \
	UNeomonNXTUnrankedComponent(const UNeomonNXTUnrankedComponent&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UNeomonNXTUnrankedComponent); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UNeomonNXTUnrankedComponent); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UNeomonNXTUnrankedComponent) \
	NO_API virtual ~UNeomonNXTUnrankedComponent();


#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTUnrankedComponent_h_33_PROLOG
#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTUnrankedComponent_h_36_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTUnrankedComponent_h_36_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTUnrankedComponent_h_36_CALLBACK_WRAPPERS \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTUnrankedComponent_h_36_INCLASS_NO_PURE_DECLS \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTUnrankedComponent_h_36_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UNeomonNXTUnrankedComponent;

// ********** End Class UNeomonNXTUnrankedComponent ************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTUnrankedComponent_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
