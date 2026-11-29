// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "IconCaptureBase.h"

#ifdef DOWNSHOT_SDK_EDITOR_IconCaptureBase_generated_h
#error "IconCaptureBase.generated.h already included, missing '#pragma once' in IconCaptureBase.h"
#endif
#define DOWNSHOT_SDK_EDITOR_IconCaptureBase_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class AActor;
class UClass;
class UObject;
class USceneComponent;
class UTexture2D;
class UTextureRenderTarget2D;

// ********** Begin Class AIconCaptureBase *********************************************************
#define FID_Users_cmcle_Documents_UnrealBuilds_Plugin_DOWNSHOT_SDK_HostProject_Plugins_DOWNSHOT_SDK_Source_DOWNSHOT_SDK_Editor_Public_IconCaptureBase_h_12_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetModName); \
	DECLARE_FUNCTION(execSaveRenderTargetToStaticTexture); \
	DECLARE_FUNCTION(execGetBlueprintClassesInFolder); \
	DECLARE_FUNCTION(execPrepareForCapture);


struct Z_Construct_UClass_AIconCaptureBase_Statics;
DOWNSHOT_SDK_EDITOR_API UClass* Z_Construct_UClass_AIconCaptureBase(ETypeConstructPhase);

#define FID_Users_cmcle_Documents_UnrealBuilds_Plugin_DOWNSHOT_SDK_HostProject_Plugins_DOWNSHOT_SDK_Source_DOWNSHOT_SDK_Editor_Public_IconCaptureBase_h_12_INCLASS_NO_PURE_DECLS \
private: \
	friend struct ::Z_Construct_UClass_AIconCaptureBase_Statics; \
	friend DOWNSHOT_SDK_EDITOR_API UClass* ::Z_Construct_UClass_AIconCaptureBase(ETypeConstructPhase); \
public: \
	DECLARE_CLASS2(AIconCaptureBase, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/DOWNSHOT_SDK_Editor"), Z_Construct_UClass_AIconCaptureBase) \
	DECLARE_SERIALIZER(AIconCaptureBase)


#define FID_Users_cmcle_Documents_UnrealBuilds_Plugin_DOWNSHOT_SDK_HostProject_Plugins_DOWNSHOT_SDK_Source_DOWNSHOT_SDK_Editor_Public_IconCaptureBase_h_12_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	AIconCaptureBase(AIconCaptureBase&&) = delete; \
	AIconCaptureBase(const AIconCaptureBase&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AIconCaptureBase); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AIconCaptureBase); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(AIconCaptureBase) \
	NO_API virtual ~AIconCaptureBase();


#define FID_Users_cmcle_Documents_UnrealBuilds_Plugin_DOWNSHOT_SDK_HostProject_Plugins_DOWNSHOT_SDK_Source_DOWNSHOT_SDK_Editor_Public_IconCaptureBase_h_9_PROLOG
#define FID_Users_cmcle_Documents_UnrealBuilds_Plugin_DOWNSHOT_SDK_HostProject_Plugins_DOWNSHOT_SDK_Source_DOWNSHOT_SDK_Editor_Public_IconCaptureBase_h_12_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_cmcle_Documents_UnrealBuilds_Plugin_DOWNSHOT_SDK_HostProject_Plugins_DOWNSHOT_SDK_Source_DOWNSHOT_SDK_Editor_Public_IconCaptureBase_h_12_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_cmcle_Documents_UnrealBuilds_Plugin_DOWNSHOT_SDK_HostProject_Plugins_DOWNSHOT_SDK_Source_DOWNSHOT_SDK_Editor_Public_IconCaptureBase_h_12_INCLASS_NO_PURE_DECLS \
	FID_Users_cmcle_Documents_UnrealBuilds_Plugin_DOWNSHOT_SDK_HostProject_Plugins_DOWNSHOT_SDK_Source_DOWNSHOT_SDK_Editor_Public_IconCaptureBase_h_12_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class AIconCaptureBase;

// ********** End Class AIconCaptureBase ***********************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_cmcle_Documents_UnrealBuilds_Plugin_DOWNSHOT_SDK_HostProject_Plugins_DOWNSHOT_SDK_Source_DOWNSHOT_SDK_Editor_Public_IconCaptureBase_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
