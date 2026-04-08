// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "RotatingActor.generated.h"

UCLASS()
class NBC_ASSIGNMENT_06_API ARotatingActor : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	ARotatingActor();

protected:
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Rotating Actor|Components")
	USceneComponent* Root;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Rotating Actor|Components")
	UStaticMeshComponent* PlatformMesh;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Rotating Actor|Properties")
	bool bIsRotating = true;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Rotating Actor|Properties")
	FRotator RotationSpeed = FRotator(0.0f, 90.0f, 0.0f);

	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

};
