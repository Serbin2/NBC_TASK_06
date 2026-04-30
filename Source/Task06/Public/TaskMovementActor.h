// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "TaskActor.h"
#include "TaskMovementActor.generated.h"

UCLASS()
class TASK06_API ATaskMovementActor : public ATaskActor
{
	GENERATED_BODY()
protected:
	ATaskMovementActor();
	
public:
	// Called every frame
	virtual void Tick(float DeltaTime) override;
	void ChangMeshToPlatform();
	
protected:
	
	virtual void BeginPlay() override;
	
	UPROPERTY(EditAnywhere,Category="Task")
	float Velocity;
	
	UPROPERTY(EditAnywhere,Category="Task")
	FVector Direction;
	
	UPROPERTY(EditAnywhere,Category="Task")
	float MaxRange;
	
	FVector StartLocation;
	bool Backward;
};
