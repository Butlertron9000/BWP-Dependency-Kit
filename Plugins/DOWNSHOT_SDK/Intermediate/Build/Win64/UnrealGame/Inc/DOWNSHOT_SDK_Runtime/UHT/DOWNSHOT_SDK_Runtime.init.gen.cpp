// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeDOWNSHOT_SDK_Runtime_init() {}
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
	static FPackageRegistrationInfo Z_Registration_Info_UPackage__Script_DOWNSHOT_SDK_Runtime;
	FORCENOINLINE UPackage* Z_Construct_UPackage__Script_DOWNSHOT_SDK_Runtime(ETypeConstructPhase)
	{
		if (!Z_Registration_Info_UPackage__Script_DOWNSHOT_SDK_Runtime.OuterSingleton)
		{
		static const UECodeGen_Private::FPackageParams PackageParams = {
			"/Script/DOWNSHOT_SDK_Runtime",
			nullptr,
			0,
			PKG_CompiledIn | 0x00000000,
			0x9AF28E2D,
			0xB8A0AA75,
			METADATA_PARAMS(0, nullptr)
		};
		UECodeGen_Private::ConstructUPackage(Z_Registration_Info_UPackage__Script_DOWNSHOT_SDK_Runtime.OuterSingleton, PackageParams);
	}
	return Z_Registration_Info_UPackage__Script_DOWNSHOT_SDK_Runtime.OuterSingleton;
}
static FRegisterCompiledInInfo Z_CompiledInDeferPackage_UPackage__Script_DOWNSHOT_SDK_Runtime(Z_Construct_UPackage__Script_DOWNSHOT_SDK_Runtime, TEXT("/Script/DOWNSHOT_SDK_Runtime"), Z_Registration_Info_UPackage__Script_DOWNSHOT_SDK_Runtime, CONSTRUCT_RELOAD_VERSION_INFO(FPackageReloadVersionInfo, 0x9AF28E2D, 0xB8A0AA75));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
