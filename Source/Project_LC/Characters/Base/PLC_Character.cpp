// Fill out your copyright notice in the Description page of Project Settings.

#include "PLC_Character.h"
#include "Abilities/GameplayAbility.h"
#include "AbilitySystemComponent.h"
#include "Components/ComponentInterfaces.h"
#include "CoreMinimal.h"
#include "GameplayAbilitySpec.h"
#include "GameplayAbilitySpecHandle.h"
#include "HAL/Platform.h"
#include "Templates/SubclassOf.h"
#include "UObject/Object.h"


// Sets default values
APLC_Character::APLC_Character()
{
 	// Set this character to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

	// Ability system component subobject
	AbilitySystemComponent = CreateDefaultSubobject<UAbilitySystemComponent>(TEXT("AbilitySystemComponent"));
	AbilitySystemComponent->SetIsReplicated(true);
	AbilitySystemComponent->SetReplicationMode(ASCReplicationMode);
}

// Called when the game starts or when spawned
void APLC_Character::BeginPlay()
{
	Super::BeginPlay();
	

}

// Called every frame
void APLC_Character::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	
}

// Called to bind functionality to input
void APLC_Character::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);

}

void APLC_Character::PossessedBy(AController *NewController)
{
	Super::PossessedBy(NewController);
	
	if (AbilitySystemComponent) {
		AbilitySystemComponent->InitAbilityActorInfo(this, this);
	}

}

void APLC_Character::OnRep_PlayerState()
{
	Super::OnRep_PlayerState();

	if (AbilitySystemComponent) {
		AbilitySystemComponent->InitAbilityActorInfo(this, this);
	}
}


UAbilitySystemComponent* APLC_Character::GetAbilitySystemComponent() const
{
	return AbilitySystemComponent;
}

// Gives Abilitys to Given APLC_Character's Ability System Component
FGameplayAbilitySpecHandle APLC_Character::GiveAbilityToCharacter(
	APLC_Character* Character,
	TSubclassOf<UGameplayAbility> AbilityClass)
{
	if (!AbilityClass || !IsValid(Character) || !Character->HasAuthority()) {
		return {};
	}

	UAbilitySystemComponent* AbilityComponent = Character->GetAbilitySystemComponent();
	if (!IsValid(AbilityComponent)){
		return {};
	}

	return AbilityComponent->GiveAbility(FGameplayAbilitySpec(AbilityClass));
}


bool APLC_Character::CanActivateAbilityFromHandle(UAbilitySystemComponent* ASC, FGameplayAbilitySpecHandle AbilitySpecHandle)
{
	if (!ASC || !AbilitySpecHandle.IsValid() || !ASC->AbilityActorInfo.IsValid())
	{
		return false;
	}

	const FGameplayAbilitySpec* Spec = ASC->FindAbilitySpecFromHandle(AbilitySpecHandle);
	
	if (!Spec || !Spec->Ability)
	{
		return false;
	}

	return Spec->Ability->CanActivateAbility(
		AbilitySpecHandle,
		ASC->AbilityActorInfo.Get());
}