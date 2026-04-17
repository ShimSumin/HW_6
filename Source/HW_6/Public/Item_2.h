#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Item_2.generated.h"

UCLASS()
class HW_6_API AItem_2 : public AActor
{
	GENERATED_BODY()
	
public:	
	AItem_2();

protected:
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Item|Components")
	USceneComponent* SceneRoot;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Item|Components")
	UStaticMeshComponent* StaticMeshComp;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Item|Properties")
	float MoveSpeed;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Item|Properties")
	float MaxRange;

	FVector StartLocation;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Item|Properties")
	FVector CurrentDirection;

	virtual void BeginPlay() override;


public:	

	virtual void Tick(float DeltaTime) override;

};
