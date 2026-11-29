// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "SDKFunctionCalls.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeSDKFunctionCalls() {}

// ********** Begin Cross Module References ********************************************************
BLUTILITY_API UClass* Z_Construct_UClass_UEditorUtilityWidget(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_DOWNSHOT_SDK_Editor(ETypeConstructPhase);
DOWNSHOT_SDK_EDITOR_API UClass* Z_Construct_UClass_USDKFunctionCalls(ETypeConstructPhase);
DOWNSHOT_SDK_EDITOR_API UClass* Z_Construct_UClass_USDKFunctionCalls(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class USDKFunctionCalls Function AndroidReneringHotfix *************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_USDKFunctionCalls_AndroidReneringHotfix_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "SDKFunctions" },
		{ "ModuleRelativePath", "Public/SDKFunctionCalls.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function AndroidReneringHotfix constinit property declarations *****************
// ********** End Function AndroidReneringHotfix constinit property declarations *******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_USDKFunctionCalls, nullptr, "AndroidReneringHotfix", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_USDKFunctionCalls_AndroidReneringHotfix(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(USDKFunctionCalls::execAndroidReneringHotfix)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->AndroidReneringHotfix();
	P_NATIVE_END;
}
// ********** End Class USDKFunctionCalls Function AndroidReneringHotfix ***************************

// ********** Begin Class USDKFunctionCalls Function CompileMod ************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_USDKFunctionCalls_CompileMod_Statics
struct UHT_STATICS
{
	struct SDKFunctionCalls_eventCompileMod_Parms
	{
		FString Name;
		int32 platform;
		bool Debug;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "SDKFunctions" },
		{ "ModuleRelativePath", "Public/SDKFunctionCalls.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Name_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function CompileMod constinit property declarations ****************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Name;
	static const UECodeGen_Private::FIntPropertyParams NewProp_platform;
	static void NewProp_Debug_SetBit(void* Obj)
	{
		((SDKFunctionCalls_eventCompileMod_Parms*)Obj)->Debug = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_Debug;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function CompileMod constinit property declarations ******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function CompileMod Property Definitions ***************************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Name = { "Name", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(SDKFunctionCalls_eventCompileMod_Parms, Name), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Name_MetaData), NewProp_Name_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_platform = { "platform", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(SDKFunctionCalls_eventCompileMod_Parms, platform), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_Debug = { "Debug", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(SDKFunctionCalls_eventCompileMod_Parms), &UHT_STATICS::NewProp_Debug_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Name,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_platform,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Debug,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function CompileMod Property Definitions *****************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_USDKFunctionCalls, nullptr, "CompileMod", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::SDKFunctionCalls_eventCompileMod_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::SDKFunctionCalls_eventCompileMod_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USDKFunctionCalls_CompileMod(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(USDKFunctionCalls::execCompileMod)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_Name);
	P_GET_PROPERTY(FIntProperty,Z_Param_platform);
	P_GET_UBOOL(Z_Param_Debug);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->CompileMod(Z_Param_Name,Z_Param_platform,Z_Param_Debug);
	P_NATIVE_END;
}
// ********** End Class USDKFunctionCalls Function CompileMod **************************************

// ********** Begin Class USDKFunctionCalls Function ConfigureProjectSettings **********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_USDKFunctionCalls_ConfigureProjectSettings_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "SDKFunctions" },
		{ "ModuleRelativePath", "Public/SDKFunctionCalls.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ConfigureProjectSettings constinit property declarations **************
// ********** End Function ConfigureProjectSettings constinit property declarations ****************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_USDKFunctionCalls, nullptr, "ConfigureProjectSettings", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_USDKFunctionCalls_ConfigureProjectSettings(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(USDKFunctionCalls::execConfigureProjectSettings)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ConfigureProjectSettings();
	P_NATIVE_END;
}
// ********** End Class USDKFunctionCalls Function ConfigureProjectSettings ************************

// ********** Begin Class USDKFunctionCalls Function CopyBlankMap **********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_USDKFunctionCalls_CopyBlankMap_Statics
struct UHT_STATICS
{
	struct SDKFunctionCalls_eventCopyBlankMap_Parms
	{
		FString ModName;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "SDKFunctions" },
		{ "ModuleRelativePath", "Public/SDKFunctionCalls.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ModName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function CopyBlankMap constinit property declarations **************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_ModName;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function CopyBlankMap constinit property declarations ****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function CopyBlankMap Property Definitions *************************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ModName = { "ModName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(SDKFunctionCalls_eventCopyBlankMap_Parms, ModName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ModName_MetaData), NewProp_ModName_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ModName,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function CopyBlankMap Property Definitions ***************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_USDKFunctionCalls, nullptr, "CopyBlankMap", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::SDKFunctionCalls_eventCopyBlankMap_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::SDKFunctionCalls_eventCopyBlankMap_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USDKFunctionCalls_CopyBlankMap(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(USDKFunctionCalls::execCopyBlankMap)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_ModName);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->CopyBlankMap(Z_Param_ModName);
	P_NATIVE_END;
}
// ********** End Class USDKFunctionCalls Function CopyBlankMap ************************************

// ********** Begin Class USDKFunctionCalls Function CopyTemplateMap *******************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_USDKFunctionCalls_CopyTemplateMap_Statics
struct UHT_STATICS
{
	struct SDKFunctionCalls_eventCopyTemplateMap_Parms
	{
		FString ModName;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "SDKFunctions" },
		{ "ModuleRelativePath", "Public/SDKFunctionCalls.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ModName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function CopyTemplateMap constinit property declarations ***********************
	static const UECodeGen_Private::FStrPropertyParams NewProp_ModName;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function CopyTemplateMap constinit property declarations *************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function CopyTemplateMap Property Definitions **********************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ModName = { "ModName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(SDKFunctionCalls_eventCopyTemplateMap_Parms, ModName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ModName_MetaData), NewProp_ModName_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ModName,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function CopyTemplateMap Property Definitions ************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_USDKFunctionCalls, nullptr, "CopyTemplateMap", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::SDKFunctionCalls_eventCopyTemplateMap_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::SDKFunctionCalls_eventCopyTemplateMap_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USDKFunctionCalls_CopyTemplateMap(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(USDKFunctionCalls::execCopyTemplateMap)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_ModName);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->CopyTemplateMap(Z_Param_ModName);
	P_NATIVE_END;
}
// ********** End Class USDKFunctionCalls Function CopyTemplateMap *********************************

// ********** Begin Class USDKFunctionCalls Function CopyVoxelMaps *********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_USDKFunctionCalls_CopyVoxelMaps_Statics
struct UHT_STATICS
{
	struct SDKFunctionCalls_eventCopyVoxelMaps_Parms
	{
		FString ModName;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "SDKFunctions" },
		{ "ModuleRelativePath", "Public/SDKFunctionCalls.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ModName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function CopyVoxelMaps constinit property declarations *************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_ModName;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function CopyVoxelMaps constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function CopyVoxelMaps Property Definitions ************************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ModName = { "ModName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(SDKFunctionCalls_eventCopyVoxelMaps_Parms, ModName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ModName_MetaData), NewProp_ModName_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ModName,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function CopyVoxelMaps Property Definitions **************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_USDKFunctionCalls, nullptr, "CopyVoxelMaps", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::SDKFunctionCalls_eventCopyVoxelMaps_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::SDKFunctionCalls_eventCopyVoxelMaps_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USDKFunctionCalls_CopyVoxelMaps(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(USDKFunctionCalls::execCopyVoxelMaps)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_ModName);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->CopyVoxelMaps(Z_Param_ModName);
	P_NATIVE_END;
}
// ********** End Class USDKFunctionCalls Function CopyVoxelMaps ***********************************

// ********** Begin Class USDKFunctionCalls Function CreateModFolder *******************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_USDKFunctionCalls_CreateModFolder_Statics
struct UHT_STATICS
{
	struct SDKFunctionCalls_eventCreateModFolder_Parms
	{
		FString Name;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "SDKFunctions" },
		{ "ModuleRelativePath", "Public/SDKFunctionCalls.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Name_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function CreateModFolder constinit property declarations ***********************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Name;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function CreateModFolder constinit property declarations *************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function CreateModFolder Property Definitions **********************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Name = { "Name", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(SDKFunctionCalls_eventCreateModFolder_Parms, Name), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Name_MetaData), NewProp_Name_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Name,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function CreateModFolder Property Definitions ************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_USDKFunctionCalls, nullptr, "CreateModFolder", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::SDKFunctionCalls_eventCreateModFolder_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::SDKFunctionCalls_eventCreateModFolder_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USDKFunctionCalls_CreateModFolder(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(USDKFunctionCalls::execCreateModFolder)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_Name);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->CreateModFolder(Z_Param_Name);
	P_NATIVE_END;
}
// ********** End Class USDKFunctionCalls Function CreateModFolder *********************************

// ********** Begin Class USDKFunctionCalls Function DeleteFolderIfExists **************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_USDKFunctionCalls_DeleteFolderIfExists_Statics
struct UHT_STATICS
{
	struct SDKFunctionCalls_eventDeleteFolderIfExists_Parms
	{
		FString FolderPath;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "SDKFunctions" },
		{ "ModuleRelativePath", "Public/SDKFunctionCalls.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FolderPath_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function DeleteFolderIfExists constinit property declarations ******************
	static const UECodeGen_Private::FStrPropertyParams NewProp_FolderPath;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function DeleteFolderIfExists constinit property declarations ********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function DeleteFolderIfExists Property Definitions *****************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_FolderPath = { "FolderPath", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(SDKFunctionCalls_eventDeleteFolderIfExists_Parms, FolderPath), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FolderPath_MetaData), NewProp_FolderPath_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FolderPath,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function DeleteFolderIfExists Property Definitions *******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_USDKFunctionCalls, nullptr, "DeleteFolderIfExists", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::SDKFunctionCalls_eventDeleteFolderIfExists_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::SDKFunctionCalls_eventDeleteFolderIfExists_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USDKFunctionCalls_DeleteFolderIfExists(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(USDKFunctionCalls::execDeleteFolderIfExists)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_FolderPath);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->DeleteFolderIfExists(Z_Param_FolderPath);
	P_NATIVE_END;
}
// ********** End Class USDKFunctionCalls Function DeleteFolderIfExists ****************************

// ********** Begin Class USDKFunctionCalls Function GetModArchiveFolder ***************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_USDKFunctionCalls_GetModArchiveFolder_Statics
struct UHT_STATICS
{
	struct SDKFunctionCalls_eventGetModArchiveFolder_Parms
	{
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "SDKFunctions" },
		{ "ModuleRelativePath", "Public/SDKFunctionCalls.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetModArchiveFolder constinit property declarations *******************
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetModArchiveFolder constinit property declarations *********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetModArchiveFolder Property Definitions ******************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(SDKFunctionCalls_eventGetModArchiveFolder_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetModArchiveFolder Property Definitions ********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_USDKFunctionCalls, nullptr, "GetModArchiveFolder", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::SDKFunctionCalls_eventGetModArchiveFolder_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::SDKFunctionCalls_eventGetModArchiveFolder_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USDKFunctionCalls_GetModArchiveFolder(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(USDKFunctionCalls::execGetModArchiveFolder)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=P_THIS->GetModArchiveFolder();
	P_NATIVE_END;
}
// ********** End Class USDKFunctionCalls Function GetModArchiveFolder *****************************

// ********** Begin Class USDKFunctionCalls Function GetModIntermidateFolder ***********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_USDKFunctionCalls_GetModIntermidateFolder_Statics
struct UHT_STATICS
{
	struct SDKFunctionCalls_eventGetModIntermidateFolder_Parms
	{
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "SDKFunctions" },
		{ "ModuleRelativePath", "Public/SDKFunctionCalls.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetModIntermidateFolder constinit property declarations ***************
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetModIntermidateFolder constinit property declarations *****************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetModIntermidateFolder Property Definitions **************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(SDKFunctionCalls_eventGetModIntermidateFolder_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetModIntermidateFolder Property Definitions ****************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_USDKFunctionCalls, nullptr, "GetModIntermidateFolder", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::SDKFunctionCalls_eventGetModIntermidateFolder_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::SDKFunctionCalls_eventGetModIntermidateFolder_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USDKFunctionCalls_GetModIntermidateFolder(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(USDKFunctionCalls::execGetModIntermidateFolder)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=P_THIS->GetModIntermidateFolder();
	P_NATIVE_END;
}
// ********** End Class USDKFunctionCalls Function GetModIntermidateFolder *************************

// ********** Begin Class USDKFunctionCalls Function GetModPakFolder *******************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_USDKFunctionCalls_GetModPakFolder_Statics
struct UHT_STATICS
{
	struct SDKFunctionCalls_eventGetModPakFolder_Parms
	{
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "SDKFunctions" },
		{ "ModuleRelativePath", "Public/SDKFunctionCalls.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetModPakFolder constinit property declarations ***********************
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetModPakFolder constinit property declarations *************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetModPakFolder Property Definitions **********************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(SDKFunctionCalls_eventGetModPakFolder_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetModPakFolder Property Definitions ************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_USDKFunctionCalls, nullptr, "GetModPakFolder", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::SDKFunctionCalls_eventGetModPakFolder_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::SDKFunctionCalls_eventGetModPakFolder_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USDKFunctionCalls_GetModPakFolder(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(USDKFunctionCalls::execGetModPakFolder)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=P_THIS->GetModPakFolder();
	P_NATIVE_END;
}
// ********** End Class USDKFunctionCalls Function GetModPakFolder *********************************

// ********** Begin Class USDKFunctionCalls Function GetSDKVersion *********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_USDKFunctionCalls_GetSDKVersion_Statics
struct UHT_STATICS
{
	struct SDKFunctionCalls_eventGetSDKVersion_Parms
	{
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "SDKFunctions" },
		{ "ModuleRelativePath", "Public/SDKFunctionCalls.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetSDKVersion constinit property declarations *************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetSDKVersion constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetSDKVersion Property Definitions ************************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(SDKFunctionCalls_eventGetSDKVersion_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetSDKVersion Property Definitions **************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_USDKFunctionCalls, nullptr, "GetSDKVersion", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::SDKFunctionCalls_eventGetSDKVersion_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::SDKFunctionCalls_eventGetSDKVersion_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USDKFunctionCalls_GetSDKVersion(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(USDKFunctionCalls::execGetSDKVersion)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=P_THIS->GetSDKVersion();
	P_NATIVE_END;
}
// ********** End Class USDKFunctionCalls Function GetSDKVersion ***********************************

// ********** Begin Class USDKFunctionCalls Function HasItemIcons **********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_USDKFunctionCalls_HasItemIcons_Statics
struct UHT_STATICS
{
	struct SDKFunctionCalls_eventHasItemIcons_Parms
	{
		FString ModName;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "SDKFunctions" },
		{ "ModuleRelativePath", "Public/SDKFunctionCalls.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ModName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function HasItemIcons constinit property declarations **************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_ModName;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((SDKFunctionCalls_eventHasItemIcons_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function HasItemIcons constinit property declarations ****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function HasItemIcons Property Definitions *************************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ModName = { "ModName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(SDKFunctionCalls_eventHasItemIcons_Parms, ModName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ModName_MetaData), NewProp_ModName_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(SDKFunctionCalls_eventHasItemIcons_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ModName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function HasItemIcons Property Definitions ***************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_USDKFunctionCalls, nullptr, "HasItemIcons", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::SDKFunctionCalls_eventHasItemIcons_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::SDKFunctionCalls_eventHasItemIcons_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USDKFunctionCalls_HasItemIcons(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(USDKFunctionCalls::execHasItemIcons)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_ModName);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->HasItemIcons(Z_Param_ModName);
	P_NATIVE_END;
}
// ********** End Class USDKFunctionCalls Function HasItemIcons ************************************

// ********** Begin Class USDKFunctionCalls Function InstallToPC ***********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_USDKFunctionCalls_InstallToPC_Statics
struct UHT_STATICS
{
	struct SDKFunctionCalls_eventInstallToPC_Parms
	{
		FString ModName;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "SDKFunctions" },
		{ "ModuleRelativePath", "Public/SDKFunctionCalls.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ModName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function InstallToPC constinit property declarations ***************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_ModName;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((SDKFunctionCalls_eventInstallToPC_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function InstallToPC constinit property declarations *****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function InstallToPC Property Definitions **************************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ModName = { "ModName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(SDKFunctionCalls_eventInstallToPC_Parms, ModName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ModName_MetaData), NewProp_ModName_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(SDKFunctionCalls_eventInstallToPC_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ModName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function InstallToPC Property Definitions ****************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_USDKFunctionCalls, nullptr, "InstallToPC", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::SDKFunctionCalls_eventInstallToPC_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::SDKFunctionCalls_eventInstallToPC_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USDKFunctionCalls_InstallToPC(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(USDKFunctionCalls::execInstallToPC)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_ModName);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->InstallToPC(Z_Param_ModName);
	P_NATIVE_END;
}
// ********** End Class USDKFunctionCalls Function InstallToPC *************************************

// ********** Begin Class USDKFunctionCalls Function InstallToStandaloneHMD ************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_USDKFunctionCalls_InstallToStandaloneHMD_Statics
struct UHT_STATICS
{
	struct SDKFunctionCalls_eventInstallToStandaloneHMD_Parms
	{
		FString ModName;
		FString abdpath;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "SDKFunctions" },
		{ "ModuleRelativePath", "Public/SDKFunctionCalls.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ModName_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_abdpath_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function InstallToStandaloneHMD constinit property declarations ****************
	static const UECodeGen_Private::FStrPropertyParams NewProp_ModName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_abdpath;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((SDKFunctionCalls_eventInstallToStandaloneHMD_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function InstallToStandaloneHMD constinit property declarations ******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function InstallToStandaloneHMD Property Definitions ***************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ModName = { "ModName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(SDKFunctionCalls_eventInstallToStandaloneHMD_Parms, ModName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ModName_MetaData), NewProp_ModName_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_abdpath = { "abdpath", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(SDKFunctionCalls_eventInstallToStandaloneHMD_Parms, abdpath), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_abdpath_MetaData), NewProp_abdpath_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(SDKFunctionCalls_eventInstallToStandaloneHMD_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ModName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_abdpath,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function InstallToStandaloneHMD Property Definitions *****************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_USDKFunctionCalls, nullptr, "InstallToStandaloneHMD", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::SDKFunctionCalls_eventInstallToStandaloneHMD_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::SDKFunctionCalls_eventInstallToStandaloneHMD_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USDKFunctionCalls_InstallToStandaloneHMD(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(USDKFunctionCalls::execInstallToStandaloneHMD)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_ModName);
	P_GET_PROPERTY(FStrProperty,Z_Param_abdpath);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->InstallToStandaloneHMD(Z_Param_ModName,Z_Param_abdpath);
	P_NATIVE_END;
}
// ********** End Class USDKFunctionCalls Function InstallToStandaloneHMD **************************

// ********** Begin Class USDKFunctionCalls Function IsConfiguredCorrectly *************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_USDKFunctionCalls_IsConfiguredCorrectly_Statics
struct UHT_STATICS
{
	struct SDKFunctionCalls_eventIsConfiguredCorrectly_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "SDKFunctions" },
		{ "ModuleRelativePath", "Public/SDKFunctionCalls.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsConfiguredCorrectly constinit property declarations *****************
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((SDKFunctionCalls_eventIsConfiguredCorrectly_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsConfiguredCorrectly constinit property declarations *******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsConfiguredCorrectly Property Definitions ****************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(SDKFunctionCalls_eventIsConfiguredCorrectly_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function IsConfiguredCorrectly Property Definitions ******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_USDKFunctionCalls, nullptr, "IsConfiguredCorrectly", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::SDKFunctionCalls_eventIsConfiguredCorrectly_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::SDKFunctionCalls_eventIsConfiguredCorrectly_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USDKFunctionCalls_IsConfiguredCorrectly(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(USDKFunctionCalls::execIsConfiguredCorrectly)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsConfiguredCorrectly();
	P_NATIVE_END;
}
// ********** End Class USDKFunctionCalls Function IsConfiguredCorrectly ***************************

// ********** Begin Class USDKFunctionCalls Function LaunchGame ************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_USDKFunctionCalls_LaunchGame_Statics
struct UHT_STATICS
{
	struct SDKFunctionCalls_eventLaunchGame_Parms
	{
		FString Args;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "SDKFunctions" },
		{ "ModuleRelativePath", "Public/SDKFunctionCalls.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function LaunchGame constinit property declarations ****************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Args;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function LaunchGame constinit property declarations ******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function LaunchGame Property Definitions ***************************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Args = { "Args", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(SDKFunctionCalls_eventLaunchGame_Parms, Args), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Args,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function LaunchGame Property Definitions *****************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_USDKFunctionCalls, nullptr, "LaunchGame", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::SDKFunctionCalls_eventLaunchGame_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::SDKFunctionCalls_eventLaunchGame_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USDKFunctionCalls_LaunchGame(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(USDKFunctionCalls::execLaunchGame)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_Args);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->LaunchGame(Z_Param_Args);
	P_NATIVE_END;
}
// ********** End Class USDKFunctionCalls Function LaunchGame **************************************

// ********** Begin Class USDKFunctionCalls Function OpenFileExplorer ******************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_USDKFunctionCalls_OpenFileExplorer_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "SDKFunctions" },
		{ "ModuleRelativePath", "Public/SDKFunctionCalls.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function OpenFileExplorer constinit property declarations **********************
// ********** End Function OpenFileExplorer constinit property declarations ************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_USDKFunctionCalls, nullptr, "OpenFileExplorer", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_USDKFunctionCalls_OpenFileExplorer(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(USDKFunctionCalls::execOpenFileExplorer)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OpenFileExplorer();
	P_NATIVE_END;
}
// ********** End Class USDKFunctionCalls Function OpenFileExplorer ********************************

// ********** Begin Class USDKFunctionCalls Function OpenIconWorld *********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_USDKFunctionCalls_OpenIconWorld_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "SDKFunctions" },
		{ "ModuleRelativePath", "Public/SDKFunctionCalls.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function OpenIconWorld constinit property declarations *************************
// ********** End Function OpenIconWorld constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_USDKFunctionCalls, nullptr, "OpenIconWorld", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_USDKFunctionCalls_OpenIconWorld(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(USDKFunctionCalls::execOpenIconWorld)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OpenIconWorld();
	P_NATIVE_END;
}
// ********** End Class USDKFunctionCalls Function OpenIconWorld ***********************************

// ********** Begin Class USDKFunctionCalls Function ReadConfigValue *******************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_USDKFunctionCalls_ReadConfigValue_Statics
struct UHT_STATICS
{
	struct SDKFunctionCalls_eventReadConfigValue_Parms
	{
		FString Key;
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "SDKFunctions" },
		{ "ModuleRelativePath", "Public/SDKFunctionCalls.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Key_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function ReadConfigValue constinit property declarations ***********************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Key;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ReadConfigValue constinit property declarations *************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ReadConfigValue Property Definitions **********************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Key = { "Key", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(SDKFunctionCalls_eventReadConfigValue_Parms, Key), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Key_MetaData), NewProp_Key_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(SDKFunctionCalls_eventReadConfigValue_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Key,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ReadConfigValue Property Definitions ************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_USDKFunctionCalls, nullptr, "ReadConfigValue", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::SDKFunctionCalls_eventReadConfigValue_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::SDKFunctionCalls_eventReadConfigValue_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USDKFunctionCalls_ReadConfigValue(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(USDKFunctionCalls::execReadConfigValue)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_Key);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=P_THIS->ReadConfigValue(Z_Param_Key);
	P_NATIVE_END;
}
// ********** End Class USDKFunctionCalls Function ReadConfigValue *********************************

// ********** Begin Class USDKFunctionCalls Function RestartEditor *********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_USDKFunctionCalls_RestartEditor_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "SDKFunctions" },
		{ "ModuleRelativePath", "Public/SDKFunctionCalls.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function RestartEditor constinit property declarations *************************
// ********** End Function RestartEditor constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_USDKFunctionCalls, nullptr, "RestartEditor", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_USDKFunctionCalls_RestartEditor(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(USDKFunctionCalls::execRestartEditor)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->RestartEditor();
	P_NATIVE_END;
}
// ********** End Class USDKFunctionCalls Function RestartEditor ***********************************

// ********** Begin Class USDKFunctionCalls Function TryGetADBPath *********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_USDKFunctionCalls_TryGetADBPath_Statics
struct UHT_STATICS
{
	struct SDKFunctionCalls_eventTryGetADBPath_Parms
	{
		FString Path;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "SDKFunctions" },
		{ "ModuleRelativePath", "Public/SDKFunctionCalls.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function TryGetADBPath constinit property declarations *************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Path;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((SDKFunctionCalls_eventTryGetADBPath_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function TryGetADBPath constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function TryGetADBPath Property Definitions ************************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Path = { "Path", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(SDKFunctionCalls_eventTryGetADBPath_Parms, Path), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(SDKFunctionCalls_eventTryGetADBPath_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Path,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function TryGetADBPath Property Definitions **************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_USDKFunctionCalls, nullptr, "TryGetADBPath", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::SDKFunctionCalls_eventTryGetADBPath_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::SDKFunctionCalls_eventTryGetADBPath_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USDKFunctionCalls_TryGetADBPath(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(USDKFunctionCalls::execTryGetADBPath)
{
	P_GET_PROPERTY_REF(FStrProperty,Z_Param_Out_Path);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->TryGetADBPath(Z_Param_Out_Path);
	P_NATIVE_END;
}
// ********** End Class USDKFunctionCalls Function TryGetADBPath ***********************************

// ********** Begin Class USDKFunctionCalls Function WriteConfigValue ******************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_USDKFunctionCalls_WriteConfigValue_Statics
struct UHT_STATICS
{
	struct SDKFunctionCalls_eventWriteConfigValue_Parms
	{
		FString Value;
		FString Key;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "SDKFunctions" },
		{ "ModuleRelativePath", "Public/SDKFunctionCalls.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Value_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Key_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function WriteConfigValue constinit property declarations **********************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Value;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Key;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((SDKFunctionCalls_eventWriteConfigValue_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function WriteConfigValue constinit property declarations ************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function WriteConfigValue Property Definitions *********************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(SDKFunctionCalls_eventWriteConfigValue_Parms, Value), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Value_MetaData), NewProp_Value_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Key = { "Key", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(SDKFunctionCalls_eventWriteConfigValue_Parms, Key), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Key_MetaData), NewProp_Key_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(SDKFunctionCalls_eventWriteConfigValue_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Value,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Key,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function WriteConfigValue Property Definitions ***********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_USDKFunctionCalls, nullptr, "WriteConfigValue", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::SDKFunctionCalls_eventWriteConfigValue_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::SDKFunctionCalls_eventWriteConfigValue_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USDKFunctionCalls_WriteConfigValue(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(USDKFunctionCalls::execWriteConfigValue)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_Value);
	P_GET_PROPERTY(FStrProperty,Z_Param_Key);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->WriteConfigValue(Z_Param_Value,Z_Param_Key);
	P_NATIVE_END;
}
// ********** End Class USDKFunctionCalls Function WriteConfigValue ********************************

// ********** Begin Class USDKFunctionCalls ********************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_USDKFunctionCalls_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Comment", "/**\n * \n */" },
		{ "IncludePath", "SDKFunctionCalls.h" },
		{ "ModuleRelativePath", "Public/SDKFunctionCalls.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CompileInProgress_MetaData[] = {
		{ "Category", "SDKVaribles" },
		{ "ModuleRelativePath", "Public/SDKFunctionCalls.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CookInProgress_MetaData[] = {
		{ "Category", "SDKVaribles" },
		{ "ModuleRelativePath", "Public/SDKFunctionCalls.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LastOutput_MetaData[] = {
		{ "Category", "SDKVaribles" },
		{ "ModuleRelativePath", "Public/SDKFunctionCalls.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class USDKFunctionCalls constinit property declarations ************************
	static void NewProp_CompileInProgress_SetBit(void* Obj)
	{
		((USDKFunctionCalls*)Obj)->CompileInProgress = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_CompileInProgress;
	static void NewProp_CookInProgress_SetBit(void* Obj)
	{
		((USDKFunctionCalls*)Obj)->CookInProgress = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_CookInProgress;
	static const UECodeGen_Private::FStrPropertyParams NewProp_LastOutput;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class USDKFunctionCalls constinit property declarations **************************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("AndroidReneringHotfix"), .Pointer = &USDKFunctionCalls::execAndroidReneringHotfix },
		{ .NameUTF8 = UTF8TEXT("CompileMod"), .Pointer = &USDKFunctionCalls::execCompileMod },
		{ .NameUTF8 = UTF8TEXT("ConfigureProjectSettings"), .Pointer = &USDKFunctionCalls::execConfigureProjectSettings },
		{ .NameUTF8 = UTF8TEXT("CopyBlankMap"), .Pointer = &USDKFunctionCalls::execCopyBlankMap },
		{ .NameUTF8 = UTF8TEXT("CopyTemplateMap"), .Pointer = &USDKFunctionCalls::execCopyTemplateMap },
		{ .NameUTF8 = UTF8TEXT("CopyVoxelMaps"), .Pointer = &USDKFunctionCalls::execCopyVoxelMaps },
		{ .NameUTF8 = UTF8TEXT("CreateModFolder"), .Pointer = &USDKFunctionCalls::execCreateModFolder },
		{ .NameUTF8 = UTF8TEXT("DeleteFolderIfExists"), .Pointer = &USDKFunctionCalls::execDeleteFolderIfExists },
		{ .NameUTF8 = UTF8TEXT("GetModArchiveFolder"), .Pointer = &USDKFunctionCalls::execGetModArchiveFolder },
		{ .NameUTF8 = UTF8TEXT("GetModIntermidateFolder"), .Pointer = &USDKFunctionCalls::execGetModIntermidateFolder },
		{ .NameUTF8 = UTF8TEXT("GetModPakFolder"), .Pointer = &USDKFunctionCalls::execGetModPakFolder },
		{ .NameUTF8 = UTF8TEXT("GetSDKVersion"), .Pointer = &USDKFunctionCalls::execGetSDKVersion },
		{ .NameUTF8 = UTF8TEXT("HasItemIcons"), .Pointer = &USDKFunctionCalls::execHasItemIcons },
		{ .NameUTF8 = UTF8TEXT("InstallToPC"), .Pointer = &USDKFunctionCalls::execInstallToPC },
		{ .NameUTF8 = UTF8TEXT("InstallToStandaloneHMD"), .Pointer = &USDKFunctionCalls::execInstallToStandaloneHMD },
		{ .NameUTF8 = UTF8TEXT("IsConfiguredCorrectly"), .Pointer = &USDKFunctionCalls::execIsConfiguredCorrectly },
		{ .NameUTF8 = UTF8TEXT("LaunchGame"), .Pointer = &USDKFunctionCalls::execLaunchGame },
		{ .NameUTF8 = UTF8TEXT("OpenFileExplorer"), .Pointer = &USDKFunctionCalls::execOpenFileExplorer },
		{ .NameUTF8 = UTF8TEXT("OpenIconWorld"), .Pointer = &USDKFunctionCalls::execOpenIconWorld },
		{ .NameUTF8 = UTF8TEXT("ReadConfigValue"), .Pointer = &USDKFunctionCalls::execReadConfigValue },
		{ .NameUTF8 = UTF8TEXT("RestartEditor"), .Pointer = &USDKFunctionCalls::execRestartEditor },
		{ .NameUTF8 = UTF8TEXT("TryGetADBPath"), .Pointer = &USDKFunctionCalls::execTryGetADBPath },
		{ .NameUTF8 = UTF8TEXT("WriteConfigValue"), .Pointer = &USDKFunctionCalls::execWriteConfigValue },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_USDKFunctionCalls_AndroidReneringHotfix, "AndroidReneringHotfix" }, // 2fec03e6aa9091068152a8312dec8102bf146bc8
		{ &Z_Construct_UFunction_USDKFunctionCalls_CompileMod, "CompileMod" }, // d323b14aeb7c0403e9cd62c9de7fa691ff14c999
		{ &Z_Construct_UFunction_USDKFunctionCalls_ConfigureProjectSettings, "ConfigureProjectSettings" }, // 16acda08194b2ffd43041a3842b15613495e3159
		{ &Z_Construct_UFunction_USDKFunctionCalls_CopyBlankMap, "CopyBlankMap" }, // a68b4e96faf1185603b2577875e3a1c45cf41f82
		{ &Z_Construct_UFunction_USDKFunctionCalls_CopyTemplateMap, "CopyTemplateMap" }, // 678b6d434f0587b8dd2916a1fce0b990ab0c7721
		{ &Z_Construct_UFunction_USDKFunctionCalls_CopyVoxelMaps, "CopyVoxelMaps" }, // 874e46bd714f0bdb4b345be76690c78012d073f5
		{ &Z_Construct_UFunction_USDKFunctionCalls_CreateModFolder, "CreateModFolder" }, // 6e6af8ce2d17b1b8990d2574c4d84f06dabcca72
		{ &Z_Construct_UFunction_USDKFunctionCalls_DeleteFolderIfExists, "DeleteFolderIfExists" }, // 45fb959b3aa6cd09d41a23004f597b191bdcd6b0
		{ &Z_Construct_UFunction_USDKFunctionCalls_GetModArchiveFolder, "GetModArchiveFolder" }, // 18bb733e9955d06848443bd35cf8fb1cbecce53b
		{ &Z_Construct_UFunction_USDKFunctionCalls_GetModIntermidateFolder, "GetModIntermidateFolder" }, // 41a815e09365f51397cc3ecd9a9199b332d9ab67
		{ &Z_Construct_UFunction_USDKFunctionCalls_GetModPakFolder, "GetModPakFolder" }, // afaf702a63d24fe30fbf95189612acf55b8114b3
		{ &Z_Construct_UFunction_USDKFunctionCalls_GetSDKVersion, "GetSDKVersion" }, // 6bd22bdf92cbf6354e646d3893ab66b8122968c3
		{ &Z_Construct_UFunction_USDKFunctionCalls_HasItemIcons, "HasItemIcons" }, // 87aa1106f2d9de0d75e1719f74d34c94dab9c396
		{ &Z_Construct_UFunction_USDKFunctionCalls_InstallToPC, "InstallToPC" }, // 1b9cd85451173788441519088d45ad2973f678ce
		{ &Z_Construct_UFunction_USDKFunctionCalls_InstallToStandaloneHMD, "InstallToStandaloneHMD" }, // 7f871de8f347c8cdb196027ba5abfdcb43a006d3
		{ &Z_Construct_UFunction_USDKFunctionCalls_IsConfiguredCorrectly, "IsConfiguredCorrectly" }, // aa8a498a182aededb59d37a33f1da5d81d1e0d0d
		{ &Z_Construct_UFunction_USDKFunctionCalls_LaunchGame, "LaunchGame" }, // 00c91d565fa04f15061a371c85654534135d9db3
		{ &Z_Construct_UFunction_USDKFunctionCalls_OpenFileExplorer, "OpenFileExplorer" }, // 676e93aeca637a79804e80e407c4b4cee7ad991c
		{ &Z_Construct_UFunction_USDKFunctionCalls_OpenIconWorld, "OpenIconWorld" }, // fd7b3246db037ee77a70c73ab516ae76af88e5f6
		{ &Z_Construct_UFunction_USDKFunctionCalls_ReadConfigValue, "ReadConfigValue" }, // 9be520ef2c295981f7679839d0145b9dc8176d6c
		{ &Z_Construct_UFunction_USDKFunctionCalls_RestartEditor, "RestartEditor" }, // 5ba49b4940aa54e14b7d7340f08e8551c024c73f
		{ &Z_Construct_UFunction_USDKFunctionCalls_TryGetADBPath, "TryGetADBPath" }, // b9959ae2ca95949374edbc75d139382e3e706465
		{ &Z_Construct_UFunction_USDKFunctionCalls_WriteConfigValue, "WriteConfigValue" }, // 9b04ace7d254bab2d7c4b70f0ac5fd4a3458812b
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<USDKFunctionCalls>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class USDKFunctionCalls Property Definitions ***********************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_CompileInProgress = { "CompileInProgress", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(USDKFunctionCalls), &UHT_STATICS::NewProp_CompileInProgress_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CompileInProgress_MetaData), NewProp_CompileInProgress_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_CookInProgress = { "CookInProgress", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(USDKFunctionCalls), &UHT_STATICS::NewProp_CookInProgress_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CookInProgress_MetaData), NewProp_CookInProgress_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_LastOutput = { "LastOutput", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(USDKFunctionCalls, LastOutput), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LastOutput_MetaData), NewProp_LastOutput_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CompileInProgress,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CookInProgress,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_LastOutput,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class USDKFunctionCalls Property Definitions *************************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UEditorUtilityWidget,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_DOWNSHOT_SDK_Editor,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_USDKFunctionCalls,
	"Editor",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	UHT_STATICS::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	0,
	0x00B010A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static void USDKFunctionCalls_StaticRegisterNativesUSDKFunctionCalls()
{
	UClass* Class = USDKFunctionCalls::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_USDKFunctionCalls;
UClass* Z_Construct_UClass_USDKFunctionCalls(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = USDKFunctionCalls;
		if (!Z_Registration_Info_UClass_USDKFunctionCalls.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("SDKFunctionCalls"),
				Z_Registration_Info_UClass_USDKFunctionCalls.InnerSingleton,
				USDKFunctionCalls_StaticRegisterNativesUSDKFunctionCalls,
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
		return Z_Registration_Info_UClass_USDKFunctionCalls.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_USDKFunctionCalls.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_USDKFunctionCalls.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_USDKFunctionCalls.OuterSingleton;
}
#undef UHT_STATICS
USDKFunctionCalls::USDKFunctionCalls(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, USDKFunctionCalls);
USDKFunctionCalls::~USDKFunctionCalls() {}
// ********** End Class USDKFunctionCalls **********************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_cmcle_Documents_UnrealBuilds_Plugin_DOWNSHOT_SDK_HostProject_Plugins_DOWNSHOT_SDK_Source_DOWNSHOT_SDK_Editor_Public_SDKFunctionCalls_h__Script_DOWNSHOT_SDK_Editor_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_USDKFunctionCalls, TEXT("USDKFunctionCalls"), &Z_Registration_Info_UClass_USDKFunctionCalls, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(USDKFunctionCalls), 935212456U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_cmcle_Documents_UnrealBuilds_Plugin_DOWNSHOT_SDK_HostProject_Plugins_DOWNSHOT_SDK_Source_DOWNSHOT_SDK_Editor_Public_SDKFunctionCalls_h__Script_DOWNSHOT_SDK_Editor_1fbe3b4c508e3ddd66a5e3832d44840b3f2d61ea{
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
