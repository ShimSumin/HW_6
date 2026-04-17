#include "Item_2.h"

AItem_2::AItem_2()
{
	SceneRoot = CreateDefaultSubobject<USceneComponent>(TEXT("SceneRoot"));
	SetRootComponent(SceneRoot);

	StaticMeshComp = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("StaticMesh"));
	StaticMeshComp->SetupAttachment(SceneRoot);

	static ConstructorHelpers::FObjectFinder<UStaticMesh>MeshAsset(TEXT("/Game/TreatmentStation/Meshes/SM_Panel_Floor_3.SM_Panel_Floor_3"));
	if (MeshAsset.Succeeded()) {
		StaticMeshComp->SetStaticMesh(MeshAsset.Object);
	}

	PrimaryActorTick.bCanEverTick = true;

	MoveSpeed = 100.f;
	MaxRange = 300.f;

	CurrentDirection = FVector(1.f, 0.f, 0.f);

}

void AItem_2::BeginPlay()
{
	Super::BeginPlay();
	StartLocation = GetActorLocation();
	
}

void AItem_2::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
	FVector CurrentLocation = GetActorLocation();
	float Distance = FVector::Dist(StartLocation, CurrentLocation);
	if (Distance >= MaxRange)
	{
		CurrentDirection *= -1;
	}
	FVector NewLocation = CurrentLocation + (CurrentDirection * MoveSpeed * DeltaTime);

	SetActorLocation(NewLocation);

}

