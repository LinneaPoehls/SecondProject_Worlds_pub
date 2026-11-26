// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "Worlds_MenuWidget.generated.h"


/**
 * 
 */
UCLASS()
class SECONDPROJECT_WORLDS_API UWorlds_MenuWidget : public UUserWidget
{
	GENERATED_BODY()

public:
// VARIABLES & PROPERTIES
	UPROPERTY(meta = (BindWidget))
	class UButton* StartGameButton;

	UPROPERTY(meta = (BindWidget))
	class UButton* QuitGameButton;

// FUNCTIONS
	UFUNCTION()
	void StartGame();

	UFUNCTION()
	void QuitGame();

protected:
// FUNCTIONS
	virtual bool Initialize();

private:
// VARIABLES & PROPERTIES
	class AWorlds_PlayerController* Controller;

	//float InstructionTime = 5.f;
};
