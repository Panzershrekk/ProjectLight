// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "TBCS_Entity.generated.h"


/*
* class that define a combat entity
*/

UCLASS()
class PROJECTLIGHT_API ATBCS_Entity : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	ATBCS_Entity();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

	void ProcessEffect();

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

	void OnTurnStart();
	void OnTurnEnd();

	void ApplyEffect();
	void RemoveEffect();

	void UseAbility();

	void ChangeHealth();
	void Death();
};
