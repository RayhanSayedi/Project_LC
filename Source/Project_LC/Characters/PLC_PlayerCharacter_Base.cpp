// Fill out your copyright notice in the Description page of Project Settings.


#include "PLC_PlayerCharacter_Base.h"
#include "GameplayAbilitySpec.h"

void APLC_PlayerCharacter_Base::BeginPlay()
{
    Super::BeginPlay();

    if (DashAbility && AbilitySystemComponent) {
        FGameplayAbilitySpec DashSpec(DashAbility);
        AbilitySystemComponent->GiveAbilityAndActivateOnce(DashSpec);

    }
    
}