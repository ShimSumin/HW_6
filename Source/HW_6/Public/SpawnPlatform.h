#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"

#include "SpawnPlatform.generated.h"

UCLASS()
class HW_6_API ASpawnPlatform : public AActor
{
	GENERATED_BODY()

public:
	ASpawnPlatform();
	virtual void BeginPlay() override;

protected:

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Spawn|Components")
	USceneComponent* SceneRoot;

	UPROPERTY(EditAnywhere, Category = "Spawn")
	int32 SpawnCount = 5;

	UPROPERTY(EditAnywhere, Category = "Spawn")
	FVector SpawnRange = FVector(500.f, 500.f, 0.f);
};
