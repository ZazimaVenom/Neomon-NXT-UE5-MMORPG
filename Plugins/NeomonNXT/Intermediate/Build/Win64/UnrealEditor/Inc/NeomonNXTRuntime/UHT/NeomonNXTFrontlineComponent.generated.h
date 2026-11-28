// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "NeomonNXTFrontlineComponent.h"

#ifdef NEOMONNXTRUNTIME_NeomonNXTFrontlineComponent_generated_h
#error "NeomonNXTFrontlineComponent.generated.h already included, missing '#pragma once' in NeomonNXTFrontlineComponent.h"
#endif
#define NEOMONNXTRUNTIME_NeomonNXTFrontlineComponent_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
struct FGuid;

// ********** Begin Class UNeomonNXTFrontlineComponent *********************************************
#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTFrontlineComponent_h_18_RPC_WRAPPERS_NO_PURE_DECLS \
	virtual void ServerDismiss_Implementation(FGuid BattleId); \
	virtual void ServerForfeit_Implementation(FGuid BattleId); \
	virtual void ServerStart_Implementation(const FString& RivalId, int32 ArenaIndex); \
	virtual void ServerRefresh_Implementation(); \
	DECLARE_FUNCTION(execOnRep_State); \
	DECLARE_FUNCTION(execOnRep_Lobby); \
	DECLARE_FUNCTION(execIsBattleActive); \
	DECLARE_FUNCTION(execIsBusy); \
	DECLARE_FUNCTION(execServerDismiss); \
	DECLARE_FUNCTION(execServerForfeit); \
	DECLARE_FUNCTION(execServerStart); \
	DECLARE_FUNCTION(execServerRefresh);


#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTFrontlineComponent_h_18_CALLBACK_WRAPPERS
struct Z_Construct_UClass_UNeomonNXTFrontlineComponent_Statics;
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTFrontlineComponent(ETypeConstructPhase);

#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTFrontlineComponent_h_18_INCLASS_NO_PURE_DECLS \
private: \
	friend struct ::Z_Construct_UClass_UNeomonNXTFrontlineComponent_Statics; \
	friend NEOMONNXTRUNTIME_API UClass* ::Z_Construct_UClass_UNeomonNXTFrontlineComponent(ETypeConstructPhase); \
public: \
	DECLARE_CLASS2(UNeomonNXTFrontlineComponent, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/NeomonNXTRuntime"), Z_Construct_UClass_UNeomonNXTFrontlineComponent) \
	DECLARE_SERIALIZER(UNeomonNXTFrontlineComponent) \
	enum class ENetFields_Private : uint16 \
	{ \
		NETFIELD_REP_START=(uint16)((int32)Super::ENetFields_Private::NETFIELD_REP_END + (int32)1), \
		Lobby=NETFIELD_REP_START, \
		State, \
		NETFIELD_REP_END=State	}; \
	DECLARE_VALIDATE_GENERATED_REP_ENUMS(NO_API)


#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTFrontlineComponent_h_18_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	UNeomonNXTFrontlineComponent(UNeomonNXTFrontlineComponent&&) = delete; \
	UNeomonNXTFrontlineComponent(const UNeomonNXTFrontlineComponent&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UNeomonNXTFrontlineComponent); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UNeomonNXTFrontlineComponent); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UNeomonNXTFrontlineComponent) \
	NO_API virtual ~UNeomonNXTFrontlineComponent();


#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTFrontlineComponent_h_15_PROLOG
#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTFrontlineComponent_h_18_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTFrontlineComponent_h_18_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTFrontlineComponent_h_18_CALLBACK_WRAPPERS \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTFrontlineComponent_h_18_INCLASS_NO_PURE_DECLS \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTFrontlineComponent_h_18_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UNeomonNXTFrontlineComponent;

// ********** End Class UNeomonNXTFrontlineComponent ***********************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTFrontlineComponent_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
