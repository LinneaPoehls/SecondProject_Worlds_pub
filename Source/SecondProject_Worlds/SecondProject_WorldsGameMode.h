// Copyright Epic Games, Inc. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "SecondProject_WorldsGameMode.generated.h"

UCLASS(minimalapi)
class ASecondProject_WorldsGameMode : public AGameModeBase
{
	GENERATED_BODY()

public:
// FUNCTIONS
	ASecondProject_WorldsGameMode();

	UFUNCTION(BlueprintPure)
	int GetCollectableTotal() const;
	void UpCollectableCount();
	UFUNCTION(BlueprintPure)
	int GetCollectableCount() const;

	void SpawnPortal();

	void EndGame(bool bIsPlayerWinner);

protected:
// FUNCTIONS
	virtual void BeginPlay() override;

private:
// VARIABLES & PROPERTIES
	float StartDelay = 5.f;

	class AWorlds_PlayerController* Controller;

	int CollectableTotal;
	int CollectableCount;

	UPROPERTY(EditDefaultsOnly, Category = "Classes")
	TSubclassOf<class AWorlds_Portal> PortalClass;

	UPROPERTY(EditAnywhere, Category = "Location")
	FVector PortalLocation = FVector(41300.000000, 41768.000000,-3577.000000);

// FUNCTIONS
	void HandleGameStart();
};



