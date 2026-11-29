// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "SpawnableData.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeSpawnableData() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_DOWNSHOT_SDK_Runtime(ETypeConstructPhase);
DOWNSHOT_SDK_RUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FSpawnableData(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin ScriptStruct FSpawnableData ****************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UScriptStruct_FSpawnableData_Statics
struct UHT_STATICS
{
	static inline consteval int32 GetStructSize() { return DataSizeOf<FSpawnableData>(); }
	static inline consteval int16 GetStructAlignment() { return alignof(FSpawnableData); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/SpawnableData.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Name_MetaData[] = {
		{ "Category", "Data" },
		{ "ModuleRelativePath", "Public/SpawnableData.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SoftClassRefrence_MetaData[] = {
		{ "Category", "Data" },
		{ "ModuleRelativePath", "Public/SpawnableData.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Bounds_MetaData[] = {
		{ "Category", "Data" },
		{ "ModuleRelativePath", "Public/SpawnableData.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Offset_MetaData[] = {
		{ "Category", "Data" },
		{ "ModuleRelativePath", "Public/SpawnableData.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FSpawnableData constinit property declarations ********************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Name;
	static const UECodeGen_Private::FStrPropertyParams NewProp_SoftClassRefrence;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Bounds;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Offset;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FSpawnableData constinit property declarations **********************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FSpawnableData>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct UHT_STATICS

// ********** Begin ScriptStruct FSpawnableData Property Definitions *******************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Name = { "Name", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FSpawnableData, Name), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Name_MetaData), NewProp_Name_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_SoftClassRefrence = { "SoftClassRefrence", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FSpawnableData, SoftClassRefrence), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SoftClassRefrence_MetaData), NewProp_SoftClassRefrence_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Bounds = { "Bounds", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FSpawnableData, Bounds), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Bounds_MetaData), NewProp_Bounds_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Offset = { "Offset", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FSpawnableData, Offset), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Offset_MetaData), NewProp_Offset_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Name,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SoftClassRefrence,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Bounds,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Offset,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End ScriptStruct FSpawnableData Property Definitions *********************************
const UECodeGen_Private::FStructParams UHT_STATICS::StructParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_DOWNSHOT_SDK_Runtime,
	nullptr,
	&NewStructOps,
	"SpawnableData",
	UHT_STATICS::PropPointers,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	DataSizeOf<FSpawnableData>(),
	alignof(FSpawnableData),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FSpawnableData;
UScriptStruct* Z_Construct_UScriptStruct_FSpawnableData(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!Z_Registration_Info_UScriptStruct_FSpawnableData.OuterSingleton)
		{
			Z_Registration_Info_UScriptStruct_FSpawnableData.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FSpawnableData, (UObject*)Z_Construct_UPackage__Script_DOWNSHOT_SDK_Runtime(ETypeConstructPhase::Outer), TEXT("SpawnableData"));
		}
		return Z_Registration_Info_UScriptStruct_FSpawnableData.OuterSingleton;
	}
	if (!Z_Registration_Info_UScriptStruct_FSpawnableData.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FSpawnableData.InnerSingleton, UHT_STATICS::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FSpawnableData.InnerSingleton);
}
#undef UHT_STATICS
// ********** End ScriptStruct FSpawnableData ******************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_cmcle_Documents_UnrealBuilds_Plugin_DOWNSHOT_SDK_HostProject_Plugins_DOWNSHOT_SDK_Source_DOWNSHOT_SDK_Runtime_Public_SpawnableData_h__Script_DOWNSHOT_SDK_Runtime_Statics
struct UHT_STATICS
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ Z_Construct_UScriptStruct_FSpawnableData, Z_Construct_UScriptStruct_FSpawnableData_Statics::NewStructOps, TEXT("SpawnableData"),&Z_Registration_Info_UScriptStruct_FSpawnableData, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FSpawnableData), 3187834355U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_cmcle_Documents_UnrealBuilds_Plugin_DOWNSHOT_SDK_HostProject_Plugins_DOWNSHOT_SDK_Source_DOWNSHOT_SDK_Runtime_Public_SpawnableData_h__Script_DOWNSHOT_SDK_Runtime_be61ca26fc3659a3af69ce1e4763ce5f023bea54{
	TEXT("/Script/DOWNSHOT_SDK_Runtime"),
	nullptr, 0,
	UHT_STATICS::ScriptStructInfo, UE_ARRAY_COUNT(UHT_STATICS::ScriptStructInfo),
	nullptr, 0,
	nullptr, 0,
};
#undef UHT_STATICS
// ********** End Registration *********************************************************************
#undef UHT_STRUCT_BASE

PRAGMA_ENABLE_DEPRECATION_WARNINGS
