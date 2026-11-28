// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NeomonNXTBattleActor.h"
#include "NeomonNXTTypes.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeNeomonNXTBattleActor() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_AActor(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_AController(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UEnum* Z_Construct_UEnum_NeomonNXTRuntime_ENeomonBattleKind(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UEnum* Z_Construct_UEnum_NeomonNXTRuntime_ENeomonVariant(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonBattleCommand(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonBattleState(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UFunction* Z_Construct_UDelegateFunction_NeomonNXTRuntime_NeomonBattleStateChangedEvent__DelegateSignature(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonBattleTeam(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonBattleUnit(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonMoveSlot(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_ANeomonNXTBattleActor(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonPlayerProfile(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonSeasonBattleCheckpoint(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonWildEncounterEntry(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_ANeomonNXTBattleActor(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_ANeomonNXTPlayerState(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin ScriptStruct FNeomonWildEncounterEntry *****************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UScriptStruct_FNeomonWildEncounterEntry_Statics
struct UHT_STATICS
{
	static inline consteval int32 GetStructSize() { return DataSizeOf<FNeomonWildEncounterEntry>(); }
	static inline consteval int16 GetStructAlignment() { return alignof(FNeomonWildEncounterEntry); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Server-authored wild opponent; combat stats and identity are built by the battle actor. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTBattleActor.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Server-authored wild opponent; combat stats and identity are built by the battle actor." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SpeciesId_MetaData[] = {
		{ "Category", "NeomonWildEncounterEntry" },
		{ "ModuleRelativePath", "Public/NeomonNXTBattleActor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Variant_MetaData[] = {
		{ "Category", "NeomonWildEncounterEntry" },
		{ "ModuleRelativePath", "Public/NeomonNXTBattleActor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Level_MetaData[] = {
		{ "Category", "NeomonWildEncounterEntry" },
		{ "ModuleRelativePath", "Public/NeomonNXTBattleActor.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FNeomonWildEncounterEntry constinit property declarations *********
	static const UECodeGen_Private::FNamePropertyParams NewProp_SpeciesId;
	static const UECodeGen_Private::FBytePropertyParams NewProp_Variant_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Variant;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Level;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FNeomonWildEncounterEntry constinit property declarations ***********
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FNeomonWildEncounterEntry>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct UHT_STATICS

// ********** Begin ScriptStruct FNeomonWildEncounterEntry Property Definitions ********************
const UECodeGen_Private::FNamePropertyParams UHT_STATICS::NewProp_SpeciesId = { "SpeciesId", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Name, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonWildEncounterEntry, SpeciesId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SpeciesId_MetaData), NewProp_SpeciesId_MetaData) };
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_Variant_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_Variant = { "Variant", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonWildEncounterEntry, Variant), Z_Construct_UEnum_NeomonNXTRuntime_ENeomonVariant, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Variant_MetaData), NewProp_Variant_MetaData) }; // f09ef3fe734b756fd2f68a27bbf2115dd058ca70
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_Level = { "Level", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonWildEncounterEntry, Level), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Level_MetaData), NewProp_Level_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SpeciesId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Variant_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Variant,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Level,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End ScriptStruct FNeomonWildEncounterEntry Property Definitions **********************
const UECodeGen_Private::FStructParams UHT_STATICS::StructParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
	nullptr,
	&NewStructOps,
	"NeomonWildEncounterEntry",
	UHT_STATICS::PropPointers,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	DataSizeOf<FNeomonWildEncounterEntry>(),
	alignof(FNeomonWildEncounterEntry),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000201),
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FNeomonWildEncounterEntry;
UScriptStruct* Z_Construct_UScriptStruct_FNeomonWildEncounterEntry(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!Z_Registration_Info_UScriptStruct_FNeomonWildEncounterEntry.OuterSingleton)
		{
			Z_Registration_Info_UScriptStruct_FNeomonWildEncounterEntry.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FNeomonWildEncounterEntry, (UObject*)Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase::Outer), TEXT("NeomonWildEncounterEntry"));
		}
		return Z_Registration_Info_UScriptStruct_FNeomonWildEncounterEntry.OuterSingleton;
	}
	if (!Z_Registration_Info_UScriptStruct_FNeomonWildEncounterEntry.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FNeomonWildEncounterEntry.InnerSingleton, UHT_STATICS::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FNeomonWildEncounterEntry.InnerSingleton);
}
#undef UHT_STATICS
// ********** End ScriptStruct FNeomonWildEncounterEntry *******************************************

// ********** Begin ScriptStruct FNeomonSeasonBattleCheckpoint *************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UScriptStruct_FNeomonSeasonBattleCheckpoint_Statics
struct UHT_STATICS
{
	static inline consteval int32 GetStructSize() { return DataSizeOf<FNeomonSeasonBattleCheckpoint>(); }
	static inline consteval int16 GetStructAlignment() { return alignof(FNeomonSeasonBattleCheckpoint); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Host-only persisted manual battle decision (Season and all private campaigns); never client-authored. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTBattleActor.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Host-only persisted manual battle decision (Season and all private campaigns); never client-authored." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Version_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTBattleActor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ContextId_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTBattleActor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_State_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTBattleActor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CommandsA_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTBattleActor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CommandsB_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTBattleActor.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FNeomonSeasonBattleCheckpoint constinit property declarations *****
	static const UECodeGen_Private::FIntPropertyParams NewProp_Version;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ContextId;
	static const UECodeGen_Private::FStructPropertyParams NewProp_State;
	static const UECodeGen_Private::FStructPropertyParams NewProp_CommandsA_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_CommandsA;
	static const UECodeGen_Private::FStructPropertyParams NewProp_CommandsB_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_CommandsB;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FNeomonSeasonBattleCheckpoint constinit property declarations *******
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FNeomonSeasonBattleCheckpoint>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct UHT_STATICS

// ********** Begin ScriptStruct FNeomonSeasonBattleCheckpoint Property Definitions ****************
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_Version = { "Version", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonSeasonBattleCheckpoint, Version), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Version_MetaData), NewProp_Version_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ContextId = { "ContextId", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonSeasonBattleCheckpoint, ContextId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ContextId_MetaData), NewProp_ContextId_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_State = { "State", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonSeasonBattleCheckpoint, State), Z_Construct_UScriptStruct_FNeomonBattleState, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_State_MetaData), NewProp_State_MetaData) }; // 453de1c9cd9b7bd69a03c0232ba822e29ebbf6d7
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_CommandsA_Inner = { "CommandsA", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FNeomonBattleCommand, METADATA_PARAMS(0, nullptr) }; // e07088baa4d4d2c1686bcab4ba6aa34d83078dfb
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_CommandsA = { "CommandsA", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonSeasonBattleCheckpoint, CommandsA), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CommandsA_MetaData), NewProp_CommandsA_MetaData) }; // e07088baa4d4d2c1686bcab4ba6aa34d83078dfb
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_CommandsB_Inner = { "CommandsB", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FNeomonBattleCommand, METADATA_PARAMS(0, nullptr) }; // e07088baa4d4d2c1686bcab4ba6aa34d83078dfb
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_CommandsB = { "CommandsB", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonSeasonBattleCheckpoint, CommandsB), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CommandsB_MetaData), NewProp_CommandsB_MetaData) }; // e07088baa4d4d2c1686bcab4ba6aa34d83078dfb
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Version,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ContextId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_State,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CommandsA_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CommandsA,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CommandsB_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CommandsB,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End ScriptStruct FNeomonSeasonBattleCheckpoint Property Definitions ******************
const UECodeGen_Private::FStructParams UHT_STATICS::StructParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
	nullptr,
	&NewStructOps,
	"NeomonSeasonBattleCheckpoint",
	UHT_STATICS::PropPointers,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	DataSizeOf<FNeomonSeasonBattleCheckpoint>(),
	alignof(FNeomonSeasonBattleCheckpoint),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FNeomonSeasonBattleCheckpoint;
UScriptStruct* Z_Construct_UScriptStruct_FNeomonSeasonBattleCheckpoint(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!Z_Registration_Info_UScriptStruct_FNeomonSeasonBattleCheckpoint.OuterSingleton)
		{
			Z_Registration_Info_UScriptStruct_FNeomonSeasonBattleCheckpoint.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FNeomonSeasonBattleCheckpoint, (UObject*)Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase::Outer), TEXT("NeomonSeasonBattleCheckpoint"));
		}
		return Z_Registration_Info_UScriptStruct_FNeomonSeasonBattleCheckpoint.OuterSingleton;
	}
	if (!Z_Registration_Info_UScriptStruct_FNeomonSeasonBattleCheckpoint.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FNeomonSeasonBattleCheckpoint.InnerSingleton, UHT_STATICS::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FNeomonSeasonBattleCheckpoint.InnerSingleton);
}
#undef UHT_STATICS
// ********** End ScriptStruct FNeomonSeasonBattleCheckpoint ***************************************

// ********** Begin Delegate FNeomonBattleStateChangedEvent ****************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_NeomonNXTRuntime_NeomonBattleStateChangedEvent__DelegateSignature_Statics
struct UHT_STATICS
{
	struct _Script_NeomonNXTRuntime_eventNeomonBattleStateChangedEvent_Parms
	{
		FNeomonBattleState State;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTBattleActor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_State_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FNeomonBattleStateChangedEvent constinit property declarations ********
	static const UECodeGen_Private::FStructPropertyParams NewProp_State;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FNeomonBattleStateChangedEvent constinit property declarations **********
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FNeomonBattleStateChangedEvent Property Definitions *******************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_State = { "State", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_NeomonNXTRuntime_eventNeomonBattleStateChangedEvent_Parms, State), Z_Construct_UScriptStruct_FNeomonBattleState, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_State_MetaData), NewProp_State_MetaData) }; // 453de1c9cd9b7bd69a03c0232ba822e29ebbf6d7
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_State,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Delegate FNeomonBattleStateChangedEvent Property Definitions *********************
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime, nullptr, "NeomonBattleStateChangedEvent__DelegateSignature", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::_Script_NeomonNXTRuntime_eventNeomonBattleStateChangedEvent_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00530000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::_Script_NeomonNXTRuntime_eventNeomonBattleStateChangedEvent_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_NeomonNXTRuntime_NeomonBattleStateChangedEvent__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FNeomonBattleStateChangedEvent ******************************************

// ********** Begin Class ANeomonNXTBattleActor Function ComputeDamage *****************************
struct NeomonNXTBattleActor_eventComputeDamage_Parms
{
	FNeomonBattleUnit Attacker;
	FNeomonBattleUnit Defender;
	int32 Power;
	int32 ReturnValue;

	/** Constructor, initializes return property only **/
	NeomonNXTBattleActor_eventComputeDamage_Parms()
		: ReturnValue(0)
	{
	}
};
static FName NAME_ANeomonNXTBattleActor_ComputeDamage = FName(TEXT("ComputeDamage"));
int32 ANeomonNXTBattleActor::ComputeDamage(FNeomonBattleUnit const& Attacker, FNeomonBattleUnit const& Defender, int32 Power) const
{
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTBattleActor_ComputeDamage);
	if (!Func->GetOwnerClass()->HasAnyClassFlags(CLASS_Native))
	{
		NeomonNXTBattleActor_eventComputeDamage_Parms Parms;
		Parms.Attacker=Attacker;
		Parms.Defender=Defender;
		Parms.Power=Power;
		const_cast<ANeomonNXTBattleActor*>(this)->ProcessEvent(Func,&Parms);
		return Parms.ReturnValue;
	}
	else
	{
		return const_cast<ANeomonNXTBattleActor*>(this)->ComputeDamage_Implementation(Attacker, Defender, Power);
	}
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTBattleActor_ComputeDamage_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Battle" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Legacy physical/neutral hook. New skills use ComputeMoveDamage with their canonical metadata. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTBattleActor.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Legacy physical/neutral hook. New skills use ComputeMoveDamage with their canonical metadata." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Attacker_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Defender_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function ComputeDamage constinit property declarations *************************
	static const UECodeGen_Private::FStructPropertyParams NewProp_Attacker;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Defender;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Power;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ComputeDamage constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ComputeDamage Property Definitions ************************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Attacker = { "Attacker", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTBattleActor_eventComputeDamage_Parms, Attacker), Z_Construct_UScriptStruct_FNeomonBattleUnit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Attacker_MetaData), NewProp_Attacker_MetaData) }; // 4861930eae59d6da9aef2d31c84c5dd3525ac90a
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Defender = { "Defender", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTBattleActor_eventComputeDamage_Parms, Defender), Z_Construct_UScriptStruct_FNeomonBattleUnit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Defender_MetaData), NewProp_Defender_MetaData) }; // 4861930eae59d6da9aef2d31c84c5dd3525ac90a
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_Power = { "Power", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTBattleActor_eventComputeDamage_Parms, Power), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTBattleActor_eventComputeDamage_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Attacker,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Defender,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Power,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ComputeDamage Property Definitions **************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTBattleActor, nullptr, "ComputeDamage", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTBattleActor_eventComputeDamage_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x48420C00, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTBattleActor_eventComputeDamage_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTBattleActor_ComputeDamage(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTBattleActor::execComputeDamage)
{
	P_GET_STRUCT_REF(FNeomonBattleUnit,Z_Param_Out_Attacker);
	P_GET_STRUCT_REF(FNeomonBattleUnit,Z_Param_Out_Defender);
	P_GET_PROPERTY(FIntProperty,Z_Param_Power);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int32*)Z_Param__Result=P_THIS->ComputeDamage_Implementation(Z_Param_Out_Attacker,Z_Param_Out_Defender,Z_Param_Power);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTBattleActor Function ComputeDamage *******************************

// ********** Begin Class ANeomonNXTBattleActor Function ComputeMoveDamage *************************
struct NeomonNXTBattleActor_eventComputeMoveDamage_Parms
{
	FNeomonBattleUnit Attacker;
	FNeomonBattleUnit Defender;
	FNeomonMoveSlot Move;
	int32 ReturnValue;

	/** Constructor, initializes return property only **/
	NeomonNXTBattleActor_eventComputeMoveDamage_Parms()
		: ReturnValue(0)
	{
	}
};
static FName NAME_ANeomonNXTBattleActor_ComputeMoveDamage = FName(TEXT("ComputeMoveDamage"));
int32 ANeomonNXTBattleActor::ComputeMoveDamage(FNeomonBattleUnit const& Attacker, FNeomonBattleUnit const& Defender, FNeomonMoveSlot const& Move) const
{
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTBattleActor_ComputeMoveDamage);
	if (!Func->GetOwnerClass()->HasAnyClassFlags(CLASS_Native))
	{
		NeomonNXTBattleActor_eventComputeMoveDamage_Parms Parms;
		Parms.Attacker=Attacker;
		Parms.Defender=Defender;
		Parms.Move=Move;
		const_cast<ANeomonNXTBattleActor*>(this)->ProcessEvent(Func,&Parms);
		return Parms.ReturnValue;
	}
	else
	{
		return const_cast<ANeomonNXTBattleActor*>(this)->ComputeMoveDamage_Implementation(Attacker, Defender, Move);
	}
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTBattleActor_ComputeMoveDamage_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Battle" },
		{ "ModuleRelativePath", "Public/NeomonNXTBattleActor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Attacker_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Defender_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Move_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function ComputeMoveDamage constinit property declarations *********************
	static const UECodeGen_Private::FStructPropertyParams NewProp_Attacker;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Defender;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Move;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ComputeMoveDamage constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ComputeMoveDamage Property Definitions ********************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Attacker = { "Attacker", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTBattleActor_eventComputeMoveDamage_Parms, Attacker), Z_Construct_UScriptStruct_FNeomonBattleUnit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Attacker_MetaData), NewProp_Attacker_MetaData) }; // 4861930eae59d6da9aef2d31c84c5dd3525ac90a
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Defender = { "Defender", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTBattleActor_eventComputeMoveDamage_Parms, Defender), Z_Construct_UScriptStruct_FNeomonBattleUnit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Defender_MetaData), NewProp_Defender_MetaData) }; // 4861930eae59d6da9aef2d31c84c5dd3525ac90a
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Move = { "Move", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTBattleActor_eventComputeMoveDamage_Parms, Move), Z_Construct_UScriptStruct_FNeomonMoveSlot, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Move_MetaData), NewProp_Move_MetaData) }; // f593f56515dc94b928bfc92ff375d0d68c6e2c38
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTBattleActor_eventComputeMoveDamage_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Attacker,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Defender,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Move,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ComputeMoveDamage Property Definitions **********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTBattleActor, nullptr, "ComputeMoveDamage", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTBattleActor_eventComputeMoveDamage_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x48420C00, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTBattleActor_eventComputeMoveDamage_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTBattleActor_ComputeMoveDamage(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTBattleActor::execComputeMoveDamage)
{
	P_GET_STRUCT_REF(FNeomonBattleUnit,Z_Param_Out_Attacker);
	P_GET_STRUCT_REF(FNeomonBattleUnit,Z_Param_Out_Defender);
	P_GET_STRUCT_REF(FNeomonMoveSlot,Z_Param_Out_Move);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int32*)Z_Param__Result=P_THIS->ComputeMoveDamage_Implementation(Z_Param_Out_Attacker,Z_Param_Out_Defender,Z_Param_Out_Move);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTBattleActor Function ComputeMoveDamage ***************************

// ********** Begin Class ANeomonNXTBattleActor Function InitializeAITrainerBattle *****************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTBattleActor_InitializeAITrainerBattle_Statics
struct UHT_STATICS
{
	struct NeomonNXTBattleActor_eventInitializeAITrainerBattle_Parms
	{
		ANeomonNXTPlayerState* Player;
		FNeomonBattleTeam OpponentTeam;
		ENeomonBattleKind Kind;
		FString ContextId;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Battle" },
		{ "ModuleRelativePath", "Public/NeomonNXTBattleActor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OpponentTeam_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ContextId_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function InitializeAITrainerBattle constinit property declarations *************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Player;
	static const UECodeGen_Private::FStructPropertyParams NewProp_OpponentTeam;
	static const UECodeGen_Private::FBytePropertyParams NewProp_Kind_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Kind;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ContextId;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTBattleActor_eventInitializeAITrainerBattle_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function InitializeAITrainerBattle constinit property declarations ***************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function InitializeAITrainerBattle Property Definitions ************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Player = { "Player", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTBattleActor_eventInitializeAITrainerBattle_Parms, Player), Z_Construct_UClass_ANeomonNXTPlayerState, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_OpponentTeam = { "OpponentTeam", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTBattleActor_eventInitializeAITrainerBattle_Parms, OpponentTeam), Z_Construct_UScriptStruct_FNeomonBattleTeam, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OpponentTeam_MetaData), NewProp_OpponentTeam_MetaData) }; // b772ab9dda60aadc9cf2aa4e27dee7e5bdae0e23
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_Kind_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_Kind = { "Kind", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTBattleActor_eventInitializeAITrainerBattle_Parms, Kind), Z_Construct_UEnum_NeomonNXTRuntime_ENeomonBattleKind, METADATA_PARAMS(0, nullptr) }; // f7e4e8f7be7d414f9cd2b12c650ed881c9d799a2
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ContextId = { "ContextId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTBattleActor_eventInitializeAITrainerBattle_Parms, ContextId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ContextId_MetaData), NewProp_ContextId_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTBattleActor_eventInitializeAITrainerBattle_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Player,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OpponentTeam,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Kind_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Kind,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ContextId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function InitializeAITrainerBattle Property Definitions **************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTBattleActor, nullptr, "InitializeAITrainerBattle", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTBattleActor_eventInitializeAITrainerBattle_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTBattleActor_eventInitializeAITrainerBattle_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTBattleActor_InitializeAITrainerBattle(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTBattleActor::execInitializeAITrainerBattle)
{
	P_GET_OBJECT(ANeomonNXTPlayerState,Z_Param_Player);
	P_GET_STRUCT_REF(FNeomonBattleTeam,Z_Param_Out_OpponentTeam);
	P_GET_ENUM(ENeomonBattleKind,Z_Param_Kind);
	P_GET_PROPERTY(FStrProperty,Z_Param_ContextId);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->InitializeAITrainerBattle(Z_Param_Player,Z_Param_Out_OpponentTeam,ENeomonBattleKind(Z_Param_Kind),Z_Param_ContextId);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTBattleActor Function InitializeAITrainerBattle *******************

// ********** Begin Class ANeomonNXTBattleActor Function InitializeTamerBattle *********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTBattleActor_InitializeTamerBattle_Statics
struct UHT_STATICS
{
	struct NeomonNXTBattleActor_eventInitializeTamerBattle_Parms
	{
		ANeomonNXTPlayerState* InPlayerA;
		ANeomonNXTPlayerState* InPlayerB;
		ENeomonBattleKind Kind;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Battle" },
		{ "ModuleRelativePath", "Public/NeomonNXTBattleActor.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function InitializeTamerBattle constinit property declarations *****************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InPlayerA;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InPlayerB;
	static const UECodeGen_Private::FBytePropertyParams NewProp_Kind_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Kind;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTBattleActor_eventInitializeTamerBattle_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function InitializeTamerBattle constinit property declarations *******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function InitializeTamerBattle Property Definitions ****************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_InPlayerA = { "InPlayerA", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTBattleActor_eventInitializeTamerBattle_Parms, InPlayerA), Z_Construct_UClass_ANeomonNXTPlayerState, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_InPlayerB = { "InPlayerB", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTBattleActor_eventInitializeTamerBattle_Parms, InPlayerB), Z_Construct_UClass_ANeomonNXTPlayerState, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_Kind_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_Kind = { "Kind", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTBattleActor_eventInitializeTamerBattle_Parms, Kind), Z_Construct_UEnum_NeomonNXTRuntime_ENeomonBattleKind, METADATA_PARAMS(0, nullptr) }; // f7e4e8f7be7d414f9cd2b12c650ed881c9d799a2
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTBattleActor_eventInitializeTamerBattle_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_InPlayerA,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_InPlayerB,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Kind_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Kind,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function InitializeTamerBattle Property Definitions ******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTBattleActor, nullptr, "InitializeTamerBattle", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTBattleActor_eventInitializeTamerBattle_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTBattleActor_eventInitializeTamerBattle_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTBattleActor_InitializeTamerBattle(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTBattleActor::execInitializeTamerBattle)
{
	P_GET_OBJECT(ANeomonNXTPlayerState,Z_Param_InPlayerA);
	P_GET_OBJECT(ANeomonNXTPlayerState,Z_Param_InPlayerB);
	P_GET_ENUM(ENeomonBattleKind,Z_Param_Kind);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->InitializeTamerBattle(Z_Param_InPlayerA,Z_Param_InPlayerB,ENeomonBattleKind(Z_Param_Kind));
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTBattleActor Function InitializeTamerBattle ***********************

// ********** Begin Class ANeomonNXTBattleActor Function InitializeWildBattle **********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTBattleActor_InitializeWildBattle_Statics
struct UHT_STATICS
{
	struct NeomonNXTBattleActor_eventInitializeWildBattle_Parms
	{
		ANeomonNXTPlayerState* Player;
		FName WildSpecies;
		ENeomonVariant Variant;
		int32 WildLevel;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Battle" },
		{ "ModuleRelativePath", "Public/NeomonNXTBattleActor.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function InitializeWildBattle constinit property declarations ******************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Player;
	static const UECodeGen_Private::FNamePropertyParams NewProp_WildSpecies;
	static const UECodeGen_Private::FBytePropertyParams NewProp_Variant_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Variant;
	static const UECodeGen_Private::FIntPropertyParams NewProp_WildLevel;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTBattleActor_eventInitializeWildBattle_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function InitializeWildBattle constinit property declarations ********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function InitializeWildBattle Property Definitions *****************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Player = { "Player", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTBattleActor_eventInitializeWildBattle_Parms, Player), Z_Construct_UClass_ANeomonNXTPlayerState, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FNamePropertyParams UHT_STATICS::NewProp_WildSpecies = { "WildSpecies", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Name, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTBattleActor_eventInitializeWildBattle_Parms, WildSpecies), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_Variant_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_Variant = { "Variant", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTBattleActor_eventInitializeWildBattle_Parms, Variant), Z_Construct_UEnum_NeomonNXTRuntime_ENeomonVariant, METADATA_PARAMS(0, nullptr) }; // f09ef3fe734b756fd2f68a27bbf2115dd058ca70
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_WildLevel = { "WildLevel", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTBattleActor_eventInitializeWildBattle_Parms, WildLevel), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTBattleActor_eventInitializeWildBattle_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Player,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_WildSpecies,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Variant_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Variant,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_WildLevel,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function InitializeWildBattle Property Definitions *******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTBattleActor, nullptr, "InitializeWildBattle", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTBattleActor_eventInitializeWildBattle_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTBattleActor_eventInitializeWildBattle_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTBattleActor_InitializeWildBattle(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTBattleActor::execInitializeWildBattle)
{
	P_GET_OBJECT(ANeomonNXTPlayerState,Z_Param_Player);
	P_GET_PROPERTY(FNameProperty,Z_Param_WildSpecies);
	P_GET_ENUM(ENeomonVariant,Z_Param_Variant);
	P_GET_PROPERTY(FIntProperty,Z_Param_WildLevel);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->InitializeWildBattle(Z_Param_Player,Z_Param_WildSpecies,ENeomonVariant(Z_Param_Variant),Z_Param_WildLevel);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTBattleActor Function InitializeWildBattle ************************

// ********** Begin Class ANeomonNXTBattleActor Function InitializeWildGroupBattle *****************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTBattleActor_InitializeWildGroupBattle_Statics
struct UHT_STATICS
{
	struct NeomonNXTBattleActor_eventInitializeWildGroupBattle_Parms
	{
		ANeomonNXTPlayerState* Player;
		TArray<FNeomonWildEncounterEntry> Encounters;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Battle" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Starts one encounter containing 1-3 independently authored wild opponents. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTBattleActor.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Starts one encounter containing 1-3 independently authored wild opponents." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Encounters_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function InitializeWildGroupBattle constinit property declarations *************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Player;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Encounters_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Encounters;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTBattleActor_eventInitializeWildGroupBattle_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function InitializeWildGroupBattle constinit property declarations ***************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function InitializeWildGroupBattle Property Definitions ************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Player = { "Player", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTBattleActor_eventInitializeWildGroupBattle_Parms, Player), Z_Construct_UClass_ANeomonNXTPlayerState, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Encounters_Inner = { "Encounters", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FNeomonWildEncounterEntry, METADATA_PARAMS(0, nullptr) }; // ed60a2f55e5286f66578209fe07f917f501bb812
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_Encounters = { "Encounters", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTBattleActor_eventInitializeWildGroupBattle_Parms, Encounters), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Encounters_MetaData), NewProp_Encounters_MetaData) }; // ed60a2f55e5286f66578209fe07f917f501bb812
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTBattleActor_eventInitializeWildGroupBattle_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Player,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Encounters_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Encounters,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function InitializeWildGroupBattle Property Definitions **************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTBattleActor, nullptr, "InitializeWildGroupBattle", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTBattleActor_eventInitializeWildGroupBattle_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTBattleActor_eventInitializeWildGroupBattle_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTBattleActor_InitializeWildGroupBattle(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTBattleActor::execInitializeWildGroupBattle)
{
	P_GET_OBJECT(ANeomonNXTPlayerState,Z_Param_Player);
	P_GET_TARRAY_REF(FNeomonWildEncounterEntry,Z_Param_Out_Encounters);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->InitializeWildGroupBattle(Z_Param_Player,Z_Param_Out_Encounters);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTBattleActor Function InitializeWildGroupBattle *******************

// ********** Begin Class ANeomonNXTBattleActor Function IsParticipant *****************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTBattleActor_IsParticipant_Statics
struct UHT_STATICS
{
	struct NeomonNXTBattleActor_eventIsParticipant_Parms
	{
		const AController* Controller;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Battle" },
		{ "ModuleRelativePath", "Public/NeomonNXTBattleActor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Controller_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsParticipant constinit property declarations *************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Controller;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTBattleActor_eventIsParticipant_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsParticipant constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsParticipant Property Definitions ************************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Controller = { "Controller", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTBattleActor_eventIsParticipant_Parms, Controller), Z_Construct_UClass_AController, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Controller_MetaData), NewProp_Controller_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTBattleActor_eventIsParticipant_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Controller,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function IsParticipant Property Definitions **************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTBattleActor, nullptr, "IsParticipant", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTBattleActor_eventIsParticipant_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTBattleActor_eventIsParticipant_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTBattleActor_IsParticipant(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTBattleActor::execIsParticipant)
{
	P_GET_OBJECT(AController,Z_Param_Controller);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsParticipant(Z_Param_Controller);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTBattleActor Function IsParticipant *******************************

// ********** Begin Class ANeomonNXTBattleActor Function MulticastPresentState *********************
struct NeomonNXTBattleActor_eventMulticastPresentState_Parms
{
	FNeomonBattleState Packet;
};
static FName NAME_ANeomonNXTBattleActor_MulticastPresentState = FName(TEXT("MulticastPresentState"));
void ANeomonNXTBattleActor::MulticastPresentState(FNeomonBattleState const& Packet)
{
	NeomonNXTBattleActor_eventMulticastPresentState_Parms Parms;
	Parms.Packet=Packet;
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTBattleActor_MulticastPresentState);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTBattleActor_MulticastPresentState_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTBattleActor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Packet_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function MulticastPresentState constinit property declarations *****************
	static const UECodeGen_Private::FStructPropertyParams NewProp_Packet;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function MulticastPresentState constinit property declarations *******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function MulticastPresentState Property Definitions ****************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Packet = { "Packet", nullptr, (EPropertyFlags)0x0010000008000082, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTBattleActor_eventMulticastPresentState_Parms, Packet), Z_Construct_UScriptStruct_FNeomonBattleState, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Packet_MetaData), NewProp_Packet_MetaData) }; // 453de1c9cd9b7bd69a03c0232ba822e29ebbf6d7
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Packet,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function MulticastPresentState Property Definitions ******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTBattleActor, nullptr, "MulticastPresentState", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTBattleActor_eventMulticastPresentState_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00084CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTBattleActor_eventMulticastPresentState_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTBattleActor_MulticastPresentState(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTBattleActor::execMulticastPresentState)
{
	P_GET_STRUCT(FNeomonBattleState,Z_Param_Packet);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->MulticastPresentState_Implementation(Z_Param_Packet);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTBattleActor Function MulticastPresentState ***********************

// ********** Begin Class ANeomonNXTBattleActor Function OnRep_State *******************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTBattleActor_OnRep_State_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTBattleActor.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function OnRep_State constinit property declarations ***************************
// ********** End Function OnRep_State constinit property declarations *****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTBattleActor, nullptr, "OnRep_State", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00080401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_ANeomonNXTBattleActor_OnRep_State(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTBattleActor::execOnRep_State)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_State();
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTBattleActor Function OnRep_State *********************************

// ********** Begin Class ANeomonNXTBattleActor Function SubmitCommand *****************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTBattleActor_SubmitCommand_Statics
struct UHT_STATICS
{
	struct NeomonNXTBattleActor_eventSubmitCommand_Parms
	{
		AController* FromController;
		FNeomonBattleCommand Command;
		FString OutError;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Battle" },
		{ "ModuleRelativePath", "Public/NeomonNXTBattleActor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Command_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function SubmitCommand constinit property declarations *************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_FromController;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Command;
	static const UECodeGen_Private::FStrPropertyParams NewProp_OutError;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTBattleActor_eventSubmitCommand_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SubmitCommand constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SubmitCommand Property Definitions ************************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_FromController = { "FromController", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTBattleActor_eventSubmitCommand_Parms, FromController), Z_Construct_UClass_AController, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Command = { "Command", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTBattleActor_eventSubmitCommand_Parms, Command), Z_Construct_UScriptStruct_FNeomonBattleCommand, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Command_MetaData), NewProp_Command_MetaData) }; // e07088baa4d4d2c1686bcab4ba6aa34d83078dfb
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_OutError = { "OutError", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTBattleActor_eventSubmitCommand_Parms, OutError), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTBattleActor_eventSubmitCommand_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FromController,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Command,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutError,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function SubmitCommand Property Definitions **************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTBattleActor, nullptr, "SubmitCommand", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTBattleActor_eventSubmitCommand_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTBattleActor_eventSubmitCommand_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTBattleActor_SubmitCommand(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTBattleActor::execSubmitCommand)
{
	P_GET_OBJECT(AController,Z_Param_FromController);
	P_GET_STRUCT_REF(FNeomonBattleCommand,Z_Param_Out_Command);
	P_GET_PROPERTY_REF(FStrProperty,Z_Param_Out_OutError);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->SubmitCommand(Z_Param_FromController,Z_Param_Out_Command,Z_Param_Out_OutError);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTBattleActor Function SubmitCommand *******************************

// ********** Begin Class ANeomonNXTBattleActor ****************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_ANeomonNXTBattleActor_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "IncludePath", "NeomonNXTBattleActor.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTBattleActor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UnrankedDecisionDeadlineServerTime_MetaData[] = {
		{ "Category", "Neomon NXT|Battle" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Friendly battles share server time deadlines; independent of either client UI. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTBattleActor.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Friendly battles share server time deadlines; independent of either client UI." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bUnrankedResultSaving_MetaData[] = {
		{ "Category", "Neomon NXT|Battle" },
		{ "ModuleRelativePath", "Public/NeomonNXTBattleActor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bNeoKeeperResultSaving_MetaData[] = {
		{ "Category", "Neomon NXT|Battle" },
		{ "ModuleRelativePath", "Public/NeomonNXTBattleActor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_State_MetaData[] = {
		{ "Category", "Neomon NXT|Battle" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Current ordered presentation state; replication snapshots bootstrap late clients only. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTBattleActor.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Current ordered presentation state; replication snapshots bootstrap late clients only." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PlayerA_MetaData[] = {
		{ "Category", "Neomon NXT|Battle" },
		{ "ModuleRelativePath", "Public/NeomonNXTBattleActor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PlayerB_MetaData[] = {
		{ "Category", "Neomon NXT|Battle" },
		{ "ModuleRelativePath", "Public/NeomonNXTBattleActor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BattleContextId_MetaData[] = {
		{ "Category", "Neomon NXT|Battle" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Optional rival/season/story identifier used by server reward hooks. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTBattleActor.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Optional rival/season/story identifier used by server reward hooks." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnBattleStateChanged_MetaData[] = {
		{ "Category", "Neomon NXT|Battle" },
		{ "ModuleRelativePath", "Public/NeomonNXTBattleActor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ReplicatedSnapshot_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTBattleActor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PendingUnrankedProfiles_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTBattleActor.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class ANeomonNXTBattleActor constinit property declarations ********************
	static const UECodeGen_Private::FFloatPropertyParams NewProp_UnrankedDecisionDeadlineServerTime;
	static void NewProp_bUnrankedResultSaving_SetBit(void* Obj)
	{
		((ANeomonNXTBattleActor*)Obj)->bUnrankedResultSaving = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bUnrankedResultSaving;
	static void NewProp_bNeoKeeperResultSaving_SetBit(void* Obj)
	{
		((ANeomonNXTBattleActor*)Obj)->bNeoKeeperResultSaving = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bNeoKeeperResultSaving;
	static const UECodeGen_Private::FStructPropertyParams NewProp_State;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_PlayerA;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_PlayerB;
	static const UECodeGen_Private::FStrPropertyParams NewProp_BattleContextId;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnBattleStateChanged;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReplicatedSnapshot;
	static const UECodeGen_Private::FStructPropertyParams NewProp_PendingUnrankedProfiles_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_PendingUnrankedProfiles;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class ANeomonNXTBattleActor constinit property declarations **********************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("ComputeDamage"), .Pointer = &ANeomonNXTBattleActor::execComputeDamage },
		{ .NameUTF8 = UTF8TEXT("ComputeMoveDamage"), .Pointer = &ANeomonNXTBattleActor::execComputeMoveDamage },
		{ .NameUTF8 = UTF8TEXT("InitializeAITrainerBattle"), .Pointer = &ANeomonNXTBattleActor::execInitializeAITrainerBattle },
		{ .NameUTF8 = UTF8TEXT("InitializeTamerBattle"), .Pointer = &ANeomonNXTBattleActor::execInitializeTamerBattle },
		{ .NameUTF8 = UTF8TEXT("InitializeWildBattle"), .Pointer = &ANeomonNXTBattleActor::execInitializeWildBattle },
		{ .NameUTF8 = UTF8TEXT("InitializeWildGroupBattle"), .Pointer = &ANeomonNXTBattleActor::execInitializeWildGroupBattle },
		{ .NameUTF8 = UTF8TEXT("IsParticipant"), .Pointer = &ANeomonNXTBattleActor::execIsParticipant },
		{ .NameUTF8 = UTF8TEXT("MulticastPresentState"), .Pointer = &ANeomonNXTBattleActor::execMulticastPresentState },
		{ .NameUTF8 = UTF8TEXT("OnRep_State"), .Pointer = &ANeomonNXTBattleActor::execOnRep_State },
		{ .NameUTF8 = UTF8TEXT("SubmitCommand"), .Pointer = &ANeomonNXTBattleActor::execSubmitCommand },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_ANeomonNXTBattleActor_ComputeDamage, "ComputeDamage" }, // 021dd972c8ef90718a3980dc671e526cd499ae04
		{ &Z_Construct_UFunction_ANeomonNXTBattleActor_ComputeMoveDamage, "ComputeMoveDamage" }, // d5fb3e4f454183078f222559f2aefe9e9e1f738b
		{ &Z_Construct_UFunction_ANeomonNXTBattleActor_InitializeAITrainerBattle, "InitializeAITrainerBattle" }, // 817a329b9359dff6e925f109c26e7bd122502f7e
		{ &Z_Construct_UFunction_ANeomonNXTBattleActor_InitializeTamerBattle, "InitializeTamerBattle" }, // aebdd21fbe2aab148c0acdcb45c19dbaa93cc1e8
		{ &Z_Construct_UFunction_ANeomonNXTBattleActor_InitializeWildBattle, "InitializeWildBattle" }, // 58cef832f37fe9983d54ae46862d7ac8d9a41b92
		{ &Z_Construct_UFunction_ANeomonNXTBattleActor_InitializeWildGroupBattle, "InitializeWildGroupBattle" }, // f13a9c546070d6dad793970d3bfb56630ecc5fab
		{ &Z_Construct_UFunction_ANeomonNXTBattleActor_IsParticipant, "IsParticipant" }, // 8624cdc73d2e86874e531aa9b444b1c2866837a5
		{ &Z_Construct_UFunction_ANeomonNXTBattleActor_MulticastPresentState, "MulticastPresentState" }, // 364ba3ee602ef30bebd2ee6f2b93c1b7105e3c01
		{ &Z_Construct_UFunction_ANeomonNXTBattleActor_OnRep_State, "OnRep_State" }, // 3f07f6db1557d83b01384d6ee8b0a6d66dcb938f
		{ &Z_Construct_UFunction_ANeomonNXTBattleActor_SubmitCommand, "SubmitCommand" }, // eca4221a0ba39122bf856f6c9a5c033f8ccd862e
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ANeomonNXTBattleActor>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class ANeomonNXTBattleActor Property Definitions *******************************
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_UnrankedDecisionDeadlineServerTime = { "UnrankedDecisionDeadlineServerTime", nullptr, (EPropertyFlags)0x0010000000000034, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTBattleActor, UnrankedDecisionDeadlineServerTime), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UnrankedDecisionDeadlineServerTime_MetaData), NewProp_UnrankedDecisionDeadlineServerTime_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bUnrankedResultSaving = { "bUnrankedResultSaving", nullptr, (EPropertyFlags)0x0010000000000034, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(ANeomonNXTBattleActor), &UHT_STATICS::NewProp_bUnrankedResultSaving_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bUnrankedResultSaving_MetaData), NewProp_bUnrankedResultSaving_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bNeoKeeperResultSaving = { "bNeoKeeperResultSaving", nullptr, (EPropertyFlags)0x0010000000000034, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(ANeomonNXTBattleActor), &UHT_STATICS::NewProp_bNeoKeeperResultSaving_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bNeoKeeperResultSaving_MetaData), NewProp_bNeoKeeperResultSaving_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_State = { "State", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTBattleActor, State), Z_Construct_UScriptStruct_FNeomonBattleState, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_State_MetaData), NewProp_State_MetaData) }; // 453de1c9cd9b7bd69a03c0232ba822e29ebbf6d7
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_PlayerA = { "PlayerA", nullptr, (EPropertyFlags)0x0114000000000034, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTBattleActor, PlayerA), Z_Construct_UClass_ANeomonNXTPlayerState, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PlayerA_MetaData), NewProp_PlayerA_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_PlayerB = { "PlayerB", nullptr, (EPropertyFlags)0x0114000000000034, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTBattleActor, PlayerB), Z_Construct_UClass_ANeomonNXTPlayerState, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PlayerB_MetaData), NewProp_PlayerB_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_BattleContextId = { "BattleContextId", nullptr, (EPropertyFlags)0x0010000000000034, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTBattleActor, BattleContextId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BattleContextId_MetaData), NewProp_BattleContextId_MetaData) };
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnBattleStateChanged = { "OnBattleStateChanged", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTBattleActor, OnBattleStateChanged), Z_Construct_UDelegateFunction_NeomonNXTRuntime_NeomonBattleStateChangedEvent__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnBattleStateChanged_MetaData), NewProp_OnBattleStateChanged_MetaData) }; // c7865ecec7c480ff6de223c7568839661a5f69cf
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_ReplicatedSnapshot = { "ReplicatedSnapshot", "OnRep_State", (EPropertyFlags)0x0040000100000020, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTBattleActor, ReplicatedSnapshot), Z_Construct_UScriptStruct_FNeomonBattleState, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ReplicatedSnapshot_MetaData), NewProp_ReplicatedSnapshot_MetaData) }; // 453de1c9cd9b7bd69a03c0232ba822e29ebbf6d7
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_PendingUnrankedProfiles_Inner = { "PendingUnrankedProfiles", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FNeomonPlayerProfile, METADATA_PARAMS(0, nullptr) }; // 4fd06c5c894bc15c2194008f07d6a784cb2e59f0
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_PendingUnrankedProfiles = { "PendingUnrankedProfiles", nullptr, (EPropertyFlags)0x0040000000000000, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTBattleActor, PendingUnrankedProfiles), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PendingUnrankedProfiles_MetaData), NewProp_PendingUnrankedProfiles_MetaData) }; // 4fd06c5c894bc15c2194008f07d6a784cb2e59f0
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_UnrankedDecisionDeadlineServerTime,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bUnrankedResultSaving,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bNeoKeeperResultSaving,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_State,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PlayerA,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PlayerB,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_BattleContextId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnBattleStateChanged,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReplicatedSnapshot,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PendingUnrankedProfiles_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PendingUnrankedProfiles,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class ANeomonNXTBattleActor Property Definitions *********************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_AActor,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_ANeomonNXTBattleActor,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	UHT_STATICS::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static void ANeomonNXTBattleActor_StaticRegisterNativesANeomonNXTBattleActor()
{
	UClass* Class = ANeomonNXTBattleActor::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_ANeomonNXTBattleActor;
UClass* Z_Construct_UClass_ANeomonNXTBattleActor(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = ANeomonNXTBattleActor;
		if (!Z_Registration_Info_UClass_ANeomonNXTBattleActor.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("NeomonNXTBattleActor"),
				Z_Registration_Info_UClass_ANeomonNXTBattleActor.InnerSingleton,
				ANeomonNXTBattleActor_StaticRegisterNativesANeomonNXTBattleActor,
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
		return Z_Registration_Info_UClass_ANeomonNXTBattleActor.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_ANeomonNXTBattleActor.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ANeomonNXTBattleActor.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_ANeomonNXTBattleActor.OuterSingleton;
}
#if VALIDATE_CLASS_REPS
void ANeomonNXTBattleActor::ValidateGeneratedRepEnums(const TArray<struct FRepRecord>& ClassReps) const
{
	static FName Name_UnrankedDecisionDeadlineServerTime(TEXT("UnrankedDecisionDeadlineServerTime"));
	static FName Name_bUnrankedResultSaving(TEXT("bUnrankedResultSaving"));
	static FName Name_bNeoKeeperResultSaving(TEXT("bNeoKeeperResultSaving"));
	static FName Name_PlayerA(TEXT("PlayerA"));
	static FName Name_PlayerB(TEXT("PlayerB"));
	static FName Name_BattleContextId(TEXT("BattleContextId"));
	static FName Name_ReplicatedSnapshot(TEXT("ReplicatedSnapshot"));
	const bool bIsValid = true
		&& Name_UnrankedDecisionDeadlineServerTime == ClassReps[(int32)ENetFields_Private::UnrankedDecisionDeadlineServerTime].Property->GetFName()
		&& Name_bUnrankedResultSaving == ClassReps[(int32)ENetFields_Private::bUnrankedResultSaving].Property->GetFName()
		&& Name_bNeoKeeperResultSaving == ClassReps[(int32)ENetFields_Private::bNeoKeeperResultSaving].Property->GetFName()
		&& Name_PlayerA == ClassReps[(int32)ENetFields_Private::PlayerA].Property->GetFName()
		&& Name_PlayerB == ClassReps[(int32)ENetFields_Private::PlayerB].Property->GetFName()
		&& Name_BattleContextId == ClassReps[(int32)ENetFields_Private::BattleContextId].Property->GetFName()
		&& Name_ReplicatedSnapshot == ClassReps[(int32)ENetFields_Private::ReplicatedSnapshot].Property->GetFName();
	checkf(bIsValid, TEXT("UHT Generated Rep Indices do not match runtime populated Rep Indices for properties in ANeomonNXTBattleActor"));
}
#endif
#undef UHT_STATICS
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, ANeomonNXTBattleActor);
ANeomonNXTBattleActor::~ANeomonNXTBattleActor() {}
// ********** End Class ANeomonNXTBattleActor ******************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTBattleActor_h__Script_NeomonNXTRuntime_Statics
struct UHT_STATICS
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ Z_Construct_UScriptStruct_FNeomonWildEncounterEntry, Z_Construct_UScriptStruct_FNeomonWildEncounterEntry_Statics::NewStructOps, TEXT("NeomonWildEncounterEntry"),&Z_Registration_Info_UScriptStruct_FNeomonWildEncounterEntry, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FNeomonWildEncounterEntry), 3982533365U) },
		{ Z_Construct_UScriptStruct_FNeomonSeasonBattleCheckpoint, Z_Construct_UScriptStruct_FNeomonSeasonBattleCheckpoint_Statics::NewStructOps, TEXT("NeomonSeasonBattleCheckpoint"),&Z_Registration_Info_UScriptStruct_FNeomonSeasonBattleCheckpoint, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FNeomonSeasonBattleCheckpoint), 3743553857U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ANeomonNXTBattleActor, TEXT("ANeomonNXTBattleActor"), &Z_Registration_Info_UClass_ANeomonNXTBattleActor, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ANeomonNXTBattleActor), 2528531782U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTBattleActor_h__Script_NeomonNXTRuntime_77ef69c30597b240a54eaf71bce3ffbda29009dd{
	TEXT("/Script/NeomonNXTRuntime"),
	UHT_STATICS::ClassInfo, UE_ARRAY_COUNT(UHT_STATICS::ClassInfo),
	UHT_STATICS::ScriptStructInfo, UE_ARRAY_COUNT(UHT_STATICS::ScriptStructInfo),
	nullptr, 0,
	nullptr, 0,
};
#undef UHT_STATICS
// ********** End Registration *********************************************************************
#undef UHT_STRUCT_BASE

PRAGMA_ENABLE_DEPRECATION_WARNINGS
