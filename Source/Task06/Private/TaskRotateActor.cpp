// Fill out your copyright notice in the Description page of Project Settings.


#include "TaskRotateActor.h"


// Sets default values
ATaskRotateActor::ATaskRotateActor()
{
	static ConstructorHelpers::FObjectFinder<UStaticMesh> MeshAsset(TEXT("/Game/Platformer_8_Underworld/Meshes/SM_obstacle_3_001.SM_obstacle_3_001"));
	if (MeshAsset.Succeeded())
	{
		DefaultMesh->SetStaticMesh(MeshAsset.Object);
	}
	
	static ConstructorHelpers::FObjectFinder<UMaterial> MaterialAsset(TEXT("/Game/Platformer_8_Underworld/Materials/M_Color.M_Color"));
	if (MaterialAsset.Succeeded())
	{
		DefaultMesh->SetMaterial(0, MaterialAsset.Object);
	}
}

void ATaskRotateActor::BeginPlay()
{
	Super::BeginPlay();
	
	RotateDirection.Normalize();
}

void ATaskRotateActor::RandomRotation()
{
	int rand = FMath::RandRange(0, 2);
	int dir = FMath::RandRange(0, 1);
	if (dir == 0) dir = -1;
	switch (rand)
	{
		case 0:
		RotateDirection.Yaw = 1.0f;
		break;
		case 1:
		RotateDirection.Pitch = 1.0f;
		break;
		case 2:
		RotateDirection.Roll = 1.0f;
		break;
	}
	RotateDirection *= dir;
	
	RotationSpeed = FMath::RandRange(45.0f, 120.0f);
}

void ATaskRotateActor::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
	RotateDirection.Normalize();
	AddActorLocalRotation( RotateDirection * DeltaTime * RotationSpeed);
}

