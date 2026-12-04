// Fill out your copyright notice in the Description page of Project Settings.

#include "PLC_Character.h"
#include "Components/ComponentInterfaces.h"
#include "CoreMinimal.h"
#include "HAL/Platform.h"


// Sets default values
APLC_Character::APLC_Character()
{
 	// Set this character to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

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

