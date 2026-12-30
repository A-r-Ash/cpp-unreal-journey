#include "HelloActor.h"
#include "Components/StaticMeshComponent.h"

AHelloActor::AHelloActor()
{
	PrimaryActorTick.bCanEverTick = true;
	UE_LOG(LogTemp, Warning, TEXT("Constructor"));

	Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Mesh"));
	RootComponent = Mesh;
}

void AHelloActor::BeginPlay()
{
	Super::BeginPlay();
	UE_LOG(LogTemp, Warning, TEXT("Hello from C++"));
	UE_LOG(LogTemp, Warning, TEXT("Health is %d"), Health);
}

void AHelloActor::Hit()
{
	Health -= 10;
	UE_LOG(LogTemp, Warning, TEXT("Hit! Health is now %d"), Health);
}

void AHelloActor::Heal()
{
	Health += 10;
	UE_LOG(LogTemp, Warning, TEXT("Healed! Health is now %d"), Health);
}

void AHelloActor::CheckFriend()
{
	if (IsValid(Friend))
	{
		UE_LOG(LogTemp, Warning, TEXT("Friend is valid: %s"), *Friend->GetName());
	}
	else
	{
		UE_LOG(LogTemp, Warning, TEXT("No valid friend"));
	}
}

void AHelloActor::AddScore()
{
	Scores.Add((Scores.Num() + 1) * 10);
	UE_LOG(LogTemp, Warning, TEXT("Added. Scores now has %d entries"), Scores.Num());
}

void AHelloActor::PrintScores()
{
	int32 sum = 0;

	for (int32 X : Scores)
	{
		UE_LOG(LogTemp, Warning, TEXT("Score: %d"), X);
		sum += X;
	}

	UE_LOG(LogTemp, Warning, TEXT("Total: %d"), sum);
}

void AHelloActor::DemoMapAndSet()
{
	TMap<FString, int32> Prices;
	Prices.Add(TEXT("Sword"), 50);
	Prices.Add(TEXT("Shield"), 80);

	int32* SwordPrice = Prices.Find(TEXT("Sword"));
	if (SwordPrice)
	{
		UE_LOG(LogTemp, Log, TEXT("Sword costs %d"), *SwordPrice);
	}

	int32* BowPrice = Prices.Find(TEXT("Bow"));
	if (BowPrice)
	{
		UE_LOG(LogTemp, Log, TEXT("Bow costs %d"), *BowPrice);
	}
	else
	{
		UE_LOG(LogTemp, Error, TEXT("Bow not found"));
	}

	TSet<int32> Unique;
	Unique.Add(5);
	Unique.Add(5);
	Unique.Add(7);
	UE_LOG(LogTemp, Warning, TEXT("Set has %d entries"), Unique.Num());
}

void AHelloActor::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
}