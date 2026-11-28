// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NeomonNXTAudioSubsystem.h"
#include "Engine/LocalPlayer.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeNeomonNXTAudioSubsystem() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_ULocalPlayerSubsystem(ETypeConstructPhase);
COREUOBJECT_API UClass* Z_Construct_UClass_UObject(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_UAudioComponent(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_USoundBase(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UEnum* Z_Construct_UEnum_NeomonNXTRuntime_ENeomonAudioCue(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonEffectVoice(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTAudioSubsystem(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTAudioSubsystem(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Enum ENeomonAudioCue ***********************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UEnum_NeomonNXTRuntime_ENeomonAudioCue_Statics
template<> NEOMONNXTRUNTIME_NON_ATTRIBUTED_API UEnum* StaticEnum<ENeomonAudioCue>()
{
	return Z_Construct_UEnum_NeomonNXTRuntime_ENeomonAudioCue(ETypeConstructPhase::Outer);
}
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Confirm.Name", "ENeomonAudioCue::Confirm" },
		{ "Defeat.Name", "ENeomonAudioCue::Defeat" },
		{ "EffectiveHit.Name", "ENeomonAudioCue::EffectiveHit" },
		{ "Encounter.Name", "ENeomonAudioCue::Encounter" },
		{ "Error.Name", "ENeomonAudioCue::Error" },
		{ "Flee.Name", "ENeomonAudioCue::Flee" },
		{ "Guard.Name", "ENeomonAudioCue::Guard" },
		{ "Heal.Name", "ENeomonAudioCue::Heal" },
		{ "Hit.Name", "ENeomonAudioCue::Hit" },
		{ "Interaction.Name", "ENeomonAudioCue::Interaction" },
		{ "Item.Name", "ENeomonAudioCue::Item" },
		{ "Knockout.Name", "ENeomonAudioCue::Knockout" },
		{ "ModuleRelativePath", "Public/NeomonNXTAudioSubsystem.h" },
		{ "PhysicalAttack.Name", "ENeomonAudioCue::PhysicalAttack" },
		{ "Purchase.Name", "ENeomonAudioCue::Purchase" },
		{ "SpecialAttack.Name", "ENeomonAudioCue::SpecialAttack" },
		{ "Travel.Name", "ENeomonAudioCue::Travel" },
		{ "UIBack.Name", "ENeomonAudioCue::UIBack" },
		{ "UIClick.Name", "ENeomonAudioCue::UIClick" },
		{ "UIHover.Name", "ENeomonAudioCue::UIHover" },
		{ "UINavigate.Name", "ENeomonAudioCue::UINavigate" },
		{ "Victory.Name", "ENeomonAudioCue::Victory" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ENeomonAudioCue::UIHover", (int64)ENeomonAudioCue::UIHover },
		{ "ENeomonAudioCue::UIClick", (int64)ENeomonAudioCue::UIClick },
		{ "ENeomonAudioCue::UIBack", (int64)ENeomonAudioCue::UIBack },
		{ "ENeomonAudioCue::UINavigate", (int64)ENeomonAudioCue::UINavigate },
		{ "ENeomonAudioCue::Confirm", (int64)ENeomonAudioCue::Confirm },
		{ "ENeomonAudioCue::Error", (int64)ENeomonAudioCue::Error },
		{ "ENeomonAudioCue::Heal", (int64)ENeomonAudioCue::Heal },
		{ "ENeomonAudioCue::Item", (int64)ENeomonAudioCue::Item },
		{ "ENeomonAudioCue::Purchase", (int64)ENeomonAudioCue::Purchase },
		{ "ENeomonAudioCue::PhysicalAttack", (int64)ENeomonAudioCue::PhysicalAttack },
		{ "ENeomonAudioCue::SpecialAttack", (int64)ENeomonAudioCue::SpecialAttack },
		{ "ENeomonAudioCue::Hit", (int64)ENeomonAudioCue::Hit },
		{ "ENeomonAudioCue::Guard", (int64)ENeomonAudioCue::Guard },
		{ "ENeomonAudioCue::Knockout", (int64)ENeomonAudioCue::Knockout },
		{ "ENeomonAudioCue::Victory", (int64)ENeomonAudioCue::Victory },
		{ "ENeomonAudioCue::Defeat", (int64)ENeomonAudioCue::Defeat },
		{ "ENeomonAudioCue::Flee", (int64)ENeomonAudioCue::Flee },
		{ "ENeomonAudioCue::Travel", (int64)ENeomonAudioCue::Travel },
		{ "ENeomonAudioCue::Interaction", (int64)ENeomonAudioCue::Interaction },
		{ "ENeomonAudioCue::Encounter", (int64)ENeomonAudioCue::Encounter },
		{ "ENeomonAudioCue::EffectiveHit", (int64)ENeomonAudioCue::EffectiveHit },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct UHT_STATICS 
const UECodeGen_Private::FEnumParams UHT_STATICS::EnumParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
	nullptr,
	"ENeomonAudioCue",
	"ENeomonAudioCue",
	UHT_STATICS::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(UHT_STATICS::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	(uint8)UEnum::EUnderlyingType::uint8,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FEnumRegistrationInfo ZRIE_ENeomonAudioCue;
UEnum* Z_Construct_UEnum_NeomonNXTRuntime_ENeomonAudioCue(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!ZRIE_ENeomonAudioCue.OuterSingleton)
		{
			ZRIE_ENeomonAudioCue.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_NeomonNXTRuntime_ENeomonAudioCue, (UObject*)Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase::Outer), TEXT("ENeomonAudioCue"));
		}
		return ZRIE_ENeomonAudioCue.OuterSingleton;
	}
	if (!ZRIE_ENeomonAudioCue.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(ZRIE_ENeomonAudioCue.InnerSingleton, UHT_STATICS::EnumParams);
	}
	return ZRIE_ENeomonAudioCue.InnerSingleton;
}
#undef UHT_STATICS
// ********** End Enum ENeomonAudioCue *************************************************************

// ********** Begin ScriptStruct FNeomonEffectVoice ************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UScriptStruct_FNeomonEffectVoice_Statics
struct UHT_STATICS
{
	static inline consteval int32 GetStructSize() { return DataSizeOf<FNeomonEffectVoice>(); }
	static inline consteval int16 GetStructAlignment() { return alignof(FNeomonEffectVoice); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTAudioSubsystem.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Component_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTAudioSubsystem.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FNeomonEffectVoice constinit property declarations ****************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Component;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FNeomonEffectVoice constinit property declarations ******************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FNeomonEffectVoice>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct UHT_STATICS

// ********** Begin ScriptStruct FNeomonEffectVoice Property Definitions ***************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Component = { "Component", nullptr, (EPropertyFlags)0x0114000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonEffectVoice, Component), Z_Construct_UClass_UAudioComponent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Component_MetaData), NewProp_Component_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Component,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End ScriptStruct FNeomonEffectVoice Property Definitions *****************************
const UECodeGen_Private::FStructParams UHT_STATICS::StructParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
	nullptr,
	&NewStructOps,
	"NeomonEffectVoice",
	UHT_STATICS::PropPointers,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	DataSizeOf<FNeomonEffectVoice>(),
	alignof(FNeomonEffectVoice),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000005),
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FNeomonEffectVoice;
UScriptStruct* Z_Construct_UScriptStruct_FNeomonEffectVoice(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!Z_Registration_Info_UScriptStruct_FNeomonEffectVoice.OuterSingleton)
		{
			Z_Registration_Info_UScriptStruct_FNeomonEffectVoice.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FNeomonEffectVoice, (UObject*)Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase::Outer), TEXT("NeomonEffectVoice"));
		}
		return Z_Registration_Info_UScriptStruct_FNeomonEffectVoice.OuterSingleton;
	}
	if (!Z_Registration_Info_UScriptStruct_FNeomonEffectVoice.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FNeomonEffectVoice.InnerSingleton, UHT_STATICS::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FNeomonEffectVoice.InnerSingleton);
}
#undef UHT_STATICS
// ********** End ScriptStruct FNeomonEffectVoice **************************************************

// ********** Begin Class UNeomonNXTAudioSubsystem Function ClearBattleMusicState ******************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTAudioSubsystem_ClearBattleMusicState_Statics
struct UHT_STATICS
{
	struct NeomonNXTAudioSubsystem_eventClearBattleMusicState_Parms
	{
		UObject* BattleOwner;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Audio" },
		{ "ModuleRelativePath", "Public/NeomonNXTAudioSubsystem.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ClearBattleMusicState constinit property declarations *****************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_BattleOwner;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ClearBattleMusicState constinit property declarations *******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ClearBattleMusicState Property Definitions ****************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_BattleOwner = { "BattleOwner", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTAudioSubsystem_eventClearBattleMusicState_Parms, BattleOwner), Z_Construct_UClass_UObject, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_BattleOwner,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ClearBattleMusicState Property Definitions ******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTAudioSubsystem, nullptr, "ClearBattleMusicState", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTAudioSubsystem_eventClearBattleMusicState_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTAudioSubsystem_eventClearBattleMusicState_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTAudioSubsystem_ClearBattleMusicState(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTAudioSubsystem::execClearBattleMusicState)
{
	P_GET_OBJECT(UObject,Z_Param_BattleOwner);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ClearBattleMusicState(Z_Param_BattleOwner);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTAudioSubsystem Function ClearBattleMusicState ********************

// ********** Begin Class UNeomonNXTAudioSubsystem Function ClearUIScreenMusic *********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTAudioSubsystem_ClearUIScreenMusic_Statics
struct UHT_STATICS
{
	struct NeomonNXTAudioSubsystem_eventClearUIScreenMusic_Parms
	{
		UObject* Owner;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Audio" },
		{ "ModuleRelativePath", "Public/NeomonNXTAudioSubsystem.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ClearUIScreenMusic constinit property declarations ********************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Owner;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ClearUIScreenMusic constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ClearUIScreenMusic Property Definitions *******************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Owner = { "Owner", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTAudioSubsystem_eventClearUIScreenMusic_Parms, Owner), Z_Construct_UClass_UObject, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Owner,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ClearUIScreenMusic Property Definitions *********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTAudioSubsystem, nullptr, "ClearUIScreenMusic", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTAudioSubsystem_eventClearUIScreenMusic_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTAudioSubsystem_eventClearUIScreenMusic_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTAudioSubsystem_ClearUIScreenMusic(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTAudioSubsystem::execClearUIScreenMusic)
{
	P_GET_OBJECT(UObject,Z_Param_Owner);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ClearUIScreenMusic(Z_Param_Owner);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTAudioSubsystem Function ClearUIScreenMusic ***********************

// ********** Begin Class UNeomonNXTAudioSubsystem Function GetCurrentMusic ************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTAudioSubsystem_GetCurrentMusic_Statics
struct UHT_STATICS
{
	struct NeomonNXTAudioSubsystem_eventGetCurrentMusic_Parms
	{
		USoundBase* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Audio" },
		{ "ModuleRelativePath", "Public/NeomonNXTAudioSubsystem.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetCurrentMusic constinit property declarations ***********************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetCurrentMusic constinit property declarations *************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetCurrentMusic Property Definitions **********************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTAudioSubsystem_eventGetCurrentMusic_Parms, ReturnValue), Z_Construct_UClass_USoundBase, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetCurrentMusic Property Definitions ************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTAudioSubsystem, nullptr, "GetCurrentMusic", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTAudioSubsystem_eventGetCurrentMusic_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTAudioSubsystem_eventGetCurrentMusic_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTAudioSubsystem_GetCurrentMusic(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTAudioSubsystem::execGetCurrentMusic)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(USoundBase**)Z_Param__Result=P_THIS->GetCurrentMusic();
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTAudioSubsystem Function GetCurrentMusic **************************

// ********** Begin Class UNeomonNXTAudioSubsystem Function GetEffectsVolume ***********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTAudioSubsystem_GetEffectsVolume_Statics
struct UHT_STATICS
{
	struct NeomonNXTAudioSubsystem_eventGetEffectsVolume_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Audio" },
		{ "ModuleRelativePath", "Public/NeomonNXTAudioSubsystem.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetEffectsVolume constinit property declarations **********************
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetEffectsVolume constinit property declarations ************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetEffectsVolume Property Definitions *********************************
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTAudioSubsystem_eventGetEffectsVolume_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetEffectsVolume Property Definitions ***********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTAudioSubsystem, nullptr, "GetEffectsVolume", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTAudioSubsystem_eventGetEffectsVolume_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTAudioSubsystem_eventGetEffectsVolume_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTAudioSubsystem_GetEffectsVolume(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTAudioSubsystem::execGetEffectsVolume)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetEffectsVolume();
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTAudioSubsystem Function GetEffectsVolume *************************

// ********** Begin Class UNeomonNXTAudioSubsystem Function GetMasterVolume ************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTAudioSubsystem_GetMasterVolume_Statics
struct UHT_STATICS
{
	struct NeomonNXTAudioSubsystem_eventGetMasterVolume_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Audio" },
		{ "ModuleRelativePath", "Public/NeomonNXTAudioSubsystem.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetMasterVolume constinit property declarations ***********************
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetMasterVolume constinit property declarations *************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetMasterVolume Property Definitions **********************************
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTAudioSubsystem_eventGetMasterVolume_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetMasterVolume Property Definitions ************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTAudioSubsystem, nullptr, "GetMasterVolume", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTAudioSubsystem_eventGetMasterVolume_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTAudioSubsystem_eventGetMasterVolume_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTAudioSubsystem_GetMasterVolume(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTAudioSubsystem::execGetMasterVolume)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetMasterVolume();
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTAudioSubsystem Function GetMasterVolume **************************

// ********** Begin Class UNeomonNXTAudioSubsystem Function GetMusicVolume *************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTAudioSubsystem_GetMusicVolume_Statics
struct UHT_STATICS
{
	struct NeomonNXTAudioSubsystem_eventGetMusicVolume_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Audio" },
		{ "ModuleRelativePath", "Public/NeomonNXTAudioSubsystem.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetMusicVolume constinit property declarations ************************
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetMusicVolume constinit property declarations **************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetMusicVolume Property Definitions ***********************************
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTAudioSubsystem_eventGetMusicVolume_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetMusicVolume Property Definitions *************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTAudioSubsystem, nullptr, "GetMusicVolume", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTAudioSubsystem_eventGetMusicVolume_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTAudioSubsystem_eventGetMusicVolume_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTAudioSubsystem_GetMusicVolume(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTAudioSubsystem::execGetMusicVolume)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetMusicVolume();
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTAudioSubsystem Function GetMusicVolume ***************************

// ********** Begin Class UNeomonNXTAudioSubsystem Function GetUIVolume ****************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTAudioSubsystem_GetUIVolume_Statics
struct UHT_STATICS
{
	struct NeomonNXTAudioSubsystem_eventGetUIVolume_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Audio" },
		{ "ModuleRelativePath", "Public/NeomonNXTAudioSubsystem.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetUIVolume constinit property declarations ***************************
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetUIVolume constinit property declarations *****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetUIVolume Property Definitions **************************************
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTAudioSubsystem_eventGetUIVolume_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetUIVolume Property Definitions ****************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTAudioSubsystem, nullptr, "GetUIVolume", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTAudioSubsystem_eventGetUIVolume_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTAudioSubsystem_eventGetUIVolume_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTAudioSubsystem_GetUIVolume(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTAudioSubsystem::execGetUIVolume)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetUIVolume();
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTAudioSubsystem Function GetUIVolume ******************************

// ********** Begin Class UNeomonNXTAudioSubsystem Function PlayBattleForMap ***********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTAudioSubsystem_PlayBattleForMap_Statics
struct UHT_STATICS
{
	struct NeomonNXTAudioSubsystem_eventPlayBattleForMap_Parms
	{
		int32 MapId;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Audio" },
		{ "ModuleRelativePath", "Public/NeomonNXTAudioSubsystem.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function PlayBattleForMap constinit property declarations **********************
	static const UECodeGen_Private::FIntPropertyParams NewProp_MapId;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function PlayBattleForMap constinit property declarations ************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function PlayBattleForMap Property Definitions *********************************
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_MapId = { "MapId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTAudioSubsystem_eventPlayBattleForMap_Parms, MapId), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MapId,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function PlayBattleForMap Property Definitions ***********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTAudioSubsystem, nullptr, "PlayBattleForMap", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTAudioSubsystem_eventPlayBattleForMap_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTAudioSubsystem_eventPlayBattleForMap_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTAudioSubsystem_PlayBattleForMap(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTAudioSubsystem::execPlayBattleForMap)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_MapId);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->PlayBattleForMap(Z_Param_MapId);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTAudioSubsystem Function PlayBattleForMap *************************

// ********** Begin Class UNeomonNXTAudioSubsystem Function PlayCue ********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTAudioSubsystem_PlayCue_Statics
struct UHT_STATICS
{
	struct NeomonNXTAudioSubsystem_eventPlayCue_Parms
	{
		ENeomonAudioCue Cue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Audio" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Local sound feedback. Never sends network traffic or changes BGM routing. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTAudioSubsystem.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Local sound feedback. Never sends network traffic or changes BGM routing." },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Function PlayCue constinit property declarations *******************************
	static const UECodeGen_Private::FBytePropertyParams NewProp_Cue_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Cue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function PlayCue constinit property declarations *********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function PlayCue Property Definitions ******************************************
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_Cue_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_Cue = { "Cue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTAudioSubsystem_eventPlayCue_Parms, Cue), Z_Construct_UEnum_NeomonNXTRuntime_ENeomonAudioCue, METADATA_PARAMS(0, nullptr) }; // ccf38c02aec7fae58f5cf0368d9890b41d7795d6
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Cue_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Cue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function PlayCue Property Definitions ********************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTAudioSubsystem, nullptr, "PlayCue", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTAudioSubsystem_eventPlayCue_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTAudioSubsystem_eventPlayCue_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTAudioSubsystem_PlayCue(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTAudioSubsystem::execPlayCue)
{
	P_GET_ENUM(ENeomonAudioCue,Z_Param_Cue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->PlayCue(ENeomonAudioCue(Z_Param_Cue));
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTAudioSubsystem Function PlayCue **********************************

// ********** Begin Class UNeomonNXTAudioSubsystem Function PlayCueOnce ****************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTAudioSubsystem_PlayCueOnce_Statics
struct UHT_STATICS
{
	struct NeomonNXTAudioSubsystem_eventPlayCueOnce_Parms
	{
		ENeomonAudioCue Cue;
		FString EventKey;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Audio" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Stable receipt key suppresses repeated replicated events, including widget recreation. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTAudioSubsystem.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Stable receipt key suppresses repeated replicated events, including widget recreation." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_EventKey_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function PlayCueOnce constinit property declarations ***************************
	static const UECodeGen_Private::FBytePropertyParams NewProp_Cue_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Cue;
	static const UECodeGen_Private::FStrPropertyParams NewProp_EventKey;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function PlayCueOnce constinit property declarations *****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function PlayCueOnce Property Definitions **************************************
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_Cue_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_Cue = { "Cue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTAudioSubsystem_eventPlayCueOnce_Parms, Cue), Z_Construct_UEnum_NeomonNXTRuntime_ENeomonAudioCue, METADATA_PARAMS(0, nullptr) }; // ccf38c02aec7fae58f5cf0368d9890b41d7795d6
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_EventKey = { "EventKey", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTAudioSubsystem_eventPlayCueOnce_Parms, EventKey), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_EventKey_MetaData), NewProp_EventKey_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Cue_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Cue,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_EventKey,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function PlayCueOnce Property Definitions ****************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTAudioSubsystem, nullptr, "PlayCueOnce", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTAudioSubsystem_eventPlayCueOnce_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTAudioSubsystem_eventPlayCueOnce_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTAudioSubsystem_PlayCueOnce(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTAudioSubsystem::execPlayCueOnce)
{
	P_GET_ENUM(ENeomonAudioCue,Z_Param_Cue);
	P_GET_PROPERTY(FStrProperty,Z_Param_EventKey);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->PlayCueOnce(ENeomonAudioCue(Z_Param_Cue),Z_Param_EventKey);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTAudioSubsystem Function PlayCueOnce ******************************

// ********** Begin Class UNeomonNXTAudioSubsystem Function PlayExplorationForMap ******************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTAudioSubsystem_PlayExplorationForMap_Statics
struct UHT_STATICS
{
	struct NeomonNXTAudioSubsystem_eventPlayExplorationForMap_Parms
	{
		int32 MapId;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Audio" },
		{ "ModuleRelativePath", "Public/NeomonNXTAudioSubsystem.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function PlayExplorationForMap constinit property declarations *****************
	static const UECodeGen_Private::FIntPropertyParams NewProp_MapId;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function PlayExplorationForMap constinit property declarations *******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function PlayExplorationForMap Property Definitions ****************************
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_MapId = { "MapId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTAudioSubsystem_eventPlayExplorationForMap_Parms, MapId), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MapId,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function PlayExplorationForMap Property Definitions ******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTAudioSubsystem, nullptr, "PlayExplorationForMap", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTAudioSubsystem_eventPlayExplorationForMap_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTAudioSubsystem_eventPlayExplorationForMap_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTAudioSubsystem_PlayExplorationForMap(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTAudioSubsystem::execPlayExplorationForMap)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_MapId);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->PlayExplorationForMap(Z_Param_MapId);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTAudioSubsystem Function PlayExplorationForMap ********************

// ********** Begin Class UNeomonNXTAudioSubsystem Function PlayMainMenuMusic **********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTAudioSubsystem_PlayMainMenuMusic_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Audio" },
		{ "ModuleRelativePath", "Public/NeomonNXTAudioSubsystem.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function PlayMainMenuMusic constinit property declarations *********************
// ********** End Function PlayMainMenuMusic constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTAudioSubsystem, nullptr, "PlayMainMenuMusic", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_UNeomonNXTAudioSubsystem_PlayMainMenuMusic(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTAudioSubsystem::execPlayMainMenuMusic)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->PlayMainMenuMusic();
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTAudioSubsystem Function PlayMainMenuMusic ************************

// ********** Begin Class UNeomonNXTAudioSubsystem Function PlayMusic ******************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTAudioSubsystem_PlayMusic_Statics
struct UHT_STATICS
{
	struct NeomonNXTAudioSubsystem_eventPlayMusic_Parms
	{
		USoundBase* Sound;
		float FadeSeconds;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Audio" },
		{ "CPP_Default_FadeSeconds", "0.350000" },
		{ "ModuleRelativePath", "Public/NeomonNXTAudioSubsystem.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function PlayMusic constinit property declarations *****************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Sound;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_FadeSeconds;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function PlayMusic constinit property declarations *******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function PlayMusic Property Definitions ****************************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Sound = { "Sound", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTAudioSubsystem_eventPlayMusic_Parms, Sound), Z_Construct_UClass_USoundBase, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_FadeSeconds = { "FadeSeconds", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTAudioSubsystem_eventPlayMusic_Parms, FadeSeconds), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Sound,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FadeSeconds,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function PlayMusic Property Definitions ******************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTAudioSubsystem, nullptr, "PlayMusic", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTAudioSubsystem_eventPlayMusic_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTAudioSubsystem_eventPlayMusic_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTAudioSubsystem_PlayMusic(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTAudioSubsystem::execPlayMusic)
{
	P_GET_OBJECT(USoundBase,Z_Param_Sound);
	P_GET_PROPERTY(FFloatProperty,Z_Param_FadeSeconds);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->PlayMusic(Z_Param_Sound,Z_Param_FadeSeconds);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTAudioSubsystem Function PlayMusic ********************************

// ********** Begin Class UNeomonNXTAudioSubsystem Function SetAudioVolumes ************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTAudioSubsystem_SetAudioVolumes_Statics
struct UHT_STATICS
{
	struct NeomonNXTAudioSubsystem_eventSetAudioVolumes_Parms
	{
		float Master;
		float Music;
		float Effects;
		float UI;
		bool bSave;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Audio" },
		{ "CPP_Default_bSave", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTAudioSubsystem.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetAudioVolumes constinit property declarations ***********************
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Master;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Music;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Effects;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_UI;
	static void NewProp_bSave_SetBit(void* Obj)
	{
		((NeomonNXTAudioSubsystem_eventSetAudioVolumes_Parms*)Obj)->bSave = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bSave;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetAudioVolumes constinit property declarations *************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetAudioVolumes Property Definitions **********************************
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_Master = { "Master", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTAudioSubsystem_eventSetAudioVolumes_Parms, Master), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_Music = { "Music", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTAudioSubsystem_eventSetAudioVolumes_Parms, Music), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_Effects = { "Effects", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTAudioSubsystem_eventSetAudioVolumes_Parms, Effects), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_UI = { "UI", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTAudioSubsystem_eventSetAudioVolumes_Parms, UI), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bSave = { "bSave", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTAudioSubsystem_eventSetAudioVolumes_Parms), &UHT_STATICS::NewProp_bSave_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Master,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Music,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Effects,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_UI,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bSave,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function SetAudioVolumes Property Definitions ************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTAudioSubsystem, nullptr, "SetAudioVolumes", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTAudioSubsystem_eventSetAudioVolumes_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTAudioSubsystem_eventSetAudioVolumes_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTAudioSubsystem_SetAudioVolumes(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTAudioSubsystem::execSetAudioVolumes)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_Master);
	P_GET_PROPERTY(FFloatProperty,Z_Param_Music);
	P_GET_PROPERTY(FFloatProperty,Z_Param_Effects);
	P_GET_PROPERTY(FFloatProperty,Z_Param_UI);
	P_GET_UBOOL(Z_Param_bSave);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetAudioVolumes(Z_Param_Master,Z_Param_Music,Z_Param_Effects,Z_Param_UI,Z_Param_bSave);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTAudioSubsystem Function SetAudioVolumes **************************

// ********** Begin Class UNeomonNXTAudioSubsystem Function SetBattleMusicState ********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTAudioSubsystem_SetBattleMusicState_Statics
struct UHT_STATICS
{
	struct NeomonNXTAudioSubsystem_eventSetBattleMusicState_Parms
	{
		UObject* BattleOwner;
		int32 MapId;
		bool bVictory;
		bool bSeasonMatch;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Audio" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Battle/result presentation overrides UI until that battle is dismissed. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTAudioSubsystem.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Battle/result presentation overrides UI until that battle is dismissed." },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Function SetBattleMusicState constinit property declarations *******************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_BattleOwner;
	static const UECodeGen_Private::FIntPropertyParams NewProp_MapId;
	static void NewProp_bVictory_SetBit(void* Obj)
	{
		((NeomonNXTAudioSubsystem_eventSetBattleMusicState_Parms*)Obj)->bVictory = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bVictory;
	static void NewProp_bSeasonMatch_SetBit(void* Obj)
	{
		((NeomonNXTAudioSubsystem_eventSetBattleMusicState_Parms*)Obj)->bSeasonMatch = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bSeasonMatch;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetBattleMusicState constinit property declarations *********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetBattleMusicState Property Definitions ******************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_BattleOwner = { "BattleOwner", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTAudioSubsystem_eventSetBattleMusicState_Parms, BattleOwner), Z_Construct_UClass_UObject, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_MapId = { "MapId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTAudioSubsystem_eventSetBattleMusicState_Parms, MapId), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bVictory = { "bVictory", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTAudioSubsystem_eventSetBattleMusicState_Parms), &UHT_STATICS::NewProp_bVictory_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bSeasonMatch = { "bSeasonMatch", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTAudioSubsystem_eventSetBattleMusicState_Parms), &UHT_STATICS::NewProp_bSeasonMatch_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_BattleOwner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MapId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bVictory,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bSeasonMatch,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function SetBattleMusicState Property Definitions ********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTAudioSubsystem, nullptr, "SetBattleMusicState", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTAudioSubsystem_eventSetBattleMusicState_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTAudioSubsystem_eventSetBattleMusicState_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTAudioSubsystem_SetBattleMusicState(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTAudioSubsystem::execSetBattleMusicState)
{
	P_GET_OBJECT(UObject,Z_Param_BattleOwner);
	P_GET_PROPERTY(FIntProperty,Z_Param_MapId);
	P_GET_UBOOL(Z_Param_bVictory);
	P_GET_UBOOL(Z_Param_bSeasonMatch);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetBattleMusicState(Z_Param_BattleOwner,Z_Param_MapId,Z_Param_bVictory,Z_Param_bSeasonMatch);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTAudioSubsystem Function SetBattleMusicState **********************

// ********** Begin Class UNeomonNXTAudioSubsystem Function SetNeoFarmActive ***********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTAudioSubsystem_SetNeoFarmActive_Statics
struct UHT_STATICS
{
	struct NeomonNXTAudioSubsystem_eventSetNeoFarmActive_Parms
	{
		bool bActive;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Audio" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** The private farm is a field context, so nonmodal care cannot stop its music. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTAudioSubsystem.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "The private farm is a field context, so nonmodal care cannot stop its music." },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Function SetNeoFarmActive constinit property declarations **********************
	static void NewProp_bActive_SetBit(void* Obj)
	{
		((NeomonNXTAudioSubsystem_eventSetNeoFarmActive_Parms*)Obj)->bActive = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bActive;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetNeoFarmActive constinit property declarations ************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetNeoFarmActive Property Definitions *********************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bActive = { "bActive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTAudioSubsystem_eventSetNeoFarmActive_Parms), &UHT_STATICS::NewProp_bActive_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bActive,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function SetNeoFarmActive Property Definitions ***********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTAudioSubsystem, nullptr, "SetNeoFarmActive", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTAudioSubsystem_eventSetNeoFarmActive_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTAudioSubsystem_eventSetNeoFarmActive_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTAudioSubsystem_SetNeoFarmActive(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTAudioSubsystem::execSetNeoFarmActive)
{
	P_GET_UBOOL(Z_Param_bActive);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetNeoFarmActive(Z_Param_bActive);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTAudioSubsystem Function SetNeoFarmActive *************************

// ********** Begin Class UNeomonNXTAudioSubsystem Function SetUIScreenMusic ***********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTAudioSubsystem_SetUIScreenMusic_Statics
struct UHT_STATICS
{
	struct NeomonNXTAudioSubsystem_eventSetUIScreenMusic_Parms
	{
		UObject* Owner;
		FString PageName;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Audio" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Visible UI owners update in place; nested owners restore when closed. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTAudioSubsystem.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Visible UI owners update in place; nested owners restore when closed." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PageName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetUIScreenMusic constinit property declarations **********************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Owner;
	static const UECodeGen_Private::FStrPropertyParams NewProp_PageName;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetUIScreenMusic constinit property declarations ************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetUIScreenMusic Property Definitions *********************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Owner = { "Owner", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTAudioSubsystem_eventSetUIScreenMusic_Parms, Owner), Z_Construct_UClass_UObject, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_PageName = { "PageName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTAudioSubsystem_eventSetUIScreenMusic_Parms, PageName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PageName_MetaData), NewProp_PageName_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Owner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PageName,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function SetUIScreenMusic Property Definitions ***********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTAudioSubsystem, nullptr, "SetUIScreenMusic", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTAudioSubsystem_eventSetUIScreenMusic_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTAudioSubsystem_eventSetUIScreenMusic_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTAudioSubsystem_SetUIScreenMusic(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTAudioSubsystem::execSetUIScreenMusic)
{
	P_GET_OBJECT(UObject,Z_Param_Owner);
	P_GET_PROPERTY(FStrProperty,Z_Param_PageName);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetUIScreenMusic(Z_Param_Owner,Z_Param_PageName);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTAudioSubsystem Function SetUIScreenMusic *************************

// ********** Begin Class UNeomonNXTAudioSubsystem Function StopMusic ******************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTAudioSubsystem_StopMusic_Statics
struct UHT_STATICS
{
	struct NeomonNXTAudioSubsystem_eventStopMusic_Parms
	{
		float FadeSeconds;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Audio" },
		{ "CPP_Default_FadeSeconds", "0.350000" },
		{ "ModuleRelativePath", "Public/NeomonNXTAudioSubsystem.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function StopMusic constinit property declarations *****************************
	static const UECodeGen_Private::FFloatPropertyParams NewProp_FadeSeconds;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function StopMusic constinit property declarations *******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function StopMusic Property Definitions ****************************************
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_FadeSeconds = { "FadeSeconds", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTAudioSubsystem_eventStopMusic_Parms, FadeSeconds), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FadeSeconds,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function StopMusic Property Definitions ******************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTAudioSubsystem, nullptr, "StopMusic", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTAudioSubsystem_eventStopMusic_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTAudioSubsystem_eventStopMusic_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTAudioSubsystem_StopMusic(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTAudioSubsystem::execStopMusic)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_FadeSeconds);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->StopMusic(Z_Param_FadeSeconds);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTAudioSubsystem Function StopMusic ********************************

// ********** Begin Class UNeomonNXTAudioSubsystem *************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UNeomonNXTAudioSubsystem_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Client-local music controller. Keeps replicated gameplay free of audio state while exposing Blueprint hooks. */" },
#endif
		{ "IncludePath", "NeomonNXTAudioSubsystem.h" },
		{ "ModuleRelativePath", "Public/NeomonNXTAudioSubsystem.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Client-local music controller. Keeps replicated gameplay free of audio state while exposing Blueprint hooks." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_EffectVoices_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTAudioSubsystem.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LoadedEffects_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTAudioSubsystem.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MusicComponent_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTAudioSubsystem.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CurrentSound_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTAudioSubsystem.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MusicLayers_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTAudioSubsystem.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LoadedTracks_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTAudioSubsystem.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UNeomonNXTAudioSubsystem constinit property declarations *****************
	static const UECodeGen_Private::FStructPropertyParams NewProp_EffectVoices_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_EffectVoices;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_LoadedEffects_ValueProp;
	static const UECodeGen_Private::FNamePropertyParams NewProp_LoadedEffects_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_LoadedEffects;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_MusicComponent;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CurrentSound;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_MusicLayers_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_MusicLayers;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_LoadedTracks_ValueProp;
	static const UECodeGen_Private::FNamePropertyParams NewProp_LoadedTracks_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_LoadedTracks;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UNeomonNXTAudioSubsystem constinit property declarations *******************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("ClearBattleMusicState"), .Pointer = &UNeomonNXTAudioSubsystem::execClearBattleMusicState },
		{ .NameUTF8 = UTF8TEXT("ClearUIScreenMusic"), .Pointer = &UNeomonNXTAudioSubsystem::execClearUIScreenMusic },
		{ .NameUTF8 = UTF8TEXT("GetCurrentMusic"), .Pointer = &UNeomonNXTAudioSubsystem::execGetCurrentMusic },
		{ .NameUTF8 = UTF8TEXT("GetEffectsVolume"), .Pointer = &UNeomonNXTAudioSubsystem::execGetEffectsVolume },
		{ .NameUTF8 = UTF8TEXT("GetMasterVolume"), .Pointer = &UNeomonNXTAudioSubsystem::execGetMasterVolume },
		{ .NameUTF8 = UTF8TEXT("GetMusicVolume"), .Pointer = &UNeomonNXTAudioSubsystem::execGetMusicVolume },
		{ .NameUTF8 = UTF8TEXT("GetUIVolume"), .Pointer = &UNeomonNXTAudioSubsystem::execGetUIVolume },
		{ .NameUTF8 = UTF8TEXT("PlayBattleForMap"), .Pointer = &UNeomonNXTAudioSubsystem::execPlayBattleForMap },
		{ .NameUTF8 = UTF8TEXT("PlayCue"), .Pointer = &UNeomonNXTAudioSubsystem::execPlayCue },
		{ .NameUTF8 = UTF8TEXT("PlayCueOnce"), .Pointer = &UNeomonNXTAudioSubsystem::execPlayCueOnce },
		{ .NameUTF8 = UTF8TEXT("PlayExplorationForMap"), .Pointer = &UNeomonNXTAudioSubsystem::execPlayExplorationForMap },
		{ .NameUTF8 = UTF8TEXT("PlayMainMenuMusic"), .Pointer = &UNeomonNXTAudioSubsystem::execPlayMainMenuMusic },
		{ .NameUTF8 = UTF8TEXT("PlayMusic"), .Pointer = &UNeomonNXTAudioSubsystem::execPlayMusic },
		{ .NameUTF8 = UTF8TEXT("SetAudioVolumes"), .Pointer = &UNeomonNXTAudioSubsystem::execSetAudioVolumes },
		{ .NameUTF8 = UTF8TEXT("SetBattleMusicState"), .Pointer = &UNeomonNXTAudioSubsystem::execSetBattleMusicState },
		{ .NameUTF8 = UTF8TEXT("SetNeoFarmActive"), .Pointer = &UNeomonNXTAudioSubsystem::execSetNeoFarmActive },
		{ .NameUTF8 = UTF8TEXT("SetUIScreenMusic"), .Pointer = &UNeomonNXTAudioSubsystem::execSetUIScreenMusic },
		{ .NameUTF8 = UTF8TEXT("StopMusic"), .Pointer = &UNeomonNXTAudioSubsystem::execStopMusic },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UNeomonNXTAudioSubsystem_ClearBattleMusicState, "ClearBattleMusicState" }, // f2db4eff64cbb13bd063c9c8d886ea2a30f8d540
		{ &Z_Construct_UFunction_UNeomonNXTAudioSubsystem_ClearUIScreenMusic, "ClearUIScreenMusic" }, // 1f45b98da04c9447914877028e1f010d0b4d72c2
		{ &Z_Construct_UFunction_UNeomonNXTAudioSubsystem_GetCurrentMusic, "GetCurrentMusic" }, // 21ce002f23d6b616d599f0f4c5a0234bbdbdebee
		{ &Z_Construct_UFunction_UNeomonNXTAudioSubsystem_GetEffectsVolume, "GetEffectsVolume" }, // 227244fbb9d44e133b41c70a00dd385a385d94d9
		{ &Z_Construct_UFunction_UNeomonNXTAudioSubsystem_GetMasterVolume, "GetMasterVolume" }, // 7a2d358a30fa32b91034e4058c111497eb062c02
		{ &Z_Construct_UFunction_UNeomonNXTAudioSubsystem_GetMusicVolume, "GetMusicVolume" }, // b3ea8dba9a27edec369128597dd76b673afa3e7c
		{ &Z_Construct_UFunction_UNeomonNXTAudioSubsystem_GetUIVolume, "GetUIVolume" }, // 0e0b97b4d3127536f6a2c3ab0e4a35259756cf5e
		{ &Z_Construct_UFunction_UNeomonNXTAudioSubsystem_PlayBattleForMap, "PlayBattleForMap" }, // 65bcdec8d2413348d5cd57752ee47c357b7618d2
		{ &Z_Construct_UFunction_UNeomonNXTAudioSubsystem_PlayCue, "PlayCue" }, // 6d50815830ec4ee7c809d453769ac87dc3052b1c
		{ &Z_Construct_UFunction_UNeomonNXTAudioSubsystem_PlayCueOnce, "PlayCueOnce" }, // 94c9ac88759d83f1ffb66d665b42343cb0ac9ef1
		{ &Z_Construct_UFunction_UNeomonNXTAudioSubsystem_PlayExplorationForMap, "PlayExplorationForMap" }, // e3ea7ba3823c3a10660a956aab9da2e129afedd2
		{ &Z_Construct_UFunction_UNeomonNXTAudioSubsystem_PlayMainMenuMusic, "PlayMainMenuMusic" }, // 281508c089a437f304fe0911fa3cf597b212d192
		{ &Z_Construct_UFunction_UNeomonNXTAudioSubsystem_PlayMusic, "PlayMusic" }, // 7aa5286e61c3e0adf51015fd6ba7c0c138669809
		{ &Z_Construct_UFunction_UNeomonNXTAudioSubsystem_SetAudioVolumes, "SetAudioVolumes" }, // 3e628522cafbc7f40e4d86604f2c74fbb2af095c
		{ &Z_Construct_UFunction_UNeomonNXTAudioSubsystem_SetBattleMusicState, "SetBattleMusicState" }, // a2356ca983827c631eb8061f907ea6ffe588ecc6
		{ &Z_Construct_UFunction_UNeomonNXTAudioSubsystem_SetNeoFarmActive, "SetNeoFarmActive" }, // ef6050ac2064c12527c2d3ef25ac85fdeb8626b3
		{ &Z_Construct_UFunction_UNeomonNXTAudioSubsystem_SetUIScreenMusic, "SetUIScreenMusic" }, // 11b17212d4dfd4dcc07118fe0847e7a87f0288e8
		{ &Z_Construct_UFunction_UNeomonNXTAudioSubsystem_StopMusic, "StopMusic" }, // e4863f6f1c5b52d0ebfb52273e8c59d297b1e2e3
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UNeomonNXTAudioSubsystem>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UNeomonNXTAudioSubsystem Property Definitions ****************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_EffectVoices_Inner = { "EffectVoices", nullptr, (EPropertyFlags)0x0000008000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FNeomonEffectVoice, METADATA_PARAMS(0, nullptr) }; // 4a1b7163c3e153e5135b4defa5c18a05a9aefa79
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_EffectVoices = { "EffectVoices", nullptr, (EPropertyFlags)0x0040008000002000, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTAudioSubsystem, EffectVoices), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_EffectVoices_MetaData), NewProp_EffectVoices_MetaData) }; // 4a1b7163c3e153e5135b4defa5c18a05a9aefa79
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_LoadedEffects_ValueProp = { "LoadedEffects", nullptr, (EPropertyFlags)0x0104000000000000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, 1, Z_Construct_UClass_USoundBase, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FNamePropertyParams UHT_STATICS::NewProp_LoadedEffects_Key_KeyProp = { "LoadedEffects_Key", nullptr, (EPropertyFlags)0x0100000000000000, UECodeGen_Private::EPropertyGenFlags::Name, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FMapPropertyParams UHT_STATICS::NewProp_LoadedEffects = { "LoadedEffects", nullptr, (EPropertyFlags)0x0144000000002000, UECodeGen_Private::EPropertyGenFlags::Map, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTAudioSubsystem, LoadedEffects), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LoadedEffects_MetaData), NewProp_LoadedEffects_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_MusicComponent = { "MusicComponent", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTAudioSubsystem, MusicComponent), Z_Construct_UClass_UAudioComponent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MusicComponent_MetaData), NewProp_MusicComponent_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_CurrentSound = { "CurrentSound", nullptr, (EPropertyFlags)0x0144000000002000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTAudioSubsystem, CurrentSound), Z_Construct_UClass_USoundBase, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CurrentSound_MetaData), NewProp_CurrentSound_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_MusicLayers_Inner = { "MusicLayers", nullptr, (EPropertyFlags)0x0104000000080008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, 0, Z_Construct_UClass_UAudioComponent, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_MusicLayers = { "MusicLayers", nullptr, (EPropertyFlags)0x0144008000002008, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTAudioSubsystem, MusicLayers), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MusicLayers_MetaData), NewProp_MusicLayers_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_LoadedTracks_ValueProp = { "LoadedTracks", nullptr, (EPropertyFlags)0x0104000000000000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, 1, Z_Construct_UClass_USoundBase, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FNamePropertyParams UHT_STATICS::NewProp_LoadedTracks_Key_KeyProp = { "LoadedTracks_Key", nullptr, (EPropertyFlags)0x0100000000000000, UECodeGen_Private::EPropertyGenFlags::Name, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FMapPropertyParams UHT_STATICS::NewProp_LoadedTracks = { "LoadedTracks", nullptr, (EPropertyFlags)0x0144000000002000, UECodeGen_Private::EPropertyGenFlags::Map, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTAudioSubsystem, LoadedTracks), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LoadedTracks_MetaData), NewProp_LoadedTracks_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_EffectVoices_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_EffectVoices,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_LoadedEffects_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_LoadedEffects_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_LoadedEffects,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MusicComponent,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CurrentSound,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MusicLayers_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MusicLayers,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_LoadedTracks_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_LoadedTracks_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_LoadedTracks,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UNeomonNXTAudioSubsystem Property Definitions ******************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_ULocalPlayerSubsystem,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UNeomonNXTAudioSubsystem,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	UHT_STATICS::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	0,
	0x009000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static void UNeomonNXTAudioSubsystem_StaticRegisterNativesUNeomonNXTAudioSubsystem()
{
	UClass* Class = UNeomonNXTAudioSubsystem::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UNeomonNXTAudioSubsystem;
UClass* Z_Construct_UClass_UNeomonNXTAudioSubsystem(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UNeomonNXTAudioSubsystem;
		if (!Z_Registration_Info_UClass_UNeomonNXTAudioSubsystem.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("NeomonNXTAudioSubsystem"),
				Z_Registration_Info_UClass_UNeomonNXTAudioSubsystem.InnerSingleton,
				UNeomonNXTAudioSubsystem_StaticRegisterNativesUNeomonNXTAudioSubsystem,
				DataSizeOf<TClass>(),
				alignof(TClass),
				TClass::StaticClassFlags,
				TClass::StaticClassCastFlags(),
				TClass::StaticConfigName(),
				(UClass::ClassConstructorType)InternalConstructor<TClass>,
				(UClass::ClassVTableHelperCtorCallerType)InternalVTableHelperCtorCaller<TClass>,
				UOBJECT_CPPCLASS_STATICFUNCTIONS_FORCLASS(TClass),
				&TClass::Super::StaticClass,
				&TClass::WithinClass::StaticClass
			);
		}
		return Z_Registration_Info_UClass_UNeomonNXTAudioSubsystem.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UNeomonNXTAudioSubsystem.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UNeomonNXTAudioSubsystem.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UNeomonNXTAudioSubsystem.OuterSingleton;
}
#undef UHT_STATICS
UNeomonNXTAudioSubsystem::UNeomonNXTAudioSubsystem(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UNeomonNXTAudioSubsystem);
UNeomonNXTAudioSubsystem::~UNeomonNXTAudioSubsystem() {}
// ********** End Class UNeomonNXTAudioSubsystem ***************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTAudioSubsystem_h__Script_NeomonNXTRuntime_Statics
struct UHT_STATICS
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ Z_Construct_UEnum_NeomonNXTRuntime_ENeomonAudioCue, TEXT("ENeomonAudioCue"), &ZRIE_ENeomonAudioCue, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 3438513154U) },
	};
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ Z_Construct_UScriptStruct_FNeomonEffectVoice, Z_Construct_UScriptStruct_FNeomonEffectVoice_Statics::NewStructOps, TEXT("NeomonEffectVoice"),&Z_Registration_Info_UScriptStruct_FNeomonEffectVoice, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FNeomonEffectVoice), 1243312483U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UNeomonNXTAudioSubsystem, TEXT("UNeomonNXTAudioSubsystem"), &Z_Registration_Info_UClass_UNeomonNXTAudioSubsystem, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UNeomonNXTAudioSubsystem), 2841233874U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTAudioSubsystem_h__Script_NeomonNXTRuntime_04dddb217b2b678393510ff6940149c4184f69a7{
	TEXT("/Script/NeomonNXTRuntime"),
	UHT_STATICS::ClassInfo, UE_ARRAY_COUNT(UHT_STATICS::ClassInfo),
	UHT_STATICS::ScriptStructInfo, UE_ARRAY_COUNT(UHT_STATICS::ScriptStructInfo),
	UHT_STATICS::EnumInfo, UE_ARRAY_COUNT(UHT_STATICS::EnumInfo),
	nullptr, 0,
};
#undef UHT_STATICS
// ********** End Registration *********************************************************************
#undef UHT_STRUCT_BASE

PRAGMA_ENABLE_DEPRECATION_WARNINGS
