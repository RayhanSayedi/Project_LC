// Fill out your copyright notice in the Description page of Project Settings.


#include "Project_LC//Characters/Players/PLC_PlayerCharacter_Base.h"
#include "GameplayAbilitySpecHandle.h"


void APLC_PlayerCharacter_Base::BeginPlay()
{
    Super::BeginPlay();

    FGameplayAbilitySpecHandle DashAbilitySpecHandle = GiveAbilityToCharacter(this, DashAbility);


}