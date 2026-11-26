// Fill out your copyright notice in the Description page of Project Settings.


#include "CollectableTriggerComponent.h"
#include "SecondProject_WorldsGameMode.h"
#include "Kismet/GameplayStatics.h"
#include "Worlds_Collectable.h"

// Called when the game starts
void UCollectableTriggerComponent::BeginPlay()
{
	Super::BeginPlay();

}

void UCollectableTriggerComponent::Triggered()
{
    bTriggered = true;
    ASecondProject_WorldsGameMode* GameMode = Cast<ASecondProject_WorldsGameMode>(UGameplayStatics::GetGameMode(this));
    if(GameMode)
    {
        GameMode->UpCollectableCount();
        if(GameMode->GetCollectableCount() >= GameMode->GetCollectableTotal())
        {
            //GameMode->EndGame(true);
            GameMode->SpawnPortal();
        }
    }
	Cast<AWorlds_Collectable>(GetOwner())->SetWasCollected(true);
    Cast<AWorlds_Collectable>(GetOwner())->CollectedSound();
    //Cast<AWorlds_Collectable>(GetOwner())->OnCollected();
    GetOwner()->Destroy();
}
