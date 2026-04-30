// Fill out your copyright notice in the Description page of Project Settings.


#include "TaskActor.h"

ATaskActor::ATaskActor()
{
	SceneRoot = CreateDefaultSubobject<UStaticMeshComponent>("SceneRoot");
	SetRootComponent(SceneRoot);
	
	DefaultMesh = CreateDefaultSubobject<UStaticMeshComponent>("DefaultMesh");
	DefaultMesh->SetupAttachment(SceneRoot);
	
	PrimaryActorTick.bCanEverTick = true;
}
