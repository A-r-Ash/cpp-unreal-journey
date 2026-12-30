// Fill out your copyright notice in the Description page of Project Settings.


#include "Boss.h"

ABoss::ABoss()
{
	Health = 200;
}

void ABoss::TakeHit(int32 damage)
{
	Super::TakeHit(damage / 2);
}


