// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NeomonNXTAnimationAssets.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeNeomonNXTAnimationAssets() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector2D(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_UDataAsset(ETypeConstructPhase);
PAPER2D_API UClass* Z_Construct_UClass_UPaperFlipbook(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UEnum* Z_Construct_UEnum_NeomonNXTRuntime_ENeomonFacing(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTPartnerAnimationSet(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTTamerAnimationSet(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTPartnerAnimationSet(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTTamerAnimationSet(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UNeomonNXTPartnerAnimationSet ********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UNeomonNXTPartnerAnimationSet_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "IncludePath", "NeomonNXTAnimationAssets.h" },
		{ "ModuleRelativePath", "Public/NeomonNXTAnimationAssets.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Idle_MetaData[] = {
		{ "Category", "NeomonNXTPartnerAnimationSet" },
		{ "ModuleRelativePath", "Public/NeomonNXTAnimationAssets.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WalkLeft_MetaData[] = {
		{ "Category", "NeomonNXTPartnerAnimationSet" },
		{ "ModuleRelativePath", "Public/NeomonNXTAnimationAssets.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WalkRight_MetaData[] = {
		{ "Category", "NeomonNXTPartnerAnimationSet" },
		{ "ModuleRelativePath", "Public/NeomonNXTAnimationAssets.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Attack_MetaData[] = {
		{ "Category", "NeomonNXTPartnerAnimationSet" },
		{ "ModuleRelativePath", "Public/NeomonNXTAnimationAssets.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FrontlineFootOrigins_MetaData[] = {
		{ "Category", "Frontline" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Authored contact point in normalized frame coordinates, in this order:\n     * IdleA, IdleB, WalkRight, WalkLeft, AttackA, AttackB. Empty on legacy imports.\n     * Cooked presentation metadata; does not alter shared Paper2D sprite pivots.\n     */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTAnimationAssets.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Authored contact point in normalized frame coordinates, in this order:\nIdleA, IdleB, WalkRight, WalkLeft, AttackA, AttackB. Empty on legacy imports.\nCooked presentation metadata; does not alter shared Paper2D sprite pivots." },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Class UNeomonNXTPartnerAnimationSet constinit property declarations ************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Idle;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WalkLeft;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WalkRight;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Attack;
	static const UECodeGen_Private::FStructPropertyParams NewProp_FrontlineFootOrigins_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_FrontlineFootOrigins;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UNeomonNXTPartnerAnimationSet constinit property declarations **************
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UNeomonNXTPartnerAnimationSet>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UNeomonNXTPartnerAnimationSet Property Definitions ***********************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Idle = { "Idle", nullptr, (EPropertyFlags)0x0114000000000015, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTPartnerAnimationSet, Idle), Z_Construct_UClass_UPaperFlipbook, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Idle_MetaData), NewProp_Idle_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_WalkLeft = { "WalkLeft", nullptr, (EPropertyFlags)0x0114000000000015, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTPartnerAnimationSet, WalkLeft), Z_Construct_UClass_UPaperFlipbook, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WalkLeft_MetaData), NewProp_WalkLeft_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_WalkRight = { "WalkRight", nullptr, (EPropertyFlags)0x0114000000000015, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTPartnerAnimationSet, WalkRight), Z_Construct_UClass_UPaperFlipbook, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WalkRight_MetaData), NewProp_WalkRight_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Attack = { "Attack", nullptr, (EPropertyFlags)0x0114000000000015, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTPartnerAnimationSet, Attack), Z_Construct_UClass_UPaperFlipbook, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Attack_MetaData), NewProp_Attack_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_FrontlineFootOrigins_Inner = { "FrontlineFootOrigins", nullptr, (EPropertyFlags)0x0000000000020000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FVector2D, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_FrontlineFootOrigins = { "FrontlineFootOrigins", nullptr, (EPropertyFlags)0x0010000000020015, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTPartnerAnimationSet, FrontlineFootOrigins), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FrontlineFootOrigins_MetaData), NewProp_FrontlineFootOrigins_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Idle,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_WalkLeft,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_WalkRight,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Attack,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FrontlineFootOrigins_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FrontlineFootOrigins,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UNeomonNXTPartnerAnimationSet Property Definitions *************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UDataAsset,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UNeomonNXTPartnerAnimationSet,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	UHT_STATICS::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
FClassRegistrationInfo Z_Registration_Info_UClass_UNeomonNXTPartnerAnimationSet;
UClass* Z_Construct_UClass_UNeomonNXTPartnerAnimationSet(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UNeomonNXTPartnerAnimationSet;
		if (!Z_Registration_Info_UClass_UNeomonNXTPartnerAnimationSet.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("NeomonNXTPartnerAnimationSet"),
				Z_Registration_Info_UClass_UNeomonNXTPartnerAnimationSet.InnerSingleton,
				nullptr,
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
		return Z_Registration_Info_UClass_UNeomonNXTPartnerAnimationSet.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UNeomonNXTPartnerAnimationSet.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UNeomonNXTPartnerAnimationSet.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UNeomonNXTPartnerAnimationSet.OuterSingleton;
}
#undef UHT_STATICS
UNeomonNXTPartnerAnimationSet::UNeomonNXTPartnerAnimationSet(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UNeomonNXTPartnerAnimationSet);
UNeomonNXTPartnerAnimationSet::~UNeomonNXTPartnerAnimationSet() {}
// ********** End Class UNeomonNXTPartnerAnimationSet **********************************************

// ********** Begin Class UNeomonNXTTamerAnimationSet Function GetForFacing ************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTTamerAnimationSet_GetForFacing_Statics
struct UHT_STATICS
{
	struct NeomonNXTTamerAnimationSet_eventGetForFacing_Parms
	{
		ENeomonFacing Facing;
		UPaperFlipbook* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Animation" },
		{ "ModuleRelativePath", "Public/NeomonNXTAnimationAssets.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetForFacing constinit property declarations **************************
	static const UECodeGen_Private::FBytePropertyParams NewProp_Facing_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Facing;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetForFacing constinit property declarations ****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetForFacing Property Definitions *************************************
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_Facing_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_Facing = { "Facing", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTTamerAnimationSet_eventGetForFacing_Parms, Facing), Z_Construct_UEnum_NeomonNXTRuntime_ENeomonFacing, METADATA_PARAMS(0, nullptr) }; // 978918799537840106c22756ad405e81db3bee8b
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTTamerAnimationSet_eventGetForFacing_Parms, ReturnValue), Z_Construct_UClass_UPaperFlipbook, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Facing_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Facing,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetForFacing Property Definitions ***************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTTamerAnimationSet, nullptr, "GetForFacing", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTTamerAnimationSet_eventGetForFacing_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTTamerAnimationSet_eventGetForFacing_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTTamerAnimationSet_GetForFacing(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTTamerAnimationSet::execGetForFacing)
{
	P_GET_ENUM(ENeomonFacing,Z_Param_Facing);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UPaperFlipbook**)Z_Param__Result=P_THIS->GetForFacing(ENeomonFacing(Z_Param_Facing));
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTTamerAnimationSet Function GetForFacing **************************

// ********** Begin Class UNeomonNXTTamerAnimationSet **********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UNeomonNXTTamerAnimationSet_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "IncludePath", "NeomonNXTAnimationAssets.h" },
		{ "ModuleRelativePath", "Public/NeomonNXTAnimationAssets.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Down_MetaData[] = {
		{ "Category", "NeomonNXTTamerAnimationSet" },
		{ "ModuleRelativePath", "Public/NeomonNXTAnimationAssets.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DownLeft_MetaData[] = {
		{ "Category", "NeomonNXTTamerAnimationSet" },
		{ "ModuleRelativePath", "Public/NeomonNXTAnimationAssets.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Left_MetaData[] = {
		{ "Category", "NeomonNXTTamerAnimationSet" },
		{ "ModuleRelativePath", "Public/NeomonNXTAnimationAssets.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UpLeft_MetaData[] = {
		{ "Category", "NeomonNXTTamerAnimationSet" },
		{ "ModuleRelativePath", "Public/NeomonNXTAnimationAssets.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Up_MetaData[] = {
		{ "Category", "NeomonNXTTamerAnimationSet" },
		{ "ModuleRelativePath", "Public/NeomonNXTAnimationAssets.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UpRight_MetaData[] = {
		{ "Category", "NeomonNXTTamerAnimationSet" },
		{ "ModuleRelativePath", "Public/NeomonNXTAnimationAssets.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Right_MetaData[] = {
		{ "Category", "NeomonNXTTamerAnimationSet" },
		{ "ModuleRelativePath", "Public/NeomonNXTAnimationAssets.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DownRight_MetaData[] = {
		{ "Category", "NeomonNXTTamerAnimationSet" },
		{ "ModuleRelativePath", "Public/NeomonNXTAnimationAssets.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UNeomonNXTTamerAnimationSet constinit property declarations **************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Down;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_DownLeft;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Left;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_UpLeft;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Up;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_UpRight;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Right;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_DownRight;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UNeomonNXTTamerAnimationSet constinit property declarations ****************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("GetForFacing"), .Pointer = &UNeomonNXTTamerAnimationSet::execGetForFacing },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UNeomonNXTTamerAnimationSet_GetForFacing, "GetForFacing" }, // f75d9ec65d79d3e5009ee3b95d1b1b5f5bdab4a5
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UNeomonNXTTamerAnimationSet>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UNeomonNXTTamerAnimationSet Property Definitions *************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Down = { "Down", nullptr, (EPropertyFlags)0x0114000000000015, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTTamerAnimationSet, Down), Z_Construct_UClass_UPaperFlipbook, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Down_MetaData), NewProp_Down_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_DownLeft = { "DownLeft", nullptr, (EPropertyFlags)0x0114000000000015, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTTamerAnimationSet, DownLeft), Z_Construct_UClass_UPaperFlipbook, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DownLeft_MetaData), NewProp_DownLeft_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Left = { "Left", nullptr, (EPropertyFlags)0x0114000000000015, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTTamerAnimationSet, Left), Z_Construct_UClass_UPaperFlipbook, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Left_MetaData), NewProp_Left_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_UpLeft = { "UpLeft", nullptr, (EPropertyFlags)0x0114000000000015, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTTamerAnimationSet, UpLeft), Z_Construct_UClass_UPaperFlipbook, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UpLeft_MetaData), NewProp_UpLeft_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Up = { "Up", nullptr, (EPropertyFlags)0x0114000000000015, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTTamerAnimationSet, Up), Z_Construct_UClass_UPaperFlipbook, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Up_MetaData), NewProp_Up_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_UpRight = { "UpRight", nullptr, (EPropertyFlags)0x0114000000000015, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTTamerAnimationSet, UpRight), Z_Construct_UClass_UPaperFlipbook, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UpRight_MetaData), NewProp_UpRight_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Right = { "Right", nullptr, (EPropertyFlags)0x0114000000000015, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTTamerAnimationSet, Right), Z_Construct_UClass_UPaperFlipbook, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Right_MetaData), NewProp_Right_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_DownRight = { "DownRight", nullptr, (EPropertyFlags)0x0114000000000015, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTTamerAnimationSet, DownRight), Z_Construct_UClass_UPaperFlipbook, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DownRight_MetaData), NewProp_DownRight_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Down,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_DownLeft,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Left,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_UpLeft,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Up,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_UpRight,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Right,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_DownRight,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UNeomonNXTTamerAnimationSet Property Definitions ***************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UDataAsset,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UNeomonNXTTamerAnimationSet,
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
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static void UNeomonNXTTamerAnimationSet_StaticRegisterNativesUNeomonNXTTamerAnimationSet()
{
	UClass* Class = UNeomonNXTTamerAnimationSet::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UNeomonNXTTamerAnimationSet;
UClass* Z_Construct_UClass_UNeomonNXTTamerAnimationSet(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UNeomonNXTTamerAnimationSet;
		if (!Z_Registration_Info_UClass_UNeomonNXTTamerAnimationSet.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("NeomonNXTTamerAnimationSet"),
				Z_Registration_Info_UClass_UNeomonNXTTamerAnimationSet.InnerSingleton,
				UNeomonNXTTamerAnimationSet_StaticRegisterNativesUNeomonNXTTamerAnimationSet,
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
		return Z_Registration_Info_UClass_UNeomonNXTTamerAnimationSet.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UNeomonNXTTamerAnimationSet.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UNeomonNXTTamerAnimationSet.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UNeomonNXTTamerAnimationSet.OuterSingleton;
}
#undef UHT_STATICS
UNeomonNXTTamerAnimationSet::UNeomonNXTTamerAnimationSet(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UNeomonNXTTamerAnimationSet);
UNeomonNXTTamerAnimationSet::~UNeomonNXTTamerAnimationSet() {}
// ********** End Class UNeomonNXTTamerAnimationSet ************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTAnimationAssets_h__Script_NeomonNXTRuntime_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UNeomonNXTPartnerAnimationSet, TEXT("UNeomonNXTPartnerAnimationSet"), &Z_Registration_Info_UClass_UNeomonNXTPartnerAnimationSet, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UNeomonNXTPartnerAnimationSet), 1272621426U) },
		{ Z_Construct_UClass_UNeomonNXTTamerAnimationSet, TEXT("UNeomonNXTTamerAnimationSet"), &Z_Registration_Info_UClass_UNeomonNXTTamerAnimationSet, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UNeomonNXTTamerAnimationSet), 4188929251U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTAnimationAssets_h__Script_NeomonNXTRuntime_67ebd50b0fe039ebb4249718235a3a3dd4e15726{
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
