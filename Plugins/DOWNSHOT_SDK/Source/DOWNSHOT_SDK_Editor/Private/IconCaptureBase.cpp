// Copyright 2026 CMVR Game Studios LLC. All rights reserved.

#include "IconCaptureBase.h"
#include "AssetRegistry/AssetRegistryModule.h"
#include "Engine/Blueprint.h"
#include "UObject/SoftObjectPtr.h"
#include "Engine/TextureRenderTarget2D.h"
#include "Engine/Texture2D.h"
#include "AssetCompilingManager.h"
#include "ShaderCompiler.h"
#include "UObject/SavePackage.h"
#include "Misc/PackageName.h"


AIconCaptureBase::AIconCaptureBase()
{
	PrimaryActorTick.bCanEverTick = false;
}


AActor* AIconCaptureBase::PrepareForCapture(TSoftClassPtr<UObject> Class, USceneComponent* Root, USceneComponent* Capture, USceneComponent* CaptureRoot)
{
    if (Class.IsNull()) return nullptr;

    UClass* LoadedClass = Class.LoadSynchronous();
    if (LoadedClass && LoadedClass->IsChildOf(AActor::StaticClass()))
    {
        TSubclassOf<AActor> ActorClass = LoadedClass;
        FActorSpawnParameters SpawnParams;
        SpawnParams.SpawnCollisionHandlingOverride = ESpawnActorCollisionHandlingMethod::AlwaysSpawn;
        AActor* Actor = GetWorld()->SpawnActor<AActor>(ActorClass, FTransform::Identity, SpawnParams);

        if (IsValid(Actor))
        {
            FVector BoundsOrigin;
            FVector BoundsExtent;
            //Actor->GetActorBounds(false, BoundsOrigin, BoundsExtent, true);

            TArray<UPrimitiveComponent*> PrimitiveComps;
            Actor->GetComponents(PrimitiveComps);
            for (auto Comp : PrimitiveComps)
            {
                if (IsValid(Comp)) Comp->SetSimulatePhysics(false);
            }

            Actor->UpdateComponentTransforms();
            FBox AccumulatedBounds(EForceInit::ForceInit);
            TArray<UMeshComponent*> MeshComps; 
            Actor->GetComponents(MeshComps);
            for (UMeshComponent* Comp : MeshComps)
            {
                if (!IsValid(Comp) || !Comp->IsVisible()) continue;
                Comp->UpdateBounds();
                AccumulatedBounds += Comp->Bounds.GetBox();
            }

            BoundsExtent = AccumulatedBounds.IsValid ? AccumulatedBounds.GetExtent() : FVector::ZeroVector;
            BoundsOrigin = AccumulatedBounds.IsValid ? AccumulatedBounds.GetCenter() : FVector::ZeroVector;

            FAssetCompilingManager::Get().FinishAllCompilation();

            if (GShaderCompilingManager)
            {
                GShaderCompilingManager->FinishAllCompilation();
            }

            IStreamingManager::Get().StreamAllResources(10.0f);

            FlushRenderingCommands();

            bool SideX = BoundsExtent.X > BoundsExtent.Y;
            float R = BoundsExtent.Length() * 1.743;

            Root->SetRelativeLocation(BoundsOrigin);
            Capture->SetRelativeLocation(-(Root->GetForwardVector() * R));
            CaptureRoot->SetRelativeRotation(SideX ? FRotator(0, -90, 0) : FRotator(0, 180, 0));

            return Actor;
        }
    }

	return nullptr;
}

TArray<TSoftClassPtr<UObject>> AIconCaptureBase::GetBlueprintClassesInFolder(const FName& Path)
{
    TArray<TSoftClassPtr<UObject>> SoftClassReferences;
    FAssetRegistryModule& AssetRegistryModule = FModuleManager::LoadModuleChecked<FAssetRegistryModule>("AssetRegistry");
    IAssetRegistry& AssetRegistry = AssetRegistryModule.Get();
    FARFilter Filter;
    Filter.PackagePaths.Add(Path);
    Filter.bRecursivePaths = true;
    Filter.ClassPaths.Add(UBlueprint::StaticClass()->GetClassPathName());
    TArray<FAssetData> AssetList;
    AssetRegistry.GetAssets(Filter, AssetList);

    for (const FAssetData& Asset : AssetList)
    {
        FString AssetPath = Asset.GetSoftObjectPath().ToString();
        FString ClassPath = AssetPath + TEXT("_C");
        TSoftClassPtr<UObject> SoftClassRef = TSoftClassPtr<UObject>(FSoftObjectPath(ClassPath));
        SoftClassReferences.Add(SoftClassRef);
    }

    return SoftClassReferences;
}

UTexture2D* AIconCaptureBase::SaveRenderTargetToStaticTexture(UTextureRenderTarget2D* RenderTarget, const FString& PackagePath)
{
    if (!RenderTarget) return nullptr;

    UPackage* Package = CreatePackage(*PackagePath);
    if (!Package) return nullptr;

    Package->FullyLoad();
    FString AssetName = FPackageName::GetLongPackageAssetName(PackagePath);
    UTexture2D* NewTexture = RenderTarget->ConstructTexture2D(Package, AssetName, RF_Public | RF_Standalone);
    NewTexture->CompressionSettings = TC_EditorIcon;

    if (NewTexture)
    {
        NewTexture->UpdateResource();
        FAssetRegistryModule::AssetCreated(NewTexture);
        Package->MarkPackageDirty();

        FString FilePath = FPackageName::LongPackageNameToFilename(PackagePath, FPackageName::GetAssetPackageExtension());
        FString DirectoryPath = FPaths::GetPath(FilePath);
        IFileManager::Get().MakeDirectory(*DirectoryPath, true);

        FSavePackageArgs SaveArgs;
        SaveArgs.TopLevelFlags = RF_Public | RF_Standalone;
        SaveArgs.SaveFlags = SAVE_NoError;

        if (UPackage::SavePackage(Package, NewTexture, *FilePath, SaveArgs))
        {
            UE_LOG(LogTemp, Log, TEXT("Created Icon: %s"), *FilePath);
            return NewTexture;
        }
    }

    return nullptr;
}

void AIconCaptureBase::BeginPlay()
{
	Super::BeginPlay();
}

void AIconCaptureBase::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
}

