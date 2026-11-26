// Fill out your copyright notice in the Description page of Project Settings.


#include "Worlds_PlayerController.h"
#include "Blueprint/UserWidget.h"
#include "TimerManager.h"
#include "Kismet/GameplayStatics.h"
#include "Worlds_MenuWidget.h"
#include "Components/Button.h"
#include "SecondProject_WorldsCharacter.h"
#include "TimerManager.h"


// Called when the game starts or when spawned
void AWorlds_PlayerController::BeginPlay()
{
	Super::BeginPlay();

    IntroScreen = CreateWidget(this, IntroScreenClass);
    if(IntroScreen)
    {
        IntroScreen->AddToViewport();
    }

    SetPlayerEnabledState(false);

    PauseScreen = CreateWidget(this, PauseScreenClass);
    HUD  = CreateWidget(this, HUDClass);
    Instruction  = CreateWidget(this, InstructionClass);
}

//============================================================================================
// MANAGE INPUT
//============================================================================================

void AWorlds_PlayerController::SetPlayerEnabledState(bool bPlayerEnabled)
{
    if(bPlayerEnabled)
    {
        GetPawn()->EnableInput(this);
    }
    else
    {
        GetPawn()->DisableInput(this);
    }
    bShowMouseCursor = !bPlayerEnabled;
}

//============================================================================================
// HUD
//============================================================================================

void AWorlds_PlayerController::RemoveIntroScreen()
{
    SetPlayerEnabledState(true);
    if(IntroScreen)
    {
        IntroScreen->RemoveFromParent();
    }
}

void AWorlds_PlayerController::DisplayPauseScreen()
{
    bShowMouseCursor = true;
    RemoveHUD();
    if(PauseScreen)
    {
        PauseScreen->AddToViewport();
    }
}

void AWorlds_PlayerController::RemovePauseScreen()
{
    bShowMouseCursor = false;
    if(PauseScreen)
    {
        PauseScreen->RemoveFromParent();
    }
    DisplayHUD();
}

void AWorlds_PlayerController::DisplayHUD()
{
    if(HUD)
    {
        HUD->AddToViewport();
    }
}

void AWorlds_PlayerController::RemoveHUD()
{
    if(HUD)
    {
        HUD->RemoveFromParent();
    }
}

void AWorlds_PlayerController::DisplayInstruction()
{
    if(Instruction)
    {
        Instruction->AddToViewport();
    }

    float InstructionTime = 5.f;
    FTimerHandle InstructionTimerHandle;
	FTimerDelegate InstructionTimerDelegate = FTimerDelegate::CreateUObject(
		this,
        &AWorlds_PlayerController::RemoveInstruction
		);

	GetWorldTimerManager().SetTimer(InstructionTimerHandle, InstructionTimerDelegate, InstructionTime, false);
}

void AWorlds_PlayerController::RemoveInstruction()
{
    
    if(Instruction)
    {
        Instruction->RemoveFromParent();
    }
}

//============================================================================================
// END GAME
//============================================================================================

void AWorlds_PlayerController::GameHasEnded(class AActor* EndGameFocus, bool bIsWinner)
{
   Super::GameHasEnded(EndGameFocus, bIsWinner);

    HUD->RemoveFromParent();
    bShowMouseCursor = true;
    //TODO: SetPauseMovement????

    if(bIsWinner)
    {
        UUserWidget* WinScreen = CreateWidget(this, WinScreenClass);
        if(WinScreen)
        {
            WinScreen->AddToViewport();
        }
        WinSound();
        //UGameplayStatics::SpawnSoundAtLocation(this, WinSound, GetPawn()->GetActorLocation());
    }
    else
    {
        UUserWidget* LoseScreen = CreateWidget(this, LoseScreenClass);
        if(LoseScreen)
        {
            LoseScreen->AddToViewport();
        }
        //UGameplayStatics::SpawnSoundAtLocation(this, LoseSound, GetPawn()->GetActorLocation());
    }
}
