// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "NeomonNXTVideoSettingsSubsystem.h"

#ifdef NEOMONNXTRUNTIME_NeomonNXTVideoSettingsSubsystem_generated_h
#error "NeomonNXTVideoSettingsSubsystem.generated.h already included, missing '#pragma once' in NeomonNXTVideoSettingsSubsystem.h"
#endif
#define NEOMONNXTRUNTIME_NeomonNXTVideoSettingsSubsystem_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "Templates/IsUEnumClass.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin ScriptStruct FNeomonVideoSettings **********************************************
struct Z_Construct_UScriptStruct_FNeomonVideoSettings_Statics;
NEOMONNXTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FNeomonVideoSettings(ETypeConstructPhase);

#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTVideoSettingsSubsystem_h_19_GENERATED_BODY \
	friend struct ::Z_Construct_UScriptStruct_FNeomonVideoSettings_Statics; \
	UE_NODEBUG static UScriptStruct* StaticStruct() { return Z_Construct_UScriptStruct_FNeomonVideoSettings(ETypeConstructPhase::Inner); }


struct FNeomonVideoSettings;
// ********** End ScriptStruct FNeomonVideoSettings ************************************************

// ********** Begin Class UNeomonNXTVideoSettingsSubsystem *****************************************
struct Z_Construct_UClass_UNeomonNXTVideoSettingsSubsystem_Statics;
NEOMONNXTRUNTIME_API UClass* Z_Construct_UClass_UNeomonNXTVideoSettingsSubsystem(ETypeConstructPhase);

#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTVideoSettingsSubsystem_h_75_INCLASS_NO_PURE_DECLS \
private: \
	friend struct ::Z_Construct_UClass_UNeomonNXTVideoSettingsSubsystem_Statics; \
	friend NEOMONNXTRUNTIME_API UClass* ::Z_Construct_UClass_UNeomonNXTVideoSettingsSubsystem(ETypeConstructPhase); \
public: \
	DECLARE_CLASS2(UNeomonNXTVideoSettingsSubsystem, UGameInstanceSubsystem, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/NeomonNXTRuntime"), Z_Construct_UClass_UNeomonNXTVideoSettingsSubsystem) \
	DECLARE_SERIALIZER(UNeomonNXTVideoSettingsSubsystem)


#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTVideoSettingsSubsystem_h_75_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UNeomonNXTVideoSettingsSubsystem(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UNeomonNXTVideoSettingsSubsystem(UNeomonNXTVideoSettingsSubsystem&&) = delete; \
	UNeomonNXTVideoSettingsSubsystem(const UNeomonNXTVideoSettingsSubsystem&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UNeomonNXTVideoSettingsSubsystem); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UNeomonNXTVideoSettingsSubsystem); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UNeomonNXTVideoSettingsSubsystem) \
	NO_API virtual ~UNeomonNXTVideoSettingsSubsystem();


#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTVideoSettingsSubsystem_h_72_PROLOG
#define FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTVideoSettingsSubsystem_h_75_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTVideoSettingsSubsystem_h_75_INCLASS_NO_PURE_DECLS \
	FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTVideoSettingsSubsystem_h_75_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UNeomonNXTVideoSettingsSubsystem;

// ********** End Class UNeomonNXTVideoSettingsSubsystem *******************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_Leen_Documents_Unreal_Projects_NeomonNXT_Plugins_NeomonNXT_Source_NeomonNXTRuntime_Public_NeomonNXTVideoSettingsSubsystem_h

// ********** Begin Enum ENeomonDisplayMode ********************************************************
#define FOREACH_ENUM_ENEOMONDISPLAYMODE(op) \
	op(ENeomonDisplayMode::Fullscreen) \
	op(ENeomonDisplayMode::Borderless) \
	op(ENeomonDisplayMode::Windowed) 

enum class ENeomonDisplayMode : uint8;
template<> struct TIsUEnumClass<ENeomonDisplayMode> { enum { Value = true }; };
template<> UE_NODEBUG NEOMONNXTRUNTIME_NON_ATTRIBUTED_API UEnum* StaticEnum<ENeomonDisplayMode>();
// ********** End Enum ENeomonDisplayMode **********************************************************

// ********** Begin Enum ENeomonVideoPreset ********************************************************
#define FOREACH_ENUM_ENEOMONVIDEOPRESET(op) \
	op(ENeomonVideoPreset::Optimized) \
	op(ENeomonVideoPreset::Low) \
	op(ENeomonVideoPreset::Balanced) \
	op(ENeomonVideoPreset::High) \
	op(ENeomonVideoPreset::Epic) 

enum class ENeomonVideoPreset : uint8;
template<> struct TIsUEnumClass<ENeomonVideoPreset> { enum { Value = true }; };
template<> UE_NODEBUG NEOMONNXTRUNTIME_NON_ATTRIBUTED_API UEnum* StaticEnum<ENeomonVideoPreset>();
// ********** End Enum ENeomonVideoPreset **********************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
