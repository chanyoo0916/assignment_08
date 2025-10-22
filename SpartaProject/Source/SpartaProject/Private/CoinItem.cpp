#include "CoinItem.h"
#include "Kismet/GameplayStatics.h"
#include "Components/StaticMeshComponent.h"
#include "GameFramework/PlayerState.h"
#include "SpartaGameMode.h"
#include "Engine/World.h"
#include "Particles/ParticleSystem.h"
#include "Sound/SoundBase.h"

ACoinItem::ACoinItem()
{
    PrimaryActorTick.bCanEverTick = true;
    SetReplicates(true);
    SetReplicateMovement(true);

    MeshComp = FindComponentByClass<UStaticMeshComponent>();
}

void ACoinItem::BeginPlay()
{
    Super::BeginPlay();
    CurrentAngleDeg = 0.f;

    if (!MeshComp)
    {
        MeshComp = FindComponentByClass<UStaticMeshComponent>();
    }
}

void ACoinItem::Tick(float DeltaSeconds)
{
    Super::Tick(DeltaSeconds);

    if (MeshComp)
    {
        FRotator DeltaRot(0.f, SpinSpeedDeg * DeltaSeconds, 0.f);
        MeshComp->AddLocalRotation(DeltaRot);
    }
    else
    {
        FRotator R = GetActorRotation();
        R.Yaw += SpinSpeedDeg * DeltaSeconds;
        SetActorRotation(R);
    }
}

void ACoinItem::ActivateItem_Implementation(AActor* Activator)
{
    if (!HasAuthority()) return;
    if (!Activator) { DestroyItem(); return; }

    if (UWorld* W = GetWorld())
    {
        if (ASpartaGameMode* GM = W->GetAuthGameMode<ASpartaGameMode>())
        {
            GM->AddScore(PointValue);
        }
        else if (APawn* Pawn = Cast<APawn>(Activator))
        {
            if (APlayerState* PS = Pawn->GetPlayerState())
            {
                PS->SetScore(PS->GetScore() + PointValue);
            }
        }
    }

    if (GetWorld())
    {
        if (CollectParticle)
            UGameplayStatics::SpawnEmitterAtLocation(GetWorld(), CollectParticle, GetActorLocation());
        if (CollectSound)
            UGameplayStatics::PlaySoundAtLocation(GetWorld(), CollectSound, GetActorLocation());
    }

    DestroyItem();
}