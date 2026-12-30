// Fill out your copyright notice in the Description page of Project Settings.


#include "Goblin.h"

AGoblin::AGoblin()
{
	Health = 15;
}

void AGoblin::TakeHit(int32 damage)
{
	Super::TakeHit(damage * 2);
}

