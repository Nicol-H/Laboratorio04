// Fill out your copyright notice in the Description page of Project Settings.


#include "ListaActor.h"
#include "Bloque.h"

// Sets default values
AListaActor::AListaActor()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = false;

}

// Called when the game starts or when spawned
void AListaActor::BeginPlay()
{
	Super::BeginPlay();

    FVector posicion = GetActorLocation() + FVector(0, 0, 300);

    for (int i = 0; i < 5; i++)
    {
        FVector nuevaPos = posicion + FVector(i * 200, 0, 0);

        ABloque* bloque = GetWorld()->SpawnActor<ABloque>(
            ABloque::StaticClass(),
            nuevaPos,
            FRotator::ZeroRotator
        );

        if (bloque)
        {
            camino.insertar(bloque);
        }
    }
	
}

// Called every frame
void AListaActor::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

