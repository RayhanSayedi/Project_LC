// Fill out your copyright notice in the Description page of Project Settings.


#include "TeleportAbility.h"



void UTeleportAbility::ActivateAbility(
    const FGameplayAbilitySpecHandle Handle,
    const FGameplayAbilityActorInfo* ActorInfo,
    const FGameplayAbilityActivationInfo ActivationInfo,
    const FGameplayEventData* TriggerEventData)
{
    UE_LOG(LogTemp, Warning, TEXT("AbilityActivated"))

    FVector ActorLocation = GetActorInfo().OwnerActor->GetActorLocation();
    GetActorInfo().OwnerActor->SetActorLocation(FVector(ActorLocation.X, ActorLocation.Y, ActorLocation.Z + 1000.f));

}