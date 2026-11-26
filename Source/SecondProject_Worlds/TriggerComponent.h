// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Components/BoxComponent.h"
#include "TriggerComponent.generated.h"

/**
 * 
 */
UCLASS(ClassGroup=(Custom), meta=(BlueprintSpawnableComponent) )
class SECONDPROJECT_WORLDS_API UTriggerComponent : public UBoxComponent
{
	GENERATED_BODY()

public:	
// FUNCTIONS
	UTriggerComponent();

	virtual void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) override;

protected:
// VARIABLES & PROPERTIES
bool bTriggered = false;

// FUNCTIONS
	virtual void BeginPlay() override;

	virtual void Triggered();

private:
// VARIABLES & PROPERTIES
	class ASecondProject_WorldsCharacter* Player;

	UPROPERTY(EditDefaultsOnly)
	TSubclassOf<class ASecondProject_WorldsCharacter> PlayerClass;

// FUNCTIONS
	void CheckTriggerCondition();

	

	
};
