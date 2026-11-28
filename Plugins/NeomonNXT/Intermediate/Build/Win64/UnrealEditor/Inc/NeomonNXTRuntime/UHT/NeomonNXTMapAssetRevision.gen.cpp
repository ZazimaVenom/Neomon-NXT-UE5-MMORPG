// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NeomonNXTMapAssetRevision.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeNeomonNXTMapAssetRevision() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UDataAsset(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTMapAssetRevision(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTMapAssetRevision(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UNeomonNXTMapAssetRevision ***********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UNeomonNXTMapAssetRevision_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Saved only after the complete canonical map import succeeds. The cooked\n * receipt prevents old or partially imported artwork from being paired with\n * this release's collision registry, even when the image sizes are unchanged.\n */" },
#endif
		{ "IncludePath", "NeomonNXTMapAssetRevision.h" },
		{ "ModuleRelativePath", "Public/NeomonNXTMapAssetRevision.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Saved only after the complete canonical map import succeeds. The cooked\nreceipt prevents old or partially imported artwork from being paired with\nthis release's collision registry, even when the image sizes are unchanged." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Revision_MetaData[] = {
		{ "Category", "Neomon NXT|Maps" },
		{ "ModuleRelativePath", "Public/NeomonNXTMapAssetRevision.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MapCount_MetaData[] = {
		{ "Category", "Neomon NXT|Maps" },
		{ "ModuleRelativePath", "Public/NeomonNXTMapAssetRevision.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ContentFingerprint_MetaData[] = {
		{ "Category", "Neomon NXT|Maps" },
		{ "ModuleRelativePath", "Public/NeomonNXTMapAssetRevision.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UNeomonNXTMapAssetRevision constinit property declarations ***************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Revision;
	static const UECodeGen_Private::FIntPropertyParams NewProp_MapCount;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ContentFingerprint;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UNeomonNXTMapAssetRevision constinit property declarations *****************
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UNeomonNXTMapAssetRevision>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UNeomonNXTMapAssetRevision Property Definitions **************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Revision = { "Revision", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTMapAssetRevision, Revision), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Revision_MetaData), NewProp_Revision_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_MapCount = { "MapCount", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTMapAssetRevision, MapCount), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MapCount_MetaData), NewProp_MapCount_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ContentFingerprint = { "ContentFingerprint", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTMapAssetRevision, ContentFingerprint), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ContentFingerprint_MetaData), NewProp_ContentFingerprint_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Revision,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MapCount,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ContentFingerprint,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UNeomonNXTMapAssetRevision Property Definitions ****************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UDataAsset,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UNeomonNXTMapAssetRevision,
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
FClassRegistrationInfo Z_Registration_Info_UClass_UNeomonNXTMapAssetRevision;
UClass* Z_Construct_UClass_UNeomonNXTMapAssetRevision(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UNeomonNXTMapAssetRevision;
		if (!Z_Registration_Info_UClass_UNeomonNXTMapAssetRevision.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("NeomonNXTMapAssetRevision"),
				Z_Registration_Info_UClass_UNeomonNXTMapAssetRevision.InnerSingleton,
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
		return Z_Registration_Info_UClass_UNeomonNXTMapAssetRevision.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UNeomonNXTMapAssetRevision.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UNeomonNXTMapAssetRevision.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UNeomonNXTMapAssetRevision.OuterSingleton;
}
#undef UHT_STATICS
UNeomonNXTMapAssetRevision::UNeomonNXTMapAssetRevision(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UNeomonNXTMapAssetRevision);
UNeomonNXTMapAssetRevision::~UNeomonNXTMapAssetRevision() {}
// ********** End Class UNeomonNXTMapAssetRevision *************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTMapAssetRevision_h__Script_NeomonNXTRuntime_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UNeomonNXTMapAssetRevision, TEXT("UNeomonNXTMapAssetRevision"), &Z_Registration_Info_UClass_UNeomonNXTMapAssetRevision, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UNeomonNXTMapAssetRevision), 1070976965U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTMapAssetRevision_h__Script_NeomonNXTRuntime_d3c5a75f14cabfd2f762275810bc37aa6d403aab{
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
