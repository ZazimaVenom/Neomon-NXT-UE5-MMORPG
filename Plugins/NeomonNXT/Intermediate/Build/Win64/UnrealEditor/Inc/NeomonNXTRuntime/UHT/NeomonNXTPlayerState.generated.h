// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "NeomonNXTPlayerState.h"

#ifdef NEOMONNXTRUNTIME_NeomonNXTPlayerState_generated_h
#error "NeomonNXTPlayerState.generated.h already included, missing '#pragma once' in NeomonNXTPlayerState.h"
#endif
#define NEOMONNXTRUNTIME_NeomonNXTPlayerState_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
enum class ENeomonCurrency : uint8;
enum class ENeomonTrainingStat : uint8;
enum class ENeomonVariant : uint8;
struct FGuid;
struct FNeomonHealReceipt;
struct FNeomonOwnedPartner;

// ********** Begin Class ANeomonNXTPlayerState ****************************************************
#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTPlayerState_h_16_RPC_WRAPPERS_NO_PURE_DECLS \
	virtual void ServerDeEvolve_Implementation(FGuid InstanceId, FName TargetSpeciesId); \
	virtual void ServerEvolve_Implementation(FGuid InstanceId, FName TargetSpeciesId); \
	virtual void ServerUseNeoMeat_Implementation(FGuid InstanceId, ENeomonTrainingStat Stat); \
	virtual void ServerUseABIMeat_Implementation(FGuid InstanceId); \
	virtual void ServerUseCAMTreat_Implementation(FGuid InstanceId); \
	virtual void ServerFeedFarmResident_Implementation(FGuid InstanceId, FName ItemId, ENeomonTrainingStat Stat); \
	virtual void ServerSetFarmResident_Implementation(FGuid InstanceId, bool bResident); \
	virtual void ServerUseHealingItem_Implementation(FGuid InstanceId, FName ItemId); \
	virtual void ServerPurchaseItem_Implementation(FName ItemId, ENeomonCurrency Currency, int32 Quantity); \
	virtual void ServerConvertNeoRubiesToCredits_Implementation(int32 RubyAmount); \
	virtual void ServerFeedABIMeat_Implementation(FGuid InstanceId, ENeomonCurrency Currency); \
	virtual void ClientNeoLabHealResult_Implementation(FNeomonHealReceipt const& Receipt); \
	virtual void ServerRequestNeoLabHeal_Implementation(FGuid RequestId); \
	virtual void ServerHealAll_Implementation(); \
	virtual void ServerMaterialize_Implementation(FName SpeciesId, ENeomonVariant Variant); \
	virtual void ServerSetTamerStyle_Implementation(FName TamerStyleId); \
	virtual void ServerSetParty_Implementation(TArray<FGuid> const& NewParty); \
	virtual void ServerChooseStarter_Implementation(FName SpeciesId); \
	DECLARE_FUNCTION(execOnRep_Profile); \
	DECLARE_FUNCTION(execGetInventoryQuantity); \
	DECLARE_FUNCTION(execServerDeEvolve); \
	DECLARE_FUNCTION(execServerEvolve); \
	DECLARE_FUNCTION(execServerUseNeoMeat); \
	DECLARE_FUNCTION(execServerUseABIMeat); \
	DECLARE_FUNCTION(execServerUseCAMTreat); \
	DECLARE_FUNCTION(execServerFeedFarmResident); \
	DECLARE_FUNCTION(execServerSetFarmResident); \
	DECLARE_FUNCTION(execServerUseHealingItem); \
	DECLARE_FUNCTION(execServerPurchaseItem); \
	DECLARE_FUNCTION(execServerConvertNeoRubiesToCredits); \
	DECLARE_FUNCTION(execServerFeedABIMeat); \
	DECLARE_FUNCTION(execClientNeoLabHealResult); \
	DECLARE_FUNCTION(execServerRequestNeoLabHeal); \
	DECLARE_FUNCTION(execServerHealAll); \
	DECLARE_FUNCTION(execServerMaterialize); \
	DECLARE_FUNCTION(execServerSetTamerStyle); \
	DECLARE_FUNCTION(execServerSetParty); \
	DECLARE_FUNCTION(execServerChooseStarter); \
	DECLARE_FUNCTION(execGetScanPercent); \
	DECLARE_FUNCTION(execGetPartner); \
	DECLARE_FUNCTION(execHasStarter);


#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTPlayerState_h_16_CALLBACK_WRAPPERS
struct Z_Construct_UClass_ANeomonNXTPlayerState_Statics;
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_ANeomonNXTPlayerState(ETypeConstructPhase);

#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTPlayerState_h_16_INCLASS_NO_PURE_DECLS \
private: \
	friend struct ::Z_Construct_UClass_ANeomonNXTPlayerState_Statics; \
	friend NEOMONNXTRUNTIME_API UClass* ::Z_Construct_UClass_ANeomonNXTPlayerState(ETypeConstructPhase); \
public: \
	DECLARE_CLASS2(ANeomonNXTPlayerState, APlayerState, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/NeomonNXTRuntime"), Z_Construct_UClass_ANeomonNXTPlayerState) \
	DECLARE_SERIALIZER(ANeomonNXTPlayerState) \
	enum class ENetFields_Private : uint16 \
	{ \
		NETFIELD_REP_START=(uint16)((int32)Super::ENetFields_Private::NETFIELD_REP_END + (int32)1), \
		ScanPolicy=NETFIELD_REP_START, \
		PublicSnapshot, \
		NETFIELD_REP_END=PublicSnapshot	}; \
	DECLARE_VALIDATE_GENERATED_REP_ENUMS(NO_API)


#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTPlayerState_h_16_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ANeomonNXTPlayerState(ANeomonNXTPlayerState&&) = delete; \
	ANeomonNXTPlayerState(const ANeomonNXTPlayerState&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ANeomonNXTPlayerState); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ANeomonNXTPlayerState); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ANeomonNXTPlayerState) \
	NO_API virtual ~ANeomonNXTPlayerState();


#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTPlayerState_h_13_PROLOG
#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTPlayerState_h_16_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTPlayerState_h_16_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTPlayerState_h_16_CALLBACK_WRAPPERS \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTPlayerState_h_16_INCLASS_NO_PURE_DECLS \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTPlayerState_h_16_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ANeomonNXTPlayerState;

// ********** End Class ANeomonNXTPlayerState ******************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTPlayerState_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
