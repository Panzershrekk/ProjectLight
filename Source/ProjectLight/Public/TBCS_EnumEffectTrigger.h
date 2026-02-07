// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"

UENUM(BlueprintType)
enum class ETBCS_EffectTrigger : uint8
{
    OnApplication UMETA(DisplayName = "On Application"),
    OnDamage      UMETA(DisplayName = "On Damage"),
};