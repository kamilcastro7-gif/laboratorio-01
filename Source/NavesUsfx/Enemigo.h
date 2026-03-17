#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Pawn.h"
#include "Components/StaticMeshComponent.h"
#include "Enemigo.generated.h"

UCLASS()
class NAVESUSFX_API AEnemigo : public AActor
{
	GENERATED_BODY()

public:
	AEnemigo();

protected:
	virtual void BeginPlay() override;

public:
	virtual void Tick(float DeltaTime) override;

	// Malla de la dona
	UPROPERTY(VisibleAnywhere)
	UStaticMeshComponent* MallaEnemigo;

	// Velocidad
	UPROPERTY(EditAnywhere)
	float VelocidadMovimiento;

	// 20 movimientos
	UPROPERTY(EditAnywhere)
	TArray<FVector> Movimientos;

private:

	int32 MovimientoActual;

	float Tiempo;
};