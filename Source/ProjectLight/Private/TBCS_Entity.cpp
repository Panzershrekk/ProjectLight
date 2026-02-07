// Fill out your copyright notice in the Description page of Project Settings.


#include "TBCS_Entity.h"

// Sets default values
ATBCS_Entity::ATBCS_Entity()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void ATBCS_Entity::BeginPlay()
{
	Super::BeginPlay();
	
}

void ATBCS_Entity::ProcessEffect()
{
}

// Called every frame
void ATBCS_Entity::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

void ATBCS_Entity::OnTurnStart()
{
}

void ATBCS_Entity::OnTurnEnd()
{
}

void ATBCS_Entity::ApplyEffect()
{
}

void ATBCS_Entity::RemoveEffect()
{
}

void ATBCS_Entity::UseAbility()
{
}

void ATBCS_Entity::ChangeHealth()
{
}

void ATBCS_Entity::Death()
{
}

