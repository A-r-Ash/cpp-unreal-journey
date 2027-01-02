// Fill out your copyright notice in the Description page of Project Settings.


#include "Pickup.h"
#include "Components/StaticMeshComponent.h"
#include "Components/SphereComponent.h"
#include "GameFramework/Pawn.h"
#include "GameFramework/PlayerState.h"

// Sets default values
APickup::APickup()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = false;

	Body = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Body"));
	RootComponent = Body;

	Trigger = CreateDefaultSubobject<USphereComponent>(TEXT("Trigger"));
	Trigger->SetupAttachment(RootComponent);
	Trigger->SetSphereRadius(100.f);



}

// Called when the game starts or when spawned
void APickup::BeginPlay()
{
	Super::BeginPlay();
	SetLifeSpan(LifeSeconds);

	// TODO 1: connect the Trigger's overlap event to OnTriggerOverlap
	Trigger->OnComponentBeginOverlap.AddDynamic(this, &APickup::OnTriggerOverlap);

}

// Called every frame
void APickup::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

void APickup::EndPlay(const EEndPlayReason::Type EndPlayReason)
{
	Super::EndPlay(EndPlayReason);
	UE_LOG(LogTemp, Warning, TEXT("Pickup ended: %s, reason %d"), *GetName(), static_cast<int32>(EndPlayReason));
}

void APickup::OnTriggerOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult)
{
	// TODO 2: only if OtherActor is a Pawn:
	//             print "Collected" and this pickup's name
	//             remove this pickup from the world

	if (APawn* Player = Cast<APawn>(OtherActor))
	{
		APlayerState* State = Player->GetPlayerState();

		if (State != nullptr)
		{
			float NewScore = State->GetScore() + Value;

			if (NewScore < 0.f)
			{
				NewScore = 0.f;
			}

			State->SetScore(NewScore);

			UE_LOG(LogTemp, Warning, TEXT("Score: %.0f"), NewScore);
			Destroy();
		}

		
	}

	
}

