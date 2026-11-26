// Fill out your copyright notice in the Description page of Project Settings.


#include "Worlds_Collectable.h"

// Sets default values
AWorlds_Collectable::AWorlds_Collectable()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;
	bWasCollected = false;
}

// Called when the game starts or when spawned
void AWorlds_Collectable::BeginPlay()
{
	Super::BeginPlay();

	//if(bWasCollected)
	//{
	//	OnCollected();
	//}
	//else
	//{

		//SparksSoundComp = UGameplayStatics::SpawnSoundAttached(SparksSound, );
	//}
}

// Called every frame
void AWorlds_Collectable::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
}

void AWorlds_Collectable::SetWasCollected(bool bWasCollectedNew)
{
	bWasCollected = bWasCollectedNew;
}

//void AWorlds_Collectable::OnCollected_Implementation()
//{
//	bWasCollected = true;
//	SetActorTickEnabled(false);
//	SetActorHiddenInGame(true);
//	SetActorEnableCollision(false);
//}

