// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Worlds_Collectable.generated.h"

UCLASS()
class SECONDPROJECT_WORLDS_API AWorlds_Collectable : public AActor
{
	GENERATED_BODY()
	
public:	
// FUNCTIONS
	AWorlds_Collectable();

	virtual void Tick(float DeltaTime) override;

	void SetWasCollected(bool bWasCollectedNew);

	UFUNCTION(BlueprintImplementableEvent)
	void CollectedSound();

	// UFUNCTION(BlueprintNativeEvent)
	// void OnCollected();

	// void OnCollected_Implementation();

protected:
// FUNCTIONS
	virtual void BeginPlay() override;

private:
// VARIABLES & PROPERTIES
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, meta = (AllowPrivateAccess = "true"))
	bool bWasCollected;

	//UPROPERTY(EditAnywhere, Category = "Audio")
	//class USoundBase* SparksSound;
	//class UAudioComponent* SparksSoundComp;
};
