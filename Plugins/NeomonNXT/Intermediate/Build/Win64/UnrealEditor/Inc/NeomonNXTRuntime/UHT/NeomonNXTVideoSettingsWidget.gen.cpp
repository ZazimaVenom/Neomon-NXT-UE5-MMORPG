// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NeomonNXTVideoSettingsWidget.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeNeomonNXTVideoSettingsWidget() {}

// ********** Begin Cross Module References ********************************************************
SLATECORE_API UEnum* Z_Construct_UEnum_SlateCore_ESelectInfo(ETypeConstructPhase);
SLATECORE_API UEnum* Z_Construct_UEnum_SlateCore_ETextCommit(ETypeConstructPhase);
UMG_API UClass* Z_Construct_UClass_UComboBoxString(ETypeConstructPhase);
UMG_API UClass* Z_Construct_UClass_UUserWidget(ETypeConstructPhase);
UMG_API UClass* Z_Construct_UClass_UBorder(ETypeConstructPhase);
UMG_API UClass* Z_Construct_UClass_UEditableTextBox(ETypeConstructPhase);
UMG_API UClass* Z_Construct_UClass_UOverlay(ETypeConstructPhase);
UMG_API UClass* Z_Construct_UClass_UTextBlock(ETypeConstructPhase);
UMG_API UClass* Z_Construct_UClass_UVerticalBox(ETypeConstructPhase);
UMG_API UClass* Z_Construct_UClass_UWidgetSwitcher(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTVideoOptionPicker(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTVideoSettingsWidget(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UFunction* Z_Construct_UDelegateFunction_NeomonNXTRuntime_NeomonUIButtonAction__DelegateSignature(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonVideoControlView(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UFunction* Z_Construct_UDelegateFunction_NeomonNXTRuntime_NeomonVideoOptionChanged__DelegateSignature(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTActionButton(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTVideoOptionPicker(ETypeConstructPhase);
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTVideoSettingsWidget(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Delegate FNeomonVideoOptionChanged *********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_NeomonNXTRuntime_NeomonVideoOptionChanged__DelegateSignature_Statics
struct UHT_STATICS
{
	struct _Script_NeomonNXTRuntime_eventNeomonVideoOptionChanged_Parms
	{
		FName SettingKey;
		int32 OptionIndex;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTVideoSettingsWidget.h" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FNeomonVideoOptionChanged constinit property declarations *************
	static const UECodeGen_Private::FNamePropertyParams NewProp_SettingKey;
	static const UECodeGen_Private::FIntPropertyParams NewProp_OptionIndex;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FNeomonVideoOptionChanged constinit property declarations ***************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FNeomonVideoOptionChanged Property Definitions ************************
const UECodeGen_Private::FNamePropertyParams UHT_STATICS::NewProp_SettingKey = { "SettingKey", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Name, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_NeomonNXTRuntime_eventNeomonVideoOptionChanged_Parms, SettingKey), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_OptionIndex = { "OptionIndex", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_NeomonNXTRuntime_eventNeomonVideoOptionChanged_Parms, OptionIndex), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SettingKey,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OptionIndex,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Delegate FNeomonVideoOptionChanged Property Definitions **************************
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime, nullptr, "NeomonVideoOptionChanged__DelegateSignature", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::_Script_NeomonNXTRuntime_eventNeomonVideoOptionChanged_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::_Script_NeomonNXTRuntime_eventNeomonVideoOptionChanged_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_NeomonNXTRuntime_NeomonVideoOptionChanged__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FNeomonVideoOptionChanged ***********************************************

// ********** Begin Class UNeomonNXTVideoOptionPicker Function HandleOptionOpened ******************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTVideoOptionPicker_HandleOptionOpened_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTVideoSettingsWidget.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function HandleOptionOpened constinit property declarations ********************
// ********** End Function HandleOptionOpened constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTVideoOptionPicker, nullptr, "HandleOptionOpened", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00040401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_UNeomonNXTVideoOptionPicker_HandleOptionOpened(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTVideoOptionPicker::execHandleOptionOpened)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->HandleOptionOpened();
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTVideoOptionPicker Function HandleOptionOpened ********************

// ********** Begin Class UNeomonNXTVideoOptionPicker Function HandleOptionSelected ****************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTVideoOptionPicker_HandleOptionSelected_Statics
struct UHT_STATICS
{
	struct NeomonNXTVideoOptionPicker_eventHandleOptionSelected_Parms
	{
		FString SelectedItem;
		TEnumAsByte<ESelectInfo::Type> SelectionType;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTVideoSettingsWidget.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function HandleOptionSelected constinit property declarations ******************
	static const UECodeGen_Private::FStrPropertyParams NewProp_SelectedItem;
	static const UECodeGen_Private::FBytePropertyParams NewProp_SelectionType;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function HandleOptionSelected constinit property declarations ********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function HandleOptionSelected Property Definitions *****************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_SelectedItem = { "SelectedItem", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTVideoOptionPicker_eventHandleOptionSelected_Parms, SelectedItem), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_SelectionType = { "SelectionType", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTVideoOptionPicker_eventHandleOptionSelected_Parms, SelectionType), Z_Construct_UEnum_SlateCore_ESelectInfo, METADATA_PARAMS(0, nullptr) }; // e4997621e7e05d1e476ff2d932386b6873716306
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SelectedItem,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SelectionType,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function HandleOptionSelected Property Definitions *******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTVideoOptionPicker, nullptr, "HandleOptionSelected", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTVideoOptionPicker_eventHandleOptionSelected_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00040401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTVideoOptionPicker_eventHandleOptionSelected_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTVideoOptionPicker_HandleOptionSelected(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTVideoOptionPicker::execHandleOptionSelected)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_SelectedItem);
	P_GET_PROPERTY(FByteProperty,Z_Param_SelectionType);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->HandleOptionSelected(Z_Param_SelectedItem,ESelectInfo::Type(Z_Param_SelectionType));
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTVideoOptionPicker Function HandleOptionSelected ******************

// ********** Begin Class UNeomonNXTVideoOptionPicker **********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UNeomonNXTVideoOptionPicker_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Native, keyboard/gamepad accessible dropdown with a stable setting identity. */" },
#endif
		{ "IncludePath", "NeomonNXTVideoSettingsWidget.h" },
		{ "ModuleRelativePath", "Public/NeomonNXTVideoSettingsWidget.h" },
		{ "ObjectInitializerConstructorDeclared", "" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Native, keyboard/gamepad accessible dropdown with a stable setting identity." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnOptionChanged_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTVideoSettingsWidget.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UNeomonNXTVideoOptionPicker constinit property declarations **************
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnOptionChanged;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UNeomonNXTVideoOptionPicker constinit property declarations ****************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("HandleOptionOpened"), .Pointer = &UNeomonNXTVideoOptionPicker::execHandleOptionOpened },
		{ .NameUTF8 = UTF8TEXT("HandleOptionSelected"), .Pointer = &UNeomonNXTVideoOptionPicker::execHandleOptionSelected },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UNeomonNXTVideoOptionPicker_HandleOptionOpened, "HandleOptionOpened" }, // ef91bc2f061f9dc5c25fd39e72c0543092b2276c
		{ &Z_Construct_UFunction_UNeomonNXTVideoOptionPicker_HandleOptionSelected, "HandleOptionSelected" }, // f2e132449c42e44d4132cdd5f4ed1f85d4603f05
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UNeomonNXTVideoOptionPicker>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UNeomonNXTVideoOptionPicker Property Definitions *************************
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnOptionChanged = { "OnOptionChanged", nullptr, (EPropertyFlags)0x0010000000082000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTVideoOptionPicker, OnOptionChanged), Z_Construct_UDelegateFunction_NeomonNXTRuntime_NeomonVideoOptionChanged__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnOptionChanged_MetaData), NewProp_OnOptionChanged_MetaData) }; // dc9c7ca4e388a53d60de4cb0925361489fc56853
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnOptionChanged,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UNeomonNXTVideoOptionPicker Property Definitions ***************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UComboBoxString,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UNeomonNXTVideoOptionPicker,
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
	0x00B000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static void UNeomonNXTVideoOptionPicker_StaticRegisterNativesUNeomonNXTVideoOptionPicker()
{
	UClass* Class = UNeomonNXTVideoOptionPicker::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UNeomonNXTVideoOptionPicker;
UClass* Z_Construct_UClass_UNeomonNXTVideoOptionPicker(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UNeomonNXTVideoOptionPicker;
		if (!Z_Registration_Info_UClass_UNeomonNXTVideoOptionPicker.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("NeomonNXTVideoOptionPicker"),
				Z_Registration_Info_UClass_UNeomonNXTVideoOptionPicker.InnerSingleton,
				UNeomonNXTVideoOptionPicker_StaticRegisterNativesUNeomonNXTVideoOptionPicker,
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
		return Z_Registration_Info_UClass_UNeomonNXTVideoOptionPicker.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UNeomonNXTVideoOptionPicker.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UNeomonNXTVideoOptionPicker.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UNeomonNXTVideoOptionPicker.OuterSingleton;
}
#undef UHT_STATICS
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UNeomonNXTVideoOptionPicker);
UNeomonNXTVideoOptionPicker::~UNeomonNXTVideoOptionPicker() {}
// ********** End Class UNeomonNXTVideoOptionPicker ************************************************

// ********** Begin ScriptStruct FNeomonVideoControlView *******************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UScriptStruct_FNeomonVideoControlView_Statics
struct UHT_STATICS
{
	static inline consteval int32 GetStructSize() { return DataSizeOf<FNeomonVideoControlView>(); }
	static inline consteval int16 GetStructAlignment() { return alignof(FNeomonVideoControlView); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTVideoSettingsWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Picker_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTVideoSettingsWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Help_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTVideoSettingsWidget.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FNeomonVideoControlView constinit property declarations ***********
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Picker;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Help;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FNeomonVideoControlView constinit property declarations *************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FNeomonVideoControlView>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct UHT_STATICS

// ********** Begin ScriptStruct FNeomonVideoControlView Property Definitions **********************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Picker = { "Picker", nullptr, (EPropertyFlags)0x0114000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonVideoControlView, Picker), Z_Construct_UClass_UNeomonNXTVideoOptionPicker, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Picker_MetaData), NewProp_Picker_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Help = { "Help", nullptr, (EPropertyFlags)0x0114000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(FNeomonVideoControlView, Help), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Help_MetaData), NewProp_Help_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Picker,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Help,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End ScriptStruct FNeomonVideoControlView Property Definitions ************************
const UECodeGen_Private::FStructParams UHT_STATICS::StructParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
	nullptr,
	&NewStructOps,
	"NeomonVideoControlView",
	UHT_STATICS::PropPointers,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	DataSizeOf<FNeomonVideoControlView>(),
	alignof(FNeomonVideoControlView),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000005),
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FNeomonVideoControlView;
UScriptStruct* Z_Construct_UScriptStruct_FNeomonVideoControlView(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!Z_Registration_Info_UScriptStruct_FNeomonVideoControlView.OuterSingleton)
		{
			Z_Registration_Info_UScriptStruct_FNeomonVideoControlView.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FNeomonVideoControlView, (UObject*)Z_Construct_UPackage__Script_NeomonNXTRuntime(ETypeConstructPhase::Outer), TEXT("NeomonVideoControlView"));
		}
		return Z_Registration_Info_UScriptStruct_FNeomonVideoControlView.OuterSingleton;
	}
	if (!Z_Registration_Info_UScriptStruct_FNeomonVideoControlView.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FNeomonVideoControlView.InnerSingleton, UHT_STATICS::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FNeomonVideoControlView.InnerSingleton);
}
#undef UHT_STATICS
// ********** End ScriptStruct FNeomonVideoControlView *********************************************

// ********** Begin Class UNeomonNXTVideoSettingsWidget Function CloseSettings *********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTVideoSettingsWidget_CloseSettings_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Video" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Keep staged edits, but immediately undo an unconfirmed display preview. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTVideoSettingsWidget.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Keep staged edits, but immediately undo an unconfirmed display preview." },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Function CloseSettings constinit property declarations *************************
// ********** End Function CloseSettings constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTVideoSettingsWidget, nullptr, "CloseSettings", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_UNeomonNXTVideoSettingsWidget_CloseSettings(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTVideoSettingsWidget::execCloseSettings)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->CloseSettings();
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTVideoSettingsWidget Function CloseSettings ***********************

// ********** Begin Class UNeomonNXTVideoSettingsWidget Function HandleAction **********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTVideoSettingsWidget_HandleAction_Statics
struct UHT_STATICS
{
	struct NeomonNXTVideoSettingsWidget_eventHandleAction_Parms
	{
		FString Action;
		int32 Payload;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTVideoSettingsWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Action_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function HandleAction constinit property declarations **************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Action;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Payload;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function HandleAction constinit property declarations ****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function HandleAction Property Definitions *************************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Action = { "Action", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTVideoSettingsWidget_eventHandleAction_Parms, Action), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Action_MetaData), NewProp_Action_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_Payload = { "Payload", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTVideoSettingsWidget_eventHandleAction_Parms, Payload), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Action,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Payload,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function HandleAction Property Definitions ***************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTVideoSettingsWidget, nullptr, "HandleAction", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTVideoSettingsWidget_eventHandleAction_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00040401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTVideoSettingsWidget_eventHandleAction_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTVideoSettingsWidget_HandleAction(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTVideoSettingsWidget::execHandleAction)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_Action);
	P_GET_PROPERTY(FIntProperty,Z_Param_Payload);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->HandleAction(Z_Param_Action,Z_Param_Payload);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTVideoSettingsWidget Function HandleAction ************************

// ********** Begin Class UNeomonNXTVideoSettingsWidget Function HandleBack ************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTVideoSettingsWidget_HandleBack_Statics
struct UHT_STATICS
{
	struct NeomonNXTVideoSettingsWidget_eventHandleBack_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Video" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Consume Back only when it reverts an active display preview. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTVideoSettingsWidget.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Consume Back only when it reverts an active display preview." },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Function HandleBack constinit property declarations ****************************
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NeomonNXTVideoSettingsWidget_eventHandleBack_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function HandleBack constinit property declarations ******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function HandleBack Property Definitions ***************************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NeomonNXTVideoSettingsWidget_eventHandleBack_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function HandleBack Property Definitions *****************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTVideoSettingsWidget, nullptr, "HandleBack", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTVideoSettingsWidget_eventHandleBack_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTVideoSettingsWidget_eventHandleBack_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTVideoSettingsWidget_HandleBack(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTVideoSettingsWidget::execHandleBack)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->HandleBack();
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTVideoSettingsWidget Function HandleBack **************************

// ********** Begin Class UNeomonNXTVideoSettingsWidget Function HandleCustomFrameRateCommitted ****
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTVideoSettingsWidget_HandleCustomFrameRateCommitted_Statics
struct UHT_STATICS
{
	struct NeomonNXTVideoSettingsWidget_eventHandleCustomFrameRateCommitted_Parms
	{
		FText Text;
		TEnumAsByte<ETextCommit::Type> CommitType;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTVideoSettingsWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Text_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function HandleCustomFrameRateCommitted constinit property declarations ********
	static const UECodeGen_Private::FTextPropertyParams NewProp_Text;
	static const UECodeGen_Private::FBytePropertyParams NewProp_CommitType;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function HandleCustomFrameRateCommitted constinit property declarations **********
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function HandleCustomFrameRateCommitted Property Definitions *******************
const UECodeGen_Private::FTextPropertyParams UHT_STATICS::NewProp_Text = { "Text", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Text, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTVideoSettingsWidget_eventHandleCustomFrameRateCommitted_Parms, Text), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Text_MetaData), NewProp_Text_MetaData) };
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_CommitType = { "CommitType", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTVideoSettingsWidget_eventHandleCustomFrameRateCommitted_Parms, CommitType), Z_Construct_UEnum_SlateCore_ETextCommit, METADATA_PARAMS(0, nullptr) }; // 8323d5849e62ec5be16727bbd18b698ac3ecdec4
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Text,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CommitType,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function HandleCustomFrameRateCommitted Property Definitions *********************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTVideoSettingsWidget, nullptr, "HandleCustomFrameRateCommitted", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTVideoSettingsWidget_eventHandleCustomFrameRateCommitted_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00440401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTVideoSettingsWidget_eventHandleCustomFrameRateCommitted_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTVideoSettingsWidget_HandleCustomFrameRateCommitted(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTVideoSettingsWidget::execHandleCustomFrameRateCommitted)
{
	P_GET_PROPERTY_REF(FTextProperty,Z_Param_Out_Text);
	P_GET_PROPERTY(FByteProperty,Z_Param_CommitType);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->HandleCustomFrameRateCommitted(Z_Param_Out_Text,ETextCommit::Type(Z_Param_CommitType));
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTVideoSettingsWidget Function HandleCustomFrameRateCommitted ******

// ********** Begin Class UNeomonNXTVideoSettingsWidget Function HandleOptionChanged ***************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTVideoSettingsWidget_HandleOptionChanged_Statics
struct UHT_STATICS
{
	struct NeomonNXTVideoSettingsWidget_eventHandleOptionChanged_Parms
	{
		FName SettingKey;
		int32 OptionIndex;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTVideoSettingsWidget.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function HandleOptionChanged constinit property declarations *******************
	static const UECodeGen_Private::FNamePropertyParams NewProp_SettingKey;
	static const UECodeGen_Private::FIntPropertyParams NewProp_OptionIndex;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function HandleOptionChanged constinit property declarations *********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function HandleOptionChanged Property Definitions ******************************
const UECodeGen_Private::FNamePropertyParams UHT_STATICS::NewProp_SettingKey = { "SettingKey", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Name, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTVideoSettingsWidget_eventHandleOptionChanged_Parms, SettingKey), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_OptionIndex = { "OptionIndex", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(NeomonNXTVideoSettingsWidget_eventHandleOptionChanged_Parms, OptionIndex), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SettingKey,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OptionIndex,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function HandleOptionChanged Property Definitions ********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTVideoSettingsWidget, nullptr, "HandleOptionChanged", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NeomonNXTVideoSettingsWidget_eventHandleOptionChanged_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00040401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NeomonNXTVideoSettingsWidget_eventHandleOptionChanged_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeomonNXTVideoSettingsWidget_HandleOptionChanged(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTVideoSettingsWidget::execHandleOptionChanged)
{
	P_GET_PROPERTY(FNameProperty,Z_Param_SettingKey);
	P_GET_PROPERTY(FIntProperty,Z_Param_OptionIndex);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->HandleOptionChanged(Z_Param_SettingKey,Z_Param_OptionIndex);
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTVideoSettingsWidget Function HandleOptionChanged *****************

// ********** Begin Class UNeomonNXTVideoSettingsWidget Function OpenSettings **********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNeomonNXTVideoSettingsWidget_OpenSettings_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Neomon NXT|Video" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Idempotent: call when the parent menu shows this page. */" },
#endif
		{ "ModuleRelativePath", "Public/NeomonNXTVideoSettingsWidget.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Idempotent: call when the parent menu shows this page." },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Function OpenSettings constinit property declarations **************************
// ********** End Function OpenSettings constinit property declarations ****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNeomonNXTVideoSettingsWidget, nullptr, "OpenSettings", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_UNeomonNXTVideoSettingsWidget_OpenSettings(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNeomonNXTVideoSettingsWidget::execOpenSettings)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OpenSettings();
	P_NATIVE_END;
}
// ********** End Class UNeomonNXTVideoSettingsWidget Function OpenSettings ************************

// ********** Begin Class UNeomonNXTVideoSettingsWidget ********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UNeomonNXTVideoSettingsWidget_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Retained local video controls. Gameplay/profile refreshes never reset an edit. */" },
#endif
		{ "IncludePath", "NeomonNXTVideoSettingsWidget.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTVideoSettingsWidget.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Retained local video controls. Gameplay/profile refreshes never reset an edit." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnAction_MetaData[] = {
		{ "Category", "Neomon NXT|UI" },
		{ "ModuleRelativePath", "Public/NeomonNXTVideoSettingsWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Root_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTVideoSettingsWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_EditableContent_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTVideoSettingsWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Categories_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTVideoSettingsWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Status_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTVideoSettingsWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RuntimeNotice_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTVideoSettingsWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PresetDescription_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTVideoSettingsWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PerformanceReadout_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTVideoSettingsWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CustomFrameRateStatus_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTVideoSettingsWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CustomFrameRateInput_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTVideoSettingsWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CustomFrameRateButton_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTVideoSettingsWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ConfirmationText_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTVideoSettingsWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ConfirmationOverlay_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTVideoSettingsWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ApplyButton_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTVideoSettingsWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RevertButton_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTVideoSettingsWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ResetButton_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTVideoSettingsWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_KeepDisplayButton_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTVideoSettingsWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UndoDisplayButton_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTVideoSettingsWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CategoryButtons_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTVideoSettingsWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PresetButtons_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/NeomonNXTVideoSettingsWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Controls_MetaData[] = {
		{ "ModuleRelativePath", "Public/NeomonNXTVideoSettingsWidget.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UNeomonNXTVideoSettingsWidget constinit property declarations ************
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnAction;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Root;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_EditableContent;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Categories;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Status;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_RuntimeNotice;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_PresetDescription;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_PerformanceReadout;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CustomFrameRateStatus;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CustomFrameRateInput;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CustomFrameRateButton;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ConfirmationText;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ConfirmationOverlay;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ApplyButton;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_RevertButton;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ResetButton;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_KeepDisplayButton;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_UndoDisplayButton;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CategoryButtons_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_CategoryButtons;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_PresetButtons_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_PresetButtons;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Controls_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Controls;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UNeomonNXTVideoSettingsWidget constinit property declarations **************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("CloseSettings"), .Pointer = &UNeomonNXTVideoSettingsWidget::execCloseSettings },
		{ .NameUTF8 = UTF8TEXT("HandleAction"), .Pointer = &UNeomonNXTVideoSettingsWidget::execHandleAction },
		{ .NameUTF8 = UTF8TEXT("HandleBack"), .Pointer = &UNeomonNXTVideoSettingsWidget::execHandleBack },
		{ .NameUTF8 = UTF8TEXT("HandleCustomFrameRateCommitted"), .Pointer = &UNeomonNXTVideoSettingsWidget::execHandleCustomFrameRateCommitted },
		{ .NameUTF8 = UTF8TEXT("HandleOptionChanged"), .Pointer = &UNeomonNXTVideoSettingsWidget::execHandleOptionChanged },
		{ .NameUTF8 = UTF8TEXT("OpenSettings"), .Pointer = &UNeomonNXTVideoSettingsWidget::execOpenSettings },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UNeomonNXTVideoSettingsWidget_CloseSettings, "CloseSettings" }, // 621ec2bddef008d4c3ccda4b41522ec0ab9dd541
		{ &Z_Construct_UFunction_UNeomonNXTVideoSettingsWidget_HandleAction, "HandleAction" }, // 8ec00436409d9cbfb4002368bc91906237c57121
		{ &Z_Construct_UFunction_UNeomonNXTVideoSettingsWidget_HandleBack, "HandleBack" }, // f9af111aad46af74bf6d46b24d3e779412c6f136
		{ &Z_Construct_UFunction_UNeomonNXTVideoSettingsWidget_HandleCustomFrameRateCommitted, "HandleCustomFrameRateCommitted" }, // adcbc7fed71df7277f7069625cacf548eaa49747
		{ &Z_Construct_UFunction_UNeomonNXTVideoSettingsWidget_HandleOptionChanged, "HandleOptionChanged" }, // 549519d8dbef9d2c33a77708af051d074737a367
		{ &Z_Construct_UFunction_UNeomonNXTVideoSettingsWidget_OpenSettings, "OpenSettings" }, // 8ab4cbb6717f564354dc1388d4c8720f8fc4a703
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UNeomonNXTVideoSettingsWidget>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UNeomonNXTVideoSettingsWidget Property Definitions ***********************
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnAction = { "OnAction", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTVideoSettingsWidget, OnAction), Z_Construct_UDelegateFunction_NeomonNXTRuntime_NeomonUIButtonAction__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnAction_MetaData), NewProp_OnAction_MetaData) }; // 0634d5580e9ba3f6620c4e9d5e95507482aa849f
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Root = { "Root", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTVideoSettingsWidget, Root), Z_Construct_UClass_UOverlay, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Root_MetaData), NewProp_Root_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_EditableContent = { "EditableContent", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTVideoSettingsWidget, EditableContent), Z_Construct_UClass_UVerticalBox, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_EditableContent_MetaData), NewProp_EditableContent_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Categories = { "Categories", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTVideoSettingsWidget, Categories), Z_Construct_UClass_UWidgetSwitcher, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Categories_MetaData), NewProp_Categories_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Status = { "Status", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTVideoSettingsWidget, Status), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Status_MetaData), NewProp_Status_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_RuntimeNotice = { "RuntimeNotice", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTVideoSettingsWidget, RuntimeNotice), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RuntimeNotice_MetaData), NewProp_RuntimeNotice_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_PresetDescription = { "PresetDescription", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTVideoSettingsWidget, PresetDescription), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PresetDescription_MetaData), NewProp_PresetDescription_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_PerformanceReadout = { "PerformanceReadout", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTVideoSettingsWidget, PerformanceReadout), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PerformanceReadout_MetaData), NewProp_PerformanceReadout_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_CustomFrameRateStatus = { "CustomFrameRateStatus", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTVideoSettingsWidget, CustomFrameRateStatus), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CustomFrameRateStatus_MetaData), NewProp_CustomFrameRateStatus_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_CustomFrameRateInput = { "CustomFrameRateInput", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTVideoSettingsWidget, CustomFrameRateInput), Z_Construct_UClass_UEditableTextBox, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CustomFrameRateInput_MetaData), NewProp_CustomFrameRateInput_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_CustomFrameRateButton = { "CustomFrameRateButton", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTVideoSettingsWidget, CustomFrameRateButton), Z_Construct_UClass_UNeomonNXTActionButton, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CustomFrameRateButton_MetaData), NewProp_CustomFrameRateButton_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ConfirmationText = { "ConfirmationText", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTVideoSettingsWidget, ConfirmationText), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ConfirmationText_MetaData), NewProp_ConfirmationText_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ConfirmationOverlay = { "ConfirmationOverlay", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTVideoSettingsWidget, ConfirmationOverlay), Z_Construct_UClass_UBorder, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ConfirmationOverlay_MetaData), NewProp_ConfirmationOverlay_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ApplyButton = { "ApplyButton", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTVideoSettingsWidget, ApplyButton), Z_Construct_UClass_UNeomonNXTActionButton, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ApplyButton_MetaData), NewProp_ApplyButton_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_RevertButton = { "RevertButton", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTVideoSettingsWidget, RevertButton), Z_Construct_UClass_UNeomonNXTActionButton, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RevertButton_MetaData), NewProp_RevertButton_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ResetButton = { "ResetButton", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTVideoSettingsWidget, ResetButton), Z_Construct_UClass_UNeomonNXTActionButton, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ResetButton_MetaData), NewProp_ResetButton_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_KeepDisplayButton = { "KeepDisplayButton", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTVideoSettingsWidget, KeepDisplayButton), Z_Construct_UClass_UNeomonNXTActionButton, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_KeepDisplayButton_MetaData), NewProp_KeepDisplayButton_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_UndoDisplayButton = { "UndoDisplayButton", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTVideoSettingsWidget, UndoDisplayButton), Z_Construct_UClass_UNeomonNXTActionButton, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UndoDisplayButton_MetaData), NewProp_UndoDisplayButton_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_CategoryButtons_Inner = { "CategoryButtons", nullptr, (EPropertyFlags)0x0104000000080008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, 0, Z_Construct_UClass_UNeomonNXTActionButton, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_CategoryButtons = { "CategoryButtons", nullptr, (EPropertyFlags)0x0144008000002008, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTVideoSettingsWidget, CategoryButtons), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CategoryButtons_MetaData), NewProp_CategoryButtons_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_PresetButtons_Inner = { "PresetButtons", nullptr, (EPropertyFlags)0x0104000000080008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, 0, Z_Construct_UClass_UNeomonNXTActionButton, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_PresetButtons = { "PresetButtons", nullptr, (EPropertyFlags)0x0144008000002008, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTVideoSettingsWidget, PresetButtons), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PresetButtons_MetaData), NewProp_PresetButtons_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Controls_Inner = { "Controls", nullptr, (EPropertyFlags)0x0000008000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FNeomonVideoControlView, METADATA_PARAMS(0, nullptr) }; // 7415510b96cbc6961a43b80c6ed863a5a8f5e78d
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_Controls = { "Controls", nullptr, (EPropertyFlags)0x0040008000002000, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(UNeomonNXTVideoSettingsWidget, Controls), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Controls_MetaData), NewProp_Controls_MetaData) }; // 7415510b96cbc6961a43b80c6ed863a5a8f5e78d
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnAction,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Root,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_EditableContent,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Categories,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Status,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RuntimeNotice,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PresetDescription,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PerformanceReadout,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CustomFrameRateStatus,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CustomFrameRateInput,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CustomFrameRateButton,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ConfirmationText,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ConfirmationOverlay,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ApplyButton,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RevertButton,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ResetButton,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_KeepDisplayButton,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_UndoDisplayButton,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CategoryButtons_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CategoryButtons,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PresetButtons_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PresetButtons,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Controls_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Controls,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UNeomonNXTVideoSettingsWidget Property Definitions *************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UUserWidget,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NeomonNXTRuntime,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UNeomonNXTVideoSettingsWidget,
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
static void UNeomonNXTVideoSettingsWidget_StaticRegisterNativesUNeomonNXTVideoSettingsWidget()
{
	UClass* Class = UNeomonNXTVideoSettingsWidget::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UNeomonNXTVideoSettingsWidget;
UClass* Z_Construct_UClass_UNeomonNXTVideoSettingsWidget(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UNeomonNXTVideoSettingsWidget;
		if (!Z_Registration_Info_UClass_UNeomonNXTVideoSettingsWidget.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("NeomonNXTVideoSettingsWidget"),
				Z_Registration_Info_UClass_UNeomonNXTVideoSettingsWidget.InnerSingleton,
				UNeomonNXTVideoSettingsWidget_StaticRegisterNativesUNeomonNXTVideoSettingsWidget,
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
		return Z_Registration_Info_UClass_UNeomonNXTVideoSettingsWidget.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UNeomonNXTVideoSettingsWidget.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UNeomonNXTVideoSettingsWidget.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UNeomonNXTVideoSettingsWidget.OuterSingleton;
}
#undef UHT_STATICS
UNeomonNXTVideoSettingsWidget::UNeomonNXTVideoSettingsWidget(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UNeomonNXTVideoSettingsWidget);
UNeomonNXTVideoSettingsWidget::~UNeomonNXTVideoSettingsWidget() {}
// ********** End Class UNeomonNXTVideoSettingsWidget **********************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTVideoSettingsWidget_h__Script_NeomonNXTRuntime_Statics
struct UHT_STATICS
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ Z_Construct_UScriptStruct_FNeomonVideoControlView, Z_Construct_UScriptStruct_FNeomonVideoControlView_Statics::NewStructOps, TEXT("NeomonVideoControlView"),&Z_Registration_Info_UScriptStruct_FNeomonVideoControlView, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FNeomonVideoControlView), 1947554059U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UNeomonNXTVideoOptionPicker, TEXT("UNeomonNXTVideoOptionPicker"), &Z_Registration_Info_UClass_UNeomonNXTVideoOptionPicker, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UNeomonNXTVideoOptionPicker), 2677980032U) },
		{ Z_Construct_UClass_UNeomonNXTVideoSettingsWidget, TEXT("UNeomonNXTVideoSettingsWidget"), &Z_Registration_Info_UClass_UNeomonNXTVideoSettingsWidget, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UNeomonNXTVideoSettingsWidget), 1819263687U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTVideoSettingsWidget_h__Script_NeomonNXTRuntime_f49baf1e716d7317d525e720e852bdc6b901e25d{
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
