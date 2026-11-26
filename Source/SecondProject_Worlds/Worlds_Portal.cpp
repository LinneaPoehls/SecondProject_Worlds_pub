// Fill out your copyright notice in the Description page of Project Settings.


#include "Worlds_Portal.h"

// Sets default values
AWorlds_Portal::AWorlds_Portal()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void AWorlds_Portal::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void AWorlds_Portal::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

