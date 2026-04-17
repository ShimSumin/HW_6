#include "Item_3.h"

AItem_3::AItem_3()
{
	SceneRoot = CreateDefaultSubobject<USceneComponent>(TEXT("SceneRoot"));
	SetRootComponent(SceneRoot);

	StaticMeshComp = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("StaticMesh"));
	StaticMeshComp->SetupAttachment(SceneRoot);

	static ConstructorHelpers::FObjectFinder<UStaticMesh>MeshAsset(TEXT("/Game/TreatmentStation/Meshes/SM_Woodencable_1.SM_Woodencable_1"));
	if (MeshAsset.Succeeded()) {
		StaticMeshComp->SetStaticMesh(MeshAsset.Object);
	}

	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void AItem_3::BeginPlay()
{
	Super::BeginPlay();
	GetWorld()->GetTimerManager().SetTimer(
		DestroyTimer,
		this,
		&AItem_3::DestroyPlatform,
		DestoryTime,
		false   
	);
	
}
void AItem_3::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

void AItem_3::DestroyPlatform()
{
	Destroy(); 
}

