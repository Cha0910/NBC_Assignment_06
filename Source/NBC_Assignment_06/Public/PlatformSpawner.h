// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "PlatformSpawner.generated.h"

class UBoxComponent;
class AMovingPlatform;

UCLASS()
class NBC_ASSIGNMENT_06_API APlatformSpawner : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	APlatformSpawner();
	
protected:
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Platform Spawner|Components")
	UBoxComponent* SpawnArea;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Platform Spawner|Properties")
	TSubclassOf<class AMovingPlatform> Platform;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Platform Spawner|Properties")
	bool bIsSpawning = true;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Platform Spawner|Properties")
	float SpawnInterval = 5.0f;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Platform Spawner|Properties")
	int32 SpawnedPlatformCount = 0;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Platform Spawner|Properties")
	int32 MaxPlatforms = 10;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Platform Spawner|Properties")
	FVector2D TargetCountRange = FVector2D(1.0f, 3.0f);

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Platform Spawner|Properties")
	FVector2D MovementSpeedRange = FVector2D(50.0f, 150.0f);
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Platform Spawner|Properties")
	FVector2D RotationSpeedRange = FVector2D(0.0f, 90.0f);

	FTimerHandle TimerHandle;

	FVector GetRandomLocation() const;

	void SpawnPlatform();

	UFUNCTION()
	void OnPlatformDestroyed(AActor* DestroyedActor);

	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

};
