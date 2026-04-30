// Fill out your copyright notice in the Description page of Project Settings.


#include "Task06/Public/TaskMovementActor.h"

ATaskMovementActor::ATaskMovementActor()
{
	static ConstructorHelpers::FObjectFinder<UStaticMesh> MeshAsset(TEXT("/Game/Platformer_8_Underworld/Meshes/SM_diamond_001.SM_diamond_001"));
	if (MeshAsset.Succeeded())
	{
		DefaultMesh->SetStaticMesh(MeshAsset.Object);
	}
	
	static ConstructorHelpers::FObjectFinder<UMaterial> MaterialAsset(TEXT("/Game/Platformer_8_Underworld/Materials/M_Emission.M_Emission"));
	if (MaterialAsset.Succeeded())
	{
		DefaultMesh->SetMaterial(0, MaterialAsset.Object);
	}
	
	Velocity = 500.0f * FMath::FRandRange(0.5f, 1.5f);
	Direction = FVector(0.0f, FMath::RandRange(-1.0f, 1.0f), 0.0f);
	MaxRange = 1000.0f;
}

void ATaskMovementActor::BeginPlay()
{
	Super::BeginPlay();
	
	StartLocation = GetActorLocation();
	Direction.Normalize();
}

// Called every frame
void ATaskMovementActor::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	FVector move = Direction * DeltaTime * Velocity;
	if (Backward)
	{
		move *= -1.0f;
	}
	AddActorWorldOffset(move);
	
	float dist = FVector::Dist(move,StartLocation - GetActorLocation());
	if (dist < MaxRange)	return;
	
	Backward = !Backward;
}

void ATaskMovementActor::ChangMeshToPlatform()
{
	UStaticMesh* Mesh = LoadObject<UStaticMesh>(nullptr, TEXT("/Game/Platformer_8_Underworld/Meshes/SM_obstacle_8_001.SM_obstacle_8_001"));
	if (Mesh)
	{
		DefaultMesh->SetStaticMesh(Mesh);
	}
	
	UMaterial* Material = LoadObject<UMaterial>(nullptr, TEXT("/Game/Platformer_8_Underworld/Materials/M_Color.M_Color"));
	if (Material)
	{
		DefaultMesh->SetMaterial(0, Material);
	}
}
