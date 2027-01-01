// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "EnemySpawner.generated.h"

class AEnemy;

UCLASS()
class HELLOUNREAL_API AEnemySpawner : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	AEnemySpawner();

	UPROPERTY(EditAnywhere, Category = "Spawner")
	TSubclassOf<AEnemy> EnemyClass;

	UPROPERTY(EditAnywhere, Category = "Spawner")
	float SpawnInterval = 3.f;

	UPROPERTY(EditAnywhere, Category = "Spawner")
	int32 MaxSpawns = 5;

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;
	float TimePassed = 0.f;
	int32 SpawnCount = 0;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

};
