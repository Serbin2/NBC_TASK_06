// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "TaskActor.h"
#include "TaskRotateActor.generated.h"

UCLASS()
class TASK06_API ATaskRotateActor : public ATaskActor
{
	GENERATED_BODY()

protected:
	// Sets default values for this actor's properties
	ATaskRotateActor();
	
public:
	virtual void Tick(float DeltaTime) override;
	void RandomRotation();
	
protected:
	
	virtual void BeginPlay() override;
	
	UPROPERTY(EditAnywhere, Category = "Task")
	FRotator RotateDirection;
	
	UPROPERTY(EditAnywhere, Category = "Task")
	float RotationSpeed;
};
