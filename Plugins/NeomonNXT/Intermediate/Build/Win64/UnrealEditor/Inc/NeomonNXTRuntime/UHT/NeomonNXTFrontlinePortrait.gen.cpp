// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NeomonNXTFrontlinePortrait.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeNeomonNXTFrontlinePortrait() {}

// ********** Begin Cross Module References ********************************************************
UMG_API UClass* Z_Construct_UClass_UUserWidget(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_UTexture2D(ETypeConstructPhase);
PAPER2D_API UClass* Z_Construct_UClass_UPaperFlipbook(ETypeConstructPhase);
PAPER2D_API UClass* Z_Construct_UClass_UPaperSprite(ETypeConstructPhase);
UMG_API UClass* Z_Construct_UClass_UImage(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UEnum* Z_Construct_UEnum_NeomonNXTRuntime_ENeomonVariant(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTFrontlinePortrait(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTFrontlinePortrait(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTPartnerAnimationSet(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UNeomonNXTFrontlinePortrait Function PlayAttack **************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTFrontlinePortrait_PlayAttack_Statics
struct UHT_STATICS
{
	struct NeomonNXTFrontlinePortrait_eventPlayAttack_Parms
	{
		int32 ActionSerial;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Frontline" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** A repeated snapshot with the same serial never restarts the attack. Zero means no attack. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlinePortrait.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "A repeated snapshot with the same serial never restarts the attack. Zero means no attack." },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Function PlayAttack constinit property declarations ****************************
	static const UECodeGen_Private::FIntPropertyParams NewProp_ActionSerial;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function PlayAttack constinit property declarations ******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function PlayAttack Property Definitions ***************************************
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_ActionSerial = { "ActionSerial", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTFrontlinePortrait_eventPlayAttack_Parms, ActionSerial), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ActionSerial,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function PlayAttack Property Definitions *****************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTFrontlinePortrait, nullptr, "PlayAttack", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTFrontlinePortrait_eventPlayAttack_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTFrontlinePortrait_eventPlayAttack_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTFrontlinePortrait_PlayAttack(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTFrontlinePortrait::execPlayAttack)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_ActionSerial);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->PlayAttack(Z_Param_ActionSerial);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTFrontlinePortrait Function PlayAttack ****************************

// ********** Begin Class UNeomonNXTFrontlinePortrait Function SetKnockedOut ***********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTFrontlinePortrait_SetKnockedOut_Statics
struct UHT_STATICS
{
	struct NeomonNXTFrontlinePortrait_eventSetKnockedOut_Parms
	{
		bool bInKnockedOut;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Frontline" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlinePortrait.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetKnockedOut constinit property declarations *************************
	static void NewProp_bInKnockedOut_SetBit(void* Obj)
	{
		((NeomonNXTFrontlinePortrait_eventSetKnockedOut_Parms*)Obj)->bInKnockedOut = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bInKnockedOut;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetKnockedOut constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetKnockedOut Property Definitions ************************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bInKnockedOut = { "bInKnockedOut", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTFrontlinePortrait_eventSetKnockedOut_Parms), &UHT_STATICS::NewProp_bInKnockedOut_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bInKnockedOut,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function SetKnockedOut Property Definitions **************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTFrontlinePortrait, nullptr, "SetKnockedOut", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTFrontlinePortrait_eventSetKnockedOut_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTFrontlinePortrait_eventSetKnockedOut_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTFrontlinePortrait_SetKnockedOut(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTFrontlinePortrait::execSetKnockedOut)
{
	P_GET_UBOOL(Z_Param_bInKnockedOut);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetKnockedOut(Z_Param_bInKnockedOut);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTFrontlinePortrait Function SetKnockedOut *************************

// ********** Begin Class UNeomonNXTFrontlinePortrait Function SetMotion ***************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTFrontlinePortrait_SetMotion_Statics
struct UHT_STATICS
{
	struct NeomonNXTFrontlinePortrait_eventSetMotion_Parms
	{
		bool bInMoving;
		bool bInFaceRight;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Frontline" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlinePortrait.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetMotion constinit property declarations *****************************
	static void NewProp_bInMoving_SetBit(void* Obj)
	{
		((NeomonNXTFrontlinePortrait_eventSetMotion_Parms*)Obj)->bInMoving = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bInMoving;
	static void NewProp_bInFaceRight_SetBit(void* Obj)
	{
		((NeomonNXTFrontlinePortrait_eventSetMotion_Parms*)Obj)->bInFaceRight = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bInFaceRight;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetMotion constinit property declarations *******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetMotion Property Definitions ****************************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bInMoving = { "bInMoving", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTFrontlinePortrait_eventSetMotion_Parms), &UHT_STATICS::NewProp_bInMoving_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bInFaceRight = { "bInFaceRight", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTFrontlinePortrait_eventSetMotion_Parms), &UHT_STATICS::NewProp_bInFaceRight_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bInMoving,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bInFaceRight,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function SetMotion Property Definitions ******************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTFrontlinePortrait, nullptr, "SetMotion", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTFrontlinePortrait_eventSetMotion_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTFrontlinePortrait_eventSetMotion_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTFrontlinePortrait_SetMotion(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTFrontlinePortrait::execSetMotion)
{
	P_GET_UBOOL(Z_Param_bInMoving);
	P_GET_UBOOL(Z_Param_bInFaceRight);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetMotion(Z_Param_bInMoving,Z_Param_bInFaceRight);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTFrontlinePortrait Function SetMotion *****************************

// ********** Begin Class UNeomonNXTFrontlinePortrait Function SetNeomon ***************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTFrontlinePortrait_SetNeomon_Statics
struct UHT_STATICS
{
	struct NeomonNXTFrontlinePortrait_eventSetNeomon_Parms
	{
		FName InSpeciesId;
		ENeomonVariant InVariant;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Frontline" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlinePortrait.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetNeomon constinit property declarations *****************************
	static const UECodeGen_Private::FNamePropertyParams NewProp_InSpeciesId;
	static const UECodeGen_Private::FBytePropertyParams NewProp_InVariant_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_InVariant;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetNeomon constinit property declarations *******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetNeomon Property Definitions ****************************************
const UECodeGen_Private::FNamePropertyParams UHT_STATICS::NewProp_InSpeciesId = { "InSpeciesId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Name, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTFrontlinePortrait_eventSetNeomon_Parms, InSpeciesId), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_InVariant_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_InVariant = { "InVariant", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTFrontlinePortrait_eventSetNeomon_Parms, InVariant), Z_Construct_UEnum_NeomonNXTRuntime_ENeomonVariant, METADATA_PARAMS(0, nullptr) }; // f09ef3fe734b756fd2f68a27bbf2115dd058ca70
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_InSpeciesId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_InVariant_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_InVariant,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function SetNeomon Property Definitions ******************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTFrontlinePortrait, nullptr, "SetNeomon", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTFrontlinePortrait_eventSetNeomon_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTFrontlinePortrait_eventSetNeomon_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTFrontlinePortrait_SetNeomon(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTFrontlinePortrait::execSetNeomon)
{
	P_GET_PROPERTY(FNameProperty,Z_Param_InSpeciesId);
	P_GET_ENUM(ENeomonVariant,Z_Param_InVariant);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetNeomon(Z_Param_InSpeciesId,ENeomonVariant(Z_Param_InVariant));
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTFrontlinePortrait Function SetNeomon *****************************

// ********** Begin Class UNeomonNXTFrontlinePortrait **********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UNeomonNXTFrontlinePortrait_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Presentation-only fighter artwork. Replicated battle snapshots drive its public API. */" },
#endif
		{ "IncludePath", "NeomonNXTFrontlinePortrait.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlinePortrait.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Presentation-only fighter artwork. Replicated battle snapshots drive its public API." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FrameImage_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlinePortrait.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AnimationSet_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlinePortrait.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_IdleFlipbook_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlinePortrait.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WalkLeftFlipbook_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlinePortrait.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WalkRightFlipbook_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlinePortrait.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AttackFlipbook_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlinePortrait.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LastSprite_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlinePortrait.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SheetTexture_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlinePortrait.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FallbackTexture_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTFrontlinePortrait.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UNeomonNXTFrontlinePortrait constinit property declarations **************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_FrameImage;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_AnimationSet;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_IdleFlipbook;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WalkLeftFlipbook;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WalkRightFlipbook;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_AttackFlipbook;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_LastSprite;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_SheetTexture;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_FallbackTexture;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UNeomonNXTFrontlinePortrait constinit property declarations ****************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("PlayAttack"), .Pointer = &UNeomonNXTFrontlinePortrait::execPlayAttack },
		{ .NameUTF8 = UTF8TEXT("SetKnockedOut"), .Pointer = &UNeomonNXTFrontlinePortrait::execSetKnockedOut },
		{ .NameUTF8 = UTF8TEXT("SetMotion"), .Pointer = &UNeomonNXTFrontlinePortrait::execSetMotion },
		{ .NameUTF8 = UTF8TEXT("SetNeomon"), .Pointer = &UNeomonNXTFrontlinePortrait::execSetNeomon },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UNeomonNXTFrontlinePortrait_PlayAttack, "PlayAttack" }, // 6d450dd9cd561baba44bd917e70a9f5c7ee22e4d
		{ &Z_Construct_UFunction_UNeomonNXTFrontlinePortrait_SetKnockedOut, "SetKnockedOut" }, // 9f25efd85ce0f728d76c2ea99f383c0bbc1afa27
		{ &Z_Construct_UFunction_UNeomonNXTFrontlinePortrait_SetMotion, "SetMotion" }, // 61a53f3ab272e25623822a9bb249a5b1ba6e140a
		{ &Z_Construct_UFunction_UNeomonNXTFrontlinePortrait_SetNeomon, "SetNeomon" }, // 6678cbe25a565851b0d4293d9eed933a2a894ddb
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UNeomonNXTFrontlinePortrait>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UNeomonNXTFrontlinePortrait Property Definitions *************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_FrameImage = { "FrameImage", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTFrontlinePortrait, FrameImage), Z_Construct_UClass_UImage, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FrameImage_MetaData), NewProp_FrameImage_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_AnimationSet = { "AnimationSet", nullptr, (EPropertyFlags)0x0144000000002000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTFrontlinePortrait, AnimationSet), Z_Construct_UClass_UNeomonNXTPartnerAnimationSet, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AnimationSet_MetaData), NewProp_AnimationSet_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_IdleFlipbook = { "IdleFlipbook", nullptr, (EPropertyFlags)0x0144000000002000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTFrontlinePortrait, IdleFlipbook), Z_Construct_UClass_UPaperFlipbook, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_IdleFlipbook_MetaData), NewProp_IdleFlipbook_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_WalkLeftFlipbook = { "WalkLeftFlipbook", nullptr, (EPropertyFlags)0x0144000000002000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTFrontlinePortrait, WalkLeftFlipbook), Z_Construct_UClass_UPaperFlipbook, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WalkLeftFlipbook_MetaData), NewProp_WalkLeftFlipbook_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_WalkRightFlipbook = { "WalkRightFlipbook", nullptr, (EPropertyFlags)0x0144000000002000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTFrontlinePortrait, WalkRightFlipbook), Z_Construct_UClass_UPaperFlipbook, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WalkRightFlipbook_MetaData), NewProp_WalkRightFlipbook_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_AttackFlipbook = { "AttackFlipbook", nullptr, (EPropertyFlags)0x0144000000002000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTFrontlinePortrait, AttackFlipbook), Z_Construct_UClass_UPaperFlipbook, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AttackFlipbook_MetaData), NewProp_AttackFlipbook_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_LastSprite = { "LastSprite", nullptr, (EPropertyFlags)0x0144000000002000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTFrontlinePortrait, LastSprite), Z_Construct_UClass_UPaperSprite, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LastSprite_MetaData), NewProp_LastSprite_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_SheetTexture = { "SheetTexture", nullptr, (EPropertyFlags)0x0144000000002000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTFrontlinePortrait, SheetTexture), Z_Construct_UClass_UTexture2D, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SheetTexture_MetaData), NewProp_SheetTexture_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_FallbackTexture = { "FallbackTexture", nullptr, (EPropertyFlags)0x0144000000002000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTFrontlinePortrait, FallbackTexture), Z_Construct_UClass_UTexture2D, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FallbackTexture_MetaData), NewProp_FallbackTexture_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FrameImage,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_AnimationSet,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_IdleFlipbook,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_WalkLeftFlipbook,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_WalkRightFlipbook,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_AttackFlipbook,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_LastSprite,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SheetTexture,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FallbackTexture,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UNeomonNXTFrontlinePortrait Property Definitions ***************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UUserWidget,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UNeomonNXTFrontlinePortrait,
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
	0x00B010A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static void UNeomonNXTFrontlinePortrait_StaticRegisterNativesUNeomonNXTFrontlinePortrait()
{
	UClass* Class = UNeomonNXTFrontlinePortrait::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UNeomonNXTFrontlinePortrait;
UClass* Z_Construct_UClass_UNeomonNXTFrontlinePortrait(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UNeomonNXTFrontlinePortrait;
		if (!Z_Registration_Info_UClass_UNeomonNXTFrontlinePortrait.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("NeomonNXTFrontlinePortrait"),
				Z_Registration_Info_UClass_UNeomonNXTFrontlinePortrait.InnerSingleton,
				UNeomonNXTFrontlinePortrait_StaticRegisterNativesUNeomonNXTFrontlinePortrait,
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
		return Z_Registration_Info_UClass_UNeomonNXTFrontlinePortrait.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UNeomonNXTFrontlinePortrait.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UNeomonNXTFrontlinePortrait.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UNeomonNXTFrontlinePortrait.OuterSingleton;
}
#undef UHT_STATICS
UNeomonNXTFrontlinePortrait::UNeomonNXTFrontlinePortrait(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UNeomonNXTFrontlinePortrait);
UNeomonNXTFrontlinePortrait::~UNeomonNXTFrontlinePortrait() {}
// ********** End Class UNeomonNXTFrontlinePortrait ************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTFrontlinePortrait_h__Script_NeomonNXTRuntime_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UNeomonNXTFrontlinePortrait, TEXT("UNeomonNXTFrontlinePortrait"), &Z_Registration_Info_UClass_UNeomonNXTFrontlinePortrait, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UNeomonNXTFrontlinePortrait), 1453537042U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTFrontlinePortrait_h__Script_NeomonNXTRuntime_87f243deb0e5bcd7f98f14ef831c90a8960c4176{
	TEXT("/Script/NeomonNXTRuntime"),
	UHT_STATICS::ClassInfo, UE_ARRAY_COUNT(UHT_STATICS::ClassInfo),
	nullptr, 0,
	nullptr, 0,
	nullptr, 0,
};
#undef UHT_STATICS
// ********** End Registration *********************************************************************
#undef UHT_STRUCT_BASE

PRAGMA_ENABLE_DEPRECATION_WARNINGS
