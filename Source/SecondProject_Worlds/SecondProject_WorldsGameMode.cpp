// Copyright Epic Games, Inc. All Rights Reserved.

#include "SecondProject_WorldsGameMode.h"
#include "SecondProject_WorldsCharacter.h"
#include "UObject/ConstructorHelpers.h"
#include "EngineUtils.h"
#include "Kismet/GameplayStatics.h"
#include "Worlds_PlayerController.h"
#include "Worlds_Collectable.h"
#include "Worlds_Portal.h"

ASecondProject_WorldsGameMode::ASecondProject_WorldsGameMode()
{
	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnBPClass(TEXT("/Game/ThirdPerson/Blueprints/BP_ThirdPersonCharacter"));
	if (PlayerPawnBPClass.Class != NULL)
	{
		DefaultPawnClass = PlayerPawnBPClass.Class;
	}
}

void ASecondProject_WorldsGameMode::BeginPlay()
{
	Super::BeginPlay();

	HandleGameStart();
}

void ASecondProject_WorldsGameMode::HandleGameStart()
{
	CollectableTotal =30;
	CollectableCount = 0;

	//TODO: count the collectables?????

	// for(AWorlds_Collectable* Collectable : TActorRange<AWorlds_Collectable>(GetWorld()))
	// {
	// 	CollectableTotal++;
	// }
}

//============================================================================================
// COLLECTABLES
//============================================================================================

int ASecondProject_WorldsGameMode::GetCollectableTotal() const
{
	return CollectableTotal;
}

void ASecondProject_WorldsGameMode::UpCollectableCount()
{
	CollectableCount++;
}

int ASecondProject_WorldsGameMode::GetCollectableCount() const
{
	return CollectableCount;
}

//============================================================================================
// END GAME
//============================================================================================

void ASecondProject_WorldsGameMode::SpawnPortal()
{
	if (PortalClass)
	{
    	AWorlds_Portal* SpawnedClass = GetWorld()->SpawnActor<AWorlds_Portal>(PortalClass, PortalLocation, FRotator::ZeroRotator);
	}
}

void ASecondProject_WorldsGameMode::EndGame(bool bIsPlayerWinner)
{
	Controller = Cast<AWorlds_PlayerController>(UGameplayStatics::GetPlayerController(this, 0));
	if(Controller)
	{
		Controller->GameHasEnded(Controller->GetPawn(), bIsPlayerWinner);
	}
}
