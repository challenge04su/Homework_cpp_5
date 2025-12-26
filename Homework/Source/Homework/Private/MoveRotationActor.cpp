// Fill out your copyright notice in the Description page of Project Settings.


#include "MoveRotationActor.h"
#include "Engine/Engine.h"

void AMoveRotationActor :: Turn()
{
	float randomPitch = FMath::RandRange(0.f, 360.f);
	float randomRoll = FMath::RandRange(0.f, 360.f);
	float randomYaw = FMath::RandRange(0.f, 360.f);

	FRotator newRotator = GetActorRotation();

	newRotator.Pitch += randomPitch;
	newRotator.Roll += randomRoll;
	newRotator.Yaw += randomYaw;

	SetActorRotation(newRotator);
}

void AMoveRotationActor::Move()
{
	float moveX = FMath::RandRange(-490.f, 490.f);
	float moveY = FMath::RandRange(-1250.f, 1250.f);
	float moveZ = FMath::RandRange(0.f, 800.f);

	FVector newLocation(moveX, moveY, moveZ);

	SetActorLocation(newLocation);

	FString curLocation = FString::Printf
	(
		TEXT("< %d > X : %.1f | Y : %.1f | Z : %.1f"),
		++count, moveX, moveY, moveZ
	);

	GEngine->AddOnScreenDebugMessage(-1, 10.0f, FColor::Black, curLocation);
}

void AMoveRotationActor::Enter()
{
	if (enter >= 10)
	{
		UE_LOG(LogTemp, Warning, TEXT("Enter End"));
		return;
	}

	Turn();
	Move();
	enter++;
}

// Sets default values
AMoveRotationActor::AMoveRotationActor()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = false;
	count = 0;
	enter = 0;
}

// Called when the game starts or when spawned
void AMoveRotationActor::BeginPlay()
{
	Super::BeginPlay();
	
	APlayerController* PC = GetWorld()->GetFirstPlayerController();
	if (PC)
	{
		EnableInput(PC);
		InputComponent->BindKey
		(
			EKeys :: Enter, 
			IE_Pressed, 
			this, 
			&AMoveRotationActor :: Enter
		);
	}
}

// Called every frame
void AMoveRotationActor::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

