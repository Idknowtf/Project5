// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Create_Class.generated.h"

UCLASS()
class PROJECT5_API ACreate_Class : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	ACreate_Class();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:
	virtual void Tick(float DeltaTime) override;  // ← 이 줄 추가!

	// 이동 함수
	void Move(float Distance);
	// 회전 함수
	void Turn(float Angle);

};
