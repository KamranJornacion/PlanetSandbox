// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "CelestialBody.generated.h"

UCLASS()
class MYPROJECT_API ACelestialBody : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	ACelestialBody(int[3], int[3]);
	int id; 

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;
	int[3] pos;
	int[3] vel;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

};
