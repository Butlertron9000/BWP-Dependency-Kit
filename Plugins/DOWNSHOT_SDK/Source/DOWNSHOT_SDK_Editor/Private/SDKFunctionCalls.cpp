// Copyright 2026 CMVR Game Studios LLC. All rights reserved.


#include "SDKFunctionCalls.h"
#include "Misc/ConfigCacheIni.h"
#include "Misc/FileHelper.h"
#include "HAL/PlatformFilemanager.h"
#include "Misc/Paths.h"
#include "Misc/FeedbackContext.h"
#include "HAL/PlatformProcess.h"
#include "IAssetTools.h"
#include "FileHelpers.h"
#include "Editor.h"
#include "Misc/OutputDevice.h"
#include "Interfaces/IPluginManager.h"
#include "Serialization/JsonWriter.h"
#include "AssetRegistry/AssetRegistryModule.h"
#include "Serialization/JsonSerializer.h"
#include "UObject/SavePackage.h"

#define WIN32_LEAN_AND_MEAN
#include "Windows/AllowWindowsPlatformTypes.h"
#include <windows.h>
#include <shellapi.h>
#include "Windows/HideWindowsPlatformTypes.h"


void USDKFunctionCalls::AndroidReneringHotfix()
{
    FString ConfigFilePath = FPaths::Combine(FPaths::ProjectConfigDir(), TEXT("DefaultEngine.ini"));

    if (FPlatformFileManager::Get().GetPlatformFile().FileExists(*ConfigFilePath))
    {
        GConfig->LoadFile(ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.Mobile.UseHWsRGBEncoding"), TEXT("True"), ConfigFilePath);
        GConfig->Flush(false, ConfigFilePath);
    }
}

void USDKFunctionCalls::ConfigureProjectSettings()
{
    FString ConfigFilePath = FPaths::Combine(FPaths::ProjectConfigDir(), TEXT("DefaultEngine.ini"));

    if (FPlatformFileManager::Get().GetPlatformFile().FileExists(*ConfigFilePath))
    {
        GConfig->LoadFile(ConfigFilePath);

        // Hardware Targeting Settings
        GConfig->SetString(TEXT("/Script/HardwareTargeting.HardwareTargetingSettings"), TEXT("TargetedHardwareClass"), TEXT("Mobile"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/HardwareTargeting.HardwareTargetingSettings"), TEXT("AppliedTargetedHardwareClass"), TEXT("Mobile"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/HardwareTargeting.HardwareTargetingSettings"), TEXT("DefaultGraphicsPerformance"), TEXT("Scalable"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/HardwareTargeting.HardwareTargetingSettings"), TEXT("AppliedDefaultGraphicsPerformance"), TEXT("Scalable"), ConfigFilePath);

        // Fixes bug with skeltal mesh optimization
        GConfig->SetString(TEXT("/Script/Engine.SkeletalMeshComponent"), TEXT("VisibilityBasedAnimTickOption"), TEXT("OnlyTickPoseWhenRendered"), ConfigFilePath);

        // Renderer Settings
        GConfig->EmptySection(TEXT("/Script/Engine.RendererSettings"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.Mobile.SupportGPUScene"), TEXT("True"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.Mobile.UseGPUSceneTexture"), TEXT("1"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.Mobile.DisableVertexFog"), TEXT("False"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.Shadow.CSM.MaxMobileCascades"), TEXT("1"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.MobileMSAA"), TEXT("4"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.Mobile.UseLegacyShadingModel"), TEXT("False"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.Mobile.AllowDitheredLODTransition"), TEXT("False"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.Mobile.AllowSoftwareOcclusion"), TEXT("True"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.DiscardUnusedQuality"), TEXT("False"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.AllowOcclusionQueries"), TEXT("True"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.MinScreenRadiusForLights"), TEXT("0.030000"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.MinScreenRadiusForDepthPrepass"), TEXT("0.030000"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.MinScreenRadiusForCSMDepth"), TEXT("0.010000"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.PrecomputedVisibilityWarning"), TEXT("True"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.TextureStreaming"), TEXT("True"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("Compat.UseDXT5NormalMaps"), TEXT("False"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.VirtualTextures"), TEXT("False"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.VirtualTexturedLightmaps"), TEXT("False"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.VT.TileSize"), TEXT("128"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.VT.TileBorderSize"), TEXT("4"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.vt.FeedbackFactor"), TEXT("16"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.VT.EnableCompressZlib"), TEXT("True"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.VT.EnableCompressCrunch"), TEXT("False"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.ClearCoatNormal"), TEXT("False"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.AnisotropicBRDF"), TEXT("False"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.ReflectionCaptureResolution"), TEXT("128"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.ReflectionEnvironmentLightmapMixBasedOnRoughness"), TEXT("True"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.ForwardShading"), TEXT("True"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.VertexFoggingForOpaque"), TEXT("True"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.AllowStaticLighting"), TEXT("True"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.NormalMapsForStaticLighting"), TEXT("False"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.GenerateMeshDistanceFields"), TEXT("False"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.DistanceFieldBuild.EightBit"), TEXT("False"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.GenerateLandscapeGIData"), TEXT("False"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.DistanceFieldBuild.Compress"), TEXT("False"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.TessellationAdaptivePixelsPerTriangle"), TEXT("48.000000"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.SeparateTranslucency"), TEXT("False"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.TranslucentSortPolicy"), TEXT("0"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("TranslucentSortAxis"), TEXT("(X=0.000000,Y=-1.000000,Z=0.000000)"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.CustomDepth"), TEXT("0"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.CustomDepthTemporalAAJitter"), TEXT("False"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.PostProcessing.PropagateAlpha"), TEXT("0"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.DefaultFeature.Bloom"), TEXT("True"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.DefaultFeature.AmbientOcclusion"), TEXT("False"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.DefaultFeature.AmbientOcclusionStaticFraction"), TEXT("False"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.DefaultFeature.AutoExposure"), TEXT("False"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.DefaultFeature.AutoExposure.Method"), TEXT("0"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.DefaultFeature.AutoExposure.Bias"), TEXT("1.000000"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.DefaultFeature.AutoExposure.ExtendDefaultLuminanceRange"), TEXT("True"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.UsePreExposure"), TEXT("True"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.EyeAdaptation.EditorOnly"), TEXT("False"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.DefaultFeature.MotionBlur"), TEXT("False"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.DefaultFeature.LensFlare"), TEXT("False"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.TemporalAA.Upsampling"), TEXT("False"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.SSGI.Enable"), TEXT("False"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.DefaultFeature.AntiAliasing"), TEXT("3"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.DefaultFeature.LightUnits"), TEXT("1"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.DefaultBackBufferPixelFormat"), TEXT("4"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.Shadow.UnbuiltPreviewInGame"), TEXT("False"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.StencilForLODDither"), TEXT("False"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.EarlyZPass"), TEXT("3"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.EarlyZPassOnlyMaterialMasking"), TEXT("False"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.DBuffer"), TEXT("True"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.ClearSceneMethod"), TEXT("1"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.BasePassOutputsVelocity"), TEXT("False"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.VertexDeformationOutputsVelocity"), TEXT("False"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.SelectiveBasePassOutputs"), TEXT("False"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("bDefaultParticleCutouts"), TEXT("False"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("fx.GPUSimulationTextureSizeX"), TEXT("1024"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("fx.GPUSimulationTextureSizeY"), TEXT("1024"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.AllowGlobalClipPlane"), TEXT("False"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.GBufferFormat"), TEXT("1"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.MorphTarget.Mode"), TEXT("True"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.GPUCrashDebugging"), TEXT("False"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("vr.InstancedStereo"), TEXT("True"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.MobileHDR"), TEXT("False"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("vr.MobileMultiView"), TEXT("True"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.Mobile.UseHWsRGBEncoding"), TEXT("True"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("vr.RoundRobinOcclusion"), TEXT("True"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("vr.ODSCapture"), TEXT("False"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.MeshStreaming"), TEXT("False"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.WireframeCullThreshold"), TEXT("5.000000"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.RayTracing"), TEXT("False"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.RayTracing.UseTextureLod"), TEXT("False"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.SupportStationarySkylight"), TEXT("True"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.SupportLowQualityLightmaps"), TEXT("True"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.SupportPointLightWholeSceneShadows"), TEXT("False"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.SupportAtmosphericFog"), TEXT("True"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.SupportSkyAtmosphere"), TEXT("False"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.SupportSkyAtmosphereAffectsHeightFog"), TEXT("False"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.SkinCache.CompileShaders"), TEXT("False"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.SkinCache.DefaultBehavior"), TEXT("1"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.SkinCache.SceneMemoryLimitInMB"), TEXT("128.000000"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.Mobile.EnableStaticAndCSMShadowReceivers"), TEXT("True"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.Mobile.EnableMovableLightCSMShaderCulling"), TEXT("True"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.Mobile.AllowDistanceFieldShadows"), TEXT("True"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.Mobile.AllowMovableDirectionalLights"), TEXT("False"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.MobileNumDynamicPointLights"), TEXT("0"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.MobileDynamicPointLightsUseStaticBranch"), TEXT("True"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.Mobile.EnableMovableSpotlights"), TEXT("False"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.GPUSkin.Support16BitBoneIndex"), TEXT("False"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.GPUSkin.Limit2BoneInfluences"), TEXT("False"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.SupportDepthOnlyIndexBuffers"), TEXT("True"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.SupportReversedIndexBuffers"), TEXT("True"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.SupportMaterialLayers"), TEXT("False"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.LightPropagationVolume"), TEXT("False"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.AntiAliasingMethod"), TEXT("3"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("vr.VRS.HMDFixedFoveationLevel"), TEXT("2"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.Nanite.ProjectEnabled"), TEXT("False"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("vr.VRS.HMDFixedFoveationDynamic"), TEXT("False"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.Mobile.AntiAliasing"), TEXT("3"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.MSAACount"), TEXT("4"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("vr.SupportMobileSpaceWarp"), TEXT("True"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.ScreenPercentage.Default.VR.Mode"), TEXT("0"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.ScreenPercentage.Default.Desktop.Mode"), TEXT("0"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.Shadow.CSMCaching"), TEXT("True"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("xr.VRS.FoveationLevel"), TEXT("0"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("xr.VRS.DynamicFoveation"), TEXT("False"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.SupportLocalFogVolumes"), TEXT("False"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.Mobile.ScreenSpaceReflections"), TEXT("False"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.Mobile.SupportsGen4TAA"), TEXT("False"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/Engine.RendererSettings"), TEXT("r.Mobile.FloatPrecisionMode"), TEXT("2"), ConfigFilePath);


        //Android Settings
        GConfig->SetString(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("StoreVersion"), TEXT("1"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("StoreVersionOffsetArm64"), TEXT("0"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("StoreVersionOffsetX8664"), TEXT("0"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("VersionDisplayName"), TEXT("0.1"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("MinSDKVersion"), TEXT("32"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("TargetSDKVersion"), TEXT("32"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("InstallLocation"), TEXT("InternalOnly"), ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("bEnableLint"), false, ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("bPackageDataInsideApk"), false, ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("bCreateAllPlatformsInstall"), false, ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("bDisableVerifyOBBOnStartUp"), false, ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("bForceSmallOBBFiles"), false, ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("bAllowLargeOBBFiles"), true, ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("bAllowPatchOBBFile"), false, ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("bAllowOverflowOBBFiles"), false, ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("bUseExternalFilesDir"), true, ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("bPublicLogFiles"), true, ConfigFilePath);
        GConfig->SetString(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("Orientation"), TEXT("Landscape"), ConfigFilePath);
        GConfig->SetFloat(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("MaxAspectRatio"), 2.1f, ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("bUseDisplayCutout"), false, ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("bRestoreNotificationsOnReboot"), false, ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("bFullScreen"), true, ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("bEnableNewKeyboard"), true, ConfigFilePath);
        GConfig->SetString(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("DepthBufferPreference"), TEXT("Default"), ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("bValidateTextureFormats"), true, ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("bForceCompressNativeLibs"), false, ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("bEnableAdvancedBinaryCompression"), false, ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("bEnableBundle"), false, ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("bEnableUniversalAPK"), false, ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("bBundleABISplit"), true, ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("bBundleLanguageSplit"), true, ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("bBundleDensitySplit"), true, ConfigFilePath);
        GConfig->SetString(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("ExtraApplicationSettings"), TEXT(""), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("ExtraActivitySettings"), TEXT(""), ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("bAndroidVoiceEnabled"), true, ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("bEnableMulticastSupport"), false, ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("bRemoveOSIG"), false, ConfigFilePath);
        GConfig->SetString(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("KeyStore"), TEXT(""), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("KeyAlias"), TEXT(""), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("KeyStorePassword"), TEXT(""), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("KeyPassword"), TEXT(""), ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("bBuildForArm64"), true, ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("bBuildForX8664"), false, ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("bBuildForES31"), false, ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("bSupportsVulkan"), true, ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("bSupportsVulkanSM5"), false, ConfigFilePath);
        GConfig->SetString(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("DebugVulkanLayerDirectory"), TEXT("(Path=\"\")"), ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("bAndroidOpenGLSupportsBackbufferSampling"), false, ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("bDetectVulkanByDefault"), true, ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("bBuildWithHiddenSymbolVisibility"), false, ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("bDisableStackProtector"), false, ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("bDisableLibCppSharedDependencyValidation"), false, ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("bSaveSymbols"), false, ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("bStripShaderReflection"), true, ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("bEnableGooglePlaySupport"), false, ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("bUseGetAccounts"), false, ConfigFilePath);
        GConfig->SetString(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("GamesAppID"), TEXT(""), ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("bEnableSnapshots"), false, ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("bSupportAdMob"), true, ConfigFilePath);
        GConfig->SetString(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("AdMobAppID"), TEXT(""), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("TagForChildDirectedTreatment"), TEXT("TAG_FOR_CHILD_DIRECTED_TREATMENT_UNSPECIFIED"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("TagForUnderAgeOfConsent"), TEXT("TAG_FOR_UNDER_AGE_OF_CONSENT_UNSPECIFIED"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("MaxAdContentRating"), TEXT("MAX_AD_CONTENT_RATING_G"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("AdMobAdUnitID"), TEXT(""), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("GooglePlayLicenseKey"), TEXT(""), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("GCMClientSenderID"), TEXT(""), ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("bShowLaunchImage"), true, ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("bAllowIMU"), true, ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("bAllowControllers"), true, ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("bBlockAndroidKeysOnControllers"), false, ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("bControllersBlockDeviceFeedback"), false, ConfigFilePath);
        GConfig->SetString(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("AndroidAudio"), TEXT("Default"), ConfigFilePath);
        GConfig->SetInt(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("AudioSampleRate"), 44100, ConfigFilePath);
        GConfig->SetInt(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("AudioCallbackBufferFrameSize"), 1024, ConfigFilePath);
        GConfig->SetInt(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("AudioNumBuffersToEnqueue"), 4, ConfigFilePath);
        GConfig->SetInt(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("AudioMaxChannels"), 0, ConfigFilePath);
        GConfig->SetInt(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("AudioNumSourceWorkers"), 0, ConfigFilePath);
        GConfig->SetString(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("SpatializationPlugin"), TEXT("Built-in Spatialization"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("SourceDataOverridePlugin"), TEXT(""), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("ReverbPlugin"), TEXT(""), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("OcclusionPlugin"), TEXT(""), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("CompressionOverrides"), TEXT("(bOverrideCompressionTimes=False,DurationThreshold=5.000000,MaxNumRandomBranches=0,SoundCueQualityIndex=0)"), ConfigFilePath);
        GConfig->SetInt(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("CacheSizeKB"), 0, ConfigFilePath);
        GConfig->SetInt(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("MaxChunkSizeOverrideKB"), 0, ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("bResampleForDevice"), false, ConfigFilePath);
        GConfig->SetInt(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("SoundCueCookQualityIndex"), -1, ConfigFilePath);
        GConfig->SetFloat(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("MaxSampleRate"), 0.0f, ConfigFilePath);
        GConfig->SetFloat(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("HighSampleRate"), 0.0f, ConfigFilePath);
        GConfig->SetFloat(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("MedSampleRate"), 0.0f, ConfigFilePath);
        GConfig->SetFloat(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("LowSampleRate"), 0.0f, ConfigFilePath);
        GConfig->SetFloat(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("MinSampleRate"), 0.0f, ConfigFilePath);
        GConfig->SetFloat(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("CompressionQualityModifier"), 0.0f, ConfigFilePath);
        GConfig->SetFloat(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("AutoStreamingThreshold"), 0.0f, ConfigFilePath);
        GConfig->SetString(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("AndroidGraphicsDebugger"), TEXT("None"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("MaliGraphicsDebuggerPath"), TEXT("(Path=\"\")"), ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("bEnableMaliPerfCounters"), false, ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("bMultiTargetFormat_ETC2"), true, ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("bMultiTargetFormat_DXT"), true, ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("bMultiTargetFormat_ASTC"), true, ConfigFilePath);
        GConfig->SetFloat(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("TextureFormatPriority_ETC2"), 0.2f, ConfigFilePath);
        GConfig->SetFloat(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("TextureFormatPriority_DXT"), 0.6f, ConfigFilePath);
        GConfig->SetFloat(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("TextureFormatPriority_ASTC"), 0.9f, ConfigFilePath);
        GConfig->SetString(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("SDKAPILevelOverride"), TEXT(""), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("NDKAPILevelOverride"), TEXT(""), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("BuildToolsOverride"), TEXT(""), ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("bStreamLandscapeMeshLODs"), false, ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/AndroidRuntimeSettings.AndroidRuntimeSettings"), TEXT("bEnableDomStorage"), false, ConfigFilePath);



        const FString Section = TEXT("/Script/Engine.CollisionProfile");
        const FString Key = TEXT("+DefaultChannelResponses");

        TArray<FString> NewResponses = {
            TEXT("(Channel=ECC_GameTraceChannel1,DefaultResponse=ECR_Block,bTraceType=False,bStaticObject=False,Name=\"VRHands\")"),
            TEXT("(Channel=ECC_GameTraceChannel4,DefaultResponse=ECR_Block,bTraceType=False,bStaticObject=False,Name=\"VRPhysicsPawn\")"),
            TEXT("(Channel=ECC_GameTraceChannel6,DefaultResponse=ECR_Ignore,bTraceType=False,bStaticObject=False,Name=\"HiddenVRCollision\")"),
            TEXT("(Channel=ECC_GameTraceChannel7,DefaultResponse=ECR_Ignore,bTraceType=True,bStaticObject=False,Name=\"HeadVisibility\")"),
            TEXT("(Channel=ECC_GameTraceChannel8,DefaultResponse=ECR_Block,bTraceType=True,bStaticObject=False,Name=\"ItemSpawner\")"),
            TEXT("(Channel=ECC_GameTraceChannel9,DefaultResponse=ECR_Ignore,bTraceType=True,bStaticObject=False,Name=\"UIWidget\")"),
            TEXT("(Channel=ECC_GameTraceChannel10,DefaultResponse=ECR_Block,bTraceType=False,bStaticObject=False,Name=\"Enemy\")"),
            TEXT("(Channel=ECC_GameTraceChannel13,DefaultResponse=ECR_Block,bTraceType=False,bStaticObject=False,Name=\"Teller\")")
        };


        GConfig->SetArray(*Section, *Key, NewResponses, ConfigFilePath);

        // save
        GConfig->Flush(false, ConfigFilePath);
    }

    ConfigFilePath = FPaths::Combine(FPaths::ProjectConfigDir(), TEXT("DefaultGame.ini"));

    if (FPlatformFileManager::Get().GetPlatformFile().FileExists(*ConfigFilePath))
    {
        GConfig->LoadFile(ConfigFilePath);

        GConfig->SetString(TEXT("/Script/UnrealEd.ProjectPackagingSettings"), TEXT("Build"), TEXT("IfProjectHasCode"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/UnrealEd.ProjectPackagingSettings"), TEXT("BuildConfiguration"), TEXT("PPBC_Shipping"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/UnrealEd.ProjectPackagingSettings"), TEXT("BuildTarget"), TEXT(""), ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/UnrealEd.ProjectPackagingSettings"), TEXT("FullRebuild"), true, ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/UnrealEd.ProjectPackagingSettings"), TEXT("ForDistribution"), false, ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/UnrealEd.ProjectPackagingSettings"), TEXT("IncludeDebugFiles"), false, ConfigFilePath);
        GConfig->SetString(TEXT("/Script/UnrealEd.ProjectPackagingSettings"), TEXT("BlueprintNativizationMethod"), TEXT("Disabled"), ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/UnrealEd.ProjectPackagingSettings"), TEXT("bIncludeNativizedAssetsInProjectGeneration"), false, ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/UnrealEd.ProjectPackagingSettings"), TEXT("bExcludeMonolithicEngineHeadersInNativizedCode"), false, ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/UnrealEd.ProjectPackagingSettings"), TEXT("UsePakFile"), true, ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/UnrealEd.ProjectPackagingSettings"), TEXT("bUseIoStore"), false, ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/UnrealEd.ProjectPackagingSettings"), TEXT("bUseZenStore"), false, ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/UnrealEd.ProjectPackagingSettings"), TEXT("bMakeBinaryConfig"), false, ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/UnrealEd.ProjectPackagingSettings"), TEXT("bGenerateChunks"), true, ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/UnrealEd.ProjectPackagingSettings"), TEXT("bGenerateNoChunks"), false, ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/UnrealEd.ProjectPackagingSettings"), TEXT("bChunkHardReferencesOnly"), false, ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/UnrealEd.ProjectPackagingSettings"), TEXT("bForceOneChunkPerFile"), false, ConfigFilePath);
        GConfig->SetInt(TEXT("/Script/UnrealEd.ProjectPackagingSettings"), TEXT("MaxChunkSize"), 0, ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/UnrealEd.ProjectPackagingSettings"), TEXT("bBuildHttpChunkInstallData"), false, ConfigFilePath);
        GConfig->SetString(TEXT("/Script/UnrealEd.ProjectPackagingSettings"), TEXT("HttpChunkInstallDataDirectory"), TEXT("(Path="")"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/UnrealEd.ProjectPackagingSettings"), TEXT("WriteBackMetadataToAssetRegistry"), TEXT("Disabled"), ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/UnrealEd.ProjectPackagingSettings"), TEXT("bCompressed"), true, ConfigFilePath);
        GConfig->SetString(TEXT("/Script/UnrealEd.ProjectPackagingSettings"), TEXT("PackageCompressionFormat"), TEXT("Oodle"), ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/UnrealEd.ProjectPackagingSettings"), TEXT("bForceUseProjectCompressionFormatIgnoreHardwareOverride"), false, ConfigFilePath);
        GConfig->SetString(TEXT("/Script/UnrealEd.ProjectPackagingSettings"), TEXT("PackageAdditionalCompressionOptions"), TEXT(""), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/UnrealEd.ProjectPackagingSettings"), TEXT("PackageCompressionMethod"), TEXT("Kraken"), ConfigFilePath);
        GConfig->SetInt(TEXT("/Script/UnrealEd.ProjectPackagingSettings"), TEXT("PackageCompressionLevel_DebugDevelopment"), 4, ConfigFilePath);
        GConfig->SetInt(TEXT("/Script/UnrealEd.ProjectPackagingSettings"), TEXT("PackageCompressionLevel_TestShipping"), 5, ConfigFilePath);
        GConfig->SetInt(TEXT("/Script/UnrealEd.ProjectPackagingSettings"), TEXT("PackageCompressionLevel_Distribution"), 7, ConfigFilePath);
        GConfig->SetInt(TEXT("/Script/UnrealEd.ProjectPackagingSettings"), TEXT("PackageCompressionMinBytesSaved"), 1024, ConfigFilePath);
        GConfig->SetInt(TEXT("/Script/UnrealEd.ProjectPackagingSettings"), TEXT("PackageCompressionMinPercentSaved"), 5, ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/UnrealEd.ProjectPackagingSettings"), TEXT("bPackageCompressionEnableDDC"), false, ConfigFilePath);
        GConfig->SetInt(TEXT("/Script/UnrealEd.ProjectPackagingSettings"), TEXT("PackageCompressionMinSizeToConsiderDDC"), 0, ConfigFilePath);
        GConfig->SetString(TEXT("/Script/UnrealEd.ProjectPackagingSettings"), TEXT("HttpChunkInstallDataVersion"), TEXT(""), ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/UnrealEd.ProjectPackagingSettings"), TEXT("IncludePrerequisites"), true, ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/UnrealEd.ProjectPackagingSettings"), TEXT("IncludeAppLocalPrerequisites"), false, ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/UnrealEd.ProjectPackagingSettings"), TEXT("bShareMaterialShaderCode"), false, ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/UnrealEd.ProjectPackagingSettings"), TEXT("bDeterministicShaderCodeOrder"), false, ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/UnrealEd.ProjectPackagingSettings"), TEXT("bSharedMaterialNativeLibraries"), true, ConfigFilePath);
        GConfig->SetString(TEXT("/Script/UnrealEd.ProjectPackagingSettings"), TEXT("ApplocalPrerequisitesDirectory"), TEXT("(Path="")"), ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/UnrealEd.ProjectPackagingSettings"), TEXT("IncludeCrashReporter"), false, ConfigFilePath);
        GConfig->SetString(TEXT("/Script/UnrealEd.ProjectPackagingSettings"), TEXT("InternationalizationPreset"), TEXT("English"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/UnrealEd.ProjectPackagingSettings"), TEXT("-CulturesToStage"), TEXT("en"), ConfigFilePath);
        GConfig->SetString(TEXT("/Script/UnrealEd.ProjectPackagingSettings"), TEXT("+CulturesToStage"), TEXT("en"), ConfigFilePath);
        GConfig->SetInt(TEXT("/Script/UnrealEd.ProjectPackagingSettings"), TEXT("LocalizationTargetCatchAllChunkId"), 0, ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/UnrealEd.ProjectPackagingSettings"), TEXT("bCookAll"), true, ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/UnrealEd.ProjectPackagingSettings"), TEXT("bCookMapsOnly"), false, ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/UnrealEd.ProjectPackagingSettings"), TEXT("bSkipEditorContent"), true, ConfigFilePath);
        GConfig->SetBool(TEXT("/Script/UnrealEd.ProjectPackagingSettings"), TEXT("bSkipMovies"), false, ConfigFilePath);


        FString Section = TEXT("/Script/UnrealEd.CookerSettings");
        FString Key = TEXT("+DirectoriesToNeverCook");
        FString Value = TEXT("(Path=\"/DOWNSHOT_SDK\")");
        GConfig->SetString(*Section, *Key, *Value, ConfigFilePath);

        GConfig->Flush(false, ConfigFilePath);

    }



    DisableLiveCoding();

    FString UProjectFilePath = FPaths::ConvertRelativePathToFull(FPaths::GetProjectFilePath());
    TArray<FString> PluginsToDisable = { "OpenXR", "XRBase", "OpenXREyeTracker", "OpenXRHandTracking", "SteamVR", "OculusPlatform", "OculusXR" };

    DisablePluginsInUProject(UProjectFilePath, PluginsToDisable);
}

static FString GetSDKPluginBaseDir()
{
    const TSharedPtr<IPlugin> Plugin = IPluginManager::Get().FindPlugin(TEXT("DOWNSHOT_SDK"));
    if (!Plugin.IsValid())
    {
        UE_LOG(LogTemp, Error, TEXT("SDK path finding issues"));
        return FString();
    }
    return FPaths::ConvertRelativePathToFull(Plugin->GetBaseDir());
}

void USDKFunctionCalls::CreateModFolder(const FString& Name)
{

    FString ContentDir = FPaths::ProjectContentDir();


    FString NewFolderPath = FPaths::Combine(ContentDir, Name);


    IPlatformFile& PlatformFile = FPlatformFileManager::Get().GetPlatformFile();

    if (!PlatformFile.DirectoryExists(*NewFolderPath))
    {
        PlatformFile.CreateDirectory(*NewFolderPath);
    }

    NewFolderPath = FPaths::Combine(ContentDir, Name, TEXT("Maps"));
    if (!PlatformFile.DirectoryExists(*NewFolderPath))
    {
        PlatformFile.CreateDirectory(*NewFolderPath);
    }

    NewFolderPath = FPaths::Combine(ContentDir, Name, TEXT("Spawnables"));
    if (!PlatformFile.DirectoryExists(*NewFolderPath))
    {
        PlatformFile.CreateDirectory(*NewFolderPath);
    }

    NewFolderPath = FPaths::Combine(ContentDir, Name, TEXT("Icons"));
    if (!PlatformFile.DirectoryExists(*NewFolderPath))
    {
        PlatformFile.CreateDirectory(*NewFolderPath);
    }

    NewFolderPath = FPaths::Combine(ContentDir, Name, TEXT("Automatic"));
    if (!PlatformFile.DirectoryExists(*NewFolderPath))
    {
        PlatformFile.CreateDirectory(*NewFolderPath);
    }
}

bool USDKFunctionCalls::WriteConfigValue(const FString& Value, const FString& Key)
{

    FString ConfigFilePath = FPaths::Combine(FPaths::ProjectConfigDir(), TEXT("DefaultEngine.ini"));


    if (FPlatformFileManager::Get().GetPlatformFile().FileExists(*ConfigFilePath))
    {
        GConfig->LoadFile(ConfigFilePath);

        GConfig->SetString(TEXT("/Script/DOWNSHOT_SDK.Settings"), *Key, *Value, ConfigFilePath);

        GConfig->Flush(false, ConfigFilePath);

        return true;
    }
    else
    {
        return false;
    }

}

bool USDKFunctionCalls::IsConfiguredCorrectly()
{
    FString ConfigFilePath = FPaths::Combine(FPaths::ProjectConfigDir(), TEXT("DefaultEngine.ini"));
    FString Section = "/Script/DOWNSHOT_SDK.Settings";
    FString RetrievedValue;
    GConfig->GetString(*Section, TEXT("ModName"), RetrievedValue, ConfigFilePath);

    if (RetrievedValue.IsEmpty())
    {
        return false;
    }
    FString ContentDir = FPaths::ProjectContentDir();

    FString NewFolderPath = FPaths::Combine(ContentDir, RetrievedValue);

    IPlatformFile& PlatformFile = FPlatformFileManager::Get().GetPlatformFile();

    if (!PlatformFile.DirectoryExists(*NewFolderPath))
    {
        return false;
    }

    NewFolderPath = FPaths::Combine(NewFolderPath, TEXT("Maps"));

    if (!PlatformFile.DirectoryExists(*NewFolderPath))
    {
        return false;
    }

    return true;
}

FString USDKFunctionCalls::ReadConfigValue(const FString& Key)
{
    FString ConfigFilePath = FPaths::Combine(FPaths::ProjectConfigDir(), TEXT("DefaultEngine.ini"));
    FString Section = "/Script/DOWNSHOT_SDK.Settings";
    FString RetrievedValue;
    GConfig->GetString(*Section, *Key, RetrievedValue, ConfigFilePath);

    if (!RetrievedValue.IsEmpty())
    {
        return RetrievedValue;
    }
    else
    {
        return "Error";
    }

}

FString USDKFunctionCalls::GetModArchiveFolder()
{
    FString ModBuildFolder = FPaths::ConvertRelativePathToFull(FPaths::Combine(FPaths::ProjectIntermediateDir(), TEXT("CompiledMods")));

    IPlatformFile& PlatformFile = FPlatformFileManager::Get().GetPlatformFile();

    if (!PlatformFile.DirectoryExists(*ModBuildFolder))
    {
        PlatformFile.CreateDirectory(*ModBuildFolder);
    }
    return ModBuildFolder;
}

FString USDKFunctionCalls::GetModPakFolder()
{
    FString ModBuildFolder = FPaths::ConvertRelativePathToFull(FPaths::Combine(FPaths::ProjectIntermediateDir(), TEXT("IntermediateMods/PakAssets")));

    IPlatformFile& PlatformFile = FPlatformFileManager::Get().GetPlatformFile();

    if (!PlatformFile.DirectoryExists(*ModBuildFolder))
    {
        PlatformFile.CreateDirectory(*ModBuildFolder);
    }
    return ModBuildFolder;
}

FString USDKFunctionCalls::GetModIntermidateFolder()
{
    FString ModBuildFolder = FPaths::ConvertRelativePathToFull(FPaths::Combine(FPaths::ProjectIntermediateDir(), TEXT("IntermediateMods")));

    IPlatformFile& PlatformFile = FPlatformFileManager::Get().GetPlatformFile();

    if (!PlatformFile.DirectoryExists(*ModBuildFolder))
    {
        PlatformFile.CreateDirectory(*ModBuildFolder);
    }
    return ModBuildFolder;
}

void USDKFunctionCalls::DeleteFolderIfExists(const FString& FolderPath)
{
    IPlatformFile& PlatformFile = FPlatformFileManager::Get().GetPlatformFile();

    if (PlatformFile.DirectoryExists(*FolderPath))
    {
        if (PlatformFile.DeleteDirectoryRecursively(*FolderPath))
        {
            UE_LOG(LogTemp, Log, TEXT("Successfully deleted folder: %s"), *FolderPath);
        }
        else
        {
            UE_LOG(LogTemp, Error, TEXT("Failed to delete folder: %s"), *FolderPath);
        }
    }
}

bool USDKFunctionCalls::TryGetADBPath(FString& Path)
{
    TArray<FString> PotentialPaths;

    FString AppData = FPlatformMisc::GetEnvironmentVariable(TEXT("APPDATA"));
    FString LocalAppData = FPlatformMisc::GetEnvironmentVariable(TEXT("LOCALAPPDATA"));
    FString AndroidHome = FPlatformMisc::GetEnvironmentVariable(TEXT("ANDROID_HOME"));
    FString ProgramFiles = FPlatformMisc::GetEnvironmentVariable(TEXT("PROGRAMFILES"));

    if (!AppData.IsEmpty()) PotentialPaths.Add(FPaths::Combine(AppData, TEXT("SideQuest"), TEXT("platform-tools"), TEXT("adb.exe")));
    if (!LocalAppData.IsEmpty()) PotentialPaths.Add(FPaths::Combine(LocalAppData, TEXT("Android"), TEXT("Sdk"), TEXT("platform-tools"), TEXT("adb.exe")));
    if (!AndroidHome.IsEmpty()) PotentialPaths.Add(FPaths::Combine(AndroidHome, TEXT("platform-tools"), TEXT("adb.exe")));
    if (!ProgramFiles.IsEmpty()) PotentialPaths.Add(FPaths::Combine(ProgramFiles, TEXT("Oculus Developer Hub"), TEXT("resources"), TEXT("bin"), TEXT("adb.exe")));

    for (auto PathToCheck : PotentialPaths)
    {
        if (FPaths::FileExists(PathToCheck))
        {
            FString FoundPath = PathToCheck;
            FPaths::MakeStandardFilename(FoundPath);
            Path = FoundPath;
            return true;
        }
    }
    return false;
}

#include "LevelEditorSubsystem.h"
void USDKFunctionCalls::OpenIconWorld()
{
    FEditorFileUtils::SaveDirtyPackages(true, true, true);

    if (GEditor)
    {
        if (UWorld* EditorWorld = GEditor->GetEditorWorldContext().World())
        {
            if (EditorWorld->GetPackage()->GetName() == TEXT("/DOWNSHOT_SDK/Editor/IconCreation/IconMaker")) return;
        }
        if (ULevelEditorSubsystem* LevelSubsystem = GEditor->GetEditorSubsystem<ULevelEditorSubsystem>())
        {
            LevelSubsystem->LoadLevel("/DOWNSHOT_SDK/Editor/IconCreation/IconMaker.IconMaker");
        }
    }
}

void USDKFunctionCalls::PackageAllAssets(const FString& ModName, int Platform, bool Debug)
{
    CookInProgress = false;
    FString PlatformFolder;
    FString PlatformFlavor;
    if (Platform == 1)
    {
        PlatformFolder = "Android";
    }
    else
    {
        PlatformFolder = "Windows";
    }
    if (Platform == 1)
    {
        PlatformFlavor = "Android_ASTC";
    }
    else
    {
        PlatformFlavor = "Windows";
    }
    FString UnrealPakPath = FPaths::ConvertRelativePathToFull(FPaths::Combine(FPaths::EngineDir(), TEXT("Binaries/Win64/UnrealPak.exe")));
    FString ProjectName = FApp::GetProjectName();
    FString ProjectFilePath = FPaths::ConvertRelativePathToFull(FPaths::GetProjectFilePath());
    FString CookedDir = FPaths::ConvertRelativePathToFull(FPaths::Combine(FPaths::ProjectSavedDir(), TEXT("Cooked"), PlatformFlavor, ProjectName, TEXT("Content"), ModName));
    FString PakOutputDir = FPaths::ConvertRelativePathToFull(FPaths::Combine(GetModPakFolder(), PlatformFolder, ModName));
    FString PakFileName = FPaths::Combine(PakOutputDir, ModName + TEXT(".pak"));
    FString ResponseFileName = FPaths::Combine(GetModIntermidateFolder(), TEXT("ResponseFile.txt"));
    FString PakCommandsFileName = FPaths::Combine(GetModIntermidateFolder(), TEXT("PakCommands.txt"));

    IPlatformFile& PlatformFile = FPlatformFileManager::Get().GetPlatformFile();
    if (!PlatformFile.DirectoryExists(*PakOutputDir))
    {
        PlatformFile.CreateDirectory(*PakOutputDir);
    }
    else
    {
        DeleteFolderIfExists(*PakOutputDir);
    }


    FString MountPoint = TEXT("../../../") + ProjectName + TEXT("/Content/") + ModName + TEXT("/");
    TArray<FString> FilesToPack;
    PlatformFile.FindFilesRecursively(FilesToPack, *CookedDir, NULL);
    FString NumAssetsInCookedDir = FString::FromInt(FilesToPack.Num());

    if (NumAssetsInCookedDir.Equals("0"))
    {
        UFunction* Function = this->FindFunction(FName("Error"));

        if (Function)
        {
            struct FFunctionParams { int32 ErrorCode; };

            FFunctionParams Params;
            Params.ErrorCode = 101;

            this->ProcessEvent(Function, &Params);
        }

        return;
    }

    UE_LOG(LogTemp, Log, TEXT("Using cooked assets in folder: %s"), *CookedDir);
    UE_LOG(LogTemp, Log, TEXT("Assets found: %s"), *NumAssetsInCookedDir);


    FStringBuilderBase ResponseFileContent;
    for (const FString& FilePath : FilesToPack)
    {
        FString RelativePath = FilePath;
        FPaths::MakePathRelativeTo(RelativePath, *CookedDir);
        ResponseFileContent.Appendf(TEXT("\"%s\" \"%s\" -compress\n"), *FilePath, *(TEXT("../../../") + ProjectName + TEXT("/Content/") + RelativePath));
    }

    // Allow physiques to be packaged as well, made for Retro Storm's physique plugin system. May be removed in the future.
    FString PhysiqueCookedDir = FPaths::ConvertRelativePathToFull(FPaths::Combine(FPaths::ProjectSavedDir(), TEXT("Cooked"), PlatformFlavor, ProjectName, "Content", "Core", "Realitas", "Physiques"));
    FilesToPack.Empty();
    PlatformFile.FindFilesRecursively(FilesToPack, *PhysiqueCookedDir, NULL);
    for (const FString& FilePath : FilesToPack)
    {
        FString RelativePath = FilePath;
        FPaths::MakePathRelativeTo(RelativePath, *PhysiqueCookedDir);
        ResponseFileContent.Appendf(TEXT("\"%s\" \"%s\" -compress\n"), *FilePath, *(TEXT("../../../") + ProjectName + TEXT("/Content/Core/Realitas/") + RelativePath));
    }


    FFileHelper::SaveStringToFile(ResponseFileContent.ToString(), *ResponseFileName);

    FString PakCommands = FString::Printf(TEXT("\"%s\" -create=\"%s\""), *PakFileName, *ResponseFileName);
    FFileHelper::SaveStringToFile(*PakCommands, *PakCommandsFileName);

    //FString CommandLine = FString::Printf(TEXT("\"%s\" -Create=\"%s\" -compress -compressionformat=oodle"), *PakFileName, *ResponseFileName);
    //FString CommandLine = FString::Printf(TEXT("\"%s\" -compress -compressionformat=oodle -compresslevel=5 -compressmethod=Kraken -abslog  -platform=\"%s\" -CreateMultiple=\"%s\""), *ProjectFilePath, *PlatformFolder, *PakCommandsFileName);


    const FString PakLog = FPaths::Combine(GetModIntermidateFolder(), TEXT("PakOutput.log"));
    IFileManager::Get().Delete(*PakLog);

    FString CommandLine = FString::Printf(TEXT("\"%s\" -compress -compressionformat=oodle -compresslevel=5 -compressmethod=Kraken -platform=\"%s\" -CreateMultiple=\"%s\" -abslog=\"%s\""), *ProjectFilePath, *PlatformFolder, *PakCommandsFileName, *PakLog);
    if (Debug) OpenLogTailWindow(PakLog, TEXT("Packaging Mod"));

    void* ReadPipe = nullptr;
    void* WritePipe = nullptr;
    FPlatformProcess::CreatePipe(ReadPipe, WritePipe);

    UE_LOG(LogTemp, Log, TEXT("Executing command: %s %s"), *UnrealPakPath, *CommandLine);

    TSharedPtr<FProcHandle> ProcHandle = MakeShareable(new FProcHandle(FPlatformProcess::CreateProc(
        *UnrealPakPath,
        *CommandLine,
        true,
        true,
        true,
        nullptr,
        0,
        nullptr,
        WritePipe,
        ReadPipe
    )));

    if (ProcHandle->IsValid())
    {
        auto ReadPipeCopy = ReadPipe;
        auto WritePipeCopy = WritePipe;

        AsyncTask(ENamedThreads::AnyBackgroundThreadNormalTask, [ProcHandle, ReadPipeCopy, WritePipeCopy, ModName, PlatformFolder, this]()
            {
                while (FPlatformProcess::IsProcRunning(*ProcHandle))
                {
                    FPlatformProcess::ReadPipe(ReadPipeCopy);
                    FPlatformProcess::Sleep(1.0f);
                }
                FPlatformProcess::ReadPipe(ReadPipeCopy);
                FPlatformProcess::CloseProc(*ProcHandle);
                FPlatformProcess::ClosePipe(ReadPipeCopy, WritePipeCopy);
                TArray<FString> Tags = { };
                FinishCompile(ModName, PlatformFolder, Tags);
            });
    }
}

void USDKFunctionCalls::CompileMod(const FString& Name, int platform, bool Debug)
{
    if (!FEditorFileUtils::SaveDirtyPackages(true, true, true, false, false, false))
    {
        CompileInProgress = false;
        CookInProgress = false;
        return;
    }


    LastOutput = "";
    CompileInProgress = true;
    CookInProgress = true;
    FString BianaryPath = FPaths::ConvertRelativePathToFull(FPaths::Combine(FPaths::EngineDir(), TEXT("Binaries"), TEXT("Win64"), TEXT("UnrealEditor-Cmd.exe")));
    FString ProjectPath = FPaths::ConvertRelativePathToFull(FPaths::GetProjectFilePath());


    FString PlatformName;
    if (platform == 0)
    {
        PlatformName = "Windows";
    }
    else if (platform == 1)
    {
        PlatformName = "Android_ASTC";
    }
    else
    {
        PlatformName = "Windows";
    }

    FString ZipFile = FPaths::ConvertRelativePathToFull(FPaths::Combine(GetModArchiveFolder(), platform == 0 ? "Windows" : "Android", Name) + ".zip");
    IPlatformFile& PlatformFile = FPlatformFileManager::Get().GetPlatformFile();
    if (PlatformFile.FileExists(*ZipFile))
    {
        PlatformFile.DeleteFile(*ZipFile);
    }

    const FString CookLog = FPaths::Combine(GetModIntermidateFolder(), TEXT("CookOutput.log"));
    IFileManager::Get().Delete(*CookLog);

    // maybe add -unversioned
    FString CommandLineArgs = FString::Printf(TEXT("\"%s\" -run=Cook -TargetPlatform=\"%s\" -skipeditorcontent -force -unattended -abslog=\"%s\""), *ProjectPath, *PlatformName, *CookLog);
    if (Debug) OpenLogTailWindow(CookLog, TEXT("Cooking Mod"));

    UE_LOG(LogTemp, Log, TEXT("Executing command: %s %s"), *BianaryPath, *CommandLineArgs);

    void* ReadPipe = nullptr;
    void* WritePipe = nullptr;
    FPlatformProcess::CreatePipe(ReadPipe, WritePipe);

    // lie to make it think there is an android sdk installed to fix a cook failure
    FString PrevNDKRoot = FPlatformMisc::GetEnvironmentVariable(TEXT("NDKROOT"));
    bool SDKLie = (platform == 1) && PrevNDKRoot.IsEmpty();

    const FString NDKPluginDir = GetSDKPluginBaseDir();
    SDKLie = SDKLie && !NDKPluginDir.IsEmpty();

    if (SDKLie)
    {
        const FString NDK = FPaths::Combine(NDKPluginDir, TEXT("Resources"), TEXT("android-ndk-r27c"));
        FPlatformMisc::SetEnvironmentVar(TEXT("NDKROOT"), *NDK);
    }

    TSharedPtr<FProcHandle> ProcHandle = MakeShareable(new FProcHandle(FPlatformProcess::CreateProc(
        *BianaryPath,
        *CommandLineArgs,
        false,
        true,
        true,
        nullptr,
        0,
        nullptr,
        WritePipe,
        ReadPipe
    )));

    if (SDKLie)
    {
        FPlatformMisc::SetEnvironmentVar(TEXT("NDKROOT"), *PrevNDKRoot);
    }

    if (ProcHandle->IsValid())
    {
        auto ReadPipeCopy = ReadPipe;
        auto WritePipeCopy = WritePipe;

        AsyncTask(ENamedThreads::AnyBackgroundThreadNormalTask, [ProcHandle, ReadPipeCopy, WritePipeCopy, Name, platform, Debug, this]()
            {
                while (FPlatformProcess::IsProcRunning(*ProcHandle))
                {
                    FString NewOutput = FPlatformProcess::ReadPipe(ReadPipeCopy);
                    if (!NewOutput.IsEmpty() && NewOutput.Contains(" Packages Remain "))
                    {
                        AsyncTask(ENamedThreads::GameThread, [this, NewOutput]()
                            {
                                LastOutput = NewOutput;
                            });
                    }
                    FPlatformProcess::Sleep(0.1f);
                }
                FPlatformProcess::CloseProc(*ProcHandle);
                FPlatformProcess::ClosePipe(ReadPipeCopy, WritePipeCopy);
                PackageAllAssets(Name, platform, Debug);
            });
    }
}

void USDKFunctionCalls::CopyTemplateMap(const FString& ModName)
{
    const FString PluginDir = GetSDKPluginBaseDir();
    if (PluginDir.IsEmpty()) { return; }
    FString SourceFilePath = FPaths::Combine(PluginDir, TEXT("Content/Template/BasicMap.umap"));

    FString DestinationDir = FPaths::ProjectContentDir();
    FString DestinationFilePath = FPaths::Combine(DestinationDir, ModName, TEXT("Maps/Template_PleaseRename.umap"));

    IPlatformFile& PlatformFile = FPlatformFileManager::Get().GetPlatformFile();

    PlatformFile.CreateDirectoryTree(*FPaths::GetPath(DestinationFilePath));

    if (PlatformFile.CopyFile(*DestinationFilePath, *SourceFilePath))
    {
        UE_LOG(LogTemp, Log, TEXT("Map file copied successfully from %s to %s"), *SourceFilePath, *DestinationFilePath);

        FPaths::MakePathRelativeTo(DestinationDir, *FPaths::ProjectContentDir());
        FString PackagePath = FPaths::Combine(TEXT("/Game/"), ModName, TEXT("Maps/Template_PleaseRename.umap"));

        UPackage* Package = LoadPackage(nullptr, *DestinationFilePath, LOAD_None);
        if (Package)
        {
            Package->SetPackageFlags(PKG_NewlyCreated);
            Package->FullyLoad();

            FAssetRegistryModule& AssetRegistryModule = FModuleManager::LoadModuleChecked<FAssetRegistryModule>("AssetRegistry");
            AssetRegistryModule.AssetCreated(Package);

            Package->MarkPackageDirty();

            UWorld* WorldInPkg = UWorld::FindWorldInPackage(Package);

            FSavePackageArgs SaveArgs;
            SaveArgs.TopLevelFlags = RF_Public | RF_Standalone;
            SaveArgs.SaveFlags = SAVE_NoError;
            SaveArgs.Error = GWarn;

            if (UPackage::SavePackage(Package, WorldInPkg, *DestinationFilePath, SaveArgs))
            {
                UE_LOG(LogTemp, Log, TEXT("Package saved successfully at %s"), *DestinationFilePath);
            }
            else
            {
                UE_LOG(LogTemp, Error, TEXT("Failed to save the package at %s"), *DestinationFilePath);
            }
        }
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("Failed to copy map file from %s to %s"), *SourceFilePath, *DestinationFilePath);
    }
}

void USDKFunctionCalls::CopyBlankMap(const FString& ModName)
{
    const FString PluginDir = GetSDKPluginBaseDir();
    if (PluginDir.IsEmpty()) { return; }
    FString SourceFilePath = FPaths::Combine(PluginDir, TEXT("Content/Template/EmptyMap.umap"));
    FString DestinationDir = FPaths::ProjectContentDir();
    FString DestinationFilePath = FPaths::Combine(DestinationDir, ModName, TEXT("Maps/Blank_PleaseRename.umap"));

    IPlatformFile& PlatformFile = FPlatformFileManager::Get().GetPlatformFile();

    PlatformFile.CreateDirectoryTree(*FPaths::GetPath(DestinationFilePath));

    if (PlatformFile.CopyFile(*DestinationFilePath, *SourceFilePath))
    {
        UE_LOG(LogTemp, Log, TEXT("Map file copied successfully from %s to %s"), *SourceFilePath, *DestinationFilePath);

        FPaths::MakePathRelativeTo(DestinationDir, *FPaths::ProjectContentDir());
        FString PackagePath = FPaths::Combine(TEXT("/Game/"), ModName, TEXT("Maps/Blank_PleaseRename.umap"));

        UPackage* Package = LoadPackage(nullptr, *DestinationFilePath, LOAD_None);
        if (Package)
        {
            Package->SetPackageFlags(PKG_NewlyCreated);
            Package->FullyLoad();

            FAssetRegistryModule& AssetRegistryModule = FModuleManager::LoadModuleChecked<FAssetRegistryModule>("AssetRegistry");
            AssetRegistryModule.AssetCreated(Package);

            Package->MarkPackageDirty();

            UWorld* WorldInPkg = UWorld::FindWorldInPackage(Package);

            // was UPackage::SavePackage(Package, nullptr, EObjectFlags::RF_Public | EObjectFlags::RF_Standalone, *DestinationFilePath, GError, nullptr, false, true, SAVE_NoError)

            FSavePackageArgs SaveArgs;
            SaveArgs.TopLevelFlags = RF_Public | RF_Standalone;
            SaveArgs.SaveFlags = SAVE_NoError;
            SaveArgs.Error = GWarn;

            if (UPackage::SavePackage(Package, WorldInPkg, *DestinationFilePath, SaveArgs))
            {
                UE_LOG(LogTemp, Log, TEXT("Package saved successfully at %s"), *DestinationFilePath);
            }
            else
            {
                UE_LOG(LogTemp, Error, TEXT("Failed to save the package at %s"), *DestinationFilePath);
            }
        }
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("Failed to copy map file from %s to %s"), *SourceFilePath, *DestinationFilePath);
    }
}
void USDKFunctionCalls::CopyVoxelMaps(const FString& ModName)
{
    const FString PluginDir = GetSDKPluginBaseDir();
    if (PluginDir.IsEmpty()) { return; }

    static const FString Paths[] = { TEXT("Content/Template/V_Flat.umap"), TEXT("Content/Template/V_Hills_Spires.umap"), TEXT("Content/Template/V_Hills_Trees.umap"), TEXT("Content/Template/V_Perlin3d.umap"), TEXT("Content/Template/V_Platforms.umap"), TEXT("Content/Template/V_Rings.umap") };
    static const FString Dest[] = { TEXT("Maps/Voxel_Flat.umap"), TEXT("Maps/Voxel_Hills_Spires.umap"), TEXT("Maps/Voxel_Hills_Trees.umap"), TEXT("Maps/Voxel_Perlin3d.umap"), TEXT("Maps/Voxel_Platforms.umap"), TEXT("Maps/Voxel_Rings.umap") };
    static_assert(UE_ARRAY_COUNT(Paths) == UE_ARRAY_COUNT(Dest), "");


    FString DestinationDir = FPaths::ProjectContentDir();

    for (int32 i = 0; i < (int32)UE_ARRAY_COUNT(Paths); i++)
    {
        FString SourceFilePath = FPaths::Combine(PluginDir, Paths[i]);
        FString DestinationFilePath = FPaths::Combine(DestinationDir, ModName, Dest[i]);

        IPlatformFile& PlatformFile = FPlatformFileManager::Get().GetPlatformFile();

        PlatformFile.CreateDirectoryTree(*FPaths::GetPath(DestinationFilePath));

        if (PlatformFile.CopyFile(*DestinationFilePath, *SourceFilePath))
        {
            UE_LOG(LogTemp, Log, TEXT("Map file copied successfully from %s to %s"), *SourceFilePath, *DestinationFilePath);

            UPackage* Package = LoadPackage(nullptr, *DestinationFilePath, LOAD_None);
            if (Package)
            {
                Package->SetPackageFlags(PKG_NewlyCreated);
                Package->FullyLoad();

                FAssetRegistryModule& AssetRegistryModule = FModuleManager::LoadModuleChecked<FAssetRegistryModule>("AssetRegistry");
                AssetRegistryModule.AssetCreated(Package);

                Package->MarkPackageDirty();

                UWorld* WorldInPkg = UWorld::FindWorldInPackage(Package);

                FSavePackageArgs SaveArgs;
                SaveArgs.TopLevelFlags = RF_Public | RF_Standalone;
                SaveArgs.SaveFlags = SAVE_NoError;
                SaveArgs.Error = GWarn;

                if (UPackage::SavePackage(Package, WorldInPkg, *DestinationFilePath, SaveArgs))
                {
                    UE_LOG(LogTemp, Log, TEXT("Package saved successfully at %s"), *DestinationFilePath);
                }
                else
                {
                    UE_LOG(LogTemp, Error, TEXT("Failed to save the package at %s"), *DestinationFilePath);
                }
            }
        }
        else
        {
            UE_LOG(LogTemp, Error, TEXT("Failed to copy map file from %s to %s"), *SourceFilePath, *DestinationFilePath);
        }
    }
}

#include "AssetRegistry/ARFilter.h"
#include "Engine/Blueprint.h"
#include "Engine/Texture.h"

bool USDKFunctionCalls::HasItemIcons(const FString& ModName)
{
    int BlueprintCount = 0;
    int TextureCount = 0;

    const FString SpawnablesPath = TEXT("/Game/") + ModName + TEXT("/Spawnables");
    const FString IconsPath = TEXT("/Game/") + ModName + TEXT("/Icons");

    FAssetRegistryModule& AssetRegistryModule = FModuleManager::LoadModuleChecked<FAssetRegistryModule>("AssetRegistry");
    IAssetRegistry& AssetRegistry = AssetRegistryModule.Get();

    TArray<FString> PathsToScan = { SpawnablesPath, IconsPath };
    AssetRegistry.ScanPathsSynchronous(PathsToScan, false);

    FARFilter BlueprintFilter;
    BlueprintFilter.PackagePaths.Add(FName(*SpawnablesPath));
    BlueprintFilter.bRecursivePaths = true;
    BlueprintFilter.ClassPaths.Add(UBlueprint::StaticClass()->GetClassPathName());
    BlueprintFilter.bRecursiveClasses = false;

    TArray<FAssetData> BlueprintAssets;
    AssetRegistry.GetAssets(BlueprintFilter, BlueprintAssets);
    BlueprintCount = BlueprintAssets.Num();

    FARFilter TextureFilter;
    TextureFilter.PackagePaths.Add(FName(*IconsPath));
    TextureFilter.bRecursivePaths = true;
    TextureFilter.ClassPaths.Add(UTexture::StaticClass()->GetClassPathName());
    TextureFilter.bRecursiveClasses = true;

    TArray<FAssetData> TextureAssets;
    AssetRegistry.GetAssets(TextureFilter, TextureAssets);
    TextureCount = TextureAssets.Num();

    UE_LOG(LogTemp, Log, TEXT("Counts: %d blueprint(s) in %s, %d texture(s) in %s"), BlueprintCount, *SpawnablesPath, TextureCount, *IconsPath);
    return TextureCount >= BlueprintCount;
}

void USDKFunctionCalls::RestartEditor()
{
    FUnrealEdMisc::Get().RestartEditor(false);
}

void USDKFunctionCalls::DisableLiveCoding()
{
    FString ConfigFilePath = FPaths::EngineConfigDir() / TEXT("BaseEditorPerProjectUserSettings.ini");

    if (FPlatformFileManager::Get().GetPlatformFile().FileExists(*ConfigFilePath))
    {
        GConfig->LoadFile(ConfigFilePath);

        FString SectionName = TEXT("/Script/LiveCoding.LiveCodingSettings");
        FString KeyName = TEXT("bEnabled");
        FString NewValue = TEXT("False");

        GConfig->SetString(*SectionName, *KeyName, *NewValue, ConfigFilePath);

        GConfig->Flush(false, ConfigFilePath);
    }

    ConfigFilePath = FPaths::ProjectSavedDir() / TEXT("BaseEditorPerProjectUserSettings.ini");

    if (FPlatformFileManager::Get().GetPlatformFile().FileExists(*ConfigFilePath))
    {
        GConfig->LoadFile(ConfigFilePath);

        FString SectionName = TEXT("/Script/LiveCoding.LiveCodingSettings");
        FString KeyName = TEXT("bEnabled");
        FString NewValue = TEXT("False");

        GConfig->SetString(*SectionName, *KeyName, *NewValue, ConfigFilePath);

        GConfig->Flush(false, ConfigFilePath);
    }

    FString SavedDir = FPaths::ProjectSavedDir();
    ConfigFilePath = SavedDir / TEXT("Config/WindowsEditor/EditorPerProjectUserSettings.ini");

    if (FPlatformFileManager::Get().GetPlatformFile().FileExists(*ConfigFilePath))
    {
        GConfig->LoadFile(ConfigFilePath);

        FString SectionName = TEXT("/Script/LiveCoding.LiveCodingSettings");
        FString KeyName = TEXT("bEnabled");
        FString NewValue = TEXT("False");

        GConfig->SetString(*SectionName, *KeyName, *NewValue, ConfigFilePath);

        GConfig->Flush(false, ConfigFilePath);
    }
}


void USDKFunctionCalls::OpenFileExplorer()
{
    FString DirectoryToOpen = GetModArchiveFolder();
    FPlatformProcess::ExploreFolder(*DirectoryToOpen);
}

FString USDKFunctionCalls::GetSDKVersion()
{
    FString PluginName = TEXT("DOWNSHOT_SDK");
    TSharedPtr<IPlugin> Plugin = IPluginManager::Get().FindPlugin(PluginName);

    if (Plugin.IsValid())
    {
        FPluginDescriptor PluginDescriptor = Plugin->GetDescriptor();
        FString PluginVersion = PluginDescriptor.VersionName;
        return PluginVersion;
    }
    return "Error";
}

bool USDKFunctionCalls::InstallToPC(const FString& ModName)
{
    // FString DestinationDir = FPaths::Combine(FPlatformProcess::UserDir(), TEXT("AppData/Local/DownshotVR/Saved/Mods/Local"), ModName);
    FString UserProfileDir = FPlatformMisc::GetEnvironmentVariable(TEXT("USERPROFILE"));

    FString DestinationDir = FPaths::Combine(UserProfileDir, TEXT("AppData/Local/DownshotVR/Saved/Mods/Local"), ModName);

    FString DestinationPakPath = FPaths::Combine(DestinationDir, ModName + TEXT(".pak"));

    FString DestinationMetadataPath = FPaths::Combine(DestinationDir, TEXT("Metadata.json"));


    if (FPaths::DirectoryExists(DestinationDir))
    {
        DeleteFolderIfExists(DestinationDir);
        IPlatformFile& PlatformFile = FPlatformFileManager::Get().GetPlatformFile();
        PlatformFile.CreateDirectoryTree(*DestinationDir);
    }
    else
    {
        IPlatformFile& PlatformFile = FPlatformFileManager::Get().GetPlatformFile();
        PlatformFile.CreateDirectoryTree(*DestinationDir);
    }

    FString PakOutputDir = FPaths::ConvertRelativePathToFull(FPaths::Combine(GetModPakFolder(), "Windows", ModName));
    FString PakFileName = FPaths::Combine(PakOutputDir, ModName + TEXT(".pak"));
    FString MetadateFileName = FPaths::Combine(PakOutputDir, TEXT("Metadata.json"));

    if (!FPaths::FileExists(PakFileName))
    {
        return false;
    }

    if (FPlatformFileManager::Get().GetPlatformFile().CopyFile(*DestinationPakPath, *PakFileName))
    {
        FPlatformFileManager::Get().GetPlatformFile().CopyFile(*DestinationMetadataPath, *MetadateFileName);
        return true;
    }
    return false;
}

void USDKFunctionCalls::LaunchGame(FString Args)
{
    FString GameExe;
    FString Override = ReadConfigValue("GameExeLocationOverride");
    if (Override == "" || Override == "Error")
    {


        FString RootDir = TEXT("C:/Program Files/Oculus/Software/Software/");

        TArray<FString> SubDirs;
        FString TargetDirName;

        IFileManager::Get().FindFiles(SubDirs, *(RootDir + TEXT("*")), false, true);

        for (const FString& Dir : SubDirs)
        {
            if (Dir.Contains(TEXT("downshot"), ESearchCase::IgnoreCase))
            {
                TargetDirName = Dir;
                break;
            }
        }

        if (TargetDirName.IsEmpty())
        {
            RootDir = TEXT("C:/Program Files/Meta Horizon/Software/Software/");
            IFileManager::Get().FindFiles(SubDirs, *(RootDir + TEXT("*")), false, true);

            for (const FString& Dir : SubDirs)
            {
                if (Dir.Contains(TEXT("downshot"), ESearchCase::IgnoreCase))
                {
                    TargetDirName = Dir;
                    break;
                }
            }
            if (TargetDirName.IsEmpty())
            {
                UE_LOG(LogTemp, Error, TEXT("Downshot folder not found"));
                return;
            }
        }

        GameExe = FPaths::Combine(RootDir, TargetDirName, "DownshotVR.exe");
    }
    else
    {
        GameExe = Override;
    }

    UE_LOG(LogTemp, Log, TEXT("Launching game: %s"), *GameExe);

    FPlatformProcess::CreateProc(
        *GameExe,
        *Args,
        true,
        false,
        false,
        nullptr,
        0,
        nullptr,
        nullptr
    );
}

bool USDKFunctionCalls::InstallToStandaloneHMD(const FString& ModName, const FString& abdpath)
{
    FString CommandLine;
    FString OutStr;
    FString ErrStr;
    int32 ReturnCode;

    FString AdbPath = abdpath;

    FString PakOutputDir = FPaths::ConvertRelativePathToFull(FPaths::Combine(GetModPakFolder(), "Android", ModName));
    FString SourceFilePath = FPaths::Combine(PakOutputDir, ModName + TEXT(".pak"));
    FString MetadateFileName = FPaths::Combine(PakOutputDir, TEXT("Metadata.json"));

    FString DestinationDir = TEXT("/sdcard/Android/obb/com.CMVR.DownshotVR/");

    FString DestinationPakPath = FPaths::Combine(DestinationDir, ModName + TEXT(".pak"));

    FString DestinationMetadataPath = FPaths::Combine(DestinationDir, TEXT("Metadata.json"));


    CommandLine = FString::Printf(
        TEXT("shell find %s -maxdepth 1 -type f ! -name pakchunk2-Android_ASTC.pak -delete"),
        *DestinationDir
    );

    UE_LOG(LogTemp, Log, TEXT("Executing cleanup command: %s %s"), *AdbPath, *CommandLine);

    FPlatformProcess::ExecProcess(*AdbPath, *CommandLine, &ReturnCode, &OutStr, &ErrStr);


    if (!FPaths::FileExists(SourceFilePath))
    {
        UE_LOG(LogTemp, Log, TEXT("Invalid Path: %s"), *SourceFilePath);
        return false;
    }


    CommandLine = FString::Printf(TEXT("shell mkdir -p \"%s\""), *DestinationDir);

    UE_LOG(LogTemp, Log, TEXT("Executing command: %s %s"), *AdbPath, *CommandLine);

    FPlatformProcess::ExecProcess(*AdbPath, *CommandLine, &ReturnCode, &OutStr, &ErrStr);


    CommandLine = FString::Printf(TEXT("push \"%s\" \"%s\""), *SourceFilePath, *DestinationPakPath);

    UE_LOG(LogTemp, Log, TEXT("Executing command: %s %s"), *AdbPath, *CommandLine);

    FPlatformProcess::ExecProcess(*AdbPath, *CommandLine, &ReturnCode, &OutStr, &ErrStr);

    if (ReturnCode == 0)
    {
        UE_LOG(LogTemp, Log, TEXT("File successfully copied to Meta Quest device: %s"), *DestinationPakPath);
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("Failed to copy file to Meta Quest device. Error: %s"), *ErrStr);
        return false;
    }

    CommandLine = FString::Printf(TEXT("push \"%s\" \"%s\""), *MetadateFileName, *DestinationMetadataPath);

    UE_LOG(LogTemp, Log, TEXT("Executing command: %s %s"), *AdbPath, *CommandLine);

    FPlatformProcess::ExecProcess(*AdbPath, *CommandLine, &ReturnCode, &OutStr, &ErrStr);

    if (ReturnCode == 0)
    {
        UE_LOG(LogTemp, Log, TEXT("File successfully copied to Meta Quest device: %s"), *DestinationMetadataPath);
        return true;
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("Failed to copy file to Meta Quest device. Error: %s"), *ErrStr);
    }
    return false;
}



void USDKFunctionCalls::CreateJsonFile(const FString& FilePath, const FString& Platform, const FString& Mount, const TArray<FString>& Tags)
{
    TSharedPtr<FJsonObject> JsonObject = MakeShareable(new FJsonObject);

    JsonObject->SetStringField(TEXT("Mount"), Mount);
    JsonObject->SetStringField(TEXT("Platform"), Platform);

    TArray<TSharedPtr<FJsonValue>> JsonTags;
    for (const FString& Tag : Tags)
    {
        JsonTags.Add(MakeShareable(new FJsonValueString(Tag)));
    }
    JsonObject->SetArrayField(TEXT("Tags"), JsonTags);

    FString OutputString;
    TSharedRef<TJsonWriter<>> Writer = TJsonWriterFactory<>::Create(&OutputString);
    if (FJsonSerializer::Serialize(JsonObject.ToSharedRef(), Writer))
    {
        if (FFileHelper::SaveStringToFile(OutputString, *FilePath))
        {
            UE_LOG(LogTemp, Log, TEXT("Successfully saved JSON to file: %s"), *FilePath);
        }
        else
        {
            UE_LOG(LogTemp, Error, TEXT("Failed to save JSON to file: %s"), *FilePath);
        }
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("Failed to serialize JSON object"));
    }
}

void USDKFunctionCalls::OpenLogTailWindow(const FString& DebugLogPath, const FString& Title)
{
    const FString SafeLog = DebugLogPath.Replace(TEXT("'"), TEXT("''"));
    const FString SafeTitle = Title.Replace(TEXT("'"), TEXT("''"));
    const FString Args = FString::Printf(TEXT("-NoExit -NoProfile -ExecutionPolicy Bypass -Command \"") TEXT("$Host.UI.RawUI.WindowTitle='%s'; ") TEXT("while(!(Test-Path -LiteralPath '%s')){Start-Sleep -Milliseconds 200}; ") TEXT("Get-Content -LiteralPath '%s' -Wait -Tail 500\""), *SafeTitle, *SafeLog, *SafeLog);
    FPlatformProcess::CreateProc(TEXT("powershell.exe"), *Args, false, false, false, nullptr, 0, nullptr, nullptr);
}

void USDKFunctionCalls::FinishCompile(const FString& ModName, const FString& Platform, const TArray<FString>& Tags)
{
    FString FilePath = FPaths::Combine(GetModPakFolder(), Platform, ModName, TEXT("Metadata.json"));
    FString Mount = FApp::GetProjectName();

    CreateJsonFile(*FilePath, *Platform, *Mount, Tags);

    FString SourceFolder = FPaths::ConvertRelativePathToFull(FPaths::Combine(GetModPakFolder(), Platform));
    FString DestinationFolder = FPaths::ConvertRelativePathToFull(FPaths::Combine(GetModArchiveFolder(), Platform));
    FString DestinationZip = FPaths::ConvertRelativePathToFull(FPaths::Combine(GetModArchiveFolder(), Platform, ModName) + ".zip");

    IPlatformFile& PlatformFile = FPlatformFileManager::Get().GetPlatformFile();


    if (!PlatformFile.DirectoryExists(*DestinationFolder))
    {
        PlatformFile.CreateDirectory(*DestinationFolder);
    }

    ZipFolder(SourceFolder, DestinationZip);
    CompileInProgress = false;
}

void USDKFunctionCalls::ZipFolder(const FString& FolderPath, const FString& OutputZipFile)
{
    const FString SafeFolderPath = FolderPath.Replace(TEXT("'"), TEXT("''"));
    const FString SafeOutputZipFile = OutputZipFile.Replace(TEXT("'"), TEXT("''"));

    FString FullCommand = FString::Printf(
        TEXT("/c powershell -command \"Compress-Archive -Path '%s\\*' -DestinationPath '%s' -CompressionLevel Optimal\""),
        *SafeFolderPath, *SafeOutputZipFile
    );

    UE_LOG(LogTemp, Log, TEXT("Running Command: %s"), *FullCommand);

    FProcHandle ProcHandle = FPlatformProcess::CreateProc(
        TEXT("cmd.exe"),
        *FullCommand,
        false,
        true,
        true,
        nullptr,
        0,
        nullptr,
        nullptr
    );

    if (!ProcHandle.IsValid())
    {
        UE_LOG(LogTemp, Error, TEXT("Failed to compress folder: %s"), *FolderPath);
        return;
    }

    FPlatformProcess::WaitForProc(ProcHandle);

    int32 ReturnCode = 0;
    const bool bGotReturnCode = FPlatformProcess::GetProcReturnCode(ProcHandle, &ReturnCode);
    FPlatformProcess::CloseProc(ProcHandle);

    if (bGotReturnCode && ReturnCode != 0)
    {
        UE_LOG(LogTemp, Error, TEXT("Failed to compress folder: %s (exit code %d)"), *FolderPath, ReturnCode);
    }
    else
    {
        UE_LOG(LogTemp, Log, TEXT("Folder successfully compressed to: %s"), *OutputZipFile);
    }
}

void USDKFunctionCalls::DisablePluginsInUProject(const FString& UProjectFilePath, const TArray<FString>& PluginsToDisable)
{
    FString FileContent;
    if (FFileHelper::LoadFileToString(FileContent, *UProjectFilePath))
    {
        TSharedPtr<FJsonObject> JsonObject;
        TSharedRef<TJsonReader<>> Reader = TJsonReaderFactory<>::Create(FileContent);

        if (FJsonSerializer::Deserialize(Reader, JsonObject) && JsonObject.IsValid())
        {
            TArray<TSharedPtr<FJsonValue>> PluginsArray = JsonObject->GetArrayField(TEXT("Plugins"));

            for (TSharedPtr<FJsonValue>& PluginValue : PluginsArray)
            {
                TSharedPtr<FJsonObject> PluginObject = PluginValue->AsObject();
                FString PluginName = PluginObject->GetStringField(TEXT("Name"));

                if (PluginsToDisable.Contains(PluginName))
                {
                    PluginObject->SetBoolField("Enabled", false);
                }
            }

            FString ModifiedFileContent;
            TSharedRef<TJsonWriter<>> Writer = TJsonWriterFactory<>::Create(&ModifiedFileContent);
            FJsonSerializer::Serialize(JsonObject.ToSharedRef(), Writer);

            FFileHelper::SaveStringToFile(ModifiedFileContent, *UProjectFilePath);
        }
    }


}