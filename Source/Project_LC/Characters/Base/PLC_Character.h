// Fill out your copyright notice in the Description page of Project Settings.

#pragma once


#include "AbilitySystemComponent.h"
#include "CoreMinimal.h"
#include "GameFramework/Character.h"
//#include "GameplayAbilitySpecHandle.h"
#include "Misc/Guid.h"
#include "Templates/SubclassOf.h"
#include "UObject/Class.h"
#include "UObject/ObjectMacros.h"
#include "AbilitySystemInterface.h"
#include "PLC_Character.generated.h"


struct FGameplayAbilitySpecHandle;

UCLASS()
class PROJECT_LC_API APLC_Character : public ACharacter, public IAbilitySystemInterface
{
	GENERATED_BODY()

public:
	// Sets default values for this character's properties
	APLC_Character();
	
	//** Ability System Component. Require to use Gameplay Attributes and Gameplay Abilities. */
	UPROPERTY(VisibleDefaultsOnly, BlueprintReadOnly, Category = "Abilities")
	UAbilitySystemComponent* AbilitySystemComponent;

	//~ Begin IAbilitySystemInterface
	//**Returns our Ability System Component. */
	virtual UAbilitySystemComponent* GetAbilitySystemComponent() const override;
	//~End IAbilitySystemInterface

protected:
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Abilities")
	EGameplayEffectReplicationMode ASCReplicationMode = EGameplayEffectReplicationMode::Mixed;

	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

	virtual void PossessedBy(AController* NewController) override;

	virtual void OnRep_PlayerState() override;



public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

	// Gives Abilitys to Given APLC_Character's Ability System Component
	UFUNCTION()
	FGameplayAbilitySpecHandle GiveAbilityToCharacter(
		APLC_Character* Character,
		TSubclassOf<UGameplayAbility> AbilityClass);


	UFUNCTION(BlueprintCallable)
	bool CanActivateAbilityFromHandle(UAbilitySystemComponent* ASC, FGameplayAbilitySpecHandle AbilitySpecHandle);


	// Called to bind functionality to input
	virtual void SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent) override;

};
