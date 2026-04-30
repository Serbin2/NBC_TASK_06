// Fill out your copyright notice in the Description page of Project Settings.


#include "Spawner.h"
#include "TaskActor.h"
#include "TaskRotateActor.h"

void ASpawner::BeginPlay()
{
	Super::BeginPlay();
	
	GetWorld()->GetTimerManager().SetTimer(SpawnTimerHandle, this, &ASpawner::SpanwActor, 5.0f, true);
}

void ASpawner::SpanwActor()
{
	if (ActorClassToSpawn == nullptr)	return;
	
	FVector SpawnPoint = GetActorLocation();
	SpawnPoint.X += FMath::RandRange(-SpawnScale,SpawnScale);
	SpawnPoint.Y += FMath::RandRange(-SpawnScale,SpawnScale);
	FRotator Rotation = GetActorRotation();
	ATaskActor* act = GetWorld()->SpawnActor<ATaskActor>(ActorClassToSpawn, SpawnPoint, Rotation);
	
	if (act)
	{
		act->SetLifeSpan(20.0f);
	}
	
	if (ATaskRotateActor* RotAct = Cast<ATaskRotateActor>(act))
	{
		RotAct->RandomRotation();
	}
}
