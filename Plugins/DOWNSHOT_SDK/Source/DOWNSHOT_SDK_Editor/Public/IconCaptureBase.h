// Copyright 2026 CMVR Game Studios LLC. All rights reserved.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "IconCaptureBase.generated.h"

UCLASS()
class DOWNSHOT_SDK_EDITOR_API AIconCaptureBase : public AActor
{
	GENERATED_BODY()
	
public:	
	AIconCaptureBase();

	UFUNCTION(BlueprintCallable, Category = "Icon")
	AActor* PrepareForCapture(TSoftClassPtr<UObject> Class, USceneComponent* Root, USceneComponent* Capture, USceneComponent* CaptureRoot);

	UFUNCTION(BlueprintCallable, Category = "Icon")
	static TArray<TSoftClassPtr<UObject>> GetBlueprintClassesInFolder(const FName& Path);

	UFUNCTION(BlueprintCallable, Category = "Icon")
	static UTexture2D* SaveRenderTargetToStaticTexture(UTextureRenderTarget2D* RenderTarget, const FString& PackagePath);

	UFUNCTION(BlueprintCallable, Category = "Icon")
	FString GetModName()
	{
		FString ConfigFilePath = FPaths::Combine(FPaths::ProjectConfigDir(), TEXT("DefaultEngine.ini"));
		FString Section = "/Script/DOWNSHOT_SDK.Settings";
		FString RetrievedValue;
		FString Key = "ModName";
		GConfig->GetString(*Section, *Key, RetrievedValue, ConfigFilePath);

		if (!RetrievedValue.IsEmpty())
		{
			return RetrievedValue;
		}
		return "Error";
	}
    

protected:

	virtual void BeginPlay() override;

public:	
	virtual void Tick(float DeltaTime) override;

};
