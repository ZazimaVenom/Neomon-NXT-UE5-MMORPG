// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NeomonNXTFarmResident.h"
#include "NeomonNXTTypes.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeNeomonNXTFarmResident() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_AActor(ETypeConstructPhase);
UMG_API UClass* Z_Construct_UClass_UButton(ETypeConstructPhase);
UMG_API UClass* Z_Construct_UClass_UUserWidget(ETypeConstructPhase);
PAPER2D_API UClass* Z_Construct_UClass_UPaperFlipbookComponent(ETypeConstructPhase);
UMG_API UClass* Z_Construct_UClass_UBorder(ETypeConstructPhase);
UMG_API UClass* Z_Construct_UClass_UButton(ETypeConstructPhase);
UMG_API UClass* Z_Construct_UClass_UTextBlock(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_ANeomonNXTFarmResident(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTFarmResidentNameplate(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTFarmResidentSelectButton(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonOwnedPartner(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_ANeomonNXTFarmResident(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTFarmResidentNameplate(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTFarmResidentSelectButton(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_ANeomonNXTFarmScene(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTPartnerAnimationSet(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_ANeomonNXTPlayerController(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UNeomonNXTFarmResidentSelectButton ***************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UNeomonNXTFarmResidentSelectButton_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Mouse selection must not steal keyboard focus from farm movement. */" },
#endif
		{ "IncludePath", "NeomonNXTFarmResident.h" },
		{ "ModuleRelativePath", "Public/NeomonNXTFarmResident.h" },
		{ "ObjectInitializerConstructorDeclared", "" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Mouse selection must not steal keyboard focus from farm movement." },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Class UNeomonNXTFarmResidentSelectButton constinit property declarations *******
// ********** End Class UNeomonNXTFarmResidentSelectButton constinit property declarations *********
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UNeomonNXTFarmResidentSelectButton>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UButton,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UNeomonNXTFarmResidentSelectButton,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x00B000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
FClassRegistrationInfo Z_Registration_Info_UClass_UNeomonNXTFarmResidentSelectButton;
UClass* Z_Construct_UClass_UNeomonNXTFarmResidentSelectButton(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UNeomonNXTFarmResidentSelectButton;
		if (!Z_Registration_Info_UClass_UNeomonNXTFarmResidentSelectButton.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("NeomonNXTFarmResidentSelectButton"),
				Z_Registration_Info_UClass_UNeomonNXTFarmResidentSelectButton.InnerSingleton,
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
		return Z_Registration_Info_UClass_UNeomonNXTFarmResidentSelectButton.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UNeomonNXTFarmResidentSelectButton.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UNeomonNXTFarmResidentSelectButton.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UNeomonNXTFarmResidentSelectButton.OuterSingleton;
}
#undef UHT_STATICS
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UNeomonNXTFarmResidentSelectButton);
UNeomonNXTFarmResidentSelectButton::~UNeomonNXTFarmResidentSelectButton() {}
// ********** End Class UNeomonNXTFarmResidentSelectButton *****************************************

// ********** Begin Class UNeomonNXTFarmResidentNameplate Function HandleClicked *******************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTFarmResidentNameplate_HandleClicked_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTFarmResident.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function HandleClicked constinit property declarations *************************
// ********** End Function HandleClicked constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTFarmResidentNameplate, nullptr, "HandleClicked", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00040401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_UNeomonNXTFarmResidentNameplate_HandleClicked(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTFarmResidentNameplate::execHandleClicked)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->HandleClicked();
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTFarmResidentNameplate Function HandleClicked *********************

// ********** Begin Class UNeomonNXTFarmResidentNameplate ******************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UNeomonNXTFarmResidentNameplate_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Clickable resident identity, rendered only in its owner's player viewport. */" },
#endif
		{ "IncludePath", "NeomonNXTFarmResident.h" },
		{ "ModuleRelativePath", "Public/NeomonNXTFarmResident.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Clickable resident identity, rendered only in its owner's player viewport." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Resident_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTFarmResident.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Plate_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTFarmResident.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SelectButton_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTFarmResident.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Label_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTFarmResident.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UNeomonNXTFarmResidentNameplate constinit property declarations **********
	static const UECodeGen_Private::FWeakObjectPropertyParams NewProp_Resident;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Plate;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_SelectButton;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Label;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UNeomonNXTFarmResidentNameplate constinit property declarations ************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("HandleClicked"), .Pointer = &UNeomonNXTFarmResidentNameplate::execHandleClicked },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UNeomonNXTFarmResidentNameplate_HandleClicked, "HandleClicked" }, // 242d95a58b05c4f0abf828171d6956f251f975c1
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UNeomonNXTFarmResidentNameplate>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UNeomonNXTFarmResidentNameplate Property Definitions *********************
const UECodeGen_Private::FWeakObjectPropertyParams UHT_STATICS::NewProp_Resident = { "Resident", nullptr, (EPropertyFlags)0x0044000000002000, UECodeGen_Private::EPropertyGenFlags::WeakObject, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTFarmResidentNameplate, Resident), Z_Construct_UClass_ANeomonNXTFarmResident, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Resident_MetaData), NewProp_Resident_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Plate = { "Plate", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTFarmResidentNameplate, Plate), Z_Construct_UClass_UBorder, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Plate_MetaData), NewProp_Plate_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_SelectButton = { "SelectButton", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTFarmResidentNameplate, SelectButton), Z_Construct_UClass_UButton, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SelectButton_MetaData), NewProp_SelectButton_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Label = { "Label", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTFarmResidentNameplate, Label), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Label_MetaData), NewProp_Label_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Resident,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Plate,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SelectButton,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Label,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UNeomonNXTFarmResidentNameplate Property Definitions ***********************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UUserWidget,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UNeomonNXTFarmResidentNameplate,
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
static void UNeomonNXTFarmResidentNameplate_StaticRegisterNativesUNeomonNXTFarmResidentNameplate()
{
	UClass* Class = UNeomonNXTFarmResidentNameplate::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UNeomonNXTFarmResidentNameplate;
UClass* Z_Construct_UClass_UNeomonNXTFarmResidentNameplate(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UNeomonNXTFarmResidentNameplate;
		if (!Z_Registration_Info_UClass_UNeomonNXTFarmResidentNameplate.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("NeomonNXTFarmResidentNameplate"),
				Z_Registration_Info_UClass_UNeomonNXTFarmResidentNameplate.InnerSingleton,
				UNeomonNXTFarmResidentNameplate_StaticRegisterNativesUNeomonNXTFarmResidentNameplate,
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
		return Z_Registration_Info_UClass_UNeomonNXTFarmResidentNameplate.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UNeomonNXTFarmResidentNameplate.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UNeomonNXTFarmResidentNameplate.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UNeomonNXTFarmResidentNameplate.OuterSingleton;
}
#undef UHT_STATICS
UNeomonNXTFarmResidentNameplate::UNeomonNXTFarmResidentNameplate(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UNeomonNXTFarmResidentNameplate);
UNeomonNXTFarmResidentNameplate::~UNeomonNXTFarmResidentNameplate() {}
// ********** End Class UNeomonNXTFarmResidentNameplate ********************************************

// ********** Begin Class ANeomonNXTFarmResident ***************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_ANeomonNXTFarmResident_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** A cosmetic local view of one real, owned farm partner, with collision-safe roaming. */" },
#endif
		{ "IncludePath", "NeomonNXTFarmResident.h" },
		{ "ModuleRelativePath", "Public/NeomonNXTFarmResident.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "A cosmetic local view of one real, owned farm partner, with collision-safe roaming." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Sprite_MetaData[] = {
		{ "Category", "NeomonNXTFarmResident" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTFarmResident.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AnimationSet_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTFarmResident.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Nameplate_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTFarmResident.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FarmScene_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTFarmResident.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OwningViewer_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTFarmResident.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Snapshot_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTFarmResident.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class ANeomonNXTFarmResident constinit property declarations *******************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Sprite;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_AnimationSet;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Nameplate;
	static const UECodeGen_Private::FWeakObjectPropertyParams NewProp_FarmScene;
	static const UECodeGen_Private::FWeakObjectPropertyParams NewProp_OwningViewer;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Snapshot;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class ANeomonNXTFarmResident constinit property declarations *********************
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ANeomonNXTFarmResident>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class ANeomonNXTFarmResident Property Definitions ******************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Sprite = { "Sprite", nullptr, (EPropertyFlags)0x01440000000a0009, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTFarmResident, Sprite), Z_Construct_UClass_UPaperFlipbookComponent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Sprite_MetaData), NewProp_Sprite_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_AnimationSet = { "AnimationSet", nullptr, (EPropertyFlags)0x0144000000002000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTFarmResident, AnimationSet), Z_Construct_UClass_UNeomonNXTPartnerAnimationSet, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AnimationSet_MetaData), NewProp_AnimationSet_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Nameplate = { "Nameplate", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTFarmResident, Nameplate), Z_Construct_UClass_UNeomonNXTFarmResidentNameplate, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Nameplate_MetaData), NewProp_Nameplate_MetaData) };
const UECodeGen_Private::FWeakObjectPropertyParams UHT_STATICS::NewProp_FarmScene = { "FarmScene", nullptr, (EPropertyFlags)0x0044000000002000, UECodeGen_Private::EPropertyGenFlags::WeakObject, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTFarmResident, FarmScene), Z_Construct_UClass_ANeomonNXTFarmScene, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FarmScene_MetaData), NewProp_FarmScene_MetaData) };
const UECodeGen_Private::FWeakObjectPropertyParams UHT_STATICS::NewProp_OwningViewer = { "OwningViewer", nullptr, (EPropertyFlags)0x0044000000002000, UECodeGen_Private::EPropertyGenFlags::WeakObject, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTFarmResident, OwningViewer), Z_Construct_UClass_ANeomonNXTPlayerController, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OwningViewer_MetaData), NewProp_OwningViewer_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Snapshot = { "Snapshot", nullptr, (EPropertyFlags)0x0040000000002000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(ANeomonNXTFarmResident, Snapshot), Z_Construct_UScriptStruct_FNeomonOwnedPartner, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Snapshot_MetaData), NewProp_Snapshot_MetaData) }; // 461db0f4ead1e8547fdef166d81be899a9c6f193
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Sprite,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_AnimationSet,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Nameplate,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FarmScene,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OwningViewer,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Snapshot,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class ANeomonNXTFarmResident Property Definitions ********************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_AActor,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_ANeomonNXTFarmResident,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	UHT_STATICS::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
FClassRegistrationInfo Z_Registration_Info_UClass_ANeomonNXTFarmResident;
UClass* Z_Construct_UClass_ANeomonNXTFarmResident(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = ANeomonNXTFarmResident;
		if (!Z_Registration_Info_UClass_ANeomonNXTFarmResident.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("NeomonNXTFarmResident"),
				Z_Registration_Info_UClass_ANeomonNXTFarmResident.InnerSingleton,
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
		return Z_Registration_Info_UClass_ANeomonNXTFarmResident.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_ANeomonNXTFarmResident.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ANeomonNXTFarmResident.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_ANeomonNXTFarmResident.OuterSingleton;
}
#undef UHT_STATICS
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, ANeomonNXTFarmResident);
ANeomonNXTFarmResident::~ANeomonNXTFarmResident() {}
// ********** End Class ANeomonNXTFarmResident *****************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTFarmResident_h__Script_NeomonNXTRuntime_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UNeomonNXTFarmResidentSelectButton, TEXT("UNeomonNXTFarmResidentSelectButton"), &Z_Registration_Info_UClass_UNeomonNXTFarmResidentSelectButton, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UNeomonNXTFarmResidentSelectButton), 2592458909U) },
		{ Z_Construct_UClass_UNeomonNXTFarmResidentNameplate, TEXT("UNeomonNXTFarmResidentNameplate"), &Z_Registration_Info_UClass_UNeomonNXTFarmResidentNameplate, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UNeomonNXTFarmResidentNameplate), 1747555567U) },
		{ Z_Construct_UClass_ANeomonNXTFarmResident, TEXT("ANeomonNXTFarmResident"), &Z_Registration_Info_UClass_ANeomonNXTFarmResident, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ANeomonNXTFarmResident), 2542487743U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTFarmResident_h__Script_NeomonNXTRuntime_7823eae503a3089e538faeb2f3f82818819b8002{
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
