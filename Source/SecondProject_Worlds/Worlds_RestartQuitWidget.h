// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "Worlds_RestartQuitWidget.generated.h"

/**
 * 
 */
UCLASS()
class SECONDPROJECT_WORLDS_API UWorlds_RestartQuitWidget : public UUserWidget
{
	GENERATED_BODY()

public:
// VARIABLES & PROPERTIES
	UPROPERTY(meta = (BindWidget))
	class UButton* PlayAgainButton;

	UPROPERTY(meta = (BindWidget))
	class UButton* QuitGameButton;

// FUNCTIONS
	UFUNCTION()
	void PlayAgain();

	UFUNCTION()
	void QuitGame();

protected:
// FUNCTIONS
	virtual bool Initialize();

private:
// VARIABLES & PROPERTIES
	class AWorlds_PlayerController* Controller;
};
