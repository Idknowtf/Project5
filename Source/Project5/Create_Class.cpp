#include "Create_Class.h"
#include "Engine/Engine.h"

// Sets default values
ACreate_Class::ACreate_Class()
{
    PrimaryActorTick.bCanEverTick = true;
}

// Called when the game starts or when spawned
void ACreate_Class::BeginPlay()
{
    Super::BeginPlay();

    // 시작 위치 고정
    SetActorLocation(FVector(0.f, 50.f, 0.f));

    // 랜덤 이동/회전 10회 반복
    for (int32 i = 0; i < 10; i++)
    {
        float RandomDistance = FMath::RandRange(50.f, 200.f);
        float RandomAngle = FMath::RandRange(0.f, 360.f);

        Move(RandomDistance);
        Turn(RandomAngle);
    }
}

// Called every frame
void ACreate_Class::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);
}

// 이동 함수
void ACreate_Class::Move(float Distance)
{
    FVector CurrentLocation = GetActorLocation();
    FVector ForwardVector = GetActorForwardVector();
    FVector NewLocation = CurrentLocation + (ForwardVector * Distance);
    SetActorLocation(NewLocation);

    if (GEngine)
    {
        GEngine->AddOnScreenDebugMessage(
            -1,
            5.f,
            FColor::Green,
            FString::Printf(TEXT("이동 후 좌표: X=%.1f, Y=%.1f, Z=%.1f"),
                NewLocation.X, NewLocation.Y, NewLocation.Z)
        );
    }
}

// 회전 함수
void ACreate_Class::Turn(float Angle)
{
    FRotator CurrentRotation = GetActorRotation();
    FRotator NewRotation = CurrentRotation + FRotator(0.f, Angle, 0.f);
    SetActorRotation(NewRotation);
}