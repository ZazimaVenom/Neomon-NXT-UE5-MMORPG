// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NeomonNXTPlayerController.h"
#include "NeomonNXTTypes.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeNeomonNXTPlayerController() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FGuid(ETypeConstructPhase);
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_APlayerController(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UEnum* Z_Construct_UEnum_NeomonNXTRuntime_ENeomonAudioCue(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UEnum* Z_Construct_UEnum_NeomonNXTRuntime_ENeomonPrivateCampaign(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonAIRivalActivityPage(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonBattleCommand(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonChatMessage(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UFunction* Z_Construct_UDelegateFunction_NeomonNXTRuntime_NeomonChatReceivedEvent__DelegateSignature(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UFunction* Z_Construct_UDelegateFunction_NeomonNXTRuntime_NeomonClientMessageEvent__DelegateSignature(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UFunction* Z_Construct_UDelegateFunction_NeomonNXTRuntime_NeomonCurrentBattleChangedEvent__DelegateSignature(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonFarmSession(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_ANeomonNXTPlayerController(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonPlayerProfile(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonRelayProgress(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonRelaySession(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonSeasonArchivePage(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_ANeomonNXTBattleActor(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTBattleWidget(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_ANeomonNXTFarmScene(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTFrontlineBattleWidget(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTFrontlineComponent(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTGameHUDWidget(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTHubComponent(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_ANeomonNXTLocalMapRenderer(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_ANeomonNXTPlayerController(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTProfileSyncWidget(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_ANeomonNXTRelayScene(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTSocialComponent(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTTradeComponent(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTUnrankedComponent(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Delegate FNeomonClientMessageEvent *********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_NeomonNXTRuntime_NeomonClientMessageEvent__DelegateSignature_Statics
struct UHT_STATICS
{
	struct _Script_NeomonNXTRuntime_eventNeomonClientMessageEvent_Parms
	{
		FString Title;
		FString Message;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Title_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FNeomonClientMessageEvent constinit property declarations *************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Title;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Message;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FNeomonClientMessageEvent constinit property declarations ***************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FNeomonClientMessageEvent Property Definitions ************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Title = { "Title", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_NeomonNXTRuntime_eventNeomonClientMessageEvent_Parms, Title), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Title_MetaData), NewProp_Title_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_NeomonNXTRuntime_eventNeomonClientMessageEvent_Parms, Message), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Title,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Message,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Delegate FNeomonClientMessageEvent Property Definitions **************************
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime, nullptr, "NeomonClientMessageEvent__DelegateSignature", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::_Script_NeomonNXTRuntime_eventNeomonClientMessageEvent_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::_Script_NeomonNXTRuntime_eventNeomonClientMessageEvent_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_NeomonNXTRuntime_NeomonClientMessageEvent__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FNeomonClientMessageEvent ***********************************************

// ********** Begin Delegate FNeomonChatReceivedEvent **********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_NeomonNXTRuntime_NeomonChatReceivedEvent__DelegateSignature_Statics
struct UHT_STATICS
{
	struct _Script_NeomonNXTRuntime_eventNeomonChatReceivedEvent_Parms
	{
		FNeomonChatMessage Message;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FNeomonChatReceivedEvent constinit property declarations **************
	static const UECodeGen_Private::FStructPropertyParams NewProp_Message;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FNeomonChatReceivedEvent constinit property declarations ****************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FNeomonChatReceivedEvent Property Definitions *************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_NeomonNXTRuntime_eventNeomonChatReceivedEvent_Parms, Message), Z_Construct_UScriptStruct_FNeomonChatMessage, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) }; // 461657da4f574818ff34af89791165a44e6e9602
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Message,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Delegate FNeomonChatReceivedEvent Property Definitions ***************************
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime, nullptr, "NeomonChatReceivedEvent__DelegateSignature", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::_Script_NeomonNXTRuntime_eventNeomonChatReceivedEvent_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00530000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::_Script_NeomonNXTRuntime_eventNeomonChatReceivedEvent_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_NeomonNXTRuntime_NeomonChatReceivedEvent__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FNeomonChatReceivedEvent ************************************************

// ********** Begin Delegate FNeomonCurrentBattleChangedEvent **************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_NeomonNXTRuntime_NeomonCurrentBattleChangedEvent__DelegateSignature_Statics
struct UHT_STATICS
{
	struct _Script_NeomonNXTRuntime_eventNeomonCurrentBattleChangedEvent_Parms
	{
		ANeomonNXTBattleActor* Battle;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FNeomonCurrentBattleChangedEvent constinit property declarations ******
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Battle;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FNeomonCurrentBattleChangedEvent constinit property declarations ********
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FNeomonCurrentBattleChangedEvent Property Definitions *****************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Battle = { "Battle", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_NeomonNXTRuntime_eventNeomonCurrentBattleChangedEvent_Parms, Battle), Z_Construct_UClass_ANeomonNXTBattleActor, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Battle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Delegate FNeomonCurrentBattleChangedEvent Property Definitions *******************
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime, nullptr, "NeomonCurrentBattleChangedEvent__DelegateSignature", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::_Script_NeomonNXTRuntime_eventNeomonCurrentBattleChangedEvent_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::_Script_NeomonNXTRuntime_eventNeomonCurrentBattleChangedEvent_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_NeomonNXTRuntime_NeomonCurrentBattleChangedEvent__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FNeomonCurrentBattleChangedEvent ****************************************

// ********** Begin ScriptStruct FNeomonFarmSession ************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UScriptStruct_FNeomonFarmSession_Statics
struct UHT_STATICS
{
	static inline consteval int32 GetStructSize() { return DataSizeOf<FNeomonFarmSession>(); }
	static inline consteval int16 GetStructAlignment() { return alignof(FNeomonFarmSession); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** One owner-only replication property keeps private location and active state atomic. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "One owner-only replication property keeps private location and active state atomic." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bActive_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Origin_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Revision_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FNeomonFarmSession constinit property declarations ****************
	static void NewProp_bActive_SetBit(void* Obj)
	{
		((FNeomonFarmSession*)Obj)->bActive = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bActive;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Origin;
	static const UECodeGen_Private::FUInt64PropertyParams NewProp_Revision;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FNeomonFarmSession constinit property declarations ******************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FNeomonFarmSession>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct UHT_STATICS

// ********** Begin ScriptStruct FNeomonFarmSession Property Definitions ***************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bActive = { "bActive", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(FNeomonFarmSession), &UHT_STATICS::NewProp_bActive_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bActive_MetaData), NewProp_bActive_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Origin = { "Origin", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonFarmSession, Origin), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Origin_MetaData), NewProp_Origin_MetaData) };
const UECodeGen_Private::FUInt64PropertyParams UHT_STATICS::NewProp_Revision = { "Revision", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::UInt64, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonFarmSession, Revision), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Revision_MetaData), NewProp_Revision_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bActive,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Origin,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Revision,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End ScriptStruct FNeomonFarmSession Property Definitions *****************************
const UECodeGen_Private::FStructParams UHT_STATICS::StructParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
	nullptr,
	&NewStructOps,
	"NeomonFarmSession",
	UHT_STATICS::PropPointers,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	DataSizeOf<FNeomonFarmSession>(),
	alignof(FNeomonFarmSession),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FNeomonFarmSession;
UScriptStruct* Z_Construct_UScriptStruct_FNeomonFarmSession(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!Z_Registration_Info_UScriptStruct_FNeomonFarmSession.OuterSingleton)
		{
			Z_Registration_Info_UScriptStruct_FNeomonFarmSession.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FNeomonFarmSession, (UObject*)Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase::Outer), TEXT("NeomonFarmSession"));
		}
		return Z_Registration_Info_UScriptStruct_FNeomonFarmSession.OuterSingleton;
	}
	if (!Z_Registration_Info_UScriptStruct_FNeomonFarmSession.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FNeomonFarmSession.InnerSingleton, UHT_STATICS::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FNeomonFarmSession.InnerSingleton);
}
#undef UHT_STATICS
// ********** End ScriptStruct FNeomonFarmSession **************************************************

// ********** Begin ScriptStruct FNeomonRelaySession ***********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UScriptStruct_FNeomonRelaySession_Statics
struct UHT_STATICS
{
	static inline consteval int32 GetStructSize() { return DataSizeOf<FNeomonRelaySession>(); }
	static inline consteval int16 GetStructAlignment() { return alignof(FNeomonRelaySession); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** An atomic owner-only campaign session. Public habitat identity remains untouched. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "An atomic owner-only campaign session. Public habitat identity remains untouched." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bActive_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Campaign_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MapId_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Origin_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Revision_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FNeomonRelaySession constinit property declarations ***************
	static void NewProp_bActive_SetBit(void* Obj)
	{
		((FNeomonRelaySession*)Obj)->bActive = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bActive;
	static const UECodeGen_Private::FBytePropertyParams NewProp_Campaign_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Campaign;
	static const UECodeGen_Private::FIntPropertyParams NewProp_MapId;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Origin;
	static const UECodeGen_Private::FUInt64PropertyParams NewProp_Revision;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FNeomonRelaySession constinit property declarations *****************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FNeomonRelaySession>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct UHT_STATICS

// ********** Begin ScriptStruct FNeomonRelaySession Property Definitions **************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bActive = { "bActive", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(FNeomonRelaySession), &UHT_STATICS::NewProp_bActive_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bActive_MetaData), NewProp_bActive_MetaData) };
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_Campaign_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_Campaign = { "Campaign", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonRelaySession, Campaign), Z_Construct_UEnum_NeomonNXTRuntime_ENeomonPrivateCampaign, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Campaign_MetaData), NewProp_Campaign_MetaData) }; // c2ad07b7bf4dcc5bb1f471e2dbeb6f4efdc406b0
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_MapId = { "MapId", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonRelaySession, MapId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MapId_MetaData), NewProp_MapId_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Origin = { "Origin", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonRelaySession, Origin), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Origin_MetaData), NewProp_Origin_MetaData) };
const UECodeGen_Private::FUInt64PropertyParams UHT_STATICS::NewProp_Revision = { "Revision", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::UInt64, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonRelaySession, Revision), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Revision_MetaData), NewProp_Revision_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bActive,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Campaign_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Campaign,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MapId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Origin,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Revision,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End ScriptStruct FNeomonRelaySession Property Definitions ****************************
const UECodeGen_Private::FStructParams UHT_STATICS::StructParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
	nullptr,
	&NewStructOps,
	"NeomonRelaySession",
	UHT_STATICS::PropPointers,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	DataSizeOf<FNeomonRelaySession>(),
	alignof(FNeomonRelaySession),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FNeomonRelaySession;
UScriptStruct* Z_Construct_UScriptStruct_FNeomonRelaySession(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!Z_Registration_Info_UScriptStruct_FNeomonRelaySession.OuterSingleton)
		{
			Z_Registration_Info_UScriptStruct_FNeomonRelaySession.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FNeomonRelaySession, (UObject*)Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase::Outer), TEXT("NeomonRelaySession"));
		}
		return Z_Registration_Info_UScriptStruct_FNeomonRelaySession.OuterSingleton;
	}
	if (!Z_Registration_Info_UScriptStruct_FNeomonRelaySession.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FNeomonRelaySession.InnerSingleton, UHT_STATICS::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FNeomonRelaySession.InnerSingleton);
}
#undef UHT_STATICS
// ********** End ScriptStruct FNeomonRelaySession *************************************************

// ********** Begin Class ANeomonNXTPlayerController Function CanUseRelayPortal ********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_CanUseRelayPortal_Statics
struct UHT_STATICS
{
	struct NeomonNXTPlayerController_eventCanUseRelayPortal_Parms
	{
		bool bForward;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Relay" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function CanUseRelayPortal constinit property declarations *********************
	static void NewProp_bForward_SetBit(void* Obj)
	{
		((NeomonNXTPlayerController_eventCanUseRelayPortal_Parms*)Obj)->bForward = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bForward;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTPlayerController_eventCanUseRelayPortal_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function CanUseRelayPortal constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function CanUseRelayPortal Property Definitions ********************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bForward = { "bForward", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTPlayerController_eventCanUseRelayPortal_Parms), &UHT_STATICS::NewProp_bForward_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTPlayerController_eventCanUseRelayPortal_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bForward,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function CanUseRelayPortal Property Definitions **********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "CanUseRelayPortal", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTPlayerController_eventCanUseRelayPortal_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTPlayerController_eventCanUseRelayPortal_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_CanUseRelayPortal(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execCanUseRelayPortal)
{
	P_GET_UBOOL(Z_Param_bForward);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->CanUseRelayPortal(Z_Param_bForward);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function CanUseRelayPortal **********************

// ********** Begin Class ANeomonNXTPlayerController Function ClientAccountAuthenticationResult ****
struct NeomonNXTPlayerController_eventClientAccountAuthenticationResult_Parms
{
	bool bSuccess;
	FString Message;
	FString Username;
	FString AccountId;
};
static FName NAME_ANeomonNXTPlayerController_ClientAccountAuthenticationResult = FName(TEXT("ClientAccountAuthenticationResult"));
void ANeomonNXTPlayerController::ClientAccountAuthenticationResult(bool bSuccess, const FString& Message, const FString& Username, const FString& AccountId)
{
	NeomonNXTPlayerController_eventClientAccountAuthenticationResult_Parms Parms;
	Parms.bSuccess=bSuccess ? true : false;
	Parms.Message=Message;
	Parms.Username=Username;
	Parms.AccountId=AccountId;
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerController_ClientAccountAuthenticationResult);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_ClientAccountAuthenticationResult_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Accounts" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Username_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AccountId_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function ClientAccountAuthenticationResult constinit property declarations *****
	static void NewProp_bSuccess_SetBit(void* Obj)
	{
		((NeomonNXTPlayerController_eventClientAccountAuthenticationResult_Parms*)Obj)->bSuccess = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bSuccess;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Message;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Username;
	static const UECodeGen_Private::FStrPropertyParams NewProp_AccountId;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ClientAccountAuthenticationResult constinit property declarations *******
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ClientAccountAuthenticationResult Property Definitions ****************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bSuccess = { "bSuccess", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTPlayerController_eventClientAccountAuthenticationResult_Parms), &UHT_STATICS::NewProp_bSuccess_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventClientAccountAuthenticationResult_Parms, Message), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Username = { "Username", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventClientAccountAuthenticationResult_Parms, Username), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Username_MetaData), NewProp_Username_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_AccountId = { "AccountId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventClientAccountAuthenticationResult_Parms, AccountId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AccountId_MetaData), NewProp_AccountId_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bSuccess,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Message,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Username,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_AccountId,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ClientAccountAuthenticationResult Property Definitions ******************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "ClientAccountAuthenticationResult", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTPlayerController_eventClientAccountAuthenticationResult_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x01020CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTPlayerController_eventClientAccountAuthenticationResult_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_ClientAccountAuthenticationResult(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execClientAccountAuthenticationResult)
{
	P_GET_UBOOL(Z_Param_bSuccess);
	P_GET_PROPERTY(FStrProperty,Z_Param_Message);
	P_GET_PROPERTY(FStrProperty,Z_Param_Username);
	P_GET_PROPERTY(FStrProperty,Z_Param_AccountId);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ClientAccountAuthenticationResult_Implementation(Z_Param_bSuccess,Z_Param_Message,Z_Param_Username,Z_Param_AccountId);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function ClientAccountAuthenticationResult ******

// ********** Begin Class ANeomonNXTPlayerController Function ClientBeginProfileSnapshot ***********
struct NeomonNXTPlayerController_eventClientBeginProfileSnapshot_Parms
{
	FGuid TransferId;
	int32 Protocol;
	int64 Revision;
	FString AccountId;
	int32 ByteCount;
	int32 JsonByteCount;
	int64 Checksum;
};
static FName NAME_ANeomonNXTPlayerController_ClientBeginProfileSnapshot = FName(TEXT("ClientBeginProfileSnapshot"));
void ANeomonNXTPlayerController::ClientBeginProfileSnapshot(FGuid TransferId, int32 Protocol, int64 Revision, const FString& AccountId, int32 ByteCount, int32 JsonByteCount, int64 Checksum)
{
	NeomonNXTPlayerController_eventClientBeginProfileSnapshot_Parms Parms;
	Parms.TransferId=TransferId;
	Parms.Protocol=Protocol;
	Parms.Revision=Revision;
	Parms.AccountId=AccountId;
	Parms.ByteCount=ByteCount;
	Parms.JsonByteCount=JsonByteCount;
	Parms.Checksum=Checksum;
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerController_ClientBeginProfileSnapshot);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_ClientBeginProfileSnapshot_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AccountId_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function ClientBeginProfileSnapshot constinit property declarations ************
	static const UECodeGen_Private::FStructPropertyParams NewProp_TransferId;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Protocol;
	static const UECodeGen_Private::FInt64PropertyParams NewProp_Revision;
	static const UECodeGen_Private::FStrPropertyParams NewProp_AccountId;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ByteCount;
	static const UECodeGen_Private::FIntPropertyParams NewProp_JsonByteCount;
	static const UECodeGen_Private::FInt64PropertyParams NewProp_Checksum;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ClientBeginProfileSnapshot constinit property declarations **************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ClientBeginProfileSnapshot Property Definitions ***********************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_TransferId = { "TransferId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventClientBeginProfileSnapshot_Parms, TransferId), Z_Construct_UScriptStruct_FGuid, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_Protocol = { "Protocol", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventClientBeginProfileSnapshot_Parms, Protocol), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FInt64PropertyParams UHT_STATICS::NewProp_Revision = { "Revision", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int64, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventClientBeginProfileSnapshot_Parms, Revision), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_AccountId = { "AccountId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventClientBeginProfileSnapshot_Parms, AccountId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AccountId_MetaData), NewProp_AccountId_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_ByteCount = { "ByteCount", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventClientBeginProfileSnapshot_Parms, ByteCount), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_JsonByteCount = { "JsonByteCount", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventClientBeginProfileSnapshot_Parms, JsonByteCount), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FInt64PropertyParams UHT_STATICS::NewProp_Checksum = { "Checksum", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int64, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventClientBeginProfileSnapshot_Parms, Checksum), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TransferId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Protocol,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Revision,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_AccountId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ByteCount,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_JsonByteCount,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Checksum,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ClientBeginProfileSnapshot Property Definitions *************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "ClientBeginProfileSnapshot", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTPlayerController_eventClientBeginProfileSnapshot_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x01820CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTPlayerController_eventClientBeginProfileSnapshot_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_ClientBeginProfileSnapshot(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execClientBeginProfileSnapshot)
{
	P_GET_STRUCT(FGuid,Z_Param_TransferId);
	P_GET_PROPERTY(FIntProperty,Z_Param_Protocol);
	P_GET_PROPERTY(FInt64Property,Z_Param_Revision);
	P_GET_PROPERTY(FStrProperty,Z_Param_AccountId);
	P_GET_PROPERTY(FIntProperty,Z_Param_ByteCount);
	P_GET_PROPERTY(FIntProperty,Z_Param_JsonByteCount);
	P_GET_PROPERTY(FInt64Property,Z_Param_Checksum);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ClientBeginProfileSnapshot_Implementation(Z_Param_TransferId,Z_Param_Protocol,Z_Param_Revision,Z_Param_AccountId,Z_Param_ByteCount,Z_Param_JsonByteCount,Z_Param_Checksum);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function ClientBeginProfileSnapshot *************

// ********** Begin Class ANeomonNXTPlayerController Function ClientHostSessionClosed **************
struct NeomonNXTPlayerController_eventClientHostSessionClosed_Parms
{
	FString Message;
};
static FName NAME_ANeomonNXTPlayerController_ClientHostSessionClosed = FName(TEXT("ClientHostSessionClosed"));
void ANeomonNXTPlayerController::ClientHostSessionClosed(const FString& Message)
{
	NeomonNXTPlayerController_eventClientHostSessionClosed_Parms Parms;
	Parms.Message=Message;
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerController_ClientHostSessionClosed);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_ClientHostSessionClosed_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Sent only after the host has checkpointed online/disconnected profiles and server ledgers. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Sent only after the host has checkpointed online/disconnected profiles and server ledgers." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function ClientHostSessionClosed constinit property declarations ***************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Message;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ClientHostSessionClosed constinit property declarations *****************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ClientHostSessionClosed Property Definitions **************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventClientHostSessionClosed_Parms, Message), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Message,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ClientHostSessionClosed Property Definitions ****************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "ClientHostSessionClosed", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTPlayerController_eventClientHostSessionClosed_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x01020CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTPlayerController_eventClientHostSessionClosed_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_ClientHostSessionClosed(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execClientHostSessionClosed)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_Message);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ClientHostSessionClosed_Implementation(Z_Param_Message);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function ClientHostSessionClosed ****************

// ********** Begin Class ANeomonNXTPlayerController Function ClientLogoutResult *******************
struct NeomonNXTPlayerController_eventClientLogoutResult_Parms
{
	FGuid RequestId;
	bool bSuccess;
	FString Message;
};
static FName NAME_ANeomonNXTPlayerController_ClientLogoutResult = FName(TEXT("ClientLogoutResult"));
void ANeomonNXTPlayerController::ClientLogoutResult(FGuid RequestId, bool bSuccess, const FString& Message)
{
	NeomonNXTPlayerController_eventClientLogoutResult_Parms Parms;
	Parms.RequestId=RequestId;
	Parms.bSuccess=bSuccess ? true : false;
	Parms.Message=Message;
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerController_ClientLogoutResult);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_ClientLogoutResult_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function ClientLogoutResult constinit property declarations ********************
	static const UECodeGen_Private::FStructPropertyParams NewProp_RequestId;
	static void NewProp_bSuccess_SetBit(void* Obj)
	{
		((NeomonNXTPlayerController_eventClientLogoutResult_Parms*)Obj)->bSuccess = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bSuccess;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Message;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ClientLogoutResult constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ClientLogoutResult Property Definitions *******************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_RequestId = { "RequestId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventClientLogoutResult_Parms, RequestId), Z_Construct_UScriptStruct_FGuid, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bSuccess = { "bSuccess", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTPlayerController_eventClientLogoutResult_Parms), &UHT_STATICS::NewProp_bSuccess_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventClientLogoutResult_Parms, Message), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RequestId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bSuccess,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Message,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ClientLogoutResult Property Definitions *********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "ClientLogoutResult", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTPlayerController_eventClientLogoutResult_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x01820CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTPlayerController_eventClientLogoutResult_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_ClientLogoutResult(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execClientLogoutResult)
{
	P_GET_STRUCT(FGuid,Z_Param_RequestId);
	P_GET_UBOOL(Z_Param_bSuccess);
	P_GET_PROPERTY(FStrProperty,Z_Param_Message);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ClientLogoutResult_Implementation(Z_Param_RequestId,Z_Param_bSuccess,Z_Param_Message);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function ClientLogoutResult *********************

// ********** Begin Class ANeomonNXTPlayerController Function ClientPlayAudioCue *******************
struct NeomonNXTPlayerController_eventClientPlayAudioCue_Parms
{
	ENeomonAudioCue Cue;
	FGuid ReceiptId;
};
static FName NAME_ANeomonNXTPlayerController_ClientPlayAudioCue = FName(TEXT("ClientPlayAudioCue"));
void ANeomonNXTPlayerController::ClientPlayAudioCue(ENeomonAudioCue Cue, FGuid ReceiptId)
{
	NeomonNXTPlayerController_eventClientPlayAudioCue_Parms Parms;
	Parms.Cue=Cue;
	Parms.ReceiptId=ReceiptId;
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerController_ClientPlayAudioCue);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_ClientPlayAudioCue_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Server confirms the operation; playback is local and receipt-deduplicated. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Server confirms the operation; playback is local and receipt-deduplicated." },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Function ClientPlayAudioCue constinit property declarations ********************
	static const UECodeGen_Private::FBytePropertyParams NewProp_Cue_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Cue;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReceiptId;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ClientPlayAudioCue constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ClientPlayAudioCue Property Definitions *******************************
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_Cue_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_Cue = { "Cue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventClientPlayAudioCue_Parms, Cue), Z_Construct_UEnum_NeomonNXTRuntime_ENeomonAudioCue, METADATA_PARAMS(0, nullptr) }; // ccf38c02aec7fae58f5cf0368d9890b41d7795d6
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_ReceiptId = { "ReceiptId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventClientPlayAudioCue_Parms, ReceiptId), Z_Construct_UScriptStruct_FGuid, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Cue_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Cue,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReceiptId,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ClientPlayAudioCue Property Definitions *********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "ClientPlayAudioCue", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTPlayerController_eventClientPlayAudioCue_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x01820CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTPlayerController_eventClientPlayAudioCue_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_ClientPlayAudioCue(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execClientPlayAudioCue)
{
	P_GET_ENUM(ENeomonAudioCue,Z_Param_Cue);
	P_GET_STRUCT(FGuid,Z_Param_ReceiptId);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ClientPlayAudioCue_Implementation(ENeomonAudioCue(Z_Param_Cue),Z_Param_ReceiptId);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function ClientPlayAudioCue *********************

// ********** Begin Class ANeomonNXTPlayerController Function ClientPlayExplorationMusic ***********
struct NeomonNXTPlayerController_eventClientPlayExplorationMusic_Parms
{
	int32 MapId;
};
static FName NAME_ANeomonNXTPlayerController_ClientPlayExplorationMusic = FName(TEXT("ClientPlayExplorationMusic"));
void ANeomonNXTPlayerController::ClientPlayExplorationMusic(int32 MapId)
{
	NeomonNXTPlayerController_eventClientPlayExplorationMusic_Parms Parms;
	Parms.MapId=MapId;
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerController_ClientPlayExplorationMusic);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_ClientPlayExplorationMusic_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Audio" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ClientPlayExplorationMusic constinit property declarations ************
	static const UECodeGen_Private::FIntPropertyParams NewProp_MapId;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ClientPlayExplorationMusic constinit property declarations **************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ClientPlayExplorationMusic Property Definitions ***********************
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_MapId = { "MapId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventClientPlayExplorationMusic_Parms, MapId), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MapId,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ClientPlayExplorationMusic Property Definitions *************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "ClientPlayExplorationMusic", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTPlayerController_eventClientPlayExplorationMusic_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x01020CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTPlayerController_eventClientPlayExplorationMusic_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_ClientPlayExplorationMusic(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execClientPlayExplorationMusic)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_MapId);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ClientPlayExplorationMusic_Implementation(Z_Param_MapId);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function ClientPlayExplorationMusic *************

// ********** Begin Class ANeomonNXTPlayerController Function ClientProfileSnapshotChunk ***********
struct NeomonNXTPlayerController_eventClientProfileSnapshotChunk_Parms
{
	FGuid TransferId;
	int32 Offset;
	TArray<uint8> Bytes;
};
static FName NAME_ANeomonNXTPlayerController_ClientProfileSnapshotChunk = FName(TEXT("ClientProfileSnapshotChunk"));
void ANeomonNXTPlayerController::ClientProfileSnapshotChunk(FGuid TransferId, int32 Offset, TArray<uint8> const& Bytes)
{
	NeomonNXTPlayerController_eventClientProfileSnapshotChunk_Parms Parms;
	Parms.TransferId=TransferId;
	Parms.Offset=Offset;
	Parms.Bytes=Bytes;
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerController_ClientProfileSnapshotChunk);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_ClientProfileSnapshotChunk_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Bytes_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function ClientProfileSnapshotChunk constinit property declarations ************
	static const UECodeGen_Private::FStructPropertyParams NewProp_TransferId;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Offset;
	static const UECodeGen_Private::FBytePropertyParams NewProp_Bytes_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Bytes;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ClientProfileSnapshotChunk constinit property declarations **************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ClientProfileSnapshotChunk Property Definitions ***********************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_TransferId = { "TransferId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventClientProfileSnapshotChunk_Parms, TransferId), Z_Construct_UScriptStruct_FGuid, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_Offset = { "Offset", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventClientProfileSnapshotChunk_Parms, Offset), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_Bytes_Inner = { "Bytes", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_Bytes = { "Bytes", nullptr, (EPropertyFlags)0x0010000008000082, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventClientProfileSnapshotChunk_Parms, Bytes), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Bytes_MetaData), NewProp_Bytes_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TransferId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Offset,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Bytes_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Bytes,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ClientProfileSnapshotChunk Property Definitions *************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "ClientProfileSnapshotChunk", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTPlayerController_eventClientProfileSnapshotChunk_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x01820CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTPlayerController_eventClientProfileSnapshotChunk_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_ClientProfileSnapshotChunk(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execClientProfileSnapshotChunk)
{
	P_GET_STRUCT(FGuid,Z_Param_TransferId);
	P_GET_PROPERTY(FIntProperty,Z_Param_Offset);
	P_GET_TARRAY(uint8,Z_Param_Bytes);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ClientProfileSnapshotChunk_Implementation(Z_Param_TransferId,Z_Param_Offset,Z_Param_Bytes);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function ClientProfileSnapshotChunk *************

// ********** Begin Class ANeomonNXTPlayerController Function ClientProfileSynchronizationFailed ***
struct NeomonNXTPlayerController_eventClientProfileSynchronizationFailed_Parms
{
	FString Message;
};
static FName NAME_ANeomonNXTPlayerController_ClientProfileSynchronizationFailed = FName(TEXT("ClientProfileSynchronizationFailed"));
void ANeomonNXTPlayerController::ClientProfileSynchronizationFailed(const FString& Message)
{
	NeomonNXTPlayerController_eventClientProfileSynchronizationFailed_Parms Parms;
	Parms.Message=Message;
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerController_ClientProfileSynchronizationFailed);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_ClientProfileSynchronizationFailed_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function ClientProfileSynchronizationFailed constinit property declarations ****
	static const UECodeGen_Private::FStrPropertyParams NewProp_Message;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ClientProfileSynchronizationFailed constinit property declarations ******
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ClientProfileSynchronizationFailed Property Definitions ***************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventClientProfileSynchronizationFailed_Parms, Message), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Message,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ClientProfileSynchronizationFailed Property Definitions *****************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "ClientProfileSynchronizationFailed", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTPlayerController_eventClientProfileSynchronizationFailed_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x01020CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTPlayerController_eventClientProfileSynchronizationFailed_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_ClientProfileSynchronizationFailed(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execClientProfileSynchronizationFailed)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_Message);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ClientProfileSynchronizationFailed_Implementation(Z_Param_Message);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function ClientProfileSynchronizationFailed *****

// ********** Begin Class ANeomonNXTPlayerController Function ClientReceiveAIRivalActivity *********
struct NeomonNXTPlayerController_eventClientReceiveAIRivalActivity_Parms
{
	FNeomonAIRivalActivityPage Page;
};
static FName NAME_ANeomonNXTPlayerController_ClientReceiveAIRivalActivity = FName(TEXT("ClientReceiveAIRivalActivity"));
void ANeomonNXTPlayerController::ClientReceiveAIRivalActivity(FNeomonAIRivalActivityPage const& Page)
{
	NeomonNXTPlayerController_eventClientReceiveAIRivalActivity_Parms Parms;
	Parms.Page=Page;
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerController_ClientReceiveAIRivalActivity);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_ClientReceiveAIRivalActivity_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|AI Rivals" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Page_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function ClientReceiveAIRivalActivity constinit property declarations **********
	static const UECodeGen_Private::FStructPropertyParams NewProp_Page;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ClientReceiveAIRivalActivity constinit property declarations ************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ClientReceiveAIRivalActivity Property Definitions *********************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Page = { "Page", nullptr, (EPropertyFlags)0x0010000008000082, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventClientReceiveAIRivalActivity_Parms, Page), Z_Construct_UScriptStruct_FNeomonAIRivalActivityPage, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Page_MetaData), NewProp_Page_MetaData) }; // f3505c8a72d565b0310a2c66a740fa9937bc2f21
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Page,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ClientReceiveAIRivalActivity Property Definitions ***********************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "ClientReceiveAIRivalActivity", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTPlayerController_eventClientReceiveAIRivalActivity_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x01020CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTPlayerController_eventClientReceiveAIRivalActivity_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_ClientReceiveAIRivalActivity(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execClientReceiveAIRivalActivity)
{
	P_GET_STRUCT(FNeomonAIRivalActivityPage,Z_Param_Page);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ClientReceiveAIRivalActivity_Implementation(Z_Param_Page);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function ClientReceiveAIRivalActivity ***********

// ********** Begin Class ANeomonNXTPlayerController Function ClientReceiveLocalChat ***************
struct NeomonNXTPlayerController_eventClientReceiveLocalChat_Parms
{
	FNeomonChatMessage Message;
};
static FName NAME_ANeomonNXTPlayerController_ClientReceiveLocalChat = FName(TEXT("ClientReceiveLocalChat"));
void ANeomonNXTPlayerController::ClientReceiveLocalChat(FNeomonChatMessage const& Message)
{
	NeomonNXTPlayerController_eventClientReceiveLocalChat_Parms Parms;
	Parms.Message=Message;
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerController_ClientReceiveLocalChat);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_ClientReceiveLocalChat_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Chat" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function ClientReceiveLocalChat constinit property declarations ****************
	static const UECodeGen_Private::FStructPropertyParams NewProp_Message;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ClientReceiveLocalChat constinit property declarations ******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ClientReceiveLocalChat Property Definitions ***************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000008000082, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventClientReceiveLocalChat_Parms, Message), Z_Construct_UScriptStruct_FNeomonChatMessage, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) }; // 461657da4f574818ff34af89791165a44e6e9602
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Message,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ClientReceiveLocalChat Property Definitions *****************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "ClientReceiveLocalChat", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTPlayerController_eventClientReceiveLocalChat_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x01020CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTPlayerController_eventClientReceiveLocalChat_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_ClientReceiveLocalChat(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execClientReceiveLocalChat)
{
	P_GET_STRUCT(FNeomonChatMessage,Z_Param_Message);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ClientReceiveLocalChat_Implementation(Z_Param_Message);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function ClientReceiveLocalChat *****************

// ********** Begin Class ANeomonNXTPlayerController Function ClientReceiveSeasonArchive ***********
struct NeomonNXTPlayerController_eventClientReceiveSeasonArchive_Parms
{
	FNeomonSeasonArchivePage Page;
};
static FName NAME_ANeomonNXTPlayerController_ClientReceiveSeasonArchive = FName(TEXT("ClientReceiveSeasonArchive"));
void ANeomonNXTPlayerController::ClientReceiveSeasonArchive(FNeomonSeasonArchivePage const& Page)
{
	NeomonNXTPlayerController_eventClientReceiveSeasonArchive_Parms Parms;
	Parms.Page=Page;
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerController_ClientReceiveSeasonArchive);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_ClientReceiveSeasonArchive_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Season" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Page_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function ClientReceiveSeasonArchive constinit property declarations ************
	static const UECodeGen_Private::FStructPropertyParams NewProp_Page;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ClientReceiveSeasonArchive constinit property declarations **************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ClientReceiveSeasonArchive Property Definitions ***********************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Page = { "Page", nullptr, (EPropertyFlags)0x0010000008000082, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventClientReceiveSeasonArchive_Parms, Page), Z_Construct_UScriptStruct_FNeomonSeasonArchivePage, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Page_MetaData), NewProp_Page_MetaData) }; // 30f4d6f3aae35067df155a9cc228a08c69231983
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Page,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ClientReceiveSeasonArchive Property Definitions *************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "ClientReceiveSeasonArchive", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTPlayerController_eventClientReceiveSeasonArchive_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x01020CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTPlayerController_eventClientReceiveSeasonArchive_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_ClientReceiveSeasonArchive(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execClientReceiveSeasonArchive)
{
	P_GET_STRUCT(FNeomonSeasonArchivePage,Z_Param_Page);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ClientReceiveSeasonArchive_Implementation(Z_Param_Page);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function ClientReceiveSeasonArchive *************

// ********** Begin Class ANeomonNXTPlayerController Function ClientReturnFromSeason ***************
static FName NAME_ANeomonNXTPlayerController_ClientReturnFromSeason = FName(TEXT("ClientReturnFromSeason"));
void ANeomonNXTPlayerController::ClientReturnFromSeason()
{
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerController_ClientReturnFromSeason);
	ProcessEvent(Func,NULL);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_ClientReturnFromSeason_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Season" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ClientReturnFromSeason constinit property declarations ****************
// ********** End Function ClientReturnFromSeason constinit property declarations ******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "ClientReturnFromSeason", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x01020CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_ClientReturnFromSeason(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execClientReturnFromSeason)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ClientReturnFromSeason_Implementation();
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function ClientReturnFromSeason *****************

// ********** Begin Class ANeomonNXTPlayerController Function ClientReturnToSeason *****************
static FName NAME_ANeomonNXTPlayerController_ClientReturnToSeason = FName(TEXT("ClientReturnToSeason"));
void ANeomonNXTPlayerController::ClientReturnToSeason()
{
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerController_ClientReturnToSeason);
	ProcessEvent(Func,NULL);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_ClientReturnToSeason_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Season" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ClientReturnToSeason constinit property declarations ******************
// ********** End Function ClientReturnToSeason constinit property declarations ********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "ClientReturnToSeason", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x01020CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_ClientReturnToSeason(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execClientReturnToSeason)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ClientReturnToSeason_Implementation();
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function ClientReturnToSeason *******************

// ********** Begin Class ANeomonNXTPlayerController Function ClientSetActiveMapPresentation *******
struct NeomonNXTPlayerController_eventClientSetActiveMapPresentation_Parms
{
	int32 MapId;
};
static FName NAME_ANeomonNXTPlayerController_ClientSetActiveMapPresentation = FName(TEXT("ClientSetActiveMapPresentation"));
void ANeomonNXTPlayerController::ClientSetActiveMapPresentation(int32 MapId)
{
	NeomonNXTPlayerController_eventClientSetActiveMapPresentation_Parms Parms;
	Parms.MapId=MapId;
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerController_ClientSetActiveMapPresentation);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_ClientSetActiveMapPresentation_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|World" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Makes only this client's current habitat ground visible, preventing 146-map overlap/z-fighting. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Makes only this client's current habitat ground visible, preventing 146-map overlap/z-fighting." },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Function ClientSetActiveMapPresentation constinit property declarations ********
	static const UECodeGen_Private::FIntPropertyParams NewProp_MapId;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ClientSetActiveMapPresentation constinit property declarations **********
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ClientSetActiveMapPresentation Property Definitions *******************
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_MapId = { "MapId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventClientSetActiveMapPresentation_Parms, MapId), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MapId,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ClientSetActiveMapPresentation Property Definitions *********************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "ClientSetActiveMapPresentation", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTPlayerController_eventClientSetActiveMapPresentation_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x01020CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTPlayerController_eventClientSetActiveMapPresentation_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_ClientSetActiveMapPresentation(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execClientSetActiveMapPresentation)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_MapId);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ClientSetActiveMapPresentation_Implementation(Z_Param_MapId);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function ClientSetActiveMapPresentation *********

// ********** Begin Class ANeomonNXTPlayerController Function ClientSetNeoFarmPresentation *********
struct NeomonNXTPlayerController_eventClientSetNeoFarmPresentation_Parms
{
	bool bInside;
	FVector Origin;
	int32 ReturnMapId;
	uint64 Revision;
};
static FName NAME_ANeomonNXTPlayerController_ClientSetNeoFarmPresentation = FName(TEXT("ClientSetNeoFarmPresentation"));
void ANeomonNXTPlayerController::ClientSetNeoFarmPresentation(bool bInside, FVector Origin, int32 ReturnMapId, uint64 Revision)
{
	NeomonNXTPlayerController_eventClientSetNeoFarmPresentation_Parms Parms;
	Parms.bInside=bInside ? true : false;
	Parms.Origin=Origin;
	Parms.ReturnMapId=ReturnMapId;
	Parms.Revision=Revision;
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerController_ClientSetNeoFarmPresentation);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_ClientSetNeoFarmPresentation_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|NeoFarm" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ClientSetNeoFarmPresentation constinit property declarations **********
	static void NewProp_bInside_SetBit(void* Obj)
	{
		((NeomonNXTPlayerController_eventClientSetNeoFarmPresentation_Parms*)Obj)->bInside = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bInside;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Origin;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnMapId;
	static const UECodeGen_Private::FUInt64PropertyParams NewProp_Revision;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ClientSetNeoFarmPresentation constinit property declarations ************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ClientSetNeoFarmPresentation Property Definitions *********************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bInside = { "bInside", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTPlayerController_eventClientSetNeoFarmPresentation_Parms), &UHT_STATICS::NewProp_bInside_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Origin = { "Origin", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventClientSetNeoFarmPresentation_Parms, Origin), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_ReturnMapId = { "ReturnMapId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventClientSetNeoFarmPresentation_Parms, ReturnMapId), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FUInt64PropertyParams UHT_STATICS::NewProp_Revision = { "Revision", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::UInt64, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventClientSetNeoFarmPresentation_Parms, Revision), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bInside,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Origin,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnMapId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Revision,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ClientSetNeoFarmPresentation Property Definitions ***********************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "ClientSetNeoFarmPresentation", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTPlayerController_eventClientSetNeoFarmPresentation_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x01820CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTPlayerController_eventClientSetNeoFarmPresentation_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_ClientSetNeoFarmPresentation(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execClientSetNeoFarmPresentation)
{
	P_GET_UBOOL(Z_Param_bInside);
	P_GET_STRUCT(FVector,Z_Param_Origin);
	P_GET_PROPERTY(FIntProperty,Z_Param_ReturnMapId);
	P_GET_PROPERTY(FUInt64Property,Z_Param_Revision);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ClientSetNeoFarmPresentation_Implementation(Z_Param_bInside,Z_Param_Origin,Z_Param_ReturnMapId,Z_Param_Revision);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function ClientSetNeoFarmPresentation ***********

// ********** Begin Class ANeomonNXTPlayerController Function ClientSetRelayPresentation ***********
struct NeomonNXTPlayerController_eventClientSetRelayPresentation_Parms
{
	ENeomonPrivateCampaign Campaign;
	bool bInside;
	int32 MapId;
	FVector Origin;
	uint64 Revision;
};
static FName NAME_ANeomonNXTPlayerController_ClientSetRelayPresentation = FName(TEXT("ClientSetRelayPresentation"));
void ANeomonNXTPlayerController::ClientSetRelayPresentation(ENeomonPrivateCampaign Campaign, bool bInside, int32 MapId, FVector Origin, uint64 Revision)
{
	NeomonNXTPlayerController_eventClientSetRelayPresentation_Parms Parms;
	Parms.Campaign=Campaign;
	Parms.bInside=bInside ? true : false;
	Parms.MapId=MapId;
	Parms.Origin=Origin;
	Parms.Revision=Revision;
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerController_ClientSetRelayPresentation);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_ClientSetRelayPresentation_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Relay" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ClientSetRelayPresentation constinit property declarations ************
	static const UECodeGen_Private::FBytePropertyParams NewProp_Campaign_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Campaign;
	static void NewProp_bInside_SetBit(void* Obj)
	{
		((NeomonNXTPlayerController_eventClientSetRelayPresentation_Parms*)Obj)->bInside = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bInside;
	static const UECodeGen_Private::FIntPropertyParams NewProp_MapId;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Origin;
	static const UECodeGen_Private::FUInt64PropertyParams NewProp_Revision;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ClientSetRelayPresentation constinit property declarations **************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ClientSetRelayPresentation Property Definitions ***********************
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_Campaign_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_Campaign = { "Campaign", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventClientSetRelayPresentation_Parms, Campaign), Z_Construct_UEnum_NeomonNXTRuntime_ENeomonPrivateCampaign, METADATA_PARAMS(0, nullptr) }; // c2ad07b7bf4dcc5bb1f471e2dbeb6f4efdc406b0
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bInside = { "bInside", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTPlayerController_eventClientSetRelayPresentation_Parms), &UHT_STATICS::NewProp_bInside_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_MapId = { "MapId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventClientSetRelayPresentation_Parms, MapId), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Origin = { "Origin", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventClientSetRelayPresentation_Parms, Origin), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FUInt64PropertyParams UHT_STATICS::NewProp_Revision = { "Revision", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::UInt64, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventClientSetRelayPresentation_Parms, Revision), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Campaign_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Campaign,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bInside,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MapId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Origin,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Revision,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ClientSetRelayPresentation Property Definitions *************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "ClientSetRelayPresentation", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTPlayerController_eventClientSetRelayPresentation_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x01820CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTPlayerController_eventClientSetRelayPresentation_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_ClientSetRelayPresentation(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execClientSetRelayPresentation)
{
	P_GET_ENUM(ENeomonPrivateCampaign,Z_Param_Campaign);
	P_GET_UBOOL(Z_Param_bInside);
	P_GET_PROPERTY(FIntProperty,Z_Param_MapId);
	P_GET_STRUCT(FVector,Z_Param_Origin);
	P_GET_PROPERTY(FUInt64Property,Z_Param_Revision);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ClientSetRelayPresentation_Implementation(ENeomonPrivateCampaign(Z_Param_Campaign),Z_Param_bInside,Z_Param_MapId,Z_Param_Origin,Z_Param_Revision);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function ClientSetRelayPresentation *************

// ********** Begin Class ANeomonNXTPlayerController Function ClientShowMessage ********************
struct NeomonNXTPlayerController_eventClientShowMessage_Parms
{
	FString Title;
	FString Message;
};
static FName NAME_ANeomonNXTPlayerController_ClientShowMessage = FName(TEXT("ClientShowMessage"));
void ANeomonNXTPlayerController::ClientShowMessage(const FString& Title, const FString& Message)
{
	NeomonNXTPlayerController_eventClientShowMessage_Parms Parms;
	Parms.Title=Title;
	Parms.Message=Message;
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerController_ClientShowMessage);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_ClientShowMessage_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|UI" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Title_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function ClientShowMessage constinit property declarations *********************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Title;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Message;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ClientShowMessage constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ClientShowMessage Property Definitions ********************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Title = { "Title", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventClientShowMessage_Parms, Title), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Title_MetaData), NewProp_Title_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventClientShowMessage_Parms, Message), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Title,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Message,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ClientShowMessage Property Definitions **********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "ClientShowMessage", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTPlayerController_eventClientShowMessage_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x01020CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTPlayerController_eventClientShowMessage_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_ClientShowMessage(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execClientShowMessage)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_Title);
	P_GET_PROPERTY(FStrProperty,Z_Param_Message);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ClientShowMessage_Implementation(Z_Param_Title,Z_Param_Message);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function ClientShowMessage **********************

// ********** Begin Class ANeomonNXTPlayerController Function ClientShowRelayDialogue **************
struct NeomonNXTPlayerController_eventClientShowRelayDialogue_Parms
{
	FName NPCId;
	FString Dialogue;
	ENeomonPrivateCampaign Campaign;
	FNeomonRelayProgress ConfirmedProgress;
};
static FName NAME_ANeomonNXTPlayerController_ClientShowRelayDialogue = FName(TEXT("ClientShowRelayDialogue"));
void ANeomonNXTPlayerController::ClientShowRelayDialogue(FName NPCId, const FString& Dialogue, ENeomonPrivateCampaign Campaign, FNeomonRelayProgress const& ConfirmedProgress)
{
	NeomonNXTPlayerController_eventClientShowRelayDialogue_Parms Parms;
	Parms.NPCId=NPCId;
	Parms.Dialogue=Dialogue;
	Parms.Campaign=Campaign;
	Parms.ConfirmedProgress=ConfirmedProgress;
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerController_ClientShowRelayDialogue);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_ClientShowRelayDialogue_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Relay" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Dialogue_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ConfirmedProgress_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function ClientShowRelayDialogue constinit property declarations ***************
	static const UECodeGen_Private::FNamePropertyParams NewProp_NPCId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Dialogue;
	static const UECodeGen_Private::FBytePropertyParams NewProp_Campaign_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Campaign;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ConfirmedProgress;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ClientShowRelayDialogue constinit property declarations *****************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ClientShowRelayDialogue Property Definitions **************************
const UECodeGen_Private::FNamePropertyParams UHT_STATICS::NewProp_NPCId = { "NPCId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Name, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventClientShowRelayDialogue_Parms, NPCId), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Dialogue = { "Dialogue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventClientShowRelayDialogue_Parms, Dialogue), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Dialogue_MetaData), NewProp_Dialogue_MetaData) };
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_Campaign_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_Campaign = { "Campaign", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventClientShowRelayDialogue_Parms, Campaign), Z_Construct_UEnum_NeomonNXTRuntime_ENeomonPrivateCampaign, METADATA_PARAMS(0, nullptr) }; // c2ad07b7bf4dcc5bb1f471e2dbeb6f4efdc406b0
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_ConfirmedProgress = { "ConfirmedProgress", nullptr, (EPropertyFlags)0x0010000008000082, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventClientShowRelayDialogue_Parms, ConfirmedProgress), Z_Construct_UScriptStruct_FNeomonRelayProgress, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ConfirmedProgress_MetaData), NewProp_ConfirmedProgress_MetaData) }; // 71310bcac6603d1d7da70b6b4da327a4086215ec
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NPCId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Dialogue,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Campaign_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Campaign,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ConfirmedProgress,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ClientShowRelayDialogue Property Definitions ****************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "ClientShowRelayDialogue", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTPlayerController_eventClientShowRelayDialogue_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x01020CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTPlayerController_eventClientShowRelayDialogue_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_ClientShowRelayDialogue(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execClientShowRelayDialogue)
{
	P_GET_PROPERTY(FNameProperty,Z_Param_NPCId);
	P_GET_PROPERTY(FStrProperty,Z_Param_Dialogue);
	P_GET_ENUM(ENeomonPrivateCampaign,Z_Param_Campaign);
	P_GET_STRUCT(FNeomonRelayProgress,Z_Param_ConfirmedProgress);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ClientShowRelayDialogue_Implementation(Z_Param_NPCId,Z_Param_Dialogue,ENeomonPrivateCampaign(Z_Param_Campaign),Z_Param_ConfirmedProgress);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function ClientShowRelayDialogue ****************

// ********** Begin Class ANeomonNXTPlayerController Function GetNativeBattleWidget ****************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_GetNativeBattleWidget_Statics
struct UHT_STATICS
{
	struct NeomonNXTPlayerController_eventGetNativeBattleWidget_Parms
	{
		UNeomonNXTBattleWidget* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|UI" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ReturnValue_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetNativeBattleWidget constinit property declarations *****************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetNativeBattleWidget constinit property declarations *******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetNativeBattleWidget Property Definitions ****************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000080588, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventGetNativeBattleWidget_Parms, ReturnValue), Z_Construct_UClass_UNeomonNXTBattleWidget, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ReturnValue_MetaData), NewProp_ReturnValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetNativeBattleWidget Property Definitions ******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "GetNativeBattleWidget", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTPlayerController_eventGetNativeBattleWidget_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTPlayerController_eventGetNativeBattleWidget_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_GetNativeBattleWidget(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execGetNativeBattleWidget)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UNeomonNXTBattleWidget**)Z_Param__Result=P_THIS->GetNativeBattleWidget();
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function GetNativeBattleWidget ******************

// ********** Begin Class ANeomonNXTPlayerController Function GetNativeHUDWidget *******************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_GetNativeHUDWidget_Statics
struct UHT_STATICS
{
	struct NeomonNXTPlayerController_eventGetNativeHUDWidget_Parms
	{
		UNeomonNXTGameHUDWidget* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|UI" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ReturnValue_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetNativeHUDWidget constinit property declarations ********************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetNativeHUDWidget constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetNativeHUDWidget Property Definitions *******************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000080588, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventGetNativeHUDWidget_Parms, ReturnValue), Z_Construct_UClass_UNeomonNXTGameHUDWidget, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ReturnValue_MetaData), NewProp_ReturnValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetNativeHUDWidget Property Definitions *********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "GetNativeHUDWidget", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTPlayerController_eventGetNativeHUDWidget_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTPlayerController_eventGetNativeHUDWidget_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_GetNativeHUDWidget(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execGetNativeHUDWidget)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UNeomonNXTGameHUDWidget**)Z_Param__Result=P_THIS->GetNativeHUDWidget();
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function GetNativeHUDWidget *********************

// ********** Begin Class ANeomonNXTPlayerController Function GetNearestRelayNPC *******************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_GetNearestRelayNPC_Statics
struct UHT_STATICS
{
	struct NeomonNXTPlayerController_eventGetNearestRelayNPC_Parms
	{
		FName ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Relay" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetNearestRelayNPC constinit property declarations ********************
	static const UECodeGen_Private::FNamePropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetNearestRelayNPC constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetNearestRelayNPC Property Definitions *******************************
const UECodeGen_Private::FNamePropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Name, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventGetNearestRelayNPC_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetNearestRelayNPC Property Definitions *********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "GetNearestRelayNPC", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTPlayerController_eventGetNearestRelayNPC_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTPlayerController_eventGetNearestRelayNPC_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_GetNearestRelayNPC(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execGetNearestRelayNPC)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FName*)Z_Param__Result=P_THIS->GetNearestRelayNPC();
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function GetNearestRelayNPC *********************

// ********** Begin Class ANeomonNXTPlayerController Function GetNeoFarmOrigin *********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_GetNeoFarmOrigin_Statics
struct UHT_STATICS
{
	struct NeomonNXTPlayerController_eventGetNeoFarmOrigin_Parms
	{
		FVector ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|NeoFarm" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetNeoFarmOrigin constinit property declarations **********************
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetNeoFarmOrigin constinit property declarations ************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetNeoFarmOrigin Property Definitions *********************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventGetNeoFarmOrigin_Parms, ReturnValue), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetNeoFarmOrigin Property Definitions ***********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "GetNeoFarmOrigin", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTPlayerController_eventGetNeoFarmOrigin_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54820401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTPlayerController_eventGetNeoFarmOrigin_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_GetNeoFarmOrigin(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execGetNeoFarmOrigin)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FVector*)Z_Param__Result=P_THIS->GetNeoFarmOrigin();
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function GetNeoFarmOrigin ***********************

// ********** Begin Class ANeomonNXTPlayerController Function GetNeoFarmScene **********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_GetNeoFarmScene_Statics
struct UHT_STATICS
{
	struct NeomonNXTPlayerController_eventGetNeoFarmScene_Parms
	{
		ANeomonNXTFarmScene* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|NeoFarm" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetNeoFarmScene constinit property declarations ***********************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetNeoFarmScene constinit property declarations *************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetNeoFarmScene Property Definitions **********************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventGetNeoFarmScene_Parms, ReturnValue), Z_Construct_UClass_ANeomonNXTFarmScene, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetNeoFarmScene Property Definitions ************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "GetNeoFarmScene", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTPlayerController_eventGetNeoFarmScene_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTPlayerController_eventGetNeoFarmScene_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_GetNeoFarmScene(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execGetNeoFarmScene)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(ANeomonNXTFarmScene**)Z_Param__Result=P_THIS->GetNeoFarmScene();
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function GetNeoFarmScene ************************

// ********** Begin Class ANeomonNXTPlayerController Function GetRelayMapId ************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_GetRelayMapId_Statics
struct UHT_STATICS
{
	struct NeomonNXTPlayerController_eventGetRelayMapId_Parms
	{
		int32 ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Relay" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetRelayMapId constinit property declarations *************************
	static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetRelayMapId constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetRelayMapId Property Definitions ************************************
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventGetRelayMapId_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetRelayMapId Property Definitions **************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "GetRelayMapId", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTPlayerController_eventGetRelayMapId_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTPlayerController_eventGetRelayMapId_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_GetRelayMapId(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execGetRelayMapId)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int32*)Z_Param__Result=P_THIS->GetRelayMapId();
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function GetRelayMapId **************************

// ********** Begin Class ANeomonNXTPlayerController Function GetRelayNPCLocation ******************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_GetRelayNPCLocation_Statics
struct UHT_STATICS
{
	struct NeomonNXTPlayerController_eventGetRelayNPCLocation_Parms
	{
		FName NPCId;
		FVector ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Relay" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetRelayNPCLocation constinit property declarations *******************
	static const UECodeGen_Private::FNamePropertyParams NewProp_NPCId;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetRelayNPCLocation constinit property declarations *********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetRelayNPCLocation Property Definitions ******************************
const UECodeGen_Private::FNamePropertyParams UHT_STATICS::NewProp_NPCId = { "NPCId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Name, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventGetRelayNPCLocation_Parms, NPCId), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventGetRelayNPCLocation_Parms, ReturnValue), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NPCId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetRelayNPCLocation Property Definitions ********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "GetRelayNPCLocation", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTPlayerController_eventGetRelayNPCLocation_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54820401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTPlayerController_eventGetRelayNPCLocation_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_GetRelayNPCLocation(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execGetRelayNPCLocation)
{
	P_GET_PROPERTY(FNameProperty,Z_Param_NPCId);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FVector*)Z_Param__Result=P_THIS->GetRelayNPCLocation(Z_Param_NPCId);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function GetRelayNPCLocation ********************

// ********** Begin Class ANeomonNXTPlayerController Function GetRelayOrigin ***********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_GetRelayOrigin_Statics
struct UHT_STATICS
{
	struct NeomonNXTPlayerController_eventGetRelayOrigin_Parms
	{
		FVector ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Relay" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetRelayOrigin constinit property declarations ************************
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetRelayOrigin constinit property declarations **************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetRelayOrigin Property Definitions ***********************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventGetRelayOrigin_Parms, ReturnValue), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetRelayOrigin Property Definitions *************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "GetRelayOrigin", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTPlayerController_eventGetRelayOrigin_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54820401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTPlayerController_eventGetRelayOrigin_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_GetRelayOrigin(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execGetRelayOrigin)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FVector*)Z_Param__Result=P_THIS->GetRelayOrigin();
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function GetRelayOrigin *************************

// ********** Begin Class ANeomonNXTPlayerController Function GetRelayPortalLocation ***************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_GetRelayPortalLocation_Statics
struct UHT_STATICS
{
	struct NeomonNXTPlayerController_eventGetRelayPortalLocation_Parms
	{
		bool bForward;
		FVector ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Relay" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetRelayPortalLocation constinit property declarations ****************
	static void NewProp_bForward_SetBit(void* Obj)
	{
		((NeomonNXTPlayerController_eventGetRelayPortalLocation_Parms*)Obj)->bForward = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bForward;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetRelayPortalLocation constinit property declarations ******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetRelayPortalLocation Property Definitions ***************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bForward = { "bForward", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTPlayerController_eventGetRelayPortalLocation_Parms), &UHT_STATICS::NewProp_bForward_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventGetRelayPortalLocation_Parms, ReturnValue), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bForward,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetRelayPortalLocation Property Definitions *****************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "GetRelayPortalLocation", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTPlayerController_eventGetRelayPortalLocation_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54820401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTPlayerController_eventGetRelayPortalLocation_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_GetRelayPortalLocation(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execGetRelayPortalLocation)
{
	P_GET_UBOOL(Z_Param_bForward);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FVector*)Z_Param__Result=P_THIS->GetRelayPortalLocation(Z_Param_bForward);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function GetRelayPortalLocation *****************

// ********** Begin Class ANeomonNXTPlayerController Function GetRelayPortalTarget *****************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_GetRelayPortalTarget_Statics
struct UHT_STATICS
{
	struct NeomonNXTPlayerController_eventGetRelayPortalTarget_Parms
	{
		bool bForward;
		int32 ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Relay" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Destination of the visible portal, or INDEX_NONE. Includes the completed GhostLine return to HQ. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Destination of the visible portal, or INDEX_NONE. Includes the completed GhostLine return to HQ." },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Function GetRelayPortalTarget constinit property declarations ******************
	static void NewProp_bForward_SetBit(void* Obj)
	{
		((NeomonNXTPlayerController_eventGetRelayPortalTarget_Parms*)Obj)->bForward = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bForward;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetRelayPortalTarget constinit property declarations ********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetRelayPortalTarget Property Definitions *****************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bForward = { "bForward", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTPlayerController_eventGetRelayPortalTarget_Parms), &UHT_STATICS::NewProp_bForward_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventGetRelayPortalTarget_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bForward,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetRelayPortalTarget Property Definitions *******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "GetRelayPortalTarget", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTPlayerController_eventGetRelayPortalTarget_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTPlayerController_eventGetRelayPortalTarget_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_GetRelayPortalTarget(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execGetRelayPortalTarget)
{
	P_GET_UBOOL(Z_Param_bForward);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int32*)Z_Param__Result=P_THIS->GetRelayPortalTarget(Z_Param_bForward);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function GetRelayPortalTarget *******************

// ********** Begin Class ANeomonNXTPlayerController Function GetStoryCampaign *********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_GetStoryCampaign_Statics
struct UHT_STATICS
{
	struct NeomonNXTPlayerController_eventGetStoryCampaign_Parms
	{
		ENeomonPrivateCampaign ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Story" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Compatibility name: true inside any private story world; privacy guards intentionally share it. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Compatibility name: true inside any private story world; privacy guards intentionally share it." },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Function GetStoryCampaign constinit property declarations **********************
	static const UECodeGen_Private::FBytePropertyParams NewProp_ReturnValue_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetStoryCampaign constinit property declarations ************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetStoryCampaign Property Definitions *********************************
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_ReturnValue_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventGetStoryCampaign_Parms, ReturnValue), Z_Construct_UEnum_NeomonNXTRuntime_ENeomonPrivateCampaign, METADATA_PARAMS(0, nullptr) }; // c2ad07b7bf4dcc5bb1f471e2dbeb6f4efdc406b0
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetStoryCampaign Property Definitions ***********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "GetStoryCampaign", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTPlayerController_eventGetStoryCampaign_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTPlayerController_eventGetStoryCampaign_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_GetStoryCampaign(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execGetStoryCampaign)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(ENeomonPrivateCampaign*)Z_Param__Result=P_THIS->GetStoryCampaign();
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function GetStoryCampaign ***********************

// ********** Begin Class ANeomonNXTPlayerController Function IsAccountAuthenticated ***************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_IsAccountAuthenticated_Statics
struct UHT_STATICS
{
	struct NeomonNXTPlayerController_eventIsAccountAuthenticated_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Accounts" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsAccountAuthenticated constinit property declarations ****************
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTPlayerController_eventIsAccountAuthenticated_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsAccountAuthenticated constinit property declarations ******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsAccountAuthenticated Property Definitions ***************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTPlayerController_eventIsAccountAuthenticated_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function IsAccountAuthenticated Property Definitions *****************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "IsAccountAuthenticated", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTPlayerController_eventIsAccountAuthenticated_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTPlayerController_eventIsAccountAuthenticated_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_IsAccountAuthenticated(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execIsAccountAuthenticated)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsAccountAuthenticated();
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function IsAccountAuthenticated *****************

// ********** Begin Class ANeomonNXTPlayerController Function IsFieldInputBlocked ******************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_IsFieldInputBlocked_Statics
struct UHT_STATICS
{
	struct NeomonNXTPlayerController_eventIsFieldInputBlocked_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|World" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsFieldInputBlocked constinit property declarations *******************
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTPlayerController_eventIsFieldInputBlocked_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsFieldInputBlocked constinit property declarations *********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsFieldInputBlocked Property Definitions ******************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTPlayerController_eventIsFieldInputBlocked_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function IsFieldInputBlocked Property Definitions ********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "IsFieldInputBlocked", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTPlayerController_eventIsFieldInputBlocked_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTPlayerController_eventIsFieldInputBlocked_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_IsFieldInputBlocked(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execIsFieldInputBlocked)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsFieldInputBlocked();
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function IsFieldInputBlocked ********************

// ********** Begin Class ANeomonNXTPlayerController Function IsFieldMenuOpen **********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_IsFieldMenuOpen_Statics
struct UHT_STATICS
{
	struct NeomonNXTPlayerController_eventIsFieldMenuOpen_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|UI" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsFieldMenuOpen constinit property declarations ***********************
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTPlayerController_eventIsFieldMenuOpen_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsFieldMenuOpen constinit property declarations *************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsFieldMenuOpen Property Definitions **********************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTPlayerController_eventIsFieldMenuOpen_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function IsFieldMenuOpen Property Definitions ************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "IsFieldMenuOpen", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTPlayerController_eventIsFieldMenuOpen_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTPlayerController_eventIsFieldMenuOpen_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_IsFieldMenuOpen(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execIsFieldMenuOpen)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsFieldMenuOpen();
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function IsFieldMenuOpen ************************

// ********** Begin Class ANeomonNXTPlayerController Function IsInChronicles ***********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_IsInChronicles_Statics
struct UHT_STATICS
{
	struct NeomonNXTPlayerController_eventIsInChronicles_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Story" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsInChronicles constinit property declarations ************************
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTPlayerController_eventIsInChronicles_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsInChronicles constinit property declarations **************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsInChronicles Property Definitions ***********************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTPlayerController_eventIsInChronicles_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function IsInChronicles Property Definitions *************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "IsInChronicles", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTPlayerController_eventIsInChronicles_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTPlayerController_eventIsInChronicles_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_IsInChronicles(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execIsInChronicles)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsInChronicles();
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function IsInChronicles *************************

// ********** Begin Class ANeomonNXTPlayerController Function IsInGhostLine ************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_IsInGhostLine_Statics
struct UHT_STATICS
{
	struct NeomonNXTPlayerController_eventIsInGhostLine_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Story" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsInGhostLine constinit property declarations *************************
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTPlayerController_eventIsInGhostLine_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsInGhostLine constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsInGhostLine Property Definitions ************************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTPlayerController_eventIsInGhostLine_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function IsInGhostLine Property Definitions **************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "IsInGhostLine", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTPlayerController_eventIsInGhostLine_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTPlayerController_eventIsInGhostLine_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_IsInGhostLine(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execIsInGhostLine)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsInGhostLine();
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function IsInGhostLine **************************

// ********** Begin Class ANeomonNXTPlayerController Function IsInNeoFarm **************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_IsInNeoFarm_Statics
struct UHT_STATICS
{
	struct NeomonNXTPlayerController_eventIsInNeoFarm_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|NeoFarm" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Owner-only private farm session. The public map remains the saved return habitat. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Owner-only private farm session. The public map remains the saved return habitat." },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Function IsInNeoFarm constinit property declarations ***************************
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTPlayerController_eventIsInNeoFarm_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsInNeoFarm constinit property declarations *****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsInNeoFarm Property Definitions **************************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTPlayerController_eventIsInNeoFarm_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function IsInNeoFarm Property Definitions ****************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "IsInNeoFarm", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTPlayerController_eventIsInNeoFarm_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTPlayerController_eventIsInNeoFarm_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_IsInNeoFarm(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execIsInNeoFarm)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsInNeoFarm();
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function IsInNeoFarm ****************************

// ********** Begin Class ANeomonNXTPlayerController Function IsInNeoHub ***************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_IsInNeoHub_Statics
struct UHT_STATICS
{
	struct NeomonNXTPlayerController_eventIsInNeoHub_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|NEOHUB" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsInNeoHub constinit property declarations ****************************
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTPlayerController_eventIsInNeoHub_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsInNeoHub constinit property declarations ******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsInNeoHub Property Definitions ***************************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTPlayerController_eventIsInNeoHub_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function IsInNeoHub Property Definitions *****************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "IsInNeoHub", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTPlayerController_eventIsInNeoHub_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTPlayerController_eventIsInNeoHub_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_IsInNeoHub(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execIsInNeoHub)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsInNeoHub();
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function IsInNeoHub *****************************

// ********** Begin Class ANeomonNXTPlayerController Function IsInRelay ****************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_IsInRelay_Statics
struct UHT_STATICS
{
	struct NeomonNXTPlayerController_eventIsInRelay_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Relay" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsInRelay constinit property declarations *****************************
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTPlayerController_eventIsInRelay_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsInRelay constinit property declarations *******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsInRelay Property Definitions ****************************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTPlayerController_eventIsInRelay_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function IsInRelay Property Definitions ******************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "IsInRelay", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTPlayerController_eventIsInRelay_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTPlayerController_eventIsInRelay_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_IsInRelay(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execIsInRelay)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsInRelay();
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function IsInRelay ******************************

// ********** Begin Class ANeomonNXTPlayerController Function IsInRelayCampaign ********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_IsInRelayCampaign_Statics
struct UHT_STATICS
{
	struct NeomonNXTPlayerController_eventIsInRelayCampaign_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Story" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsInRelayCampaign constinit property declarations *********************
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTPlayerController_eventIsInRelayCampaign_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsInRelayCampaign constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsInRelayCampaign Property Definitions ********************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTPlayerController_eventIsInRelayCampaign_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function IsInRelayCampaign Property Definitions **********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "IsInRelayCampaign", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTPlayerController_eventIsInRelayCampaign_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTPlayerController_eventIsInRelayCampaign_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_IsInRelayCampaign(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execIsInRelayCampaign)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsInRelayCampaign();
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function IsInRelayCampaign **********************

// ********** Begin Class ANeomonNXTPlayerController Function IsLogoutPending **********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_IsLogoutPending_Statics
struct UHT_STATICS
{
	struct NeomonNXTPlayerController_eventIsLogoutPending_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Accounts" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsLogoutPending constinit property declarations ***********************
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTPlayerController_eventIsLogoutPending_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsLogoutPending constinit property declarations *************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsLogoutPending Property Definitions **********************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTPlayerController_eventIsLogoutPending_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function IsLogoutPending Property Definitions ************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "IsLogoutPending", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTPlayerController_eventIsLogoutPending_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTPlayerController_eventIsLogoutPending_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_IsLogoutPending(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execIsLogoutPending)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsLogoutPending();
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function IsLogoutPending ************************

// ********** Begin Class ANeomonNXTPlayerController Function IsOwnerProfileReady ******************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_IsOwnerProfileReady_Statics
struct UHT_STATICS
{
	struct NeomonNXTPlayerController_eventIsOwnerProfileReady_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Accounts" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** True only after this connection has a complete, identity-checked owner profile. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "True only after this connection has a complete, identity-checked owner profile." },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Function IsOwnerProfileReady constinit property declarations *******************
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTPlayerController_eventIsOwnerProfileReady_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsOwnerProfileReady constinit property declarations *********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsOwnerProfileReady Property Definitions ******************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTPlayerController_eventIsOwnerProfileReady_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function IsOwnerProfileReady Property Definitions ********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "IsOwnerProfileReady", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTPlayerController_eventIsOwnerProfileReady_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTPlayerController_eventIsOwnerProfileReady_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_IsOwnerProfileReady(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execIsOwnerProfileReady)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsOwnerProfileReady();
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function IsOwnerProfileReady ********************

// ********** Begin Class ANeomonNXTPlayerController Function OnRep_CurrentBattle ******************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_OnRep_CurrentBattle_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function OnRep_CurrentBattle constinit property declarations *******************
// ********** End Function OnRep_CurrentBattle constinit property declarations *********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "OnRep_CurrentBattle", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00080401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_OnRep_CurrentBattle(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execOnRep_CurrentBattle)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_CurrentBattle();
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function OnRep_CurrentBattle ********************

// ********** Begin Class ANeomonNXTPlayerController Function OnRep_NeoFarmSession *****************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_OnRep_NeoFarmSession_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function OnRep_NeoFarmSession constinit property declarations ******************
// ********** End Function OnRep_NeoFarmSession constinit property declarations ********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "OnRep_NeoFarmSession", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00080401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_OnRep_NeoFarmSession(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execOnRep_NeoFarmSession)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_NeoFarmSession();
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function OnRep_NeoFarmSession *******************

// ********** Begin Class ANeomonNXTPlayerController Function OnRep_RelaySession *******************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_OnRep_RelaySession_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function OnRep_RelaySession constinit property declarations ********************
// ********** End Function OnRep_RelaySession constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "OnRep_RelaySession", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00080401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_OnRep_RelaySession(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execOnRep_RelaySession)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_RelaySession();
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function OnRep_RelaySession *********************

// ********** Begin Class ANeomonNXTPlayerController Function RequestLogout ************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_RequestLogout_Statics
struct UHT_STATICS
{
	struct NeomonNXTPlayerController_eventRequestLogout_Parms
	{
		FString OutError;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Accounts" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Local UI entry point. Ordinary logout acknowledges memory retention; admin logout also flushes every pending disk checkpoint. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Local UI entry point. Ordinary logout acknowledges memory retention; admin logout also flushes every pending disk checkpoint." },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Function RequestLogout constinit property declarations *************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_OutError;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTPlayerController_eventRequestLogout_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function RequestLogout constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function RequestLogout Property Definitions ************************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_OutError = { "OutError", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventRequestLogout_Parms, OutError), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTPlayerController_eventRequestLogout_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutError,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function RequestLogout Property Definitions **************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "RequestLogout", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTPlayerController_eventRequestLogout_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTPlayerController_eventRequestLogout_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_RequestLogout(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execRequestLogout)
{
	P_GET_PROPERTY_REF(FStrProperty,Z_Param_Out_OutError);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->RequestLogout(Z_Param_Out_OutError);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function RequestLogout **************************

// ********** Begin Class ANeomonNXTPlayerController Function RetryProfileSynchronization **********
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_RetryProfileSynchronization_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Accounts" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function RetryProfileSynchronization constinit property declarations ***********
// ********** End Function RetryProfileSynchronization constinit property declarations *************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "RetryProfileSynchronization", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_RetryProfileSynchronization(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execRetryProfileSynchronization)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->RetryProfileSynchronization();
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function RetryProfileSynchronization ************

// ********** Begin Class ANeomonNXTPlayerController Function ServerAcknowledgeBattlePresentation **
struct NeomonNXTPlayerController_eventServerAcknowledgeBattlePresentation_Parms
{
	ANeomonNXTBattleActor* BattleActor;
};
static FName NAME_ANeomonNXTPlayerController_ServerAcknowledgeBattlePresentation = FName(TEXT("ServerAcknowledgeBattlePresentation"));
void ANeomonNXTPlayerController::ServerAcknowledgeBattlePresentation(ANeomonNXTBattleActor* BattleActor)
{
	NeomonNXTPlayerController_eventServerAcknowledgeBattlePresentation_Parms Parms;
	Parms.BattleActor=BattleActor;
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerController_ServerAcknowledgeBattlePresentation);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_ServerAcknowledgeBattlePresentation_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Battle" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Sent only after the local battle widget has bound its presentation stream. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Sent only after the local battle widget has bound its presentation stream." },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Function ServerAcknowledgeBattlePresentation constinit property declarations ***
	static const UECodeGen_Private::FObjectPropertyParams NewProp_BattleActor;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ServerAcknowledgeBattlePresentation constinit property declarations *****
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ServerAcknowledgeBattlePresentation Property Definitions **************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_BattleActor = { "BattleActor", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventServerAcknowledgeBattlePresentation_Parms, BattleActor), Z_Construct_UClass_ANeomonNXTBattleActor, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_BattleActor,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ServerAcknowledgeBattlePresentation Property Definitions ****************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "ServerAcknowledgeBattlePresentation", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTPlayerController_eventServerAcknowledgeBattlePresentation_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00220CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTPlayerController_eventServerAcknowledgeBattlePresentation_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_ServerAcknowledgeBattlePresentation(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execServerAcknowledgeBattlePresentation)
{
	P_GET_OBJECT(ANeomonNXTBattleActor,Z_Param_BattleActor);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerAcknowledgeBattlePresentation_Implementation(Z_Param_BattleActor);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function ServerAcknowledgeBattlePresentation ****

// ********** Begin Class ANeomonNXTPlayerController Function ServerAcknowledgeProfileChunk ********
struct NeomonNXTPlayerController_eventServerAcknowledgeProfileChunk_Parms
{
	FGuid TransferId;
	int32 Offset;
};
static FName NAME_ANeomonNXTPlayerController_ServerAcknowledgeProfileChunk = FName(TEXT("ServerAcknowledgeProfileChunk"));
void ANeomonNXTPlayerController::ServerAcknowledgeProfileChunk(FGuid TransferId, int32 Offset)
{
	NeomonNXTPlayerController_eventServerAcknowledgeProfileChunk_Parms Parms;
	Parms.TransferId=TransferId;
	Parms.Offset=Offset;
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerController_ServerAcknowledgeProfileChunk);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_ServerAcknowledgeProfileChunk_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerAcknowledgeProfileChunk constinit property declarations *********
	static const UECodeGen_Private::FStructPropertyParams NewProp_TransferId;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Offset;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ServerAcknowledgeProfileChunk constinit property declarations ***********
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ServerAcknowledgeProfileChunk Property Definitions ********************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_TransferId = { "TransferId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventServerAcknowledgeProfileChunk_Parms, TransferId), Z_Construct_UScriptStruct_FGuid, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_Offset = { "Offset", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventServerAcknowledgeProfileChunk_Parms, Offset), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TransferId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Offset,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ServerAcknowledgeProfileChunk Property Definitions **********************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "ServerAcknowledgeProfileChunk", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTPlayerController_eventServerAcknowledgeProfileChunk_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00A20CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTPlayerController_eventServerAcknowledgeProfileChunk_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_ServerAcknowledgeProfileChunk(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execServerAcknowledgeProfileChunk)
{
	P_GET_STRUCT(FGuid,Z_Param_TransferId);
	P_GET_PROPERTY(FIntProperty,Z_Param_Offset);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerAcknowledgeProfileChunk_Implementation(Z_Param_TransferId,Z_Param_Offset);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function ServerAcknowledgeProfileChunk **********

// ********** Begin Class ANeomonNXTPlayerController Function ServerAdvanceChroniclesQuest *********
struct NeomonNXTPlayerController_eventServerAdvanceChroniclesQuest_Parms
{
	FName NPCId;
};
static FName NAME_ANeomonNXTPlayerController_ServerAdvanceChroniclesQuest = FName(TEXT("ServerAdvanceChroniclesQuest"));
void ANeomonNXTPlayerController::ServerAdvanceChroniclesQuest(FName NPCId)
{
	NeomonNXTPlayerController_eventServerAdvanceChroniclesQuest_Parms Parms;
	Parms.NPCId=NPCId;
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerController_ServerAdvanceChroniclesQuest);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_ServerAdvanceChroniclesQuest_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Story" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerAdvanceChroniclesQuest constinit property declarations **********
	static const UECodeGen_Private::FNamePropertyParams NewProp_NPCId;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ServerAdvanceChroniclesQuest constinit property declarations ************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ServerAdvanceChroniclesQuest Property Definitions *********************
const UECodeGen_Private::FNamePropertyParams UHT_STATICS::NewProp_NPCId = { "NPCId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Name, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventServerAdvanceChroniclesQuest_Parms, NPCId), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NPCId,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ServerAdvanceChroniclesQuest Property Definitions ***********************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "ServerAdvanceChroniclesQuest", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTPlayerController_eventServerAdvanceChroniclesQuest_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04220CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTPlayerController_eventServerAdvanceChroniclesQuest_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_ServerAdvanceChroniclesQuest(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execServerAdvanceChroniclesQuest)
{
	P_GET_PROPERTY(FNameProperty,Z_Param_NPCId);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerAdvanceChroniclesQuest_Implementation(Z_Param_NPCId);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function ServerAdvanceChroniclesQuest ***********

// ********** Begin Class ANeomonNXTPlayerController Function ServerAdvanceGhostLineQuest **********
struct NeomonNXTPlayerController_eventServerAdvanceGhostLineQuest_Parms
{
	FName NPCId;
};
static FName NAME_ANeomonNXTPlayerController_ServerAdvanceGhostLineQuest = FName(TEXT("ServerAdvanceGhostLineQuest"));
void ANeomonNXTPlayerController::ServerAdvanceGhostLineQuest(FName NPCId)
{
	NeomonNXTPlayerController_eventServerAdvanceGhostLineQuest_Parms Parms;
	Parms.NPCId=NPCId;
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerController_ServerAdvanceGhostLineQuest);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_ServerAdvanceGhostLineQuest_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Story" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerAdvanceGhostLineQuest constinit property declarations ***********
	static const UECodeGen_Private::FNamePropertyParams NewProp_NPCId;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ServerAdvanceGhostLineQuest constinit property declarations *************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ServerAdvanceGhostLineQuest Property Definitions **********************
const UECodeGen_Private::FNamePropertyParams UHT_STATICS::NewProp_NPCId = { "NPCId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Name, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventServerAdvanceGhostLineQuest_Parms, NPCId), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NPCId,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ServerAdvanceGhostLineQuest Property Definitions ************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "ServerAdvanceGhostLineQuest", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTPlayerController_eventServerAdvanceGhostLineQuest_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04220CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTPlayerController_eventServerAdvanceGhostLineQuest_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_ServerAdvanceGhostLineQuest(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execServerAdvanceGhostLineQuest)
{
	P_GET_PROPERTY(FNameProperty,Z_Param_NPCId);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerAdvanceGhostLineQuest_Implementation(Z_Param_NPCId);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function ServerAdvanceGhostLineQuest ************

// ********** Begin Class ANeomonNXTPlayerController Function ServerAdvanceSeasonWeek **************
static FName NAME_ANeomonNXTPlayerController_ServerAdvanceSeasonWeek = FName(TEXT("ServerAdvanceSeasonWeek"));
void ANeomonNXTPlayerController::ServerAdvanceSeasonWeek()
{
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerController_ServerAdvanceSeasonWeek);
	ProcessEvent(Func,NULL);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_ServerAdvanceSeasonWeek_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Season" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerAdvanceSeasonWeek constinit property declarations ***************
// ********** End Function ServerAdvanceSeasonWeek constinit property declarations *****************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "ServerAdvanceSeasonWeek", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04220CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_ServerAdvanceSeasonWeek(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execServerAdvanceSeasonWeek)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerAdvanceSeasonWeek_Implementation();
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function ServerAdvanceSeasonWeek ****************

// ********** Begin Class ANeomonNXTPlayerController Function ServerAuthenticateAccount ************
struct NeomonNXTPlayerController_eventServerAuthenticateAccount_Parms
{
	bool bCreateAccount;
	FString Username;
	FString Password;
};
static FName NAME_ANeomonNXTPlayerController_ServerAuthenticateAccount = FName(TEXT("ServerAuthenticateAccount"));
void ANeomonNXTPlayerController::ServerAuthenticateAccount(bool bCreateAccount, const FString& Username, const FString& Password)
{
	NeomonNXTPlayerController_eventServerAuthenticateAccount_Parms Parms;
	Parms.bCreateAccount=bCreateAccount ? true : false;
	Parms.Username=Username;
	Parms.Password=Password;
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerController_ServerAuthenticateAccount);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_ServerAuthenticateAccount_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Accounts" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** First RPC sent after connecting. Account data is validated entirely by the UE host SaveGame database. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "First RPC sent after connecting. Account data is validated entirely by the UE host SaveGame database." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Username_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Password_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerAuthenticateAccount constinit property declarations *************
	static void NewProp_bCreateAccount_SetBit(void* Obj)
	{
		((NeomonNXTPlayerController_eventServerAuthenticateAccount_Parms*)Obj)->bCreateAccount = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bCreateAccount;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Username;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Password;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ServerAuthenticateAccount constinit property declarations ***************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ServerAuthenticateAccount Property Definitions ************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bCreateAccount = { "bCreateAccount", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTPlayerController_eventServerAuthenticateAccount_Parms), &UHT_STATICS::NewProp_bCreateAccount_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Username = { "Username", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventServerAuthenticateAccount_Parms, Username), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Username_MetaData), NewProp_Username_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Password = { "Password", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventServerAuthenticateAccount_Parms, Password), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Password_MetaData), NewProp_Password_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bCreateAccount,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Username,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Password,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ServerAuthenticateAccount Property Definitions **************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "ServerAuthenticateAccount", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTPlayerController_eventServerAuthenticateAccount_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00220CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTPlayerController_eventServerAuthenticateAccount_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_ServerAuthenticateAccount(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execServerAuthenticateAccount)
{
	P_GET_UBOOL(Z_Param_bCreateAccount);
	P_GET_PROPERTY(FStrProperty,Z_Param_Username);
	P_GET_PROPERTY(FStrProperty,Z_Param_Password);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerAuthenticateAccount_Implementation(Z_Param_bCreateAccount,Z_Param_Username,Z_Param_Password);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function ServerAuthenticateAccount **************

// ********** Begin Class ANeomonNXTPlayerController Function ServerBeginSecondStory ***************
static FName NAME_ANeomonNXTPlayerController_ServerBeginSecondStory = FName(TEXT("ServerBeginSecondStory"));
void ANeomonNXTPlayerController::ServerBeginSecondStory()
{
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerController_ServerBeginSecondStory);
	ProcessEvent(Func,NULL);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_ServerBeginSecondStory_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Story" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerBeginSecondStory constinit property declarations ****************
// ********** End Function ServerBeginSecondStory constinit property declarations ******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "ServerBeginSecondStory", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04220CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_ServerBeginSecondStory(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execServerBeginSecondStory)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerBeginSecondStory_Implementation();
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function ServerBeginSecondStory *****************

// ********** Begin Class ANeomonNXTPlayerController Function ServerChallengeAIRival ***************
struct NeomonNXTPlayerController_eventServerChallengeAIRival_Parms
{
	FString RivalId;
};
static FName NAME_ANeomonNXTPlayerController_ServerChallengeAIRival = FName(TEXT("ServerChallengeAIRival"));
void ANeomonNXTPlayerController::ServerChallengeAIRival(const FString& RivalId)
{
	NeomonNXTPlayerController_eventServerChallengeAIRival_Parms Parms;
	Parms.RivalId=RivalId;
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerController_ServerChallengeAIRival);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_ServerChallengeAIRival_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|AI Rivals" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RivalId_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerChallengeAIRival constinit property declarations ****************
	static const UECodeGen_Private::FStrPropertyParams NewProp_RivalId;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ServerChallengeAIRival constinit property declarations ******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ServerChallengeAIRival Property Definitions ***************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_RivalId = { "RivalId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventServerChallengeAIRival_Parms, RivalId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RivalId_MetaData), NewProp_RivalId_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RivalId,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ServerChallengeAIRival Property Definitions *****************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "ServerChallengeAIRival", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTPlayerController_eventServerChallengeAIRival_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04220CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTPlayerController_eventServerChallengeAIRival_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_ServerChallengeAIRival(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execServerChallengeAIRival)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_RivalId);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerChallengeAIRival_Implementation(Z_Param_RivalId);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function ServerChallengeAIRival *****************

// ********** Begin Class ANeomonNXTPlayerController Function ServerChallengeRelayNPC **************
struct NeomonNXTPlayerController_eventServerChallengeRelayNPC_Parms
{
	FName NPCId;
};
static FName NAME_ANeomonNXTPlayerController_ServerChallengeRelayNPC = FName(TEXT("ServerChallengeRelayNPC"));
void ANeomonNXTPlayerController::ServerChallengeRelayNPC(FName NPCId)
{
	NeomonNXTPlayerController_eventServerChallengeRelayNPC_Parms Parms;
	Parms.NPCId=NPCId;
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerController_ServerChallengeRelayNPC);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_ServerChallengeRelayNPC_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Relay" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerChallengeRelayNPC constinit property declarations ***************
	static const UECodeGen_Private::FNamePropertyParams NewProp_NPCId;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ServerChallengeRelayNPC constinit property declarations *****************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ServerChallengeRelayNPC Property Definitions **************************
const UECodeGen_Private::FNamePropertyParams UHT_STATICS::NewProp_NPCId = { "NPCId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Name, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventServerChallengeRelayNPC_Parms, NPCId), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NPCId,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ServerChallengeRelayNPC Property Definitions ****************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "ServerChallengeRelayNPC", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTPlayerController_eventServerChallengeRelayNPC_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04220CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTPlayerController_eventServerChallengeRelayNPC_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_ServerChallengeRelayNPC(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execServerChallengeRelayNPC)
{
	P_GET_PROPERTY(FNameProperty,Z_Param_NPCId);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerChallengeRelayNPC_Implementation(Z_Param_NPCId);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function ServerChallengeRelayNPC ****************

// ********** Begin Class ANeomonNXTPlayerController Function ServerCompleteProfileSnapshot ********
struct NeomonNXTPlayerController_eventServerCompleteProfileSnapshot_Parms
{
	FGuid TransferId;
	int64 Revision;
	bool bAccepted;
};
static FName NAME_ANeomonNXTPlayerController_ServerCompleteProfileSnapshot = FName(TEXT("ServerCompleteProfileSnapshot"));
void ANeomonNXTPlayerController::ServerCompleteProfileSnapshot(FGuid TransferId, int64 Revision, bool bAccepted)
{
	NeomonNXTPlayerController_eventServerCompleteProfileSnapshot_Parms Parms;
	Parms.TransferId=TransferId;
	Parms.Revision=Revision;
	Parms.bAccepted=bAccepted ? true : false;
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerController_ServerCompleteProfileSnapshot);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_ServerCompleteProfileSnapshot_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerCompleteProfileSnapshot constinit property declarations *********
	static const UECodeGen_Private::FStructPropertyParams NewProp_TransferId;
	static const UECodeGen_Private::FInt64PropertyParams NewProp_Revision;
	static void NewProp_bAccepted_SetBit(void* Obj)
	{
		((NeomonNXTPlayerController_eventServerCompleteProfileSnapshot_Parms*)Obj)->bAccepted = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bAccepted;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ServerCompleteProfileSnapshot constinit property declarations ***********
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ServerCompleteProfileSnapshot Property Definitions ********************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_TransferId = { "TransferId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventServerCompleteProfileSnapshot_Parms, TransferId), Z_Construct_UScriptStruct_FGuid, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FInt64PropertyParams UHT_STATICS::NewProp_Revision = { "Revision", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int64, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventServerCompleteProfileSnapshot_Parms, Revision), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bAccepted = { "bAccepted", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTPlayerController_eventServerCompleteProfileSnapshot_Parms), &UHT_STATICS::NewProp_bAccepted_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TransferId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Revision,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bAccepted,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ServerCompleteProfileSnapshot Property Definitions **********************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "ServerCompleteProfileSnapshot", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTPlayerController_eventServerCompleteProfileSnapshot_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00A20CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTPlayerController_eventServerCompleteProfileSnapshot_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_ServerCompleteProfileSnapshot(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execServerCompleteProfileSnapshot)
{
	P_GET_STRUCT(FGuid,Z_Param_TransferId);
	P_GET_PROPERTY(FInt64Property,Z_Param_Revision);
	P_GET_UBOOL(Z_Param_bAccepted);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerCompleteProfileSnapshot_Implementation(Z_Param_TransferId,Z_Param_Revision,Z_Param_bAccepted);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function ServerCompleteProfileSnapshot **********

// ********** Begin Class ANeomonNXTPlayerController Function ServerEnterChronicles ****************
static FName NAME_ANeomonNXTPlayerController_ServerEnterChronicles = FName(TEXT("ServerEnterChronicles"));
void ANeomonNXTPlayerController::ServerEnterChronicles()
{
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerController_ServerEnterChronicles);
	ProcessEvent(Func,NULL);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_ServerEnterChronicles_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Story" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerEnterChronicles constinit property declarations *****************
// ********** End Function ServerEnterChronicles constinit property declarations *******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "ServerEnterChronicles", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04220CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_ServerEnterChronicles(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execServerEnterChronicles)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerEnterChronicles_Implementation();
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function ServerEnterChronicles ******************

// ********** Begin Class ANeomonNXTPlayerController Function ServerEnterGhostLine *****************
static FName NAME_ANeomonNXTPlayerController_ServerEnterGhostLine = FName(TEXT("ServerEnterGhostLine"));
void ANeomonNXTPlayerController::ServerEnterGhostLine()
{
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerController_ServerEnterGhostLine);
	ProcessEvent(Func,NULL);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_ServerEnterGhostLine_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Story" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerEnterGhostLine constinit property declarations ******************
// ********** End Function ServerEnterGhostLine constinit property declarations ********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "ServerEnterGhostLine", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04220CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_ServerEnterGhostLine(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execServerEnterGhostLine)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerEnterGhostLine_Implementation();
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function ServerEnterGhostLine *******************

// ********** Begin Class ANeomonNXTPlayerController Function ServerEnterNeoFarm *******************
static FName NAME_ANeomonNXTPlayerController_ServerEnterNeoFarm = FName(TEXT("ServerEnterNeoFarm"));
void ANeomonNXTPlayerController::ServerEnterNeoFarm()
{
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerController_ServerEnterNeoFarm);
	ProcessEvent(Func,NULL);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_ServerEnterNeoFarm_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|NeoFarm" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerEnterNeoFarm constinit property declarations ********************
// ********** End Function ServerEnterNeoFarm constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "ServerEnterNeoFarm", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04220CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_ServerEnterNeoFarm(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execServerEnterNeoFarm)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerEnterNeoFarm_Implementation();
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function ServerEnterNeoFarm *********************

// ********** Begin Class ANeomonNXTPlayerController Function ServerEnterNeoHub ********************
static FName NAME_ANeomonNXTPlayerController_ServerEnterNeoHub = FName(TEXT("ServerEnterNeoHub"));
void ANeomonNXTPlayerController::ServerEnterNeoHub()
{
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerController_ServerEnterNeoHub);
	ProcessEvent(Func,NULL);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_ServerEnterNeoHub_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|NEOHUB" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerEnterNeoHub constinit property declarations *********************
// ********** End Function ServerEnterNeoHub constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "ServerEnterNeoHub", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04220CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_ServerEnterNeoHub(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execServerEnterNeoHub)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerEnterNeoHub_Implementation();
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function ServerEnterNeoHub **********************

// ********** Begin Class ANeomonNXTPlayerController Function ServerEnterRelay *********************
static FName NAME_ANeomonNXTPlayerController_ServerEnterRelay = FName(TEXT("ServerEnterRelay"));
void ANeomonNXTPlayerController::ServerEnterRelay()
{
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerController_ServerEnterRelay);
	ProcessEvent(Func,NULL);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_ServerEnterRelay_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Relay" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerEnterRelay constinit property declarations **********************
// ********** End Function ServerEnterRelay constinit property declarations ************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "ServerEnterRelay", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04220CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_ServerEnterRelay(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execServerEnterRelay)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerEnterRelay_Implementation();
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function ServerEnterRelay ***********************

// ********** Begin Class ANeomonNXTPlayerController Function ServerInteractRelayNPC ***************
struct NeomonNXTPlayerController_eventServerInteractRelayNPC_Parms
{
	FName NPCId;
};
static FName NAME_ANeomonNXTPlayerController_ServerInteractRelayNPC = FName(TEXT("ServerInteractRelayNPC"));
void ANeomonNXTPlayerController::ServerInteractRelayNPC(FName NPCId)
{
	NeomonNXTPlayerController_eventServerInteractRelayNPC_Parms Parms;
	Parms.NPCId=NPCId;
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerController_ServerInteractRelayNPC);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_ServerInteractRelayNPC_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Relay" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerInteractRelayNPC constinit property declarations ****************
	static const UECodeGen_Private::FNamePropertyParams NewProp_NPCId;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ServerInteractRelayNPC constinit property declarations ******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ServerInteractRelayNPC Property Definitions ***************************
const UECodeGen_Private::FNamePropertyParams UHT_STATICS::NewProp_NPCId = { "NPCId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Name, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventServerInteractRelayNPC_Parms, NPCId), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NPCId,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ServerInteractRelayNPC Property Definitions *****************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "ServerInteractRelayNPC", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTPlayerController_eventServerInteractRelayNPC_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04220CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTPlayerController_eventServerInteractRelayNPC_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_ServerInteractRelayNPC(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execServerInteractRelayNPC)
{
	P_GET_PROPERTY(FNameProperty,Z_Param_NPCId);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerInteractRelayNPC_Implementation(Z_Param_NPCId);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function ServerInteractRelayNPC *****************

// ********** Begin Class ANeomonNXTPlayerController Function ServerLeaveFinishedBattle ************
static FName NAME_ANeomonNXTPlayerController_ServerLeaveFinishedBattle = FName(TEXT("ServerLeaveFinishedBattle"));
void ANeomonNXTPlayerController::ServerLeaveFinishedBattle()
{
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerController_ServerLeaveFinishedBattle);
	ProcessEvent(Func,NULL);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_ServerLeaveFinishedBattle_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Battle" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerLeaveFinishedBattle constinit property declarations *************
// ********** End Function ServerLeaveFinishedBattle constinit property declarations ***************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "ServerLeaveFinishedBattle", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04220CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_ServerLeaveFinishedBattle(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execServerLeaveFinishedBattle)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerLeaveFinishedBattle_Implementation();
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function ServerLeaveFinishedBattle **************

// ********** Begin Class ANeomonNXTPlayerController Function ServerLeaveNeoFarm *******************
static FName NAME_ANeomonNXTPlayerController_ServerLeaveNeoFarm = FName(TEXT("ServerLeaveNeoFarm"));
void ANeomonNXTPlayerController::ServerLeaveNeoFarm()
{
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerController_ServerLeaveNeoFarm);
	ProcessEvent(Func,NULL);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_ServerLeaveNeoFarm_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|NeoFarm" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerLeaveNeoFarm constinit property declarations ********************
// ********** End Function ServerLeaveNeoFarm constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "ServerLeaveNeoFarm", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04220CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_ServerLeaveNeoFarm(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execServerLeaveNeoFarm)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerLeaveNeoFarm_Implementation();
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function ServerLeaveNeoFarm *********************

// ********** Begin Class ANeomonNXTPlayerController Function ServerLeaveRelay *********************
static FName NAME_ANeomonNXTPlayerController_ServerLeaveRelay = FName(TEXT("ServerLeaveRelay"));
void ANeomonNXTPlayerController::ServerLeaveRelay()
{
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerController_ServerLeaveRelay);
	ProcessEvent(Func,NULL);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_ServerLeaveRelay_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Relay" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerLeaveRelay constinit property declarations **********************
// ********** End Function ServerLeaveRelay constinit property declarations ************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "ServerLeaveRelay", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04220CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_ServerLeaveRelay(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execServerLeaveRelay)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerLeaveRelay_Implementation();
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function ServerLeaveRelay ***********************

// ********** Begin Class ANeomonNXTPlayerController Function ServerRelayFastTravel ****************
struct NeomonNXTPlayerController_eventServerRelayFastTravel_Parms
{
	int32 MapId;
};
static FName NAME_ANeomonNXTPlayerController_ServerRelayFastTravel = FName(TEXT("ServerRelayFastTravel"));
void ANeomonNXTPlayerController::ServerRelayFastTravel(int32 MapId)
{
	NeomonNXTPlayerController_eventServerRelayFastTravel_Parms Parms;
	Parms.MapId=MapId;
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerController_ServerRelayFastTravel);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_ServerRelayFastTravel_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Relay" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerRelayFastTravel constinit property declarations *****************
	static const UECodeGen_Private::FIntPropertyParams NewProp_MapId;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ServerRelayFastTravel constinit property declarations *******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ServerRelayFastTravel Property Definitions ****************************
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_MapId = { "MapId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventServerRelayFastTravel_Parms, MapId), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MapId,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ServerRelayFastTravel Property Definitions ******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "ServerRelayFastTravel", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTPlayerController_eventServerRelayFastTravel_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04220CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTPlayerController_eventServerRelayFastTravel_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_ServerRelayFastTravel(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execServerRelayFastTravel)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_MapId);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerRelayFastTravel_Implementation(Z_Param_MapId);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function ServerRelayFastTravel ******************

// ********** Begin Class ANeomonNXTPlayerController Function ServerRequestAIRivalActivity *********
struct NeomonNXTPlayerController_eventServerRequestAIRivalActivity_Parms
{
	int32 PageIndex;
	int32 PageSize;
};
static FName NAME_ANeomonNXTPlayerController_ServerRequestAIRivalActivity = FName(TEXT("ServerRequestAIRivalActivity"));
void ANeomonNXTPlayerController::ServerRequestAIRivalActivity(int32 PageIndex, int32 PageSize)
{
	NeomonNXTPlayerController_eventServerRequestAIRivalActivity_Parms Parms;
	Parms.PageIndex=PageIndex;
	Parms.PageSize=PageSize;
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerController_ServerRequestAIRivalActivity);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_ServerRequestAIRivalActivity_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|AI Rivals" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerRequestAIRivalActivity constinit property declarations **********
	static const UECodeGen_Private::FIntPropertyParams NewProp_PageIndex;
	static const UECodeGen_Private::FIntPropertyParams NewProp_PageSize;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ServerRequestAIRivalActivity constinit property declarations ************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ServerRequestAIRivalActivity Property Definitions *********************
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_PageIndex = { "PageIndex", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventServerRequestAIRivalActivity_Parms, PageIndex), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_PageSize = { "PageSize", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventServerRequestAIRivalActivity_Parms, PageSize), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PageIndex,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PageSize,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ServerRequestAIRivalActivity Property Definitions ***********************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "ServerRequestAIRivalActivity", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTPlayerController_eventServerRequestAIRivalActivity_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04220CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTPlayerController_eventServerRequestAIRivalActivity_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_ServerRequestAIRivalActivity(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execServerRequestAIRivalActivity)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_PageIndex);
	P_GET_PROPERTY(FIntProperty,Z_Param_PageSize);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerRequestAIRivalActivity_Implementation(Z_Param_PageIndex,Z_Param_PageSize);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function ServerRequestAIRivalActivity ***********

// ********** Begin Class ANeomonNXTPlayerController Function ServerRequestLogout ******************
struct NeomonNXTPlayerController_eventServerRequestLogout_Parms
{
	FGuid RequestId;
};
static FName NAME_ANeomonNXTPlayerController_ServerRequestLogout = FName(TEXT("ServerRequestLogout"));
void ANeomonNXTPlayerController::ServerRequestLogout(FGuid RequestId)
{
	NeomonNXTPlayerController_eventServerRequestLogout_Parms Parms;
	Parms.RequestId=RequestId;
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerController_ServerRequestLogout);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_ServerRequestLogout_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerRequestLogout constinit property declarations *******************
	static const UECodeGen_Private::FStructPropertyParams NewProp_RequestId;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ServerRequestLogout constinit property declarations *********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ServerRequestLogout Property Definitions ******************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_RequestId = { "RequestId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventServerRequestLogout_Parms, RequestId), Z_Construct_UScriptStruct_FGuid, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RequestId,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ServerRequestLogout Property Definitions ********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "ServerRequestLogout", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTPlayerController_eventServerRequestLogout_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00A20CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTPlayerController_eventServerRequestLogout_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_ServerRequestLogout(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execServerRequestLogout)
{
	P_GET_STRUCT(FGuid,Z_Param_RequestId);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerRequestLogout_Implementation(Z_Param_RequestId);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function ServerRequestLogout ********************

// ********** Begin Class ANeomonNXTPlayerController Function ServerRequestProfileSynchronization **
static FName NAME_ANeomonNXTPlayerController_ServerRequestProfileSynchronization = FName(TEXT("ServerRequestProfileSynchronization"));
void ANeomonNXTPlayerController::ServerRequestProfileSynchronization()
{
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerController_ServerRequestProfileSynchronization);
	ProcessEvent(Func,NULL);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_ServerRequestProfileSynchronization_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerRequestProfileSynchronization constinit property declarations ***
// ********** End Function ServerRequestProfileSynchronization constinit property declarations *****
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "ServerRequestProfileSynchronization", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00220CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_ServerRequestProfileSynchronization(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execServerRequestProfileSynchronization)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerRequestProfileSynchronization_Implementation();
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function ServerRequestProfileSynchronization ****

// ********** Begin Class ANeomonNXTPlayerController Function ServerRequestRankedStatus ************
static FName NAME_ANeomonNXTPlayerController_ServerRequestRankedStatus = FName(TEXT("ServerRequestRankedStatus"));
void ANeomonNXTPlayerController::ServerRequestRankedStatus()
{
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerController_ServerRequestRankedStatus);
	ProcessEvent(Func,NULL);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_ServerRequestRankedStatus_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Ranked" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerRequestRankedStatus constinit property declarations *************
// ********** End Function ServerRequestRankedStatus constinit property declarations ***************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "ServerRequestRankedStatus", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04220CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_ServerRequestRankedStatus(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execServerRequestRankedStatus)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerRequestRankedStatus_Implementation();
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function ServerRequestRankedStatus **************

// ********** Begin Class ANeomonNXTPlayerController Function ServerRequestSave ********************
static FName NAME_ANeomonNXTPlayerController_ServerRequestSave = FName(TEXT("ServerRequestSave"));
void ANeomonNXTPlayerController::ServerRequestSave()
{
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerController_ServerRequestSave);
	ProcessEvent(Func,NULL);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_ServerRequestSave_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Persistence" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerRequestSave constinit property declarations *********************
// ********** End Function ServerRequestSave constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "ServerRequestSave", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04220CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_ServerRequestSave(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execServerRequestSave)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerRequestSave_Implementation();
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function ServerRequestSave **********************

// ********** Begin Class ANeomonNXTPlayerController Function ServerRequestSeasonArchive ***********
struct NeomonNXTPlayerController_eventServerRequestSeasonArchive_Parms
{
	int32 PageIndex;
};
static FName NAME_ANeomonNXTPlayerController_ServerRequestSeasonArchive = FName(TEXT("ServerRequestSeasonArchive"));
void ANeomonNXTPlayerController::ServerRequestSeasonArchive(int32 PageIndex)
{
	NeomonNXTPlayerController_eventServerRequestSeasonArchive_Parms Parms;
	Parms.PageIndex=PageIndex;
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerController_ServerRequestSeasonArchive);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_ServerRequestSeasonArchive_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Season" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerRequestSeasonArchive constinit property declarations ************
	static const UECodeGen_Private::FIntPropertyParams NewProp_PageIndex;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ServerRequestSeasonArchive constinit property declarations **************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ServerRequestSeasonArchive Property Definitions ***********************
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_PageIndex = { "PageIndex", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventServerRequestSeasonArchive_Parms, PageIndex), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PageIndex,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ServerRequestSeasonArchive Property Definitions *************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "ServerRequestSeasonArchive", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTPlayerController_eventServerRequestSeasonArchive_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04220CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTPlayerController_eventServerRequestSeasonArchive_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_ServerRequestSeasonArchive(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execServerRequestSeasonArchive)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_PageIndex);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerRequestSeasonArchive_Implementation(Z_Param_PageIndex);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function ServerRequestSeasonArchive *************

// ********** Begin Class ANeomonNXTPlayerController Function ServerRequestSeasonStatus ************
static FName NAME_ANeomonNXTPlayerController_ServerRequestSeasonStatus = FName(TEXT("ServerRequestSeasonStatus"));
void ANeomonNXTPlayerController::ServerRequestSeasonStatus()
{
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerController_ServerRequestSeasonStatus);
	ProcessEvent(Func,NULL);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_ServerRequestSeasonStatus_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Season" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerRequestSeasonStatus constinit property declarations *************
// ********** End Function ServerRequestSeasonStatus constinit property declarations ***************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "ServerRequestSeasonStatus", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04220CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_ServerRequestSeasonStatus(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execServerRequestSeasonStatus)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerRequestSeasonStatus_Implementation();
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function ServerRequestSeasonStatus **************

// ********** Begin Class ANeomonNXTPlayerController Function ServerResumeRelayBattle **************
static FName NAME_ANeomonNXTPlayerController_ServerResumeRelayBattle = FName(TEXT("ServerResumeRelayBattle"));
void ANeomonNXTPlayerController::ServerResumeRelayBattle()
{
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerController_ServerResumeRelayBattle);
	ProcessEvent(Func,NULL);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_ServerResumeRelayBattle_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Relay" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerResumeRelayBattle constinit property declarations ***************
// ********** End Function ServerResumeRelayBattle constinit property declarations *****************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "ServerResumeRelayBattle", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04220CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_ServerResumeRelayBattle(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execServerResumeRelayBattle)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerResumeRelayBattle_Implementation();
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function ServerResumeRelayBattle ****************

// ********** Begin Class ANeomonNXTPlayerController Function ServerRunRankedQuickMatch ************
static FName NAME_ANeomonNXTPlayerController_ServerRunRankedQuickMatch = FName(TEXT("ServerRunRankedQuickMatch"));
void ANeomonNXTPlayerController::ServerRunRankedQuickMatch()
{
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerController_ServerRunRankedQuickMatch);
	ProcessEvent(Func,NULL);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_ServerRunRankedQuickMatch_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Ranked" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerRunRankedQuickMatch constinit property declarations *************
// ********** End Function ServerRunRankedQuickMatch constinit property declarations ***************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "ServerRunRankedQuickMatch", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04220CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_ServerRunRankedQuickMatch(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execServerRunRankedQuickMatch)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerRunRankedQuickMatch_Implementation();
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function ServerRunRankedQuickMatch **************

// ********** Begin Class ANeomonNXTPlayerController Function ServerSaveRankedDefender *************
static FName NAME_ANeomonNXTPlayerController_ServerSaveRankedDefender = FName(TEXT("ServerSaveRankedDefender"));
void ANeomonNXTPlayerController::ServerSaveRankedDefender()
{
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerController_ServerSaveRankedDefender);
	ProcessEvent(Func,NULL);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_ServerSaveRankedDefender_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Ranked" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerSaveRankedDefender constinit property declarations **************
// ********** End Function ServerSaveRankedDefender constinit property declarations ****************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "ServerSaveRankedDefender", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04220CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_ServerSaveRankedDefender(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execServerSaveRankedDefender)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerSaveRankedDefender_Implementation();
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function ServerSaveRankedDefender ***************

// ********** Begin Class ANeomonNXTPlayerController Function ServerSaveSeasonAndReturn ************
static FName NAME_ANeomonNXTPlayerController_ServerSaveSeasonAndReturn = FName(TEXT("ServerSaveSeasonAndReturn"));
void ANeomonNXTPlayerController::ServerSaveSeasonAndReturn()
{
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerController_ServerSaveSeasonAndReturn);
	ProcessEvent(Func,NULL);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_ServerSaveSeasonAndReturn_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Season" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerSaveSeasonAndReturn constinit property declarations *************
// ********** End Function ServerSaveSeasonAndReturn constinit property declarations ***************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "ServerSaveSeasonAndReturn", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04220CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_ServerSaveSeasonAndReturn(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execServerSaveSeasonAndReturn)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerSaveSeasonAndReturn_Implementation();
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function ServerSaveSeasonAndReturn **************

// ********** Begin Class ANeomonNXTPlayerController Function ServerSendLocalChat ******************
struct NeomonNXTPlayerController_eventServerSendLocalChat_Parms
{
	FString Message;
};
static FName NAME_ANeomonNXTPlayerController_ServerSendLocalChat = FName(TEXT("ServerSendLocalChat"));
void ANeomonNXTPlayerController::ServerSendLocalChat(const FString& Message)
{
	NeomonNXTPlayerController_eventServerSendLocalChat_Parms Parms;
	Parms.Message=Message;
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerController_ServerSendLocalChat);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_ServerSendLocalChat_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Chat" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerSendLocalChat constinit property declarations *******************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Message;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ServerSendLocalChat constinit property declarations *********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ServerSendLocalChat Property Definitions ******************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventServerSendLocalChat_Parms, Message), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Message,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ServerSendLocalChat Property Definitions ********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "ServerSendLocalChat", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTPlayerController_eventServerSendLocalChat_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04220CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTPlayerController_eventServerSendLocalChat_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_ServerSendLocalChat(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execServerSendLocalChat)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_Message);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerSendLocalChat_Implementation(Z_Param_Message);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function ServerSendLocalChat ********************

// ********** Begin Class ANeomonNXTPlayerController Function ServerSendWorldChat ******************
struct NeomonNXTPlayerController_eventServerSendWorldChat_Parms
{
	FString Message;
};
static FName NAME_ANeomonNXTPlayerController_ServerSendWorldChat = FName(TEXT("ServerSendWorldChat"));
void ANeomonNXTPlayerController::ServerSendWorldChat(const FString& Message)
{
	NeomonNXTPlayerController_eventServerSendWorldChat_Parms Parms;
	Parms.Message=Message;
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerController_ServerSendWorldChat);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_ServerSendWorldChat_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Chat" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Canonical WORLD entry point. The legacy LocalChat RPC forwards to the same server path. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Canonical WORLD entry point. The legacy LocalChat RPC forwards to the same server path." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerSendWorldChat constinit property declarations *******************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Message;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ServerSendWorldChat constinit property declarations *********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ServerSendWorldChat Property Definitions ******************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventServerSendWorldChat_Parms, Message), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Message,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ServerSendWorldChat Property Definitions ********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "ServerSendWorldChat", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTPlayerController_eventServerSendWorldChat_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04220CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTPlayerController_eventServerSendWorldChat_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_ServerSendWorldChat(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execServerSendWorldChat)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_Message);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerSendWorldChat_Implementation(Z_Param_Message);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function ServerSendWorldChat ********************

// ********** Begin Class ANeomonNXTPlayerController Function ServerStartFinalStoryBoss ************
static FName NAME_ANeomonNXTPlayerController_ServerStartFinalStoryBoss = FName(TEXT("ServerStartFinalStoryBoss"));
void ANeomonNXTPlayerController::ServerStartFinalStoryBoss()
{
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerController_ServerStartFinalStoryBoss);
	ProcessEvent(Func,NULL);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_ServerStartFinalStoryBoss_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Story" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerStartFinalStoryBoss constinit property declarations *************
// ********** End Function ServerStartFinalStoryBoss constinit property declarations ***************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "ServerStartFinalStoryBoss", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04220CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_ServerStartFinalStoryBoss(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execServerStartFinalStoryBoss)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerStartFinalStoryBoss_Implementation();
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function ServerStartFinalStoryBoss **************

// ********** Begin Class ANeomonNXTPlayerController Function ServerStartRelayFieldTraining ********
static FName NAME_ANeomonNXTPlayerController_ServerStartRelayFieldTraining = FName(TEXT("ServerStartRelayFieldTraining"));
void ANeomonNXTPlayerController::ServerStartRelayFieldTraining()
{
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerController_ServerStartRelayFieldTraining);
	ProcessEvent(Func,NULL);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_ServerStartRelayFieldTraining_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Relay" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerStartRelayFieldTraining constinit property declarations *********
// ********** End Function ServerStartRelayFieldTraining constinit property declarations ***********
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "ServerStartRelayFieldTraining", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04220CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_ServerStartRelayFieldTraining(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execServerStartRelayFieldTraining)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerStartRelayFieldTraining_Implementation();
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function ServerStartRelayFieldTraining **********

// ********** Begin Class ANeomonNXTPlayerController Function ServerStartSeasonMatch ***************
static FName NAME_ANeomonNXTPlayerController_ServerStartSeasonMatch = FName(TEXT("ServerStartSeasonMatch"));
void ANeomonNXTPlayerController::ServerStartSeasonMatch()
{
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerController_ServerStartSeasonMatch);
	ProcessEvent(Func,NULL);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_ServerStartSeasonMatch_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Season" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerStartSeasonMatch constinit property declarations ****************
// ********** End Function ServerStartSeasonMatch constinit property declarations ******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "ServerStartSeasonMatch", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04220CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_ServerStartSeasonMatch(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execServerStartSeasonMatch)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerStartSeasonMatch_Implementation();
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function ServerStartSeasonMatch *****************

// ********** Begin Class ANeomonNXTPlayerController Function ServerStartStoryBoss *****************
struct NeomonNXTPlayerController_eventServerStartStoryBoss_Parms
{
	int32 Chapter;
};
static FName NAME_ANeomonNXTPlayerController_ServerStartStoryBoss = FName(TEXT("ServerStartStoryBoss"));
void ANeomonNXTPlayerController::ServerStartStoryBoss(int32 Chapter)
{
	NeomonNXTPlayerController_eventServerStartStoryBoss_Parms Parms;
	Parms.Chapter=Chapter;
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerController_ServerStartStoryBoss);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_ServerStartStoryBoss_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Story" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerStartStoryBoss constinit property declarations ******************
	static const UECodeGen_Private::FIntPropertyParams NewProp_Chapter;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ServerStartStoryBoss constinit property declarations ********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ServerStartStoryBoss Property Definitions *****************************
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_Chapter = { "Chapter", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventServerStartStoryBoss_Parms, Chapter), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Chapter,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ServerStartStoryBoss Property Definitions *******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "ServerStartStoryBoss", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTPlayerController_eventServerStartStoryBoss_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04220CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTPlayerController_eventServerStartStoryBoss_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_ServerStartStoryBoss(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execServerStartStoryBoss)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_Chapter);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerStartStoryBoss_Implementation(Z_Param_Chapter);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function ServerStartStoryBoss *******************

// ********** Begin Class ANeomonNXTPlayerController Function ServerSubmitBattleCommand ************
struct NeomonNXTPlayerController_eventServerSubmitBattleCommand_Parms
{
	FNeomonBattleCommand Command;
};
static FName NAME_ANeomonNXTPlayerController_ServerSubmitBattleCommand = FName(TEXT("ServerSubmitBattleCommand"));
void ANeomonNXTPlayerController::ServerSubmitBattleCommand(FNeomonBattleCommand const& Command)
{
	NeomonNXTPlayerController_eventServerSubmitBattleCommand_Parms Parms;
	Parms.Command=Command;
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerController_ServerSubmitBattleCommand);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_ServerSubmitBattleCommand_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Battle" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Command_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerSubmitBattleCommand constinit property declarations *************
	static const UECodeGen_Private::FStructPropertyParams NewProp_Command;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ServerSubmitBattleCommand constinit property declarations ***************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ServerSubmitBattleCommand Property Definitions ************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Command = { "Command", nullptr, (EPropertyFlags)0x0010000008000082, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventServerSubmitBattleCommand_Parms, Command), Z_Construct_UScriptStruct_FNeomonBattleCommand, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Command_MetaData), NewProp_Command_MetaData) }; // e07088baa4d4d2c1686bcab4ba6aa34d83078dfb
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Command,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ServerSubmitBattleCommand Property Definitions **************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "ServerSubmitBattleCommand", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTPlayerController_eventServerSubmitBattleCommand_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04220CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTPlayerController_eventServerSubmitBattleCommand_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_ServerSubmitBattleCommand(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execServerSubmitBattleCommand)
{
	P_GET_STRUCT(FNeomonBattleCommand,Z_Param_Command);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerSubmitBattleCommand_Implementation(Z_Param_Command);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function ServerSubmitBattleCommand **************

// ********** Begin Class ANeomonNXTPlayerController Function ServerTravelRelayMap *****************
struct NeomonNXTPlayerController_eventServerTravelRelayMap_Parms
{
	int32 MapId;
};
static FName NAME_ANeomonNXTPlayerController_ServerTravelRelayMap = FName(TEXT("ServerTravelRelayMap"));
void ANeomonNXTPlayerController::ServerTravelRelayMap(int32 MapId)
{
	NeomonNXTPlayerController_eventServerTravelRelayMap_Parms Parms;
	Parms.MapId=MapId;
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerController_ServerTravelRelayMap);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_ServerTravelRelayMap_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Relay" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerTravelRelayMap constinit property declarations ******************
	static const UECodeGen_Private::FIntPropertyParams NewProp_MapId;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ServerTravelRelayMap constinit property declarations ********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ServerTravelRelayMap Property Definitions *****************************
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_MapId = { "MapId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventServerTravelRelayMap_Parms, MapId), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MapId,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ServerTravelRelayMap Property Definitions *******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "ServerTravelRelayMap", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTPlayerController_eventServerTravelRelayMap_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04220CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTPlayerController_eventServerTravelRelayMap_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_ServerTravelRelayMap(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execServerTravelRelayMap)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_MapId);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerTravelRelayMap_Implementation(Z_Param_MapId);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function ServerTravelRelayMap *******************

// ********** Begin Class ANeomonNXTPlayerController Function ServerTravelToMap ********************
struct NeomonNXTPlayerController_eventServerTravelToMap_Parms
{
	int32 MapId;
};
static FName NAME_ANeomonNXTPlayerController_ServerTravelToMap = FName(TEXT("ServerTravelToMap"));
void ANeomonNXTPlayerController::ServerTravelToMap(int32 MapId)
{
	NeomonNXTPlayerController_eventServerTravelToMap_Parms Parms;
	Parms.MapId=MapId;
	UFunction* Func = FindFunctionChecked(NAME_ANeomonNXTPlayerController_ServerTravelToMap);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_ServerTravelToMap_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|World" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerTravelToMap constinit property declarations *********************
	static const UECodeGen_Private::FIntPropertyParams NewProp_MapId;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ServerTravelToMap constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ServerTravelToMap Property Definitions ********************************
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_MapId = { "MapId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTPlayerController_eventServerTravelToMap_Parms, MapId), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MapId,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ServerTravelToMap Property Definitions **********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "ServerTravelToMap", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<NeomonNXTPlayerController_eventServerTravelToMap_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04220CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(NeomonNXTPlayerController_eventServerTravelToMap_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_ServerTravelToMap(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execServerTravelToMap)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_MapId);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerTravelToMap_Implementation(Z_Param_MapId);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function ServerTravelToMap **********************

// ********** Begin Class ANeomonNXTPlayerController Function SetFieldMenuOpen *********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_SetFieldMenuOpen_Statics
struct UHT_STATICS
{
	struct NeomonNXTPlayerController_eventSetFieldMenuOpen_Parms
	{
		bool bOpen;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|UI" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Local field menu state. Closed means the world owns the screen and movement is active. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Local field menu state. Closed means the world owns the screen and movement is active." },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Function SetFieldMenuOpen constinit property declarations **********************
	static void NewProp_bOpen_SetBit(void* Obj)
	{
		((NeomonNXTPlayerController_eventSetFieldMenuOpen_Parms*)Obj)->bOpen = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bOpen;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetFieldMenuOpen constinit property declarations ************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetFieldMenuOpen Property Definitions *********************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bOpen = { "bOpen", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTPlayerController_eventSetFieldMenuOpen_Parms), &UHT_STATICS::NewProp_bOpen_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bOpen,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function SetFieldMenuOpen Property Definitions ***********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "SetFieldMenuOpen", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTPlayerController_eventSetFieldMenuOpen_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTPlayerController_eventSetFieldMenuOpen_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_SetFieldMenuOpen(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execSetFieldMenuOpen)
{
	P_GET_UBOOL(Z_Param_bOpen);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetFieldMenuOpen(Z_Param_bOpen);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function SetFieldMenuOpen ***********************

// ********** Begin Class ANeomonNXTPlayerController Function SetRelayDialogueOpen *****************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_SetRelayDialogueOpen_Statics
struct UHT_STATICS
{
	struct NeomonNXTPlayerController_eventSetRelayDialogueOpen_Parms
	{
		bool bOpen;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Relay" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetRelayDialogueOpen constinit property declarations ******************
	static void NewProp_bOpen_SetBit(void* Obj)
	{
		((NeomonNXTPlayerController_eventSetRelayDialogueOpen_Parms*)Obj)->bOpen = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bOpen;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetRelayDialogueOpen constinit property declarations ********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetRelayDialogueOpen Property Definitions *****************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bOpen = { "bOpen", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTPlayerController_eventSetRelayDialogueOpen_Parms), &UHT_STATICS::NewProp_bOpen_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bOpen,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function SetRelayDialogueOpen Property Definitions *******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "SetRelayDialogueOpen", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTPlayerController_eventSetRelayDialogueOpen_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTPlayerController_eventSetRelayDialogueOpen_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_SetRelayDialogueOpen(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execSetRelayDialogueOpen)
{
	P_GET_UBOOL(Z_Param_bOpen);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetRelayDialogueOpen(Z_Param_bOpen);
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function SetRelayDialogueOpen *******************

// ********** Begin Class ANeomonNXTPlayerController Function ToggleFieldMenu **********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ANeomonNXTPlayerController_ToggleFieldMenu_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|UI" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ToggleFieldMenu constinit property declarations ***********************
// ********** End Function ToggleFieldMenu constinit property declarations *************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ANeomonNXTPlayerController, nullptr, "ToggleFieldMenu", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_ANeomonNXTPlayerController_ToggleFieldMenu(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ANeomonNXTPlayerController::execToggleFieldMenu)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ToggleFieldMenu();
	P_NATIVE_END;
}
// ********** End Class ANeomonNXTPlayerController Function ToggleFieldMenu ************************

// ********** Begin Class ANeomonNXTPlayerController ***********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_ANeomonNXTPlayerController_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * Owner RPC surface for Neomon NXT. UI and Blueprint code send intent through this controller;\n * authoritative gameplay mutations are performed on the server.\n */" },
#endif
		{ "HideCategories", "Collision Rendering Transformation" },
		{ "IncludePath", "NeomonNXTPlayerController.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Owner RPC surface for Neomon NXT. UI and Blueprint code send intent through this controller;\nauthoritative gameplay mutations are performed on the server." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SocialComponent_MetaData[] = {
		{ "Category", "Neomon NXT|Community" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TradeComponent_MetaData[] = {
		{ "Category", "Neomon NXT|Community" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UnrankedComponent_MetaData[] = {
		{ "Category", "Neomon NXT|Community" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FrontlineComponent_MetaData[] = {
		{ "Category", "Neomon NXT|Frontline" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HubComponent_MetaData[] = {
		{ "Category", "Neomon NXT|NEOHUB" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CurrentBattle_MetaData[] = {
		{ "Category", "Neomon NXT|Battle" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bAccountAuthenticated_MetaData[] = {
		{ "Category", "Neomon NXT|Accounts" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnClientMessage_MetaData[] = {
		{ "Category", "Neomon NXT|UI" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnChatReceived_MetaData[] = {
		{ "Category", "Neomon NXT|Chat" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldChatHistory_MetaData[] = {
		{ "Category", "Neomon NXT|Chat" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Session-local history survives menu changes and messages arriving before HUD creation. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Session-local history survives menu changes and messages arriving before HUD creation." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnCurrentBattleChanged_MetaData[] = {
		{ "Category", "Neomon NXT|Battle" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ProfileSyncWidget_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LastQueuedOwnerProfile_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PendingOwnerProfile_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GameHUDWidget_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BattleWidget_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FrontlineBattleWidget_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LocalMapRenderer_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NeoFarmScene_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RelayScene_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RelaySession_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FarmSession_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTPlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class ANeomonNXTPlayerController constinit property declarations ***************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_SocialComponent;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_TradeComponent;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_UnrankedComponent;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_FrontlineComponent;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_HubComponent;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CurrentBattle;
	static void NewProp_bAccountAuthenticated_SetBit(void* Obj)
	{
		((ANeomonNXTPlayerController*)Obj)->bAccountAuthenticated = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bAccountAuthenticated;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnClientMessage;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnChatReceived;
	static const UECodeGen_Private::FStructPropertyParams NewProp_WorldChatHistory_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_WorldChatHistory;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnCurrentBattleChanged;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ProfileSyncWidget;
	static const UECodeGen_Private::FStructPropertyParams NewProp_LastQueuedOwnerProfile;
	static const UECodeGen_Private::FStructPropertyParams NewProp_PendingOwnerProfile;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_GameHUDWidget;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_BattleWidget;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_FrontlineBattleWidget;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_LocalMapRenderer;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_NeoFarmScene;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_RelayScene;
	static const UECodeGen_Private::FStructPropertyParams NewProp_RelaySession;
	static const UECodeGen_Private::FStructPropertyParams NewProp_FarmSession;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class ANeomonNXTPlayerController constinit property declarations *****************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("CanUseRelayPortal"), .Pointer = &ANeomonNXTPlayerController::execCanUseRelayPortal },
		{ .NameUTF8 = UTF8TEXT("ClientAccountAuthenticationResult"), .Pointer = &ANeomonNXTPlayerController::execClientAccountAuthenticationResult },
		{ .NameUTF8 = UTF8TEXT("ClientBeginProfileSnapshot"), .Pointer = &ANeomonNXTPlayerController::execClientBeginProfileSnapshot },
		{ .NameUTF8 = UTF8TEXT("ClientHostSessionClosed"), .Pointer = &ANeomonNXTPlayerController::execClientHostSessionClosed },
		{ .NameUTF8 = UTF8TEXT("ClientLogoutResult"), .Pointer = &ANeomonNXTPlayerController::execClientLogoutResult },
		{ .NameUTF8 = UTF8TEXT("ClientPlayAudioCue"), .Pointer = &ANeomonNXTPlayerController::execClientPlayAudioCue },
		{ .NameUTF8 = UTF8TEXT("ClientPlayExplorationMusic"), .Pointer = &ANeomonNXTPlayerController::execClientPlayExplorationMusic },
		{ .NameUTF8 = UTF8TEXT("ClientProfileSnapshotChunk"), .Pointer = &ANeomonNXTPlayerController::execClientProfileSnapshotChunk },
		{ .NameUTF8 = UTF8TEXT("ClientProfileSynchronizationFailed"), .Pointer = &ANeomonNXTPlayerController::execClientProfileSynchronizationFailed },
		{ .NameUTF8 = UTF8TEXT("ClientReceiveAIRivalActivity"), .Pointer = &ANeomonNXTPlayerController::execClientReceiveAIRivalActivity },
		{ .NameUTF8 = UTF8TEXT("ClientReceiveLocalChat"), .Pointer = &ANeomonNXTPlayerController::execClientReceiveLocalChat },
		{ .NameUTF8 = UTF8TEXT("ClientReceiveSeasonArchive"), .Pointer = &ANeomonNXTPlayerController::execClientReceiveSeasonArchive },
		{ .NameUTF8 = UTF8TEXT("ClientReturnFromSeason"), .Pointer = &ANeomonNXTPlayerController::execClientReturnFromSeason },
		{ .NameUTF8 = UTF8TEXT("ClientReturnToSeason"), .Pointer = &ANeomonNXTPlayerController::execClientReturnToSeason },
		{ .NameUTF8 = UTF8TEXT("ClientSetActiveMapPresentation"), .Pointer = &ANeomonNXTPlayerController::execClientSetActiveMapPresentation },
		{ .NameUTF8 = UTF8TEXT("ClientSetNeoFarmPresentation"), .Pointer = &ANeomonNXTPlayerController::execClientSetNeoFarmPresentation },
		{ .NameUTF8 = UTF8TEXT("ClientSetRelayPresentation"), .Pointer = &ANeomonNXTPlayerController::execClientSetRelayPresentation },
		{ .NameUTF8 = UTF8TEXT("ClientShowMessage"), .Pointer = &ANeomonNXTPlayerController::execClientShowMessage },
		{ .NameUTF8 = UTF8TEXT("ClientShowRelayDialogue"), .Pointer = &ANeomonNXTPlayerController::execClientShowRelayDialogue },
		{ .NameUTF8 = UTF8TEXT("GetNativeBattleWidget"), .Pointer = &ANeomonNXTPlayerController::execGetNativeBattleWidget },
		{ .NameUTF8 = UTF8TEXT("GetNativeHUDWidget"), .Pointer = &ANeomonNXTPlayerController::execGetNativeHUDWidget },
		{ .NameUTF8 = UTF8TEXT("GetNearestRelayNPC"), .Pointer = &ANeomonNXTPlayerController::execGetNearestRelayNPC },
		{ .NameUTF8 = UTF8TEXT("GetNeoFarmOrigin"), .Pointer = &ANeomonNXTPlayerController::execGetNeoFarmOrigin },
		{ .NameUTF8 = UTF8TEXT("GetNeoFarmScene"), .Pointer = &ANeomonNXTPlayerController::execGetNeoFarmScene },
		{ .NameUTF8 = UTF8TEXT("GetRelayMapId"), .Pointer = &ANeomonNXTPlayerController::execGetRelayMapId },
		{ .NameUTF8 = UTF8TEXT("GetRelayNPCLocation"), .Pointer = &ANeomonNXTPlayerController::execGetRelayNPCLocation },
		{ .NameUTF8 = UTF8TEXT("GetRelayOrigin"), .Pointer = &ANeomonNXTPlayerController::execGetRelayOrigin },
		{ .NameUTF8 = UTF8TEXT("GetRelayPortalLocation"), .Pointer = &ANeomonNXTPlayerController::execGetRelayPortalLocation },
		{ .NameUTF8 = UTF8TEXT("GetRelayPortalTarget"), .Pointer = &ANeomonNXTPlayerController::execGetRelayPortalTarget },
		{ .NameUTF8 = UTF8TEXT("GetStoryCampaign"), .Pointer = &ANeomonNXTPlayerController::execGetStoryCampaign },
		{ .NameUTF8 = UTF8TEXT("IsAccountAuthenticated"), .Pointer = &ANeomonNXTPlayerController::execIsAccountAuthenticated },
		{ .NameUTF8 = UTF8TEXT("IsFieldInputBlocked"), .Pointer = &ANeomonNXTPlayerController::execIsFieldInputBlocked },
		{ .NameUTF8 = UTF8TEXT("IsFieldMenuOpen"), .Pointer = &ANeomonNXTPlayerController::execIsFieldMenuOpen },
		{ .NameUTF8 = UTF8TEXT("IsInChronicles"), .Pointer = &ANeomonNXTPlayerController::execIsInChronicles },
		{ .NameUTF8 = UTF8TEXT("IsInGhostLine"), .Pointer = &ANeomonNXTPlayerController::execIsInGhostLine },
		{ .NameUTF8 = UTF8TEXT("IsInNeoFarm"), .Pointer = &ANeomonNXTPlayerController::execIsInNeoFarm },
		{ .NameUTF8 = UTF8TEXT("IsInNeoHub"), .Pointer = &ANeomonNXTPlayerController::execIsInNeoHub },
		{ .NameUTF8 = UTF8TEXT("IsInRelay"), .Pointer = &ANeomonNXTPlayerController::execIsInRelay },
		{ .NameUTF8 = UTF8TEXT("IsInRelayCampaign"), .Pointer = &ANeomonNXTPlayerController::execIsInRelayCampaign },
		{ .NameUTF8 = UTF8TEXT("IsLogoutPending"), .Pointer = &ANeomonNXTPlayerController::execIsLogoutPending },
		{ .NameUTF8 = UTF8TEXT("IsOwnerProfileReady"), .Pointer = &ANeomonNXTPlayerController::execIsOwnerProfileReady },
		{ .NameUTF8 = UTF8TEXT("OnRep_CurrentBattle"), .Pointer = &ANeomonNXTPlayerController::execOnRep_CurrentBattle },
		{ .NameUTF8 = UTF8TEXT("OnRep_NeoFarmSession"), .Pointer = &ANeomonNXTPlayerController::execOnRep_NeoFarmSession },
		{ .NameUTF8 = UTF8TEXT("OnRep_RelaySession"), .Pointer = &ANeomonNXTPlayerController::execOnRep_RelaySession },
		{ .NameUTF8 = UTF8TEXT("RequestLogout"), .Pointer = &ANeomonNXTPlayerController::execRequestLogout },
		{ .NameUTF8 = UTF8TEXT("RetryProfileSynchronization"), .Pointer = &ANeomonNXTPlayerController::execRetryProfileSynchronization },
		{ .NameUTF8 = UTF8TEXT("ServerAcknowledgeBattlePresentation"), .Pointer = &ANeomonNXTPlayerController::execServerAcknowledgeBattlePresentation },
		{ .NameUTF8 = UTF8TEXT("ServerAcknowledgeProfileChunk"), .Pointer = &ANeomonNXTPlayerController::execServerAcknowledgeProfileChunk },
		{ .NameUTF8 = UTF8TEXT("ServerAdvanceChroniclesQuest"), .Pointer = &ANeomonNXTPlayerController::execServerAdvanceChroniclesQuest },
		{ .NameUTF8 = UTF8TEXT("ServerAdvanceGhostLineQuest"), .Pointer = &ANeomonNXTPlayerController::execServerAdvanceGhostLineQuest },
		{ .NameUTF8 = UTF8TEXT("ServerAdvanceSeasonWeek"), .Pointer = &ANeomonNXTPlayerController::execServerAdvanceSeasonWeek },
		{ .NameUTF8 = UTF8TEXT("ServerAuthenticateAccount"), .Pointer = &ANeomonNXTPlayerController::execServerAuthenticateAccount },
		{ .NameUTF8 = UTF8TEXT("ServerBeginSecondStory"), .Pointer = &ANeomonNXTPlayerController::execServerBeginSecondStory },
		{ .NameUTF8 = UTF8TEXT("ServerChallengeAIRival"), .Pointer = &ANeomonNXTPlayerController::execServerChallengeAIRival },
		{ .NameUTF8 = UTF8TEXT("ServerChallengeRelayNPC"), .Pointer = &ANeomonNXTPlayerController::execServerChallengeRelayNPC },
		{ .NameUTF8 = UTF8TEXT("ServerCompleteProfileSnapshot"), .Pointer = &ANeomonNXTPlayerController::execServerCompleteProfileSnapshot },
		{ .NameUTF8 = UTF8TEXT("ServerEnterChronicles"), .Pointer = &ANeomonNXTPlayerController::execServerEnterChronicles },
		{ .NameUTF8 = UTF8TEXT("ServerEnterGhostLine"), .Pointer = &ANeomonNXTPlayerController::execServerEnterGhostLine },
		{ .NameUTF8 = UTF8TEXT("ServerEnterNeoFarm"), .Pointer = &ANeomonNXTPlayerController::execServerEnterNeoFarm },
		{ .NameUTF8 = UTF8TEXT("ServerEnterNeoHub"), .Pointer = &ANeomonNXTPlayerController::execServerEnterNeoHub },
		{ .NameUTF8 = UTF8TEXT("ServerEnterRelay"), .Pointer = &ANeomonNXTPlayerController::execServerEnterRelay },
		{ .NameUTF8 = UTF8TEXT("ServerInteractRelayNPC"), .Pointer = &ANeomonNXTPlayerController::execServerInteractRelayNPC },
		{ .NameUTF8 = UTF8TEXT("ServerLeaveFinishedBattle"), .Pointer = &ANeomonNXTPlayerController::execServerLeaveFinishedBattle },
		{ .NameUTF8 = UTF8TEXT("ServerLeaveNeoFarm"), .Pointer = &ANeomonNXTPlayerController::execServerLeaveNeoFarm },
		{ .NameUTF8 = UTF8TEXT("ServerLeaveRelay"), .Pointer = &ANeomonNXTPlayerController::execServerLeaveRelay },
		{ .NameUTF8 = UTF8TEXT("ServerRelayFastTravel"), .Pointer = &ANeomonNXTPlayerController::execServerRelayFastTravel },
		{ .NameUTF8 = UTF8TEXT("ServerRequestAIRivalActivity"), .Pointer = &ANeomonNXTPlayerController::execServerRequestAIRivalActivity },
		{ .NameUTF8 = UTF8TEXT("ServerRequestLogout"), .Pointer = &ANeomonNXTPlayerController::execServerRequestLogout },
		{ .NameUTF8 = UTF8TEXT("ServerRequestProfileSynchronization"), .Pointer = &ANeomonNXTPlayerController::execServerRequestProfileSynchronization },
		{ .NameUTF8 = UTF8TEXT("ServerRequestRankedStatus"), .Pointer = &ANeomonNXTPlayerController::execServerRequestRankedStatus },
		{ .NameUTF8 = UTF8TEXT("ServerRequestSave"), .Pointer = &ANeomonNXTPlayerController::execServerRequestSave },
		{ .NameUTF8 = UTF8TEXT("ServerRequestSeasonArchive"), .Pointer = &ANeomonNXTPlayerController::execServerRequestSeasonArchive },
		{ .NameUTF8 = UTF8TEXT("ServerRequestSeasonStatus"), .Pointer = &ANeomonNXTPlayerController::execServerRequestSeasonStatus },
		{ .NameUTF8 = UTF8TEXT("ServerResumeRelayBattle"), .Pointer = &ANeomonNXTPlayerController::execServerResumeRelayBattle },
		{ .NameUTF8 = UTF8TEXT("ServerRunRankedQuickMatch"), .Pointer = &ANeomonNXTPlayerController::execServerRunRankedQuickMatch },
		{ .NameUTF8 = UTF8TEXT("ServerSaveRankedDefender"), .Pointer = &ANeomonNXTPlayerController::execServerSaveRankedDefender },
		{ .NameUTF8 = UTF8TEXT("ServerSaveSeasonAndReturn"), .Pointer = &ANeomonNXTPlayerController::execServerSaveSeasonAndReturn },
		{ .NameUTF8 = UTF8TEXT("ServerSendLocalChat"), .Pointer = &ANeomonNXTPlayerController::execServerSendLocalChat },
		{ .NameUTF8 = UTF8TEXT("ServerSendWorldChat"), .Pointer = &ANeomonNXTPlayerController::execServerSendWorldChat },
		{ .NameUTF8 = UTF8TEXT("ServerStartFinalStoryBoss"), .Pointer = &ANeomonNXTPlayerController::execServerStartFinalStoryBoss },
		{ .NameUTF8 = UTF8TEXT("ServerStartRelayFieldTraining"), .Pointer = &ANeomonNXTPlayerController::execServerStartRelayFieldTraining },
		{ .NameUTF8 = UTF8TEXT("ServerStartSeasonMatch"), .Pointer = &ANeomonNXTPlayerController::execServerStartSeasonMatch },
		{ .NameUTF8 = UTF8TEXT("ServerStartStoryBoss"), .Pointer = &ANeomonNXTPlayerController::execServerStartStoryBoss },
		{ .NameUTF8 = UTF8TEXT("ServerSubmitBattleCommand"), .Pointer = &ANeomonNXTPlayerController::execServerSubmitBattleCommand },
		{ .NameUTF8 = UTF8TEXT("ServerTravelRelayMap"), .Pointer = &ANeomonNXTPlayerController::execServerTravelRelayMap },
		{ .NameUTF8 = UTF8TEXT("ServerTravelToMap"), .Pointer = &ANeomonNXTPlayerController::execServerTravelToMap },
		{ .NameUTF8 = UTF8TEXT("SetFieldMenuOpen"), .Pointer = &ANeomonNXTPlayerController::execSetFieldMenuOpen },
		{ .NameUTF8 = UTF8TEXT("SetRelayDialogueOpen"), .Pointer = &ANeomonNXTPlayerController::execSetRelayDialogueOpen },
		{ .NameUTF8 = UTF8TEXT("ToggleFieldMenu"), .Pointer = &ANeomonNXTPlayerController::execToggleFieldMenu },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_CanUseRelayPortal, "CanUseRelayPortal" }, // e09e57caeba0d8f19b6b1c12a07894ce27ed165f
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_ClientAccountAuthenticationResult, "ClientAccountAuthenticationResult" }, // ad90237b31fd8f827fa7190b9dc16e1a2afff0d4
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_ClientBeginProfileSnapshot, "ClientBeginProfileSnapshot" }, // 0c34ca94c9288581031d11ff1a555081fde7fd15
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_ClientHostSessionClosed, "ClientHostSessionClosed" }, // a3e0873d42e383f9bea2a6b73bfaff00961c5338
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_ClientLogoutResult, "ClientLogoutResult" }, // 842aca860041f92d829bf987afa81a5d70b2d788
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_ClientPlayAudioCue, "ClientPlayAudioCue" }, // 2e063795667ecf68631d8302423803462dc7d3a9
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_ClientPlayExplorationMusic, "ClientPlayExplorationMusic" }, // 5b3a49840daf4672c6a4ffc1c31c1700bafdc720
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_ClientProfileSnapshotChunk, "ClientProfileSnapshotChunk" }, // 93e55217b23b111179dc106564aa7c4daa55982b
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_ClientProfileSynchronizationFailed, "ClientProfileSynchronizationFailed" }, // fa3528527bb93ee327194739baa6553ce54e9866
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_ClientReceiveAIRivalActivity, "ClientReceiveAIRivalActivity" }, // 3a468d895a01730f5889790ca18398c569a6b9a5
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_ClientReceiveLocalChat, "ClientReceiveLocalChat" }, // cc47f60aaaca3f917ecbfd802d06e4a9ff6de808
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_ClientReceiveSeasonArchive, "ClientReceiveSeasonArchive" }, // 5286199c18b6040141fc8f1a9654ecc776f73198
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_ClientReturnFromSeason, "ClientReturnFromSeason" }, // e72845169d143a87cfea877ac75ecce0124316d8
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_ClientReturnToSeason, "ClientReturnToSeason" }, // cca2ab1c612216036a5a94913e6120e069d70ded
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_ClientSetActiveMapPresentation, "ClientSetActiveMapPresentation" }, // e8386b85a591d8cb2bd0faec503b60f635190ffa
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_ClientSetNeoFarmPresentation, "ClientSetNeoFarmPresentation" }, // f47f12cdb0b7dd79342870ec002024afc2ecddcb
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_ClientSetRelayPresentation, "ClientSetRelayPresentation" }, // 0dfbfbf7e481a30f9c4cd9bc090ab99981f0a24e
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_ClientShowMessage, "ClientShowMessage" }, // 1f68d289d6327eb4b0978c182cf4e1fcc1765ed7
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_ClientShowRelayDialogue, "ClientShowRelayDialogue" }, // ef62b1eb5adabe6430af4efc1a1f77f5bd49c398
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_GetNativeBattleWidget, "GetNativeBattleWidget" }, // 4cd2a38b03d6febe73825d319698c4b508998532
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_GetNativeHUDWidget, "GetNativeHUDWidget" }, // 004f896693ea0e5c1046bcee2757fb34ef3658e9
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_GetNearestRelayNPC, "GetNearestRelayNPC" }, // b421e4fd03e2092b920ffecb8c0a260ed5960e3e
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_GetNeoFarmOrigin, "GetNeoFarmOrigin" }, // 7e151c5dfa6c00c9556ee98174e7a988100f952f
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_GetNeoFarmScene, "GetNeoFarmScene" }, // f9e8cbcdd54495e4b07fb0177d00013cd2a7888f
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_GetRelayMapId, "GetRelayMapId" }, // faee9dcad24d62a36851cc5e27735e19af92643f
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_GetRelayNPCLocation, "GetRelayNPCLocation" }, // 6063ce1b676ab6441960b82b709a0edae6b6f01a
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_GetRelayOrigin, "GetRelayOrigin" }, // cdad14ee3243189a7daf286debb7bdf7febfac95
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_GetRelayPortalLocation, "GetRelayPortalLocation" }, // 2c3964e8bba3816eb5353cc481f5e60c39dbcead
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_GetRelayPortalTarget, "GetRelayPortalTarget" }, // 3b0c43c9ac08bfd2ba07382165316aa940a55ead
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_GetStoryCampaign, "GetStoryCampaign" }, // bcee0bcbc1052c31f3d38b851b11594c0ef7b0ca
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_IsAccountAuthenticated, "IsAccountAuthenticated" }, // 69092d86696ae16dc1889227f8c902912aae1e4e
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_IsFieldInputBlocked, "IsFieldInputBlocked" }, // 61acefa19fe9ea3051bde300473c7a50c2169071
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_IsFieldMenuOpen, "IsFieldMenuOpen" }, // 0dd27500cbc5d0adf9a4ebba9c87db4beb0c085b
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_IsInChronicles, "IsInChronicles" }, // 69b4f1d6173d12678fa95b904973f2f670f8a701
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_IsInGhostLine, "IsInGhostLine" }, // 62982711ca5b1eeadbb9ed64574fc2e825962ad2
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_IsInNeoFarm, "IsInNeoFarm" }, // c1ce5818d4296cb5c1b3dc75a379608a85700533
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_IsInNeoHub, "IsInNeoHub" }, // 304cc5381a62e2b5b0b7e5aaa5a784b9f2b5d8c0
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_IsInRelay, "IsInRelay" }, // 7bd4c4e76d9af1a86fb3f39c280f3e663b194f81
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_IsInRelayCampaign, "IsInRelayCampaign" }, // 4d5b6bbfc39fd03ac47a51ca263a9ad19aba0b92
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_IsLogoutPending, "IsLogoutPending" }, // 165ab7e44686c0872e1eb466dab166ca36a0d1c6
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_IsOwnerProfileReady, "IsOwnerProfileReady" }, // 482bf1fa549bf1f1df5a19650d307328a298a1ad
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_OnRep_CurrentBattle, "OnRep_CurrentBattle" }, // dec889bd2103f2527a8532cade32f94d6820f8a3
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_OnRep_NeoFarmSession, "OnRep_NeoFarmSession" }, // f482256c2e0dea8ab950b52e22b3948a3d2241a7
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_OnRep_RelaySession, "OnRep_RelaySession" }, // c6620d1f452a0096dcc12077c47f26963d734b07
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_RequestLogout, "RequestLogout" }, // f8718400ab3cde1c605a293bcd1d580cd362ddd2
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_RetryProfileSynchronization, "RetryProfileSynchronization" }, // abbd5e44b31ea5150dbefee4b5969a25beb346e2
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_ServerAcknowledgeBattlePresentation, "ServerAcknowledgeBattlePresentation" }, // bc54a14cd7742067c3f880b0f9ad86e8b46c9131
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_ServerAcknowledgeProfileChunk, "ServerAcknowledgeProfileChunk" }, // b7cd1eb957b3c0a71644bfc2fcef73da28fb5e42
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_ServerAdvanceChroniclesQuest, "ServerAdvanceChroniclesQuest" }, // 180c43e15c63ac0a5b9a71fa3534a11f2e63827f
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_ServerAdvanceGhostLineQuest, "ServerAdvanceGhostLineQuest" }, // a8290ea86487fa27c1cf3a94e27596954dd87235
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_ServerAdvanceSeasonWeek, "ServerAdvanceSeasonWeek" }, // a720e88dcb394ef6269b3c337c79ad0936ae320d
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_ServerAuthenticateAccount, "ServerAuthenticateAccount" }, // bac2d3ee5176c9af64f4e6bda1d372edcef4ab18
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_ServerBeginSecondStory, "ServerBeginSecondStory" }, // c9a6ed221f95b0d444c5f93aad650242c23afe9d
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_ServerChallengeAIRival, "ServerChallengeAIRival" }, // e4ba376c2586335d3099641ad0da9cac7649142d
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_ServerChallengeRelayNPC, "ServerChallengeRelayNPC" }, // bde7b6c3c7d3726d12ed2a8c5cf3e8fed69f3211
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_ServerCompleteProfileSnapshot, "ServerCompleteProfileSnapshot" }, // 1afc3510c5171fb959d5f1510d525f9dd201bfdc
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_ServerEnterChronicles, "ServerEnterChronicles" }, // bd123d70e52a56a37ace198fa2928fccc58311a6
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_ServerEnterGhostLine, "ServerEnterGhostLine" }, // 47c1ac2d03fb6f9c20765f652cf6652f6c92986d
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_ServerEnterNeoFarm, "ServerEnterNeoFarm" }, // 6b0e787ff3c737c446566b444a1f58e3c7909285
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_ServerEnterNeoHub, "ServerEnterNeoHub" }, // 029b50fb5723c58994a4ec563ab2ddba660bfef4
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_ServerEnterRelay, "ServerEnterRelay" }, // 7b26b34f4edf74ac7f9199af8fd75392a0f5365e
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_ServerInteractRelayNPC, "ServerInteractRelayNPC" }, // dec596d80db168c4fccc8bf3e6f30cd7898bf385
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_ServerLeaveFinishedBattle, "ServerLeaveFinishedBattle" }, // 2bbd98a2b69a430710bc83a8321ce6eaeb5c0dc1
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_ServerLeaveNeoFarm, "ServerLeaveNeoFarm" }, // 1588c8bc795b50712a8f2110cc99847d5f106b7a
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_ServerLeaveRelay, "ServerLeaveRelay" }, // 4982c7462d17374fa777461268f720d43dad1e7b
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_ServerRelayFastTravel, "ServerRelayFastTravel" }, // afe81b1ae783f1614275a0b6677359f03da2969f
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_ServerRequestAIRivalActivity, "ServerRequestAIRivalActivity" }, // fa84ea78201f552c63ad859fcbacf622c496b732
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_ServerRequestLogout, "ServerRequestLogout" }, // c831984002f9b9476d1eb93d1ac53a727523708c
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_ServerRequestProfileSynchronization, "ServerRequestProfileSynchronization" }, // 7c606a3939ad57b11def61fe751a706027de3687
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_ServerRequestRankedStatus, "ServerRequestRankedStatus" }, // 8620213071bd94c63f4c617bb3bcd17732fc393b
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_ServerRequestSave, "ServerRequestSave" }, // 945ef647bf1614fa8bbcbcff56d65b02f395952f
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_ServerRequestSeasonArchive, "ServerRequestSeasonArchive" }, // 3f12c0620d9d607bd4096324180b63cd047b8d7c
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_ServerRequestSeasonStatus, "ServerRequestSeasonStatus" }, // ef7877c18cd50b01a304220a3586614e25932dea
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_ServerResumeRelayBattle, "ServerResumeRelayBattle" }, // 3cb6e0359877dff6ded0b3d294e76f95d2caf22f
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_ServerRunRankedQuickMatch, "ServerRunRankedQuickMatch" }, // e0a116867d17bb70761f0bea6afa8f62b08f6bf1
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_ServerSaveRankedDefender, "ServerSaveRankedDefender" }, // 27ca72e8ec9b251ca08ba6164b49b0beb12893e0
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_ServerSaveSeasonAndReturn, "ServerSaveSeasonAndReturn" }, // fca47f676e9b9a7960af092d5b86d3c3e22ed0fe
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_ServerSendLocalChat, "ServerSendLocalChat" }, // 77c23b6a93d9a7a726270574aa8c5e4c87abfdca
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_ServerSendWorldChat, "ServerSendWorldChat" }, // 6e6159e76b1bd2f4f965dca48f4c606ac67b1984
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_ServerStartFinalStoryBoss, "ServerStartFinalStoryBoss" }, // 2e0fa6d059807822b585a9fc7800d32196df9053
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_ServerStartRelayFieldTraining, "ServerStartRelayFieldTraining" }, // abf14b8e358b2348509f42e0d2a1649b17270579
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_ServerStartSeasonMatch, "ServerStartSeasonMatch" }, // b1fe9003ab5a41208dfc6fb1b661c6b1844d5aa1
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_ServerStartStoryBoss, "ServerStartStoryBoss" }, // 1f25e52f27b572b1746a48d6b0b5db3ca31be9c0
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_ServerSubmitBattleCommand, "ServerSubmitBattleCommand" }, // 4c8e3ebedc94ca906c4d6ec83574a1c8e3828895
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_ServerTravelRelayMap, "ServerTravelRelayMap" }, // 3c659af4a5e78e491b6eb387f064bb937ee33690
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_ServerTravelToMap, "ServerTravelToMap" }, // 08b39d3d459be18115ec8bd900bf304d241697a3
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_SetFieldMenuOpen, "SetFieldMenuOpen" }, // 20cb0e7e284daaed8972c08e590b8196a0e8757e
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_SetRelayDialogueOpen, "SetRelayDialogueOpen" }, // eed9c92cb12af90f4a56a5458970614bda49542c
		{ &Z_Construct_UFunction_ANeomonNXTPlayerController_ToggleFieldMenu, "ToggleFieldMenu" }, // 57d2d96111918c37d68a1f4b9c427e36effb414b
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ANeomonNXTPlayerController>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class ANeomonNXTPlayerController Property Definitions **************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_SocialComponent = { "SocialComponent", nullptr, (EPropertyFlags)0x01140000000a001d, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTPlayerController, SocialComponent), Z_Construct_UClass_UNeomonNXTSocialComponent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SocialComponent_MetaData), NewProp_SocialComponent_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_TradeComponent = { "TradeComponent", nullptr, (EPropertyFlags)0x01140000000a001d, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTPlayerController, TradeComponent), Z_Construct_UClass_UNeomonNXTTradeComponent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TradeComponent_MetaData), NewProp_TradeComponent_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_UnrankedComponent = { "UnrankedComponent", nullptr, (EPropertyFlags)0x01140000000a001d, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTPlayerController, UnrankedComponent), Z_Construct_UClass_UNeomonNXTUnrankedComponent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UnrankedComponent_MetaData), NewProp_UnrankedComponent_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_FrontlineComponent = { "FrontlineComponent", nullptr, (EPropertyFlags)0x01140000000a001d, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTPlayerController, FrontlineComponent), Z_Construct_UClass_UNeomonNXTFrontlineComponent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FrontlineComponent_MetaData), NewProp_FrontlineComponent_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_HubComponent = { "HubComponent", nullptr, (EPropertyFlags)0x01140000000a001d, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTPlayerController, HubComponent), Z_Construct_UClass_UNeomonNXTHubComponent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HubComponent_MetaData), NewProp_HubComponent_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_CurrentBattle = { "CurrentBattle", "OnRep_CurrentBattle", (EPropertyFlags)0x0114000100000034, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTPlayerController, CurrentBattle), Z_Construct_UClass_ANeomonNXTBattleActor, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CurrentBattle_MetaData), NewProp_CurrentBattle_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bAccountAuthenticated = { "bAccountAuthenticated", nullptr, (EPropertyFlags)0x0010000000000034, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(ANeomonNXTPlayerController), &UHT_STATICS::NewProp_bAccountAuthenticated_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bAccountAuthenticated_MetaData), NewProp_bAccountAuthenticated_MetaData) };
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnClientMessage = { "OnClientMessage", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTPlayerController, OnClientMessage), Z_Construct_UDelegateFunction_NeomonNXTRuntime_NeomonClientMessageEvent__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnClientMessage_MetaData), NewProp_OnClientMessage_MetaData) }; // cbdf9a220eec1e3999d8f2913b639a5929e15e97
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnChatReceived = { "OnChatReceived", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTPlayerController, OnChatReceived), Z_Construct_UDelegateFunction_NeomonNXTRuntime_NeomonChatReceivedEvent__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnChatReceived_MetaData), NewProp_OnChatReceived_MetaData) }; // 5e36e1326e99453d703bf5faf7ce588dc25181b4
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_WorldChatHistory_Inner = { "WorldChatHistory", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FNeomonChatMessage, METADATA_PARAMS(0, nullptr) }; // 461657da4f574818ff34af89791165a44e6e9602
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_WorldChatHistory = { "WorldChatHistory", nullptr, (EPropertyFlags)0x0010000000002014, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTPlayerController, WorldChatHistory), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldChatHistory_MetaData), NewProp_WorldChatHistory_MetaData) }; // 461657da4f574818ff34af89791165a44e6e9602
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnCurrentBattleChanged = { "OnCurrentBattleChanged", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTPlayerController, OnCurrentBattleChanged), Z_Construct_UDelegateFunction_NeomonNXTRuntime_NeomonCurrentBattleChangedEvent__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnCurrentBattleChanged_MetaData), NewProp_OnCurrentBattleChanged_MetaData) }; // 88b68b216131e89cf6c5b3f05f07cb70b2abfde0
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ProfileSyncWidget = { "ProfileSyncWidget", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTPlayerController, ProfileSyncWidget), Z_Construct_UClass_UNeomonNXTProfileSyncWidget, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ProfileSyncWidget_MetaData), NewProp_ProfileSyncWidget_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_LastQueuedOwnerProfile = { "LastQueuedOwnerProfile", nullptr, (EPropertyFlags)0x0040000000002000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTPlayerController, LastQueuedOwnerProfile), Z_Construct_UScriptStruct_FNeomonPlayerProfile, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LastQueuedOwnerProfile_MetaData), NewProp_LastQueuedOwnerProfile_MetaData) }; // 4fd06c5c894bc15c2194008f07d6a784cb2e59f0
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_PendingOwnerProfile = { "PendingOwnerProfile", nullptr, (EPropertyFlags)0x0040000000002000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTPlayerController, PendingOwnerProfile), Z_Construct_UScriptStruct_FNeomonPlayerProfile, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PendingOwnerProfile_MetaData), NewProp_PendingOwnerProfile_MetaData) }; // 4fd06c5c894bc15c2194008f07d6a784cb2e59f0
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_GameHUDWidget = { "GameHUDWidget", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTPlayerController, GameHUDWidget), Z_Construct_UClass_UNeomonNXTGameHUDWidget, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GameHUDWidget_MetaData), NewProp_GameHUDWidget_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_BattleWidget = { "BattleWidget", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTPlayerController, BattleWidget), Z_Construct_UClass_UNeomonNXTBattleWidget, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BattleWidget_MetaData), NewProp_BattleWidget_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_FrontlineBattleWidget = { "FrontlineBattleWidget", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTPlayerController, FrontlineBattleWidget), Z_Construct_UClass_UNeomonNXTFrontlineBattleWidget, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FrontlineBattleWidget_MetaData), NewProp_FrontlineBattleWidget_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_LocalMapRenderer = { "LocalMapRenderer", nullptr, (EPropertyFlags)0x0144000000002000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTPlayerController, LocalMapRenderer), Z_Construct_UClass_ANeomonNXTLocalMapRenderer, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LocalMapRenderer_MetaData), NewProp_LocalMapRenderer_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_NeoFarmScene = { "NeoFarmScene", nullptr, (EPropertyFlags)0x0144000000002000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTPlayerController, NeoFarmScene), Z_Construct_UClass_ANeomonNXTFarmScene, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NeoFarmScene_MetaData), NewProp_NeoFarmScene_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_RelayScene = { "RelayScene", nullptr, (EPropertyFlags)0x0144000000002000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTPlayerController, RelayScene), Z_Construct_UClass_ANeomonNXTRelayScene, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RelayScene_MetaData), NewProp_RelayScene_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_RelaySession = { "RelaySession", "OnRep_RelaySession", (EPropertyFlags)0x0040000100000020, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTPlayerController, RelaySession), Z_Construct_UScriptStruct_FNeomonRelaySession, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RelaySession_MetaData), NewProp_RelaySession_MetaData) }; // 4647a6c6a86c33115c3e6719cddfb4e6d3f5b024
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_FarmSession = { "FarmSession", "OnRep_NeoFarmSession", (EPropertyFlags)0x0040000100000020, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTPlayerController, FarmSession), Z_Construct_UScriptStruct_FNeomonFarmSession, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FarmSession_MetaData), NewProp_FarmSession_MetaData) }; // 4cddc5f8d417c8e6b53e7a416d3f24e295a728d1
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SocialComponent,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TradeComponent,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_UnrankedComponent,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FrontlineComponent,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_HubComponent,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CurrentBattle,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bAccountAuthenticated,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnClientMessage,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnChatReceived,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_WorldChatHistory_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_WorldChatHistory,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnCurrentBattleChanged,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ProfileSyncWidget,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_LastQueuedOwnerProfile,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PendingOwnerProfile,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_GameHUDWidget,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_BattleWidget,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FrontlineBattleWidget,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_LocalMapRenderer,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NeoFarmScene,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RelayScene,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RelaySession,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FarmSession,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class ANeomonNXTPlayerController Property Definitions ****************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_APlayerController,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_ANeomonNXTPlayerController,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	UHT_STATICS::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	0,
	0x009002A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static void ANeomonNXTPlayerController_StaticRegisterNativesANeomonNXTPlayerController()
{
	UClass* Class = ANeomonNXTPlayerController::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_ANeomonNXTPlayerController;
UClass* Z_Construct_UClass_ANeomonNXTPlayerController(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = ANeomonNXTPlayerController;
		if (!Z_Registration_Info_UClass_ANeomonNXTPlayerController.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("NeomonNXTPlayerController"),
				Z_Registration_Info_UClass_ANeomonNXTPlayerController.InnerSingleton,
				ANeomonNXTPlayerController_StaticRegisterNativesANeomonNXTPlayerController,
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
		return Z_Registration_Info_UClass_ANeomonNXTPlayerController.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_ANeomonNXTPlayerController.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ANeomonNXTPlayerController.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_ANeomonNXTPlayerController.OuterSingleton;
}
#if VALIDATE_CLASS_REPS
void ANeomonNXTPlayerController::ValidateGeneratedRepEnums(const TArray<struct FRepRecord>& ClassReps) const
{
	static FName Name_CurrentBattle(TEXT("CurrentBattle"));
	static FName Name_bAccountAuthenticated(TEXT("bAccountAuthenticated"));
	static FName Name_RelaySession(TEXT("RelaySession"));
	static FName Name_FarmSession(TEXT("FarmSession"));
	const bool bIsValid = true
		&& Name_CurrentBattle == ClassReps[(int32)ENetFields_Private::CurrentBattle].Property->GetFName()
		&& Name_bAccountAuthenticated == ClassReps[(int32)ENetFields_Private::bAccountAuthenticated].Property->GetFName()
		&& Name_RelaySession == ClassReps[(int32)ENetFields_Private::RelaySession].Property->GetFName()
		&& Name_FarmSession == ClassReps[(int32)ENetFields_Private::FarmSession].Property->GetFName();
	checkf(bIsValid, TEXT("UHT Generated Rep Indices do not match runtime populated Rep Indices for properties in ANeomonNXTPlayerController"));
}
#endif
#undef UHT_STATICS
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, ANeomonNXTPlayerController);
ANeomonNXTPlayerController::~ANeomonNXTPlayerController() {}
// ********** End Class ANeomonNXTPlayerController *************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTPlayerController_h__Script_NeomonNXTRuntime_Statics
struct UHT_STATICS
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ Z_Construct_UScriptStruct_FNeomonFarmSession, Z_Construct_UScriptStruct_FNeomonFarmSession_Statics::NewStructOps, TEXT("NeomonFarmSession"),&Z_Registration_Info_UScriptStruct_FNeomonFarmSession, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FNeomonFarmSession), 1289602552U) },
		{ Z_Construct_UScriptStruct_FNeomonRelaySession, Z_Construct_UScriptStruct_FNeomonRelaySession_Statics::NewStructOps, TEXT("NeomonRelaySession"),&Z_Registration_Info_UScriptStruct_FNeomonRelaySession, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FNeomonRelaySession), 1179100870U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ANeomonNXTPlayerController, TEXT("ANeomonNXTPlayerController"), &Z_Registration_Info_UClass_ANeomonNXTPlayerController, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ANeomonNXTPlayerController), 4076532341U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTPlayerController_h__Script_NeomonNXTRuntime_a1a2e8c89d9b7dec852db3a23452b154677bd57b{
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
