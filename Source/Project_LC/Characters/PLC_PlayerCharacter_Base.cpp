// Fill out your copyright notice in the Description page of Project Settings.


#include "PLC_PlayerCharacter_Base.h"
#include "GameplayAbilitySpecHandle.h"


void APLC_PlayerCharacter_Base::BeginPlay()
{
    Super::BeginPlay();

    FGameplayAbilitySpecHandle DashAbilitySpecHandle = GiveAbilityToCharacter(this, DashAbility);



    UE_LOG(LogTemp, Warning,
        TEXT("Can activate dash: %d"),
        static_cast<int32>(CanActivateAbilityFromHandle(
            GetAbilitySystemComponent(),
            DashAbilitySpecHandle)))

    UE_LOG(LogTemp, Warning, TEXT("Actor Location Before: %s"), *GetActorLocation().ToString())
    GetAbilitySystemComponent()->TryActivateAbility(DashAbilitySpecHandle);
    UE_LOG(LogTemp, Warning, TEXT("Actor Location After: %s"), *GetActorLocation().ToString())

}