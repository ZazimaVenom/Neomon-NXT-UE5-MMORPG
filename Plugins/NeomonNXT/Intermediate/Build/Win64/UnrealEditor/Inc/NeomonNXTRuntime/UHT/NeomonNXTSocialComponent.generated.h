// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "NeomonNXTSocialComponent.h"

#ifdef NEOMONNXTRUNTIME_NeomonNXTSocialComponent_generated_h
#error "NeomonNXTSocialComponent.generated.h already included, missing '#pragma once' in NeomonNXTSocialComponent.h"
#endif
#define NEOMONNXTRUNTIME_NeomonNXTSocialComponent_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
enum class ENeomonSocialAction : uint8;

// ********** Begin Class UNeomonNXTSocialComponent ************************************************
#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTSocialComponent_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
	virtual void ClientSocialResult_Implementation(bool bSuccess, const FString& Message); \
	virtual void ServerSendClanChat_Implementation(const FString& Message); \
	virtual void ServerRequestPlayerInfo_Implementation(const FString& UsernameOrId); \
	virtual void ServerSocialAction_Implementation(ENeomonSocialAction Action, const FString& Target, const FString& Text, const FString& Extra); \
	virtual void ServerRefreshSocial_Implementation(); \
	DECLARE_FUNCTION(execOnRep_State); \
	DECLARE_FUNCTION(execClientSocialResult); \
	DECLARE_FUNCTION(execServerSendClanChat); \
	DECLARE_FUNCTION(execServerRequestPlayerInfo); \
	DECLARE_FUNCTION(execServerSocialAction); \
	DECLARE_FUNCTION(execServerRefreshSocial);


#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTSocialComponent_h_15_CALLBACK_WRAPPERS
struct Z_Construct_UClass_UNeomonNXTSocialComponent_Statics;
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTSocialComponent(ETypeConstructPhase);

#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTSocialComponent_h_15_INCLASS_NO_PURE_DECLS \
private: \
	friend struct ::Z_Construct_UClass_UNeomonNXTSocialComponent_Statics; \
	friend NEOMONNXTRUNTIME_API UClass* ::Z_Construct_UClass_UNeomonNXTSocialComponent(ETypeConstructPhase); \
public: \
	DECLARE_CLASS2(UNeomonNXTSocialComponent, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/NeomonNXTRuntime"), Z_Construct_UClass_UNeomonNXTSocialComponent) \
	DECLARE_SERIALIZER(UNeomonNXTSocialComponent) \
	enum class ENetFields_Private : uint16 \
	{ \
		NETFIELD_REP_START=(uint16)((int32)Super::ENetFields_Private::NETFIELD_REP_END + (int32)1), \
		State=NETFIELD_REP_START, \
		NETFIELD_REP_END=State	}; \
	DECLARE_VALIDATE_GENERATED_REP_ENUMS(NO_API)


#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTSocialComponent_h_15_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	UNeomonNXTSocialComponent(UNeomonNXTSocialComponent&&) = delete; \
	UNeomonNXTSocialComponent(const UNeomonNXTSocialComponent&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UNeomonNXTSocialComponent); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UNeomonNXTSocialComponent); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UNeomonNXTSocialComponent) \
	NO_API virtual ~UNeomonNXTSocialComponent();


#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTSocialComponent_h_12_PROLOG
#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTSocialComponent_h_15_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTSocialComponent_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTSocialComponent_h_15_CALLBACK_WRAPPERS \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTSocialComponent_h_15_INCLASS_NO_PURE_DECLS \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTSocialComponent_h_15_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UNeomonNXTSocialComponent;

// ********** End Class UNeomonNXTSocialComponent **************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTSocialComponent_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
