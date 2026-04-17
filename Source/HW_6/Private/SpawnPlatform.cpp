#include "SpawnPlatform.h"
#include "Item_2.h"
#include "Item_3.h"

ASpawnPlatform::ASpawnPlatform()
{
	SceneRoot = CreateDefaultSubobject<USceneComponent>(TEXT("SceneRoot"));
	SetRootComponent(SceneRoot);
}

void ASpawnPlatform::BeginPlay()
{
	Super::BeginPlay();

	for (int i = 0; i < SpawnCount; i++)
	{
		FVector Origin = GetActorLocation();

		FVector RandomOffset(
			FMath::RandRange(-SpawnRange.X, SpawnRange.X),
			FMath::RandRange(-SpawnRange.Y, SpawnRange.Y),
			100.f
		);

		FVector SpawnLocation = Origin + RandomOffset;

		TSubclassOf<AActor> SpawnClass;

		if (FMath::RandBool())
		{
			SpawnClass = AItem_2::StaticClass();
		}
		else
		{
			SpawnClass = AItem_3::StaticClass();
		}

		GetWorld()->SpawnActor<AActor>(
			SpawnClass,
			SpawnLocation,
			FRotator::ZeroRotator
		);
	}
}