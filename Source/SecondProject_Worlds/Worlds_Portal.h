// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Worlds_Portal.generated.h"

UCLASS()
class SECONDPROJECT_WORLDS_API AWorlds_Portal : public AActor
{
	GENERATED_BODY()
	
public:	
// FUNCTIONS
	AWorlds_Portal();

protected:
// FUNCTIONS
	virtual void BeginPlay() override;

public:	
// FUNCTIONS
	virtual void Tick(float DeltaTime) override;

};
