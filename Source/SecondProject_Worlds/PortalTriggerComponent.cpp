// Fill out your copyright notice in the Description page of Project Settings.


#include "PortalTriggerComponent.h"
#include "SecondProject_WorldsGameMode.h"
#include "Kismet/GameplayStatics.h"

// Called when the game starts
void UPortalTriggerComponent::BeginPlay()
{
	Super::BeginPlay();

}

void UPortalTriggerComponent::Triggered()
{
    bTriggered = true;
    ASecondProject_WorldsGameMode* GameMode = Cast<ASecondProject_WorldsGameMode>(UGameplayStatics::GetGameMode(this));
    GameMode->EndGame(true);
}