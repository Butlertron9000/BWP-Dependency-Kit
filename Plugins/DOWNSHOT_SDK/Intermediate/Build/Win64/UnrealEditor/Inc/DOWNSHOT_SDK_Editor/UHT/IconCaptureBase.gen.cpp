// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "IconCaptureBase.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeIconCaptureBase() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_AActor(ETypeConstructPhase);
COREUOBJECT_API UClass* Z_Construct_UClass_UClass(ETypeConstructPhase);
COREUOBJECT_API UClass* Z_Construct_UClass_UObject(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_AActor(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_USceneComponent(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_UTexture2D(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_UTextureRenderTarget2D(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_DOWNSHOT_SDK_Editor(ETypeConstructPhase);
DOWNSHOT_SDK_EDITOR_API UClass* Z_Construct_UClass_AIconCaptureBase(ETypeConstructPhase);
DOWNSHOT_SDK_EDITOR_API UClass* Z_Construct_UClass_AIconCaptureBase(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class AIconCaptureBase Function GetBlueprintClassesInFolder ********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_AIconCaptureBase_GetBlueprintClassesInFolder_Statics
struct UHT_STATICS
{
	struct IconCaptureBase_eventGetBlueprintClassesInFolder_Parms
	{
		FName Path;
		TArray<TSoftClassPtr<UObject> > ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Icon" },
		{ "ModuleRelativePath", "Public/IconCaptureBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Path_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetBlueprintClassesInFolder constinit property declarations ***********
	static const UECodeGen_Private::FNamePropertyParams NewProp_Path;
	static const UECodeGen_Private::FSoftClassPropertyParams NewProp_ReturnValue_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetBlueprintClassesInFolder constinit property declarations *************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetBlueprintClassesInFolder Property Definitions **********************
const UECodeGen_Private::FNamePropertyParams UHT_STATICS::NewProp_Path = { "Path", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Name, nullptr, nullptr, 1, STRUCT_OFFSET(IconCaptureBase_eventGetBlueprintClassesInFolder_Parms, Path), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Path_MetaData), NewProp_Path_MetaData) };
const UECodeGen_Private::FSoftClassPropertyParams UHT_STATICS::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0004000000000000, UECodeGen_Private::EPropertyGenFlags::SoftClass, nullptr, nullptr, 1, 0, Z_Construct_UClass_UObject, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0014000000000580, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(IconCaptureBase_eventGetBlueprintClassesInFolder_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Path,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetBlueprintClassesInFolder Property Definitions ************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_AIconCaptureBase, nullptr, "GetBlueprintClassesInFolder", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::IconCaptureBase_eventGetBlueprintClassesInFolder_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::IconCaptureBase_eventGetBlueprintClassesInFolder_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AIconCaptureBase_GetBlueprintClassesInFolder(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(AIconCaptureBase::execGetBlueprintClassesInFolder)
{
	P_GET_PROPERTY_REF(FNameProperty,Z_Param_Out_Path);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(TArray<TSoftClassPtr<UObject> >*)Z_Param__Result=AIconCaptureBase::GetBlueprintClassesInFolder(Z_Param_Out_Path);
	P_NATIVE_END;
}
// ********** End Class AIconCaptureBase Function GetBlueprintClassesInFolder **********************

// ********** Begin Class AIconCaptureBase Function GetModName *************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_AIconCaptureBase_GetModName_Statics
struct UHT_STATICS
{
	struct IconCaptureBase_eventGetModName_Parms
	{
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Icon" },
		{ "ModuleRelativePath", "Public/IconCaptureBase.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetModName constinit property declarations ****************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetModName constinit property declarations ******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetModName Property Definitions ***************************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(IconCaptureBase_eventGetModName_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetModName Property Definitions *****************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_AIconCaptureBase, nullptr, "GetModName", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::IconCaptureBase_eventGetModName_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::IconCaptureBase_eventGetModName_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AIconCaptureBase_GetModName(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(AIconCaptureBase::execGetModName)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=P_THIS->GetModName();
	P_NATIVE_END;
}
// ********** End Class AIconCaptureBase Function GetModName ***************************************

// ********** Begin Class AIconCaptureBase Function PrepareForCapture ******************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_AIconCaptureBase_PrepareForCapture_Statics
struct UHT_STATICS
{
	struct IconCaptureBase_eventPrepareForCapture_Parms
	{
		TSoftClassPtr<UObject>  Class;
		USceneComponent* Root;
		USceneComponent* Capture;
		USceneComponent* CaptureRoot;
		AActor* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Icon" },
		{ "ModuleRelativePath", "Public/IconCaptureBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Root_MetaData[] = {
		{ "EditInline", "true" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Capture_MetaData[] = {
		{ "EditInline", "true" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CaptureRoot_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA

// ********** Begin Function PrepareForCapture constinit property declarations *********************
	static const UECodeGen_Private::FSoftClassPropertyParams NewProp_Class;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Root;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Capture;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CaptureRoot;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function PrepareForCapture constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function PrepareForCapture Property Definitions ********************************
const UECodeGen_Private::FSoftClassPropertyParams UHT_STATICS::NewProp_Class = { "Class", nullptr, (EPropertyFlags)0x0014000000000080, UECodeGen_Private::EPropertyGenFlags::SoftClass, nullptr, nullptr, 1, STRUCT_OFFSET(IconCaptureBase_eventPrepareForCapture_Parms, Class), Z_Construct_UClass_UObject, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Root = { "Root", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(IconCaptureBase_eventPrepareForCapture_Parms, Root), Z_Construct_UClass_USceneComponent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Root_MetaData), NewProp_Root_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Capture = { "Capture", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(IconCaptureBase_eventPrepareForCapture_Parms, Capture), Z_Construct_UClass_USceneComponent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Capture_MetaData), NewProp_Capture_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_CaptureRoot = { "CaptureRoot", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(IconCaptureBase_eventPrepareForCapture_Parms, CaptureRoot), Z_Construct_UClass_USceneComponent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CaptureRoot_MetaData), NewProp_CaptureRoot_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(IconCaptureBase_eventPrepareForCapture_Parms, ReturnValue), Z_Construct_UClass_AActor, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Class,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Root,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Capture,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CaptureRoot,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function PrepareForCapture Property Definitions **********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_AIconCaptureBase, nullptr, "PrepareForCapture", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::IconCaptureBase_eventPrepareForCapture_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::IconCaptureBase_eventPrepareForCapture_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AIconCaptureBase_PrepareForCapture(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(AIconCaptureBase::execPrepareForCapture)
{
	P_GET_SOFTCLASS(TSoftClassPtr<UObject> ,Z_Param_Class);
	P_GET_OBJECT(USceneComponent,Z_Param_Root);
	P_GET_OBJECT(USceneComponent,Z_Param_Capture);
	P_GET_OBJECT(USceneComponent,Z_Param_CaptureRoot);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(AActor**)Z_Param__Result=P_THIS->PrepareForCapture(Z_Param_Class,Z_Param_Root,Z_Param_Capture,Z_Param_CaptureRoot);
	P_NATIVE_END;
}
// ********** End Class AIconCaptureBase Function PrepareForCapture ********************************

// ********** Begin Class AIconCaptureBase Function SaveRenderTargetToStaticTexture ****************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_AIconCaptureBase_SaveRenderTargetToStaticTexture_Statics
struct UHT_STATICS
{
	struct IconCaptureBase_eventSaveRenderTargetToStaticTexture_Parms
	{
		UTextureRenderTarget2D* RenderTarget;
		FString PackagePath;
		UTexture2D* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Icon" },
		{ "ModuleRelativePath", "Public/IconCaptureBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PackagePath_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function SaveRenderTargetToStaticTexture constinit property declarations *******
	static const UECodeGen_Private::FObjectPropertyParams NewProp_RenderTarget;
	static const UECodeGen_Private::FStrPropertyParams NewProp_PackagePath;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SaveRenderTargetToStaticTexture constinit property declarations *********
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SaveRenderTargetToStaticTexture Property Definitions ******************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_RenderTarget = { "RenderTarget", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(IconCaptureBase_eventSaveRenderTargetToStaticTexture_Parms, RenderTarget), Z_Construct_UClass_UTextureRenderTarget2D, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_PackagePath = { "PackagePath", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(IconCaptureBase_eventSaveRenderTargetToStaticTexture_Parms, PackagePath), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PackagePath_MetaData), NewProp_PackagePath_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(IconCaptureBase_eventSaveRenderTargetToStaticTexture_Parms, ReturnValue), Z_Construct_UClass_UTexture2D, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RenderTarget,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PackagePath,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function SaveRenderTargetToStaticTexture Property Definitions ********************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_AIconCaptureBase, nullptr, "SaveRenderTargetToStaticTexture", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::IconCaptureBase_eventSaveRenderTargetToStaticTexture_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::IconCaptureBase_eventSaveRenderTargetToStaticTexture_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AIconCaptureBase_SaveRenderTargetToStaticTexture(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(AIconCaptureBase::execSaveRenderTargetToStaticTexture)
{
	P_GET_OBJECT(UTextureRenderTarget2D,Z_Param_RenderTarget);
	P_GET_PROPERTY(FStrProperty,Z_Param_PackagePath);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UTexture2D**)Z_Param__Result=AIconCaptureBase::SaveRenderTargetToStaticTexture(Z_Param_RenderTarget,Z_Param_PackagePath);
	P_NATIVE_END;
}
// ********** End Class AIconCaptureBase Function SaveRenderTargetToStaticTexture ******************

// ********** Begin Class AIconCaptureBase *********************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_AIconCaptureBase_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "IncludePath", "IconCaptureBase.h" },
		{ "ModuleRelativePath", "Public/IconCaptureBase.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class AIconCaptureBase constinit property declarations *************************
// ********** End Class AIconCaptureBase constinit property declarations ***************************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("GetBlueprintClassesInFolder"), .Pointer = &AIconCaptureBase::execGetBlueprintClassesInFolder },
		{ .NameUTF8 = UTF8TEXT("GetModName"), .Pointer = &AIconCaptureBase::execGetModName },
		{ .NameUTF8 = UTF8TEXT("PrepareForCapture"), .Pointer = &AIconCaptureBase::execPrepareForCapture },
		{ .NameUTF8 = UTF8TEXT("SaveRenderTargetToStaticTexture"), .Pointer = &AIconCaptureBase::execSaveRenderTargetToStaticTexture },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_AIconCaptureBase_GetBlueprintClassesInFolder, "GetBlueprintClassesInFolder" }, // dd6fefd230fc4c6bd1fe68dbc32db9568d54b36c
		{ &Z_Construct_UFunction_AIconCaptureBase_GetModName, "GetModName" }, // fa1b309b3953de6bf8ad6398a1ff305c30d88dda
		{ &Z_Construct_UFunction_AIconCaptureBase_PrepareForCapture, "PrepareForCapture" }, // ff058efd539ea91f11794db6919f88a766548692
		{ &Z_Construct_UFunction_AIconCaptureBase_SaveRenderTargetToStaticTexture, "SaveRenderTargetToStaticTexture" }, // bda495c13de073cf185d2f57cab47b2c4c9e2f18
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AIconCaptureBase>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_AActor,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_DOWNSHOT_SDK_Editor,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_AIconCaptureBase,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	0,
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static void AIconCaptureBase_StaticRegisterNativesAIconCaptureBase()
{
	UClass* Class = AIconCaptureBase::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_AIconCaptureBase;
UClass* Z_Construct_UClass_AIconCaptureBase(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = AIconCaptureBase;
		if (!Z_Registration_Info_UClass_AIconCaptureBase.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("IconCaptureBase"),
				Z_Registration_Info_UClass_AIconCaptureBase.InnerSingleton,
				AIconCaptureBase_StaticRegisterNativesAIconCaptureBase,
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
		return Z_Registration_Info_UClass_AIconCaptureBase.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_AIconCaptureBase.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AIconCaptureBase.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_AIconCaptureBase.OuterSingleton;
}
#undef UHT_STATICS
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, AIconCaptureBase);
AIconCaptureBase::~AIconCaptureBase() {}
// ********** End Class AIconCaptureBase ***********************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_cmcle_Documents_UnrealBuilds_Plugin_DOWNSHOT_SDK_HostProject_Plugins_DOWNSHOT_SDK_Source_DOWNSHOT_SDK_Editor_Public_IconCaptureBase_h__Script_DOWNSHOT_SDK_Editor_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AIconCaptureBase, TEXT("AIconCaptureBase"), &Z_Registration_Info_UClass_AIconCaptureBase, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AIconCaptureBase), 73756128U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_cmcle_Documents_UnrealBuilds_Plugin_DOWNSHOT_SDK_HostProject_Plugins_DOWNSHOT_SDK_Source_DOWNSHOT_SDK_Editor_Public_IconCaptureBase_h__Script_DOWNSHOT_SDK_Editor_f8f361062eba034076e601ab0716e402d7a37715{
	TEXT("/Script/DOWNSHOT_SDK_Editor"),
	UHT_STATICS::ClassInfo, UE_ARRAY_COUNT(UHT_STATICS::ClassInfo),
	nullptr, 0,
	nullptr, 0,
	nullptr, 0,
};
#undef UHT_STATICS
// ********** End Registration *********************************************************************
#undef UHT_STRUCT_BASE

PRAGMA_ENABLE_DEPRECATION_WARNINGS
