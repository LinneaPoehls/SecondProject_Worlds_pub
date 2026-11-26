// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/PlayerController.h"
#include "Worlds_PlayerController.generated.h"

/**
 * 
 */
UCLASS()
class SECONDPROJECT_WORLDS_API AWorlds_PlayerController : public APlayerController
{
	GENERATED_BODY()

public:
// FUNCTIONS
	void SetPlayerEnabledState(bool bPlayerEnabled);
	void RemoveIntroScreen();
	void DisplayPauseScreen();
	void RemovePauseScreen();
	void DisplayHUD();
	void RemoveHUD();
	void DisplayInstruction();
	void RemoveInstruction();

	virtual void GameHasEnded(class AActor* EndGameFocus, bool bIsWinner) override;

	UFUNCTION(BlueprintImplementableEvent)
	void WinSound();

protected:
// FUNCTIONS
	virtual void BeginPlay() override;

private:
// VARIABLES & PROPERTIES
	UPROPERTY(EditAnywhere, Category = "Widgets")
	TSubclassOf<class UUserWidget> IntroScreenClass;
	class UUserWidget* IntroScreen;

	UPROPERTY(EditAnywhere, Category = "Widgets")
	TSubclassOf<class UUserWidget> PauseScreenClass;
	class UUserWidget* PauseScreen;

	UPROPERTY(EditAnywhere, Category = "Widgets")
	TSubclassOf<class UUserWidget> HUDClass;
	class UUserWidget* HUD;

	UPROPERTY(EditAnywhere, Category = "Widgets")
	TSubclassOf<class UUserWidget> InstructionClass;
	class UUserWidget* Instruction;

	UPROPERTY(EditAnywhere, Category = "Widgets")
	TSubclassOf<class UUserWidget> LoseScreenClass;

	UPROPERTY(EditAnywhere, Category = "Widgets")
	TSubclassOf<class UUserWidget> WinScreenClass;	
};
