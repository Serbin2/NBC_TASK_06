// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "TaskActor.generated.h"

UCLASS()
class TASK06_API ATaskActor : public AActor
{
	GENERATED_BODY()
protected:
	ATaskActor();
	
public:
	

protected:
	UPROPERTY(EditAnywhere, Category="Mesh")
	TObjectPtr<USceneComponent> SceneRoot;
	
	UPROPERTY(EditAnywhere, Category="Mesh")
	TObjectPtr<UStaticMeshComponent> DefaultMesh;
	
};
