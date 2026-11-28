// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "NeomonNXTHubComponent.h"

#ifdef NEOMONNXTRUNTIME_NeomonNXTHubComponent_generated_h
#error "NeomonNXTHubComponent.generated.h already included, missing '#pragma once' in NeomonNXTHubComponent.h"
#endif
#define NEOMONNXTRUNTIME_NeomonNXTHubComponent_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
struct FGuid;

// ********** Begin Class UNeomonNXTHubComponent ***************************************************
#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTHubComponent_h_14_RPC_WRAPPERS_NO_PURE_DECLS \
	virtual void ClientKeeperResponse_Implementation(FGuid RequestId, const FString& AccountId, const FString& Title, TArray<FString> const& Pages, const FString& Message); \
	virtual void ServerKeeperAction_Implementation(uint8 Action, FGuid RequestId); \
	DECLARE_FUNCTION(execClientKeeperResponse); \
	DECLARE_FUNCTION(execServerKeeperAction);


#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTHubComponent_h_14_CALLBACK_WRAPPERS
struct Z_Construct_UClass_UNeomonNXTHubComponent_Statics;
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTHubComponent(ETypeConstructPhase);

#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTHubComponent_h_14_INCLASS_NO_PURE_DECLS \
private: \
	friend struct ::Z_Construct_UClass_UNeomonNXTHubComponent_Statics; \
	friend NEOMONNXTRUNTIME_API UClass* ::Z_Construct_UClass_UNeomonNXTHubComponent(ETypeConstructPhase); \
public: \
	DECLARE_CLASS2(UNeomonNXTHubComponent, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/NeomonNXTRuntime"), Z_Construct_UClass_UNeomonNXTHubComponent) \
	DECLARE_SERIALIZER(UNeomonNXTHubComponent)


#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTHubComponent_h_14_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	UNeomonNXTHubComponent(UNeomonNXTHubComponent&&) = delete; \
	UNeomonNXTHubComponent(const UNeomonNXTHubComponent&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UNeomonNXTHubComponent); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UNeomonNXTHubComponent); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UNeomonNXTHubComponent) \
	NO_API virtual ~UNeomonNXTHubComponent();


#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTHubComponent_h_11_PROLOG
#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTHubComponent_h_14_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTHubComponent_h_14_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTHubComponent_h_14_CALLBACK_WRAPPERS \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTHubComponent_h_14_INCLASS_NO_PURE_DECLS \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTHubComponent_h_14_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UNeomonNXTHubComponent;

// ********** End Class UNeomonNXTHubComponent *****************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTHubComponent_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
