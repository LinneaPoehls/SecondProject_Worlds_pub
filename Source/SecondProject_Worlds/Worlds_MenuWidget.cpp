// Fill out your copyright notice in the Description page of Project Settings.

#include "Worlds_MenuWidget.h"
#include "Components/Button.h"
#include "Kismet/KismetSystemLibrary.h"
#include "Kismet/GameplayStatics.h"
#include "Worlds_PlayerController.h"
#include "TimerManager.h"


bool UWorlds_MenuWidget::Initialize()
{
    bool success = Super::Initialize();
    if (!success)  return false;

    Controller = Cast<AWorlds_PlayerController>(UGameplayStatics::GetPlayerController(this, 0));

    if (!ensure(StartGameButton != nullptr)) return false;
    StartGameButton->OnClicked.AddDynamic(this, &UWorlds_MenuWidget::StartGame);

    if (!ensure(QuitGameButton != nullptr)) return false;
    QuitGameButton->OnClicked.AddDynamic(this, &UWorlds_MenuWidget::QuitGame);
    return success;
}

void UWorlds_MenuWidget::StartGame()
{
    if(Controller)
    {
        Controller->RemoveIntroScreen();
        Controller->DisplayHUD();
        Controller->DisplayInstruction();
    }

    // FTimerHandle InstructionTimerHandle;
	// FTimerDelegate InstructionTimerDelegate = FTimerDelegate::CreateUObject(
	// 	Controller,
    //     &AWorlds_PlayerController::RemoveInstruction
	// 	);

	// GetWorldTimerManager().SetTimer(InstructionTimerHandle, InstructionTimerDelegate, InstructionTime, false);
}

void UWorlds_MenuWidget::QuitGame()
{
    TEnumAsByte<EQuitPreference::Type> QuitPreference = EQuitPreference::Quit; 
    UKismetSystemLibrary::QuitGame(GetWorld(), UGameplayStatics::GetPlayerController(GetWorld(), 0), QuitPreference, true);
}