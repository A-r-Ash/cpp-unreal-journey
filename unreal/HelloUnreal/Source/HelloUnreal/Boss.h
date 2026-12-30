// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Enemy.h"
#include "Boss.generated.h"

/**
 * 
 */
UCLASS()
class HELLOUNREAL_API ABoss : public AEnemy
{
	GENERATED_BODY()
	
public:
	ABoss();
	virtual void TakeHit(int32 damage) override;

};
