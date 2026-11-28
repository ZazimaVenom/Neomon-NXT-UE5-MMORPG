// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NeomonNXTSocialTypes.h"
#include "NeomonNXTTypes.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeNeomonNXTSocialTypes() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UEnum* Z_Construct_UEnum_NeomonNXTRuntime_ENeomonClanRole(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UEnum* Z_Construct_UEnum_NeomonNXTRuntime_ENeomonSocialAction(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonChatMessage(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonClanInvitationRecord(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonClanInviteView(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonClanMemberRecord(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonClanMemberView(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonClanRecord(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonClanView(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonSocialAccountRecord(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonSocialContact(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonSocialDatabase(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonSocialPlayerInfo(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonSocialState(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Enum ENeomonClanRole ***********************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UEnum_NeomonNXTRuntime_ENeomonClanRole_Statics
template<> NEOMONNXTRUNTIME_NON_ATTRIBUTED_API UEnum* StaticEnum<ENeomonClanRole>()
{
	return Z_Construct_UEnum_NeomonNXTRuntime_ENeomonClanRole(ETypeConstructPhase::Outer);
}
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Leader.Name", "ENeomonClanRole::Leader" },
		{ "Member.Name", "ENeomonClanRole::Member" },
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
		{ "None.Name", "ENeomonClanRole::None" },
		{ "Officer.Name", "ENeomonClanRole::Officer" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ENeomonClanRole::None", (int64)ENeomonClanRole::None },
		{ "ENeomonClanRole::Member", (int64)ENeomonClanRole::Member },
		{ "ENeomonClanRole::Officer", (int64)ENeomonClanRole::Officer },
		{ "ENeomonClanRole::Leader", (int64)ENeomonClanRole::Leader },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct UHT_STATICS 
const UECodeGen_Private::FEnumParams UHT_STATICS::EnumParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
	nullptr,
	"ENeomonClanRole",
	"ENeomonClanRole",
	UHT_STATICS::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(UHT_STATICS::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	(uint8)UEnum::EUnderlyingType::uint8,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FEnumRegistrationInfo ZRIE_ENeomonClanRole;
UEnum* Z_Construct_UEnum_NeomonNXTRuntime_ENeomonClanRole(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!ZRIE_ENeomonClanRole.OuterSingleton)
		{
			ZRIE_ENeomonClanRole.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_NeomonNXTRuntime_ENeomonClanRole, (UObject*)Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase::Outer), TEXT("ENeomonClanRole"));
		}
		return ZRIE_ENeomonClanRole.OuterSingleton;
	}
	if (!ZRIE_ENeomonClanRole.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(ZRIE_ENeomonClanRole.InnerSingleton, UHT_STATICS::EnumParams);
	}
	return ZRIE_ENeomonClanRole.InnerSingleton;
}
#undef UHT_STATICS
// ********** End Enum ENeomonClanRole *************************************************************

// ********** Begin Enum ENeomonSocialAction *******************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UEnum_NeomonNXTRuntime_ENeomonSocialAction_Statics
template<> NEOMONNXTRUNTIME_NON_ATTRIBUTED_API UEnum* StaticEnum<ENeomonSocialAction>()
{
	return Z_Construct_UEnum_NeomonNXTRuntime_ENeomonSocialAction(ETypeConstructPhase::Outer);
}
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "ClanAccept.Name", "ENeomonSocialAction::ClanAccept" },
		{ "ClanCreate.Name", "ENeomonSocialAction::ClanCreate" },
		{ "ClanDecline.Name", "ENeomonSocialAction::ClanDecline" },
		{ "ClanDemote.Name", "ENeomonSocialAction::ClanDemote" },
		{ "ClanDisband.Name", "ENeomonSocialAction::ClanDisband" },
		{ "ClanInvite.Name", "ENeomonSocialAction::ClanInvite" },
		{ "ClanKick.Name", "ENeomonSocialAction::ClanKick" },
		{ "ClanLeave.Name", "ENeomonSocialAction::ClanLeave" },
		{ "ClanPromote.Name", "ENeomonSocialAction::ClanPromote" },
		{ "ClanTransfer.Name", "ENeomonSocialAction::ClanTransfer" },
		{ "ClanUpdate.Name", "ENeomonSocialAction::ClanUpdate" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Target is an account username/ID unless documented otherwise in SocialComponent. */" },
#endif
		{ "FriendAccept.Name", "ENeomonSocialAction::FriendAccept" },
		{ "FriendCancel.Name", "ENeomonSocialAction::FriendCancel" },
		{ "FriendDecline.Name", "ENeomonSocialAction::FriendDecline" },
		{ "FriendRemove.Name", "ENeomonSocialAction::FriendRemove" },
		{ "FriendRequest.Name", "ENeomonSocialAction::FriendRequest" },
		{ "IgnoreAdd.Name", "ENeomonSocialAction::IgnoreAdd" },
		{ "IgnoreRemove.Name", "ENeomonSocialAction::IgnoreRemove" },
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Target is an account username/ID unless documented otherwise in SocialComponent." },
#endif
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ENeomonSocialAction::FriendRequest", (int64)ENeomonSocialAction::FriendRequest },
		{ "ENeomonSocialAction::FriendAccept", (int64)ENeomonSocialAction::FriendAccept },
		{ "ENeomonSocialAction::FriendDecline", (int64)ENeomonSocialAction::FriendDecline },
		{ "ENeomonSocialAction::FriendRemove", (int64)ENeomonSocialAction::FriendRemove },
		{ "ENeomonSocialAction::FriendCancel", (int64)ENeomonSocialAction::FriendCancel },
		{ "ENeomonSocialAction::IgnoreAdd", (int64)ENeomonSocialAction::IgnoreAdd },
		{ "ENeomonSocialAction::IgnoreRemove", (int64)ENeomonSocialAction::IgnoreRemove },
		{ "ENeomonSocialAction::ClanCreate", (int64)ENeomonSocialAction::ClanCreate },
		{ "ENeomonSocialAction::ClanDisband", (int64)ENeomonSocialAction::ClanDisband },
		{ "ENeomonSocialAction::ClanInvite", (int64)ENeomonSocialAction::ClanInvite },
		{ "ENeomonSocialAction::ClanAccept", (int64)ENeomonSocialAction::ClanAccept },
		{ "ENeomonSocialAction::ClanDecline", (int64)ENeomonSocialAction::ClanDecline },
		{ "ENeomonSocialAction::ClanLeave", (int64)ENeomonSocialAction::ClanLeave },
		{ "ENeomonSocialAction::ClanKick", (int64)ENeomonSocialAction::ClanKick },
		{ "ENeomonSocialAction::ClanPromote", (int64)ENeomonSocialAction::ClanPromote },
		{ "ENeomonSocialAction::ClanDemote", (int64)ENeomonSocialAction::ClanDemote },
		{ "ENeomonSocialAction::ClanTransfer", (int64)ENeomonSocialAction::ClanTransfer },
		{ "ENeomonSocialAction::ClanUpdate", (int64)ENeomonSocialAction::ClanUpdate },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct UHT_STATICS 
const UECodeGen_Private::FEnumParams UHT_STATICS::EnumParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
	nullptr,
	"ENeomonSocialAction",
	"ENeomonSocialAction",
	UHT_STATICS::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(UHT_STATICS::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	(uint8)UEnum::EUnderlyingType::uint8,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FEnumRegistrationInfo ZRIE_ENeomonSocialAction;
UEnum* Z_Construct_UEnum_NeomonNXTRuntime_ENeomonSocialAction(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!ZRIE_ENeomonSocialAction.OuterSingleton)
		{
			ZRIE_ENeomonSocialAction.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_NeomonNXTRuntime_ENeomonSocialAction, (UObject*)Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase::Outer), TEXT("ENeomonSocialAction"));
		}
		return ZRIE_ENeomonSocialAction.OuterSingleton;
	}
	if (!ZRIE_ENeomonSocialAction.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(ZRIE_ENeomonSocialAction.InnerSingleton, UHT_STATICS::EnumParams);
	}
	return ZRIE_ENeomonSocialAction.InnerSingleton;
}
#undef UHT_STATICS
// ********** End Enum ENeomonSocialAction *********************************************************

// ********** Begin ScriptStruct FNeomonSocialContact **********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UScriptStruct_FNeomonSocialContact_Statics
struct UHT_STATICS
{
	static inline consteval int32 GetStructSize() { return DataSizeOf<FNeomonSocialContact>(); }
	static inline consteval int16 GetStructAlignment() { return alignof(FNeomonSocialContact); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AccountId_MetaData[] = {
		{ "Category", "NeomonSocialContact" },
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Username_MetaData[] = {
		{ "Category", "NeomonSocialContact" },
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bOnline_MetaData[] = {
		{ "Category", "NeomonSocialContact" },
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Location_MetaData[] = {
		{ "Category", "NeomonSocialContact" },
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LeadLevel_MetaData[] = {
		{ "Category", "NeomonSocialContact" },
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LeadSpeciesId_MetaData[] = {
		{ "Category", "NeomonSocialContact" },
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FNeomonSocialContact constinit property declarations **************
	static const UECodeGen_Private::FStrPropertyParams NewProp_AccountId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Username;
	static void NewProp_bOnline_SetBit(void* Obj)
	{
		((FNeomonSocialContact*)Obj)->bOnline = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bOnline;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Location;
	static const UECodeGen_Private::FIntPropertyParams NewProp_LeadLevel;
	static const UECodeGen_Private::FNamePropertyParams NewProp_LeadSpeciesId;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FNeomonSocialContact constinit property declarations ****************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FNeomonSocialContact>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct UHT_STATICS

// ********** Begin ScriptStruct FNeomonSocialContact Property Definitions *************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_AccountId = { "AccountId", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonSocialContact, AccountId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AccountId_MetaData), NewProp_AccountId_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Username = { "Username", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonSocialContact, Username), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Username_MetaData), NewProp_Username_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bOnline = { "bOnline", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(FNeomonSocialContact), &UHT_STATICS::NewProp_bOnline_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bOnline_MetaData), NewProp_bOnline_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Location = { "Location", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonSocialContact, Location), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Location_MetaData), NewProp_Location_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_LeadLevel = { "LeadLevel", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonSocialContact, LeadLevel), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LeadLevel_MetaData), NewProp_LeadLevel_MetaData) };
const UECodeGen_Private::FNamePropertyParams UHT_STATICS::NewProp_LeadSpeciesId = { "LeadSpeciesId", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Name, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonSocialContact, LeadSpeciesId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LeadSpeciesId_MetaData), NewProp_LeadSpeciesId_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_AccountId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Username,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bOnline,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Location,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_LeadLevel,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_LeadSpeciesId,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End ScriptStruct FNeomonSocialContact Property Definitions ***************************
const UECodeGen_Private::FStructParams UHT_STATICS::StructParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
	nullptr,
	&NewStructOps,
	"NeomonSocialContact",
	UHT_STATICS::PropPointers,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	DataSizeOf<FNeomonSocialContact>(),
	alignof(FNeomonSocialContact),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000201),
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FNeomonSocialContact;
UScriptStruct* Z_Construct_UScriptStruct_FNeomonSocialContact(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!Z_Registration_Info_UScriptStruct_FNeomonSocialContact.OuterSingleton)
		{
			Z_Registration_Info_UScriptStruct_FNeomonSocialContact.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FNeomonSocialContact, (UObject*)Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase::Outer), TEXT("NeomonSocialContact"));
		}
		return Z_Registration_Info_UScriptStruct_FNeomonSocialContact.OuterSingleton;
	}
	if (!Z_Registration_Info_UScriptStruct_FNeomonSocialContact.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FNeomonSocialContact.InnerSingleton, UHT_STATICS::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FNeomonSocialContact.InnerSingleton);
}
#undef UHT_STATICS
// ********** End ScriptStruct FNeomonSocialContact ************************************************

// ********** Begin ScriptStruct FNeomonClanMemberView *********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UScriptStruct_FNeomonClanMemberView_Statics
struct UHT_STATICS
{
	static inline consteval int32 GetStructSize() { return DataSizeOf<FNeomonClanMemberView>(); }
	static inline consteval int16 GetStructAlignment() { return alignof(FNeomonClanMemberView); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Player_MetaData[] = {
		{ "Category", "NeomonClanMemberView" },
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Role_MetaData[] = {
		{ "Category", "NeomonClanMemberView" },
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_JoinedUnix_MetaData[] = {
		{ "Category", "NeomonClanMemberView" },
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FNeomonClanMemberView constinit property declarations *************
	static const UECodeGen_Private::FStructPropertyParams NewProp_Player;
	static const UECodeGen_Private::FBytePropertyParams NewProp_Role_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Role;
	static const UECodeGen_Private::FInt64PropertyParams NewProp_JoinedUnix;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FNeomonClanMemberView constinit property declarations ***************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FNeomonClanMemberView>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct UHT_STATICS

// ********** Begin ScriptStruct FNeomonClanMemberView Property Definitions ************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Player = { "Player", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonClanMemberView, Player), Z_Construct_UScriptStruct_FNeomonSocialContact, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Player_MetaData), NewProp_Player_MetaData) }; // 9c8bf1c4e9674bfb4b825bcb8f16a47673a8085c
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_Role_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_Role = { "Role", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonClanMemberView, Role), Z_Construct_UEnum_NeomonNXTRuntime_ENeomonClanRole, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Role_MetaData), NewProp_Role_MetaData) }; // 520608b5723ca75fdeb2a664e9e4050ee91f9555
const UECodeGen_Private::FInt64PropertyParams UHT_STATICS::NewProp_JoinedUnix = { "JoinedUnix", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Int64, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonClanMemberView, JoinedUnix), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_JoinedUnix_MetaData), NewProp_JoinedUnix_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Player,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Role_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Role,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_JoinedUnix,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End ScriptStruct FNeomonClanMemberView Property Definitions **************************
const UECodeGen_Private::FStructParams UHT_STATICS::StructParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
	nullptr,
	&NewStructOps,
	"NeomonClanMemberView",
	UHT_STATICS::PropPointers,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	DataSizeOf<FNeomonClanMemberView>(),
	alignof(FNeomonClanMemberView),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000201),
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FNeomonClanMemberView;
UScriptStruct* Z_Construct_UScriptStruct_FNeomonClanMemberView(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!Z_Registration_Info_UScriptStruct_FNeomonClanMemberView.OuterSingleton)
		{
			Z_Registration_Info_UScriptStruct_FNeomonClanMemberView.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FNeomonClanMemberView, (UObject*)Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase::Outer), TEXT("NeomonClanMemberView"));
		}
		return Z_Registration_Info_UScriptStruct_FNeomonClanMemberView.OuterSingleton;
	}
	if (!Z_Registration_Info_UScriptStruct_FNeomonClanMemberView.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FNeomonClanMemberView.InnerSingleton, UHT_STATICS::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FNeomonClanMemberView.InnerSingleton);
}
#undef UHT_STATICS
// ********** End ScriptStruct FNeomonClanMemberView ***********************************************

// ********** Begin ScriptStruct FNeomonClanInviteView *********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UScriptStruct_FNeomonClanInviteView_Statics
struct UHT_STATICS
{
	static inline consteval int32 GetStructSize() { return DataSizeOf<FNeomonClanInviteView>(); }
	static inline consteval int16 GetStructAlignment() { return alignof(FNeomonClanInviteView); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ClanId_MetaData[] = {
		{ "Category", "NeomonClanInviteView" },
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ClanName_MetaData[] = {
		{ "Category", "NeomonClanInviteView" },
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InviterName_MetaData[] = {
		{ "Category", "NeomonClanInviteView" },
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ExpiresUnix_MetaData[] = {
		{ "Category", "NeomonClanInviteView" },
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FNeomonClanInviteView constinit property declarations *************
	static const UECodeGen_Private::FStrPropertyParams NewProp_ClanId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ClanName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_InviterName;
	static const UECodeGen_Private::FInt64PropertyParams NewProp_ExpiresUnix;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FNeomonClanInviteView constinit property declarations ***************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FNeomonClanInviteView>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct UHT_STATICS

// ********** Begin ScriptStruct FNeomonClanInviteView Property Definitions ************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ClanId = { "ClanId", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonClanInviteView, ClanId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ClanId_MetaData), NewProp_ClanId_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ClanName = { "ClanName", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonClanInviteView, ClanName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ClanName_MetaData), NewProp_ClanName_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_InviterName = { "InviterName", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonClanInviteView, InviterName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InviterName_MetaData), NewProp_InviterName_MetaData) };
const UECodeGen_Private::FInt64PropertyParams UHT_STATICS::NewProp_ExpiresUnix = { "ExpiresUnix", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Int64, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonClanInviteView, ExpiresUnix), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ExpiresUnix_MetaData), NewProp_ExpiresUnix_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ClanId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ClanName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_InviterName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ExpiresUnix,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End ScriptStruct FNeomonClanInviteView Property Definitions **************************
const UECodeGen_Private::FStructParams UHT_STATICS::StructParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
	nullptr,
	&NewStructOps,
	"NeomonClanInviteView",
	UHT_STATICS::PropPointers,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	DataSizeOf<FNeomonClanInviteView>(),
	alignof(FNeomonClanInviteView),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000201),
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FNeomonClanInviteView;
UScriptStruct* Z_Construct_UScriptStruct_FNeomonClanInviteView(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!Z_Registration_Info_UScriptStruct_FNeomonClanInviteView.OuterSingleton)
		{
			Z_Registration_Info_UScriptStruct_FNeomonClanInviteView.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FNeomonClanInviteView, (UObject*)Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase::Outer), TEXT("NeomonClanInviteView"));
		}
		return Z_Registration_Info_UScriptStruct_FNeomonClanInviteView.OuterSingleton;
	}
	if (!Z_Registration_Info_UScriptStruct_FNeomonClanInviteView.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FNeomonClanInviteView.InnerSingleton, UHT_STATICS::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FNeomonClanInviteView.InnerSingleton);
}
#undef UHT_STATICS
// ********** End ScriptStruct FNeomonClanInviteView ***********************************************

// ********** Begin ScriptStruct FNeomonClanView ***************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UScriptStruct_FNeomonClanView_Statics
struct UHT_STATICS
{
	static inline consteval int32 GetStructSize() { return DataSizeOf<FNeomonClanView>(); }
	static inline consteval int16 GetStructAlignment() { return alignof(FNeomonClanView); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ClanId_MetaData[] = {
		{ "Category", "NeomonClanView" },
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Name_MetaData[] = {
		{ "Category", "NeomonClanView" },
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Tag_MetaData[] = {
		{ "Category", "NeomonClanView" },
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Description_MetaData[] = {
		{ "Category", "NeomonClanView" },
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MessageOfTheDay_MetaData[] = {
		{ "Category", "NeomonClanView" },
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_YourRole_MetaData[] = {
		{ "Category", "NeomonClanView" },
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Members_MetaData[] = {
		{ "Category", "NeomonClanView" },
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FNeomonClanView constinit property declarations *******************
	static const UECodeGen_Private::FStrPropertyParams NewProp_ClanId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Name;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Tag;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Description;
	static const UECodeGen_Private::FStrPropertyParams NewProp_MessageOfTheDay;
	static const UECodeGen_Private::FBytePropertyParams NewProp_YourRole_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_YourRole;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Members_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Members;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FNeomonClanView constinit property declarations *********************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FNeomonClanView>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct UHT_STATICS

// ********** Begin ScriptStruct FNeomonClanView Property Definitions ******************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ClanId = { "ClanId", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonClanView, ClanId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ClanId_MetaData), NewProp_ClanId_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Name = { "Name", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonClanView, Name), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Name_MetaData), NewProp_Name_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Tag = { "Tag", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonClanView, Tag), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Tag_MetaData), NewProp_Tag_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Description = { "Description", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonClanView, Description), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Description_MetaData), NewProp_Description_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_MessageOfTheDay = { "MessageOfTheDay", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonClanView, MessageOfTheDay), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MessageOfTheDay_MetaData), NewProp_MessageOfTheDay_MetaData) };
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_YourRole_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_YourRole = { "YourRole", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonClanView, YourRole), Z_Construct_UEnum_NeomonNXTRuntime_ENeomonClanRole, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_YourRole_MetaData), NewProp_YourRole_MetaData) }; // 520608b5723ca75fdeb2a664e9e4050ee91f9555
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Members_Inner = { "Members", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FNeomonClanMemberView, METADATA_PARAMS(0, nullptr) }; // e8223c85d33360ea8b637c96ae8e75049c0af007
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_Members = { "Members", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonClanView, Members), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Members_MetaData), NewProp_Members_MetaData) }; // e8223c85d33360ea8b637c96ae8e75049c0af007
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ClanId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Name,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Tag,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Description,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MessageOfTheDay,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_YourRole_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_YourRole,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Members_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Members,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End ScriptStruct FNeomonClanView Property Definitions ********************************
const UECodeGen_Private::FStructParams UHT_STATICS::StructParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
	nullptr,
	&NewStructOps,
	"NeomonClanView",
	UHT_STATICS::PropPointers,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	DataSizeOf<FNeomonClanView>(),
	alignof(FNeomonClanView),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000201),
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FNeomonClanView;
UScriptStruct* Z_Construct_UScriptStruct_FNeomonClanView(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!Z_Registration_Info_UScriptStruct_FNeomonClanView.OuterSingleton)
		{
			Z_Registration_Info_UScriptStruct_FNeomonClanView.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FNeomonClanView, (UObject*)Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase::Outer), TEXT("NeomonClanView"));
		}
		return Z_Registration_Info_UScriptStruct_FNeomonClanView.OuterSingleton;
	}
	if (!Z_Registration_Info_UScriptStruct_FNeomonClanView.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FNeomonClanView.InnerSingleton, UHT_STATICS::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FNeomonClanView.InnerSingleton);
}
#undef UHT_STATICS
// ********** End ScriptStruct FNeomonClanView *****************************************************

// ********** Begin ScriptStruct FNeomonSocialPlayerInfo *******************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UScriptStruct_FNeomonSocialPlayerInfo_Statics
struct UHT_STATICS
{
	static inline consteval int32 GetStructSize() { return DataSizeOf<FNeomonSocialPlayerInfo>(); }
	static inline consteval int16 GetStructAlignment() { return alignof(FNeomonSocialPlayerInfo); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Explicitly public information; never a copy of another account's private profile. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Explicitly public information; never a copy of another account's private profile." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bValid_MetaData[] = {
		{ "Category", "NeomonSocialPlayerInfo" },
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Player_MetaData[] = {
		{ "Category", "NeomonSocialPlayerInfo" },
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_EquippedTitle_MetaData[] = {
		{ "Category", "NeomonSocialPlayerInfo" },
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bUnrankedStatsAvailable_MetaData[] = {
		{ "Category", "NeomonSocialPlayerInfo" },
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UnrankedWins_MetaData[] = {
		{ "Category", "NeomonSocialPlayerInfo" },
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UnrankedLosses_MetaData[] = {
		{ "Category", "NeomonSocialPlayerInfo" },
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UnrankedDraws_MetaData[] = {
		{ "Category", "NeomonSocialPlayerInfo" },
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ClanName_MetaData[] = {
		{ "Category", "NeomonSocialPlayerInfo" },
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ClanTag_MetaData[] = {
		{ "Category", "NeomonSocialPlayerInfo" },
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ClanRole_MetaData[] = {
		{ "Category", "NeomonSocialPlayerInfo" },
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bFriend_MetaData[] = {
		{ "Category", "NeomonSocialPlayerInfo" },
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIgnored_MetaData[] = {
		{ "Category", "NeomonSocialPlayerInfo" },
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIncomingRequest_MetaData[] = {
		{ "Category", "NeomonSocialPlayerInfo" },
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bOutgoingRequest_MetaData[] = {
		{ "Category", "NeomonSocialPlayerInfo" },
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FNeomonSocialPlayerInfo constinit property declarations ***********
	static void NewProp_bValid_SetBit(void* Obj)
	{
		((FNeomonSocialPlayerInfo*)Obj)->bValid = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bValid;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Player;
	static const UECodeGen_Private::FStrPropertyParams NewProp_EquippedTitle;
	static void NewProp_bUnrankedStatsAvailable_SetBit(void* Obj)
	{
		((FNeomonSocialPlayerInfo*)Obj)->bUnrankedStatsAvailable = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bUnrankedStatsAvailable;
	static const UECodeGen_Private::FIntPropertyParams NewProp_UnrankedWins;
	static const UECodeGen_Private::FIntPropertyParams NewProp_UnrankedLosses;
	static const UECodeGen_Private::FIntPropertyParams NewProp_UnrankedDraws;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ClanName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ClanTag;
	static const UECodeGen_Private::FBytePropertyParams NewProp_ClanRole_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_ClanRole;
	static void NewProp_bFriend_SetBit(void* Obj)
	{
		((FNeomonSocialPlayerInfo*)Obj)->bFriend = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bFriend;
	static void NewProp_bIgnored_SetBit(void* Obj)
	{
		((FNeomonSocialPlayerInfo*)Obj)->bIgnored = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIgnored;
	static void NewProp_bIncomingRequest_SetBit(void* Obj)
	{
		((FNeomonSocialPlayerInfo*)Obj)->bIncomingRequest = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIncomingRequest;
	static void NewProp_bOutgoingRequest_SetBit(void* Obj)
	{
		((FNeomonSocialPlayerInfo*)Obj)->bOutgoingRequest = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bOutgoingRequest;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FNeomonSocialPlayerInfo constinit property declarations *************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FNeomonSocialPlayerInfo>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct UHT_STATICS

// ********** Begin ScriptStruct FNeomonSocialPlayerInfo Property Definitions **********************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bValid = { "bValid", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(FNeomonSocialPlayerInfo), &UHT_STATICS::NewProp_bValid_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bValid_MetaData), NewProp_bValid_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Player = { "Player", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonSocialPlayerInfo, Player), Z_Construct_UScriptStruct_FNeomonSocialContact, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Player_MetaData), NewProp_Player_MetaData) }; // 9c8bf1c4e9674bfb4b825bcb8f16a47673a8085c
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_EquippedTitle = { "EquippedTitle", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonSocialPlayerInfo, EquippedTitle), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_EquippedTitle_MetaData), NewProp_EquippedTitle_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bUnrankedStatsAvailable = { "bUnrankedStatsAvailable", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(FNeomonSocialPlayerInfo), &UHT_STATICS::NewProp_bUnrankedStatsAvailable_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bUnrankedStatsAvailable_MetaData), NewProp_bUnrankedStatsAvailable_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_UnrankedWins = { "UnrankedWins", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonSocialPlayerInfo, UnrankedWins), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UnrankedWins_MetaData), NewProp_UnrankedWins_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_UnrankedLosses = { "UnrankedLosses", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonSocialPlayerInfo, UnrankedLosses), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UnrankedLosses_MetaData), NewProp_UnrankedLosses_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_UnrankedDraws = { "UnrankedDraws", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonSocialPlayerInfo, UnrankedDraws), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UnrankedDraws_MetaData), NewProp_UnrankedDraws_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ClanName = { "ClanName", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonSocialPlayerInfo, ClanName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ClanName_MetaData), NewProp_ClanName_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ClanTag = { "ClanTag", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonSocialPlayerInfo, ClanTag), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ClanTag_MetaData), NewProp_ClanTag_MetaData) };
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_ClanRole_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_ClanRole = { "ClanRole", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonSocialPlayerInfo, ClanRole), Z_Construct_UEnum_NeomonNXTRuntime_ENeomonClanRole, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ClanRole_MetaData), NewProp_ClanRole_MetaData) }; // 520608b5723ca75fdeb2a664e9e4050ee91f9555
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bFriend = { "bFriend", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(FNeomonSocialPlayerInfo), &UHT_STATICS::NewProp_bFriend_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bFriend_MetaData), NewProp_bFriend_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bIgnored = { "bIgnored", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(FNeomonSocialPlayerInfo), &UHT_STATICS::NewProp_bIgnored_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIgnored_MetaData), NewProp_bIgnored_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bIncomingRequest = { "bIncomingRequest", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(FNeomonSocialPlayerInfo), &UHT_STATICS::NewProp_bIncomingRequest_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIncomingRequest_MetaData), NewProp_bIncomingRequest_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bOutgoingRequest = { "bOutgoingRequest", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(FNeomonSocialPlayerInfo), &UHT_STATICS::NewProp_bOutgoingRequest_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bOutgoingRequest_MetaData), NewProp_bOutgoingRequest_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bValid,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Player,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_EquippedTitle,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bUnrankedStatsAvailable,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_UnrankedWins,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_UnrankedLosses,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_UnrankedDraws,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ClanName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ClanTag,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ClanRole_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ClanRole,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bFriend,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bIgnored,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bIncomingRequest,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bOutgoingRequest,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End ScriptStruct FNeomonSocialPlayerInfo Property Definitions ************************
const UECodeGen_Private::FStructParams UHT_STATICS::StructParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
	nullptr,
	&NewStructOps,
	"NeomonSocialPlayerInfo",
	UHT_STATICS::PropPointers,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	DataSizeOf<FNeomonSocialPlayerInfo>(),
	alignof(FNeomonSocialPlayerInfo),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000201),
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FNeomonSocialPlayerInfo;
UScriptStruct* Z_Construct_UScriptStruct_FNeomonSocialPlayerInfo(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!Z_Registration_Info_UScriptStruct_FNeomonSocialPlayerInfo.OuterSingleton)
		{
			Z_Registration_Info_UScriptStruct_FNeomonSocialPlayerInfo.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FNeomonSocialPlayerInfo, (UObject*)Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase::Outer), TEXT("NeomonSocialPlayerInfo"));
		}
		return Z_Registration_Info_UScriptStruct_FNeomonSocialPlayerInfo.OuterSingleton;
	}
	if (!Z_Registration_Info_UScriptStruct_FNeomonSocialPlayerInfo.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FNeomonSocialPlayerInfo.InnerSingleton, UHT_STATICS::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FNeomonSocialPlayerInfo.InnerSingleton);
}
#undef UHT_STATICS
// ********** End ScriptStruct FNeomonSocialPlayerInfo *********************************************

// ********** Begin ScriptStruct FNeomonSocialState ************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UScriptStruct_FNeomonSocialState_Statics
struct UHT_STATICS
{
	static inline consteval int32 GetStructSize() { return DataSizeOf<FNeomonSocialState>(); }
	static inline consteval int16 GetStructAlignment() { return alignof(FNeomonSocialState); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bReady_MetaData[] = {
		{ "Category", "NeomonSocialState" },
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Revision_MetaData[] = {
		{ "Category", "NeomonSocialState" },
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Friends_MetaData[] = {
		{ "Category", "NeomonSocialState" },
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Ignored_MetaData[] = {
		{ "Category", "NeomonSocialState" },
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_IncomingFriends_MetaData[] = {
		{ "Category", "NeomonSocialState" },
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OutgoingFriends_MetaData[] = {
		{ "Category", "NeomonSocialState" },
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Clan_MetaData[] = {
		{ "Category", "NeomonSocialState" },
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ClanInvites_MetaData[] = {
		{ "Category", "NeomonSocialState" },
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ClanChat_MetaData[] = {
		{ "Category", "NeomonSocialState" },
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PlayerInfo_MetaData[] = {
		{ "Category", "NeomonSocialState" },
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FNeomonSocialState constinit property declarations ****************
	static void NewProp_bReady_SetBit(void* Obj)
	{
		((FNeomonSocialState*)Obj)->bReady = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bReady;
	static const UECodeGen_Private::FInt64PropertyParams NewProp_Revision;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Friends_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Friends;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Ignored_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Ignored;
	static const UECodeGen_Private::FStructPropertyParams NewProp_IncomingFriends_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_IncomingFriends;
	static const UECodeGen_Private::FStructPropertyParams NewProp_OutgoingFriends_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_OutgoingFriends;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Clan;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ClanInvites_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_ClanInvites;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ClanChat_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_ClanChat;
	static const UECodeGen_Private::FStructPropertyParams NewProp_PlayerInfo;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FNeomonSocialState constinit property declarations ******************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FNeomonSocialState>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct UHT_STATICS

// ********** Begin ScriptStruct FNeomonSocialState Property Definitions ***************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bReady = { "bReady", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(FNeomonSocialState), &UHT_STATICS::NewProp_bReady_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bReady_MetaData), NewProp_bReady_MetaData) };
const UECodeGen_Private::FInt64PropertyParams UHT_STATICS::NewProp_Revision = { "Revision", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Int64, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonSocialState, Revision), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Revision_MetaData), NewProp_Revision_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Friends_Inner = { "Friends", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FNeomonSocialContact, METADATA_PARAMS(0, nullptr) }; // 9c8bf1c4e9674bfb4b825bcb8f16a47673a8085c
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_Friends = { "Friends", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonSocialState, Friends), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Friends_MetaData), NewProp_Friends_MetaData) }; // 9c8bf1c4e9674bfb4b825bcb8f16a47673a8085c
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Ignored_Inner = { "Ignored", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FNeomonSocialContact, METADATA_PARAMS(0, nullptr) }; // 9c8bf1c4e9674bfb4b825bcb8f16a47673a8085c
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_Ignored = { "Ignored", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonSocialState, Ignored), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Ignored_MetaData), NewProp_Ignored_MetaData) }; // 9c8bf1c4e9674bfb4b825bcb8f16a47673a8085c
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_IncomingFriends_Inner = { "IncomingFriends", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FNeomonSocialContact, METADATA_PARAMS(0, nullptr) }; // 9c8bf1c4e9674bfb4b825bcb8f16a47673a8085c
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_IncomingFriends = { "IncomingFriends", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonSocialState, IncomingFriends), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_IncomingFriends_MetaData), NewProp_IncomingFriends_MetaData) }; // 9c8bf1c4e9674bfb4b825bcb8f16a47673a8085c
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_OutgoingFriends_Inner = { "OutgoingFriends", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FNeomonSocialContact, METADATA_PARAMS(0, nullptr) }; // 9c8bf1c4e9674bfb4b825bcb8f16a47673a8085c
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_OutgoingFriends = { "OutgoingFriends", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonSocialState, OutgoingFriends), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OutgoingFriends_MetaData), NewProp_OutgoingFriends_MetaData) }; // 9c8bf1c4e9674bfb4b825bcb8f16a47673a8085c
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Clan = { "Clan", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonSocialState, Clan), Z_Construct_UScriptStruct_FNeomonClanView, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Clan_MetaData), NewProp_Clan_MetaData) }; // b13bbee8a38a20bc2a33521fc477002f9b5483e6
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_ClanInvites_Inner = { "ClanInvites", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FNeomonClanInviteView, METADATA_PARAMS(0, nullptr) }; // 2c73be0f6bde9c60a38cd604ad29fbaf5fb912c4
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_ClanInvites = { "ClanInvites", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonSocialState, ClanInvites), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ClanInvites_MetaData), NewProp_ClanInvites_MetaData) }; // 2c73be0f6bde9c60a38cd604ad29fbaf5fb912c4
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_ClanChat_Inner = { "ClanChat", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FNeomonChatMessage, METADATA_PARAMS(0, nullptr) }; // 461657da4f574818ff34af89791165a44e6e9602
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_ClanChat = { "ClanChat", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonSocialState, ClanChat), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ClanChat_MetaData), NewProp_ClanChat_MetaData) }; // 461657da4f574818ff34af89791165a44e6e9602
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_PlayerInfo = { "PlayerInfo", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonSocialState, PlayerInfo), Z_Construct_UScriptStruct_FNeomonSocialPlayerInfo, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PlayerInfo_MetaData), NewProp_PlayerInfo_MetaData) }; // 2a78c4899b4fb93bfa40caac666c484fdfc63c60
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bReady,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Revision,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Friends_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Friends,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Ignored_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Ignored,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_IncomingFriends_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_IncomingFriends,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutgoingFriends_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutgoingFriends,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Clan,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ClanInvites_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ClanInvites,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ClanChat_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ClanChat,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PlayerInfo,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End ScriptStruct FNeomonSocialState Property Definitions *****************************
const UECodeGen_Private::FStructParams UHT_STATICS::StructParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
	nullptr,
	&NewStructOps,
	"NeomonSocialState",
	UHT_STATICS::PropPointers,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	DataSizeOf<FNeomonSocialState>(),
	alignof(FNeomonSocialState),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000201),
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FNeomonSocialState;
UScriptStruct* Z_Construct_UScriptStruct_FNeomonSocialState(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!Z_Registration_Info_UScriptStruct_FNeomonSocialState.OuterSingleton)
		{
			Z_Registration_Info_UScriptStruct_FNeomonSocialState.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FNeomonSocialState, (UObject*)Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase::Outer), TEXT("NeomonSocialState"));
		}
		return Z_Registration_Info_UScriptStruct_FNeomonSocialState.OuterSingleton;
	}
	if (!Z_Registration_Info_UScriptStruct_FNeomonSocialState.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FNeomonSocialState.InnerSingleton, UHT_STATICS::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FNeomonSocialState.InnerSingleton);
}
#undef UHT_STATICS
// ********** End ScriptStruct FNeomonSocialState **************************************************

// ********** Begin ScriptStruct FNeomonSocialAccountRecord ****************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UScriptStruct_FNeomonSocialAccountRecord_Statics
struct UHT_STATICS
{
	static inline consteval int32 GetStructSize() { return DataSizeOf<FNeomonSocialAccountRecord>(); }
	static inline consteval int16 GetStructAlignment() { return alignof(FNeomonSocialAccountRecord); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Durable server records. These are never replicated directly to clients.\n" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Durable server records. These are never replicated directly to clients." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AccountId_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Username_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Friends_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Ignored_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_IncomingFriends_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OutgoingFriends_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FNeomonSocialAccountRecord constinit property declarations ********
	static const UECodeGen_Private::FStrPropertyParams NewProp_AccountId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Username;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Friends_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Friends;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Ignored_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Ignored;
	static const UECodeGen_Private::FStrPropertyParams NewProp_IncomingFriends_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_IncomingFriends;
	static const UECodeGen_Private::FStrPropertyParams NewProp_OutgoingFriends_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_OutgoingFriends;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FNeomonSocialAccountRecord constinit property declarations **********
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FNeomonSocialAccountRecord>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct UHT_STATICS

// ********** Begin ScriptStruct FNeomonSocialAccountRecord Property Definitions *******************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_AccountId = { "AccountId", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonSocialAccountRecord, AccountId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AccountId_MetaData), NewProp_AccountId_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Username = { "Username", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonSocialAccountRecord, Username), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Username_MetaData), NewProp_Username_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Friends_Inner = { "Friends", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_Friends = { "Friends", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonSocialAccountRecord, Friends), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Friends_MetaData), NewProp_Friends_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Ignored_Inner = { "Ignored", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_Ignored = { "Ignored", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonSocialAccountRecord, Ignored), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Ignored_MetaData), NewProp_Ignored_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_IncomingFriends_Inner = { "IncomingFriends", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_IncomingFriends = { "IncomingFriends", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonSocialAccountRecord, IncomingFriends), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_IncomingFriends_MetaData), NewProp_IncomingFriends_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_OutgoingFriends_Inner = { "OutgoingFriends", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_OutgoingFriends = { "OutgoingFriends", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonSocialAccountRecord, OutgoingFriends), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OutgoingFriends_MetaData), NewProp_OutgoingFriends_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_AccountId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Username,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Friends_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Friends,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Ignored_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Ignored,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_IncomingFriends_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_IncomingFriends,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutgoingFriends_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutgoingFriends,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End ScriptStruct FNeomonSocialAccountRecord Property Definitions *********************
const UECodeGen_Private::FStructParams UHT_STATICS::StructParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
	nullptr,
	&NewStructOps,
	"NeomonSocialAccountRecord",
	UHT_STATICS::PropPointers,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	DataSizeOf<FNeomonSocialAccountRecord>(),
	alignof(FNeomonSocialAccountRecord),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FNeomonSocialAccountRecord;
UScriptStruct* Z_Construct_UScriptStruct_FNeomonSocialAccountRecord(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!Z_Registration_Info_UScriptStruct_FNeomonSocialAccountRecord.OuterSingleton)
		{
			Z_Registration_Info_UScriptStruct_FNeomonSocialAccountRecord.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FNeomonSocialAccountRecord, (UObject*)Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase::Outer), TEXT("NeomonSocialAccountRecord"));
		}
		return Z_Registration_Info_UScriptStruct_FNeomonSocialAccountRecord.OuterSingleton;
	}
	if (!Z_Registration_Info_UScriptStruct_FNeomonSocialAccountRecord.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FNeomonSocialAccountRecord.InnerSingleton, UHT_STATICS::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FNeomonSocialAccountRecord.InnerSingleton);
}
#undef UHT_STATICS
// ********** End ScriptStruct FNeomonSocialAccountRecord ******************************************

// ********** Begin ScriptStruct FNeomonClanMemberRecord *******************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UScriptStruct_FNeomonClanMemberRecord_Statics
struct UHT_STATICS
{
	static inline consteval int32 GetStructSize() { return DataSizeOf<FNeomonClanMemberRecord>(); }
	static inline consteval int16 GetStructAlignment() { return alignof(FNeomonClanMemberRecord); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AccountId_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Role_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_JoinedUnix_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FNeomonClanMemberRecord constinit property declarations ***********
	static const UECodeGen_Private::FStrPropertyParams NewProp_AccountId;
	static const UECodeGen_Private::FBytePropertyParams NewProp_Role_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Role;
	static const UECodeGen_Private::FInt64PropertyParams NewProp_JoinedUnix;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FNeomonClanMemberRecord constinit property declarations *************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FNeomonClanMemberRecord>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct UHT_STATICS

// ********** Begin ScriptStruct FNeomonClanMemberRecord Property Definitions **********************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_AccountId = { "AccountId", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonClanMemberRecord, AccountId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AccountId_MetaData), NewProp_AccountId_MetaData) };
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_Role_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_Role = { "Role", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonClanMemberRecord, Role), Z_Construct_UEnum_NeomonNXTRuntime_ENeomonClanRole, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Role_MetaData), NewProp_Role_MetaData) }; // 520608b5723ca75fdeb2a664e9e4050ee91f9555
const UECodeGen_Private::FInt64PropertyParams UHT_STATICS::NewProp_JoinedUnix = { "JoinedUnix", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Int64, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonClanMemberRecord, JoinedUnix), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_JoinedUnix_MetaData), NewProp_JoinedUnix_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_AccountId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Role_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Role,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_JoinedUnix,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End ScriptStruct FNeomonClanMemberRecord Property Definitions ************************
const UECodeGen_Private::FStructParams UHT_STATICS::StructParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
	nullptr,
	&NewStructOps,
	"NeomonClanMemberRecord",
	UHT_STATICS::PropPointers,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	DataSizeOf<FNeomonClanMemberRecord>(),
	alignof(FNeomonClanMemberRecord),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FNeomonClanMemberRecord;
UScriptStruct* Z_Construct_UScriptStruct_FNeomonClanMemberRecord(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!Z_Registration_Info_UScriptStruct_FNeomonClanMemberRecord.OuterSingleton)
		{
			Z_Registration_Info_UScriptStruct_FNeomonClanMemberRecord.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FNeomonClanMemberRecord, (UObject*)Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase::Outer), TEXT("NeomonClanMemberRecord"));
		}
		return Z_Registration_Info_UScriptStruct_FNeomonClanMemberRecord.OuterSingleton;
	}
	if (!Z_Registration_Info_UScriptStruct_FNeomonClanMemberRecord.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FNeomonClanMemberRecord.InnerSingleton, UHT_STATICS::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FNeomonClanMemberRecord.InnerSingleton);
}
#undef UHT_STATICS
// ********** End ScriptStruct FNeomonClanMemberRecord *********************************************

// ********** Begin ScriptStruct FNeomonClanInvitationRecord ***************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UScriptStruct_FNeomonClanInvitationRecord_Statics
struct UHT_STATICS
{
	static inline consteval int32 GetStructSize() { return DataSizeOf<FNeomonClanInvitationRecord>(); }
	static inline consteval int16 GetStructAlignment() { return alignof(FNeomonClanInvitationRecord); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AccountId_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InviterAccountId_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ExpiresUnix_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FNeomonClanInvitationRecord constinit property declarations *******
	static const UECodeGen_Private::FStrPropertyParams NewProp_AccountId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_InviterAccountId;
	static const UECodeGen_Private::FInt64PropertyParams NewProp_ExpiresUnix;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FNeomonClanInvitationRecord constinit property declarations *********
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FNeomonClanInvitationRecord>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct UHT_STATICS

// ********** Begin ScriptStruct FNeomonClanInvitationRecord Property Definitions ******************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_AccountId = { "AccountId", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonClanInvitationRecord, AccountId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AccountId_MetaData), NewProp_AccountId_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_InviterAccountId = { "InviterAccountId", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonClanInvitationRecord, InviterAccountId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InviterAccountId_MetaData), NewProp_InviterAccountId_MetaData) };
const UECodeGen_Private::FInt64PropertyParams UHT_STATICS::NewProp_ExpiresUnix = { "ExpiresUnix", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Int64, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonClanInvitationRecord, ExpiresUnix), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ExpiresUnix_MetaData), NewProp_ExpiresUnix_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_AccountId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_InviterAccountId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ExpiresUnix,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End ScriptStruct FNeomonClanInvitationRecord Property Definitions ********************
const UECodeGen_Private::FStructParams UHT_STATICS::StructParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
	nullptr,
	&NewStructOps,
	"NeomonClanInvitationRecord",
	UHT_STATICS::PropPointers,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	DataSizeOf<FNeomonClanInvitationRecord>(),
	alignof(FNeomonClanInvitationRecord),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FNeomonClanInvitationRecord;
UScriptStruct* Z_Construct_UScriptStruct_FNeomonClanInvitationRecord(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!Z_Registration_Info_UScriptStruct_FNeomonClanInvitationRecord.OuterSingleton)
		{
			Z_Registration_Info_UScriptStruct_FNeomonClanInvitationRecord.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FNeomonClanInvitationRecord, (UObject*)Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase::Outer), TEXT("NeomonClanInvitationRecord"));
		}
		return Z_Registration_Info_UScriptStruct_FNeomonClanInvitationRecord.OuterSingleton;
	}
	if (!Z_Registration_Info_UScriptStruct_FNeomonClanInvitationRecord.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FNeomonClanInvitationRecord.InnerSingleton, UHT_STATICS::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FNeomonClanInvitationRecord.InnerSingleton);
}
#undef UHT_STATICS
// ********** End ScriptStruct FNeomonClanInvitationRecord *****************************************

// ********** Begin ScriptStruct FNeomonClanRecord *************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UScriptStruct_FNeomonClanRecord_Statics
struct UHT_STATICS
{
	static inline consteval int32 GetStructSize() { return DataSizeOf<FNeomonClanRecord>(); }
	static inline consteval int16 GetStructAlignment() { return alignof(FNeomonClanRecord); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ClanId_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Name_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Tag_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Description_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MessageOfTheDay_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Members_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Invitations_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FNeomonClanRecord constinit property declarations *****************
	static const UECodeGen_Private::FStrPropertyParams NewProp_ClanId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Name;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Tag;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Description;
	static const UECodeGen_Private::FStrPropertyParams NewProp_MessageOfTheDay;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Members_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Members;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Invitations_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Invitations;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FNeomonClanRecord constinit property declarations *******************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FNeomonClanRecord>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct UHT_STATICS

// ********** Begin ScriptStruct FNeomonClanRecord Property Definitions ****************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ClanId = { "ClanId", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonClanRecord, ClanId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ClanId_MetaData), NewProp_ClanId_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Name = { "Name", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonClanRecord, Name), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Name_MetaData), NewProp_Name_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Tag = { "Tag", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonClanRecord, Tag), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Tag_MetaData), NewProp_Tag_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Description = { "Description", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonClanRecord, Description), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Description_MetaData), NewProp_Description_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_MessageOfTheDay = { "MessageOfTheDay", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonClanRecord, MessageOfTheDay), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MessageOfTheDay_MetaData), NewProp_MessageOfTheDay_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Members_Inner = { "Members", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FNeomonClanMemberRecord, METADATA_PARAMS(0, nullptr) }; // bc7a694c8e092630e55a42e5f09c679fe962d0e1
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_Members = { "Members", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonClanRecord, Members), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Members_MetaData), NewProp_Members_MetaData) }; // bc7a694c8e092630e55a42e5f09c679fe962d0e1
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Invitations_Inner = { "Invitations", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FNeomonClanInvitationRecord, METADATA_PARAMS(0, nullptr) }; // a2fa7f4729e2f808b1b9267ff82e5143e1833ee5
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_Invitations = { "Invitations", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonClanRecord, Invitations), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Invitations_MetaData), NewProp_Invitations_MetaData) }; // a2fa7f4729e2f808b1b9267ff82e5143e1833ee5
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ClanId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Name,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Tag,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Description,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MessageOfTheDay,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Members_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Members,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Invitations_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Invitations,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End ScriptStruct FNeomonClanRecord Property Definitions ******************************
const UECodeGen_Private::FStructParams UHT_STATICS::StructParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
	nullptr,
	&NewStructOps,
	"NeomonClanRecord",
	UHT_STATICS::PropPointers,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	DataSizeOf<FNeomonClanRecord>(),
	alignof(FNeomonClanRecord),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FNeomonClanRecord;
UScriptStruct* Z_Construct_UScriptStruct_FNeomonClanRecord(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!Z_Registration_Info_UScriptStruct_FNeomonClanRecord.OuterSingleton)
		{
			Z_Registration_Info_UScriptStruct_FNeomonClanRecord.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FNeomonClanRecord, (UObject*)Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase::Outer), TEXT("NeomonClanRecord"));
		}
		return Z_Registration_Info_UScriptStruct_FNeomonClanRecord.OuterSingleton;
	}
	if (!Z_Registration_Info_UScriptStruct_FNeomonClanRecord.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FNeomonClanRecord.InnerSingleton, UHT_STATICS::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FNeomonClanRecord.InnerSingleton);
}
#undef UHT_STATICS
// ********** End ScriptStruct FNeomonClanRecord ***************************************************

// ********** Begin ScriptStruct FNeomonSocialDatabase *********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UScriptStruct_FNeomonSocialDatabase_Statics
struct UHT_STATICS
{
	static inline consteval int32 GetStructSize() { return DataSizeOf<FNeomonSocialDatabase>(); }
	static inline consteval int16 GetStructAlignment() { return alignof(FNeomonSocialDatabase); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SchemaVersion_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Revision_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Accounts_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Clans_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTSocialTypes.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FNeomonSocialDatabase constinit property declarations *************
	static const UECodeGen_Private::FIntPropertyParams NewProp_SchemaVersion;
	static const UECodeGen_Private::FInt64PropertyParams NewProp_Revision;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Accounts_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Accounts;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Clans_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Clans;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FNeomonSocialDatabase constinit property declarations ***************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FNeomonSocialDatabase>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct UHT_STATICS

// ********** Begin ScriptStruct FNeomonSocialDatabase Property Definitions ************************
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_SchemaVersion = { "SchemaVersion", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonSocialDatabase, SchemaVersion), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SchemaVersion_MetaData), NewProp_SchemaVersion_MetaData) };
const UECodeGen_Private::FInt64PropertyParams UHT_STATICS::NewProp_Revision = { "Revision", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Int64, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonSocialDatabase, Revision), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Revision_MetaData), NewProp_Revision_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Accounts_Inner = { "Accounts", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FNeomonSocialAccountRecord, METADATA_PARAMS(0, nullptr) }; // c1c67347bc8a015bfa574630276ebce730be1bdf
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_Accounts = { "Accounts", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonSocialDatabase, Accounts), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Accounts_MetaData), NewProp_Accounts_MetaData) }; // c1c67347bc8a015bfa574630276ebce730be1bdf
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Clans_Inner = { "Clans", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FNeomonClanRecord, METADATA_PARAMS(0, nullptr) }; // b28ab56223ae904b7b76c4a3b0f55d1508e5bf52
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_Clans = { "Clans", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonSocialDatabase, Clans), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Clans_MetaData), NewProp_Clans_MetaData) }; // b28ab56223ae904b7b76c4a3b0f55d1508e5bf52
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SchemaVersion,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Revision,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Accounts_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Accounts,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Clans_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Clans,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End ScriptStruct FNeomonSocialDatabase Property Definitions **************************
const UECodeGen_Private::FStructParams UHT_STATICS::StructParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
	nullptr,
	&NewStructOps,
	"NeomonSocialDatabase",
	UHT_STATICS::PropPointers,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	DataSizeOf<FNeomonSocialDatabase>(),
	alignof(FNeomonSocialDatabase),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FNeomonSocialDatabase;
UScriptStruct* Z_Construct_UScriptStruct_FNeomonSocialDatabase(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!Z_Registration_Info_UScriptStruct_FNeomonSocialDatabase.OuterSingleton)
		{
			Z_Registration_Info_UScriptStruct_FNeomonSocialDatabase.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FNeomonSocialDatabase, (UObject*)Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase::Outer), TEXT("NeomonSocialDatabase"));
		}
		return Z_Registration_Info_UScriptStruct_FNeomonSocialDatabase.OuterSingleton;
	}
	if (!Z_Registration_Info_UScriptStruct_FNeomonSocialDatabase.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FNeomonSocialDatabase.InnerSingleton, UHT_STATICS::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FNeomonSocialDatabase.InnerSingleton);
}
#undef UHT_STATICS
// ********** End ScriptStruct FNeomonSocialDatabase ***********************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTSocialTypes_h__Script_NeomonNXTRuntime_Statics
struct UHT_STATICS
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ Z_Construct_UEnum_NeomonNXTRuntime_ENeomonClanRole, TEXT("ENeomonClanRole"), &ZRIE_ENeomonClanRole, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 1376127157U) },
		{ Z_Construct_UEnum_NeomonNXTRuntime_ENeomonSocialAction, TEXT("ENeomonSocialAction"), &ZRIE_ENeomonSocialAction, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 2799366937U) },
	};
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ Z_Construct_UScriptStruct_FNeomonSocialContact, Z_Construct_UScriptStruct_FNeomonSocialContact_Statics::NewStructOps, TEXT("NeomonSocialContact"),&Z_Registration_Info_UScriptStruct_FNeomonSocialContact, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FNeomonSocialContact), 2626417092U) },
		{ Z_Construct_UScriptStruct_FNeomonClanMemberView, Z_Construct_UScriptStruct_FNeomonClanMemberView_Statics::NewStructOps, TEXT("NeomonClanMemberView"),&Z_Registration_Info_UScriptStruct_FNeomonClanMemberView, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FNeomonClanMemberView), 3894557829U) },
		{ Z_Construct_UScriptStruct_FNeomonClanInviteView, Z_Construct_UScriptStruct_FNeomonClanInviteView_Statics::NewStructOps, TEXT("NeomonClanInviteView"),&Z_Registration_Info_UScriptStruct_FNeomonClanInviteView, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FNeomonClanInviteView), 745782799U) },
		{ Z_Construct_UScriptStruct_FNeomonClanView, Z_Construct_UScriptStruct_FNeomonClanView_Statics::NewStructOps, TEXT("NeomonClanView"),&Z_Registration_Info_UScriptStruct_FNeomonClanView, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FNeomonClanView), 2973482728U) },
		{ Z_Construct_UScriptStruct_FNeomonSocialPlayerInfo, Z_Construct_UScriptStruct_FNeomonSocialPlayerInfo_Statics::NewStructOps, TEXT("NeomonSocialPlayerInfo"),&Z_Registration_Info_UScriptStruct_FNeomonSocialPlayerInfo, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FNeomonSocialPlayerInfo), 712557705U) },
		{ Z_Construct_UScriptStruct_FNeomonSocialState, Z_Construct_UScriptStruct_FNeomonSocialState_Statics::NewStructOps, TEXT("NeomonSocialState"),&Z_Registration_Info_UScriptStruct_FNeomonSocialState, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FNeomonSocialState), 3866353189U) },
		{ Z_Construct_UScriptStruct_FNeomonSocialAccountRecord, Z_Construct_UScriptStruct_FNeomonSocialAccountRecord_Statics::NewStructOps, TEXT("NeomonSocialAccountRecord"),&Z_Registration_Info_UScriptStruct_FNeomonSocialAccountRecord, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FNeomonSocialAccountRecord), 3251008327U) },
		{ Z_Construct_UScriptStruct_FNeomonClanMemberRecord, Z_Construct_UScriptStruct_FNeomonClanMemberRecord_Statics::NewStructOps, TEXT("NeomonClanMemberRecord"),&Z_Registration_Info_UScriptStruct_FNeomonClanMemberRecord, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FNeomonClanMemberRecord), 3162138956U) },
		{ Z_Construct_UScriptStruct_FNeomonClanInvitationRecord, Z_Construct_UScriptStruct_FNeomonClanInvitationRecord_Statics::NewStructOps, TEXT("NeomonClanInvitationRecord"),&Z_Registration_Info_UScriptStruct_FNeomonClanInvitationRecord, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FNeomonClanInvitationRecord), 2734325575U) },
		{ Z_Construct_UScriptStruct_FNeomonClanRecord, Z_Construct_UScriptStruct_FNeomonClanRecord_Statics::NewStructOps, TEXT("NeomonClanRecord"),&Z_Registration_Info_UScriptStruct_FNeomonClanRecord, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FNeomonClanRecord), 2995434850U) },
		{ Z_Construct_UScriptStruct_FNeomonSocialDatabase, Z_Construct_UScriptStruct_FNeomonSocialDatabase_Statics::NewStructOps, TEXT("NeomonSocialDatabase"),&Z_Registration_Info_UScriptStruct_FNeomonSocialDatabase, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FNeomonSocialDatabase), 3015904181U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTSocialTypes_h__Script_NeomonNXTRuntime_fe75819248ad35431c081d7c78625627df263304{
	TEXT("/Script/NeomonNXTRuntime"),
	nullptr, 0,
	UHT_STATICS::ScriptStructInfo, UE_ARRAY_COUNT(UHT_STATICS::ScriptStructInfo),
	UHT_STATICS::EnumInfo, UE_ARRAY_COUNT(UHT_STATICS::EnumInfo),
	nullptr, 0,
};
#undef UHT_STATICS
// ********** End Registration *********************************************************************
#undef UHT_STRUCT_BASE

PRAGMA_ENABLE_DEPRECATION_WARNINGS
