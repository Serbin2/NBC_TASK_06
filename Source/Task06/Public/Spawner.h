// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Spawner.generated.h"
class ATaskActor;

UCLASS()
class TASK06_API ASpawner : public AActor
{
	GENERATED_BODY()
protected:
	
	virtual void BeginPlay() override;
	
	void SpanwActor();

	UPROPERTY(EditDefaultsOnly, Category = "Task")
	TSubclassOf<ATaskActor> ActorClassToSpawn;

	UPROPERTY(EditDefaultsOnly, Category = "Task")
	float SpawnScale;
	
	FTimerHandle SpawnTimerHandle;
};
