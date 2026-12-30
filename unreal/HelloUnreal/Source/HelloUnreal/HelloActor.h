#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "HelloActor.generated.h"

class UStaticMeshComponent;

UCLASS()
class HELLOUNREAL_API AHelloActor : public AActor
{
	GENERATED_BODY()

public:
	AHelloActor();

	UPROPERTY(VisibleAnywhere, Category = "Hello")
	TObjectPtr<UStaticMeshComponent> Mesh;

	UPROPERTY(EditAnywhere, Category = "Hello")
	int32 Health = 200;

	UPROPERTY(EditAnywhere, Category = "Hello")
	TObjectPtr<AActor> Friend;

	UPROPERTY(EditAnywhere, Category = "Hello")
	TArray<int32> Scores;

	UFUNCTION(CallInEditor, Category = "Hello")
	void Hit();

	UFUNCTION(CallInEditor, Category = "Hello")
	void Heal();

	UFUNCTION(CallInEditor, Category = "Hello")
	void CheckFriend();

	UFUNCTION(CallInEditor, Category = "Hello")
	void AddScore();

	UFUNCTION(CallInEditor, Category = "Hello")
	void PrintScores();

	UFUNCTION(CallInEditor, Category = "Hello")
	void DemoMapAndSet();

protected:
	virtual void BeginPlay() override;

public:
	virtual void Tick(float DeltaTime) override;
};