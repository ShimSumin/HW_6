#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Item_3.generated.h"

UCLASS()
class HW_6_API AItem_3 : public AActor
{

	GENERATED_BODY()
	
public:	
	AItem_3();

protected:
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Item|Components")
	USceneComponent* SceneRoot;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Item|Components")
	UStaticMeshComponent* StaticMeshComp;

	virtual void BeginPlay() override;
	FTimerHandle DestroyTimer;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Timer")
	float DestoryTime = 2.0f;

public:	

	virtual void Tick(float DeltaTime) override;

	UFUNCTION()
	void DestroyPlatform();

};
