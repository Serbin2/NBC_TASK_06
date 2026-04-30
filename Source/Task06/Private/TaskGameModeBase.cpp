// Fill out your copyright notice in the Description page of Project Settings.


#include "TaskGameModeBase.h"

#include "TaskMovementActor.h"

ATaskGameModeBase::ATaskGameModeBase()
{
	PlatformSpawnDelay = 15.0f;
	PlatformSpawnLocation = FVector(4000.0f, 0.0f, 400.0f);
}

void ATaskGameModeBase::BeginPlay()
{
	Super::BeginPlay();
	
	GetWorld()->GetTimerManager().SetTimer(PlatformSpawnTimer, this, &ATaskGameModeBase::SpawnPlatform, PlatformSpawnDelay, true, 5.0f);
}

void ATaskGameModeBase::SpawnPlatform()
{
	FRotator PlatformRotation = FRotator(0.0f, 0.0f, 0.0f);

	for (int i = 0; i < 5; i++)
	{
		FVector PlatformLocation = FVector(1000.0f * i, 0.0f, 0.0f) + PlatformSpawnLocation;
		ATaskMovementActor* act = GetWorld()->SpawnActor<ATaskMovementActor>(ATaskMovementActor::StaticClass(), PlatformLocation, PlatformRotation);
		if (act)
		{
			act->SetLifeSpan(10.0f);
			act->ChangMeshToPlatform();
		}
	}
}