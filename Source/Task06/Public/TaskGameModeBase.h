// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "TaskGameModeBase.generated.h"

/**
 * 
 */
UCLASS()
class TASK06_API ATaskGameModeBase : public AGameModeBase
{
	GENERATED_BODY()
protected:
	ATaskGameModeBase();
	
	virtual void BeginPlay() override;
	
public:
	
	void SpawnPlatform();
	
protected:
	
	FTimerHandle PlatformSpawnTimer;
	
	UPROPERTY(EditDefaultsOnly, Category = "Task")
	float PlatformSpawnDelay;
	
	UPROPERTY(EditDefaultsOnly, Category = "Task")
	FVector PlatformSpawnLocation;
};
