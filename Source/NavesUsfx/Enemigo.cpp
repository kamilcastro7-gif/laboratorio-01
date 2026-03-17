#include "Enemigo.h"
#include "UObject/ConstructorHelpers.h"

// Constructor
AEnemigo::AEnemigo()
{
	PrimaryActorTick.bCanEverTick = true;

	MallaEnemigo = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MallaEnemigo"));
	RootComponent = MallaEnemigo;

	static ConstructorHelpers::FObjectFinder<UStaticMesh> MallaAsset(TEXT("StaticMesh'/Game/StarterContent/Shapes/Shape_Torus.Shape_Torus'"));

	if (MallaAsset.Succeeded())
	{
		MallaEnemigo->SetStaticMesh(MallaAsset.Object);
	}

	VelocidadMovimiento = 200.0f;
	MovimientoActual = 0;
	Tiempo = 0.0f;
}

// Cuando inicia el juego
void AEnemigo::BeginPlay()
{
	Super::BeginPlay();

	// 20 movimientos
	Movimientos = {
		FVector(1,0,0), FVector(-1,0,0),
		FVector(0,1,0), FVector(0,-1,0),

		FVector(1,1,0), FVector(-1,1,0),
		FVector(1,-1,0), FVector(-1,-1,0),

		FVector(2,0,0), FVector(-2,0,0),
		FVector(0,2,0), FVector(0,-2,0),

		FVector(2,2,0), FVector(-2,2,0),
		FVector(2,-2,0), FVector(-2,-2,0),

		FVector(1,2,0), FVector(2,1,0),
		FVector(-1,2,0), FVector(-2,1,0)
	};
}

// Movimiento
void AEnemigo::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	if (Movimientos.Num() == 0) return;

	FVector Direccion = Movimientos[MovimientoActual].GetSafeNormal();

	FVector NuevaPosicion = GetActorLocation() + Direccion * VelocidadMovimiento * DeltaTime;

	SetActorLocation(NuevaPosicion);

	Tiempo += DeltaTime;

	// Cambiar movimiento cada 2 segundos
	if (Tiempo > 2.0f)
	{
		MovimientoActual++;

		if (MovimientoActual >= Movimientos.Num())
		{
			MovimientoActual = 0;
		}

		Tiempo = 0.0f;
	}
}