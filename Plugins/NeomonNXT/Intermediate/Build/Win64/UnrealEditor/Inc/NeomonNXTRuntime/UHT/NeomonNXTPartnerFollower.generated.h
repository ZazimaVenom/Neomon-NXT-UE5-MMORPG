// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "NeomonNXTPartnerFollower.h"

#ifdef NEOMONNXTRUNTIME_NeomonNXTPartnerFollower_generated_h
#error "NeomonNXTPartnerFollower.generated.h already included, missing '#pragma once' in NeomonNXTPartnerFollower.h"
#endif
#define NEOMONNXTRUNTIME_NeomonNXTPartnerFollower_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class ANeomonNXTAIRivalAvatar;
class ANeomonNXTTamerCharacter;
enum class ENeomonVariant : uint8;
struct FNeomonOwnedPartner;

// ********** Begin Class ANeomonNXTPartnerFollower ************************************************
#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTPartnerFollower_h_16_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execOnRep_Identity); \
	DECLARE_FUNCTION(execSnapToTamer); \
	DECLARE_FUNCTION(execInitializeFromRival); \
	DECLARE_FUNCTION(execInitializeFromPartner);


#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTPartnerFollower_h_16_CALLBACK_WRAPPERS
struct Z_Construct_UClass_ANeomonNXTPartnerFollower_Statics;
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_ANeomonNXTPartnerFollower(ETypeConstructPhase);

#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTPartnerFollower_h_16_INCLASS_NO_PURE_DECLS \
private: \
	friend struct ::Z_Construct_UClass_ANeomonNXTPartnerFollower_Statics; \
	friend NEOMONNXTRUNTIME_API UClass* ::Z_Construct_UClass_ANeomonNXTPartnerFollower(ETypeConstructPhase); \
public: \
	DECLARE_CLASS2(ANeomonNXTPartnerFollower, APaperCharacter, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/NeomonNXTRuntime"), Z_Construct_UClass_ANeomonNXTPartnerFollower) \
	DECLARE_SERIALIZER(ANeomonNXTPartnerFollower) \
	enum class ENetFields_Private : uint16 \
	{ \
		NETFIELD_REP_START=(uint16)((int32)Super::ENetFields_Private::NETFIELD_REP_END + (int32)1), \
		InstanceId=NETFIELD_REP_START, \
		SpeciesId, \
		Variant, \
		PartnerLevel, \
		Tamer, \
		RivalTamer, \
		NETFIELD_REP_END=RivalTamer	}; \
	DECLARE_VALIDATE_GENERATED_REP_ENUMS(NO_API)


#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTPartnerFollower_h_16_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ANeomonNXTPartnerFollower(ANeomonNXTPartnerFollower&&) = delete; \
	ANeomonNXTPartnerFollower(const ANeomonNXTPartnerFollower&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ANeomonNXTPartnerFollower); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ANeomonNXTPartnerFollower); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ANeomonNXTPartnerFollower) \
	NO_API virtual ~ANeomonNXTPartnerFollower();


#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTPartnerFollower_h_13_PROLOG
#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTPartnerFollower_h_16_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTPartnerFollower_h_16_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTPartnerFollower_h_16_CALLBACK_WRAPPERS \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTPartnerFollower_h_16_INCLASS_NO_PURE_DECLS \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTPartnerFollower_h_16_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ANeomonNXTPartnerFollower;

// ********** End Class ANeomonNXTPartnerFollower **************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTPartnerFollower_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
