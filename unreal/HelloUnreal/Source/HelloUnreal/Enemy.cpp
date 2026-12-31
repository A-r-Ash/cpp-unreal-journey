// Fill out your copyright notice in the Description page of Project Settings.


#include "Enemy.h"
#include "Components/StaticMeshComponent.h"
#include "Components/SphereComponent.h"
#include "GameFramework/Pawn.h"
#include "Kismet/GameplayStatics.h"

// Sets default values
AEnemy::AEnemy()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;
	Body = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Body"));
	RootComponent = Body;

	Trigger = CreateDefaultSubobject<USphereComponent>(TEXT("Trigger"));
	Trigger->SetupAttachment(RootComponent);
	Trigger->SetSphereRadius(150.f);

}

// Called when the game starts or when spawned
void AEnemy::BeginPlay()
{
	Super::BeginPlay();

	Trigger->OnComponentBeginOverlap.AddDynamic(this, &AEnemy::OnTriggerOverlap);
	
}

// Called every frame
void AEnemy::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	APawn* Player = UGameplayStatics::GetPlayerPawn(this, 0);

	// TODO 1: if there is no player, leave the function
	if (Player == nullptr) return;

	// TODO 2: the arrow from me to the player (target minus me)
	FVector ToPlayer = Player->GetActorLocation() - GetActorLocation();
	ToPlayer.Z = 0.f;

		// TODO 3: the same arrow, but 1 long
	FVector Direction = ToPlayer.GetSafeNormal();

	FVector Step = Direction * Speed * DeltaTime;
	if (ToPlayer.Size() <=  DetectRange)
	{
		AddActorWorldOffset(Step);
	}
	
}

void AEnemy::TakeHit(int32 damage)
{	
	

	if (damage <=  0)
	{
		return;
	}
	else
	{
		Health -= damage;
		if (Health <= 0)
		{
			Health = 0;
		}
	}
}

void AEnemy::TestHit()
{
	TakeHit(10);
}

void AEnemy::OnTriggerOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult)
{
	if (APawn* Player = Cast<APawn>(OtherActor))
	{
		TakeHit(10);
		UE_LOG(LogTemp, Warning, TEXT("%s was touched by %s. Health: %d"), *GetName(), *Player->GetName(), Health);

		if (Health <= 0)
		{
			Destroy();
		}
	}
}

