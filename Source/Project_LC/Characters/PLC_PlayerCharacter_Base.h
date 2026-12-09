// Fill out your copyright notice in the Description page of Project Settings.

#pragma once


#include "Abilities/GameplayAbility.h"
#include "CoreMinimal.h"
#include "Project_LC/Characters/Base/PLC_Character.h"
#include "Templates/SubclassOf.h"
#include "UObject/ObjectMacros.h"
#include "PLC_PlayerCharacter_Base.generated.h"



/**
 * 
 */
UCLASS()
class PROJECT_LC_API APLC_PlayerCharacter_Base : public APLC_Character
{
	GENERATED_BODY()
	
// public:
// 	APLC_PlayerCharacter_Base();


protected:



	virtual void BeginPlay() override;



public:
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Abilities")
	TSubclassOf<UGameplayAbility> DashAbility;

};
