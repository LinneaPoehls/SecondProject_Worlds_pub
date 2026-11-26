// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "TriggerComponent.h"
#include "CollectableTriggerComponent.generated.h"

/**
 * 
 */
UCLASS( ClassGroup=(Custom), meta=(BlueprintSpawnableComponent) )
class SECONDPROJECT_WORLDS_API UCollectableTriggerComponent : public UTriggerComponent
{
	GENERATED_BODY()

protected:
// FUNCTIONS
	virtual void BeginPlay() override;

	virtual void Triggered() override;
	
};
