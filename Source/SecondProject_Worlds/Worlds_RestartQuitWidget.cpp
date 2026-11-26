// Fill out your copyright notice in the Description page of Project Settings.


#include "Worlds_RestartQuitWidget.h"
#include "Components/Button.h"
#include "Kismet/KismetSystemLibrary.h"
#include "Kismet/GameplayStatics.h"
#include "Worlds_PlayerController.h"



bool UWorlds_RestartQuitWidget::Initialize()
{
    bool success = Super::Initialize();
    if (!success)  return false;

    Controller = Cast<AWorlds_PlayerController>(UGameplayStatics::GetPlayerController(this, 0));

    if (!ensure(PlayAgainButton != nullptr)) return false;
    PlayAgainButton->OnClicked.AddDynamic(this, &UWorlds_RestartQuitWidget::PlayAgain);

    if (!ensure(QuitGameButton != nullptr)) return false;
    QuitGameButton->OnClicked.AddDynamic(this, &UWorlds_RestartQuitWidget::QuitGame);
    return success;
}

void UWorlds_RestartQuitWidget::PlayAgain()
{
    UGameplayStatics::OpenLevel(this, FName(*GetWorld()->GetName()), false);

    if(Controller)
    {
        Controller->RemoveIntroScreen();
        UE_LOG(LogTemp, Warning, TEXT("Test remove screen"));
    }

}

void UWorlds_RestartQuitWidget::QuitGame()
{
    TEnumAsByte<EQuitPreference::Type> QuitPreference = EQuitPreference::Quit; 
    UKismetSystemLibrary::QuitGame(GetWorld(), UGameplayStatics::GetPlayerController(GetWorld(), 0), QuitPreference, true);
}

