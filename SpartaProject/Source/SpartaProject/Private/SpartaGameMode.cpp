#include "SpartaGameMode.h"
#include "SpawnVolume.h"
#include "TimerManager.h"
#include "Engine/World.h"
#include "Engine/Engine.h"
#include "EngineUtils.h"

ASpartaGameMode::ASpartaGameMode()
{
    Score = 0;
    CurrentWaveIndex = -1;
    GlobalMaxSpawnPerWave = 100;
    SpawnIncreasePerWave = 5;
}

void ASpartaGameMode::BeginPlay()
{
    Super::BeginPlay();

    if (SpawnVolumes.Num() == 0)
    {
        for (TActorIterator<ASpawnVolume> It(GetWorld()); It; ++It)
        {
            SpawnVolumes.Add(*It);
            UE_LOG(LogTemp, Log, TEXT("GameMode: Found SpawnVolume %s"), *It->GetName());
        }
    }
}

void ASpartaGameMode::AddScore(int32 Delta)
{
    Score += Delta;
    UE_LOG(LogTemp, Log, TEXT("GameMode: Score=%d (+%d)"), Score, Delta);
    if (GEngine)
    {
        GEngine->AddOnScreenDebugMessage(-1, 2.f, FColor::Yellow, FString::Printf(TEXT("Score: %d"), Score));
    }
}

void ASpartaGameMode::StartNextWave()
{
    if (Waves.Num() == 0)
    {
        UE_LOG(LogTemp, Warning, TEXT("StartNextWave: No waves configured"));
        return;
    }

    ++CurrentWaveIndex;

    // 웨이브가 모두 끝났을 때
    if (CurrentWaveIndex >= Waves.Num())
    {
        UE_LOG(LogTemp, Log, TEXT("StartNextWave: All waves finished (index %d)"), CurrentWaveIndex);

        // 모든 스폰볼륨 아이템 제거
        for (ASpawnVolume* Vol : SpawnVolumes)
        {
            if (IsValid(Vol))
            {
                Vol->ClearSpawnedItems();
            }
        }

        return;
    }

    UE_LOG(LogTemp, Log, TEXT("StartNextWave: Starting wave %d"), CurrentWaveIndex);
    RunWave(CurrentWaveIndex);

    float NextDelay = Waves[CurrentWaveIndex].WaveDuration;
    if (NextDelay > 0.f)
    {
        UE_LOG(LogTemp, Log, TEXT("StartNextWave: Scheduling next wave in %f seconds"), NextDelay);
        GetWorldTimerManager().SetTimer(WaveTimerHandle, this, &ASpartaGameMode::StartNextWave, NextDelay, false);
    }
}

int32 ASpartaGameMode::CalculateSpawnCountForWave(int32 WaveIndex) const
{
    if (!Waves.IsValidIndex(WaveIndex)) return 0;

    const FWaveConfig& C = Waves[WaveIndex];
    int32 baseMin = C.MinSpawn;
    int32 baseMax = C.MaxSpawn;

    int32 increase = SpawnIncreasePerWave * WaveIndex;
    int32 minWithIncrease = baseMin + increase;
    int32 maxWithIncrease = baseMax + increase;

    int32 Result = FMath::RandRange(minWithIncrease, maxWithIncrease);
    Result = FMath::Clamp(Result, 0, GlobalMaxSpawnPerWave);

    return Result;
}

void ASpartaGameMode::RunWave(int32 WaveIndex)
{
    if (!Waves.IsValidIndex(WaveIndex)) return;

    UWorld* W = GetWorld();
    if (!W) return;
    if (!W->GetAuthGameMode()) return;

    // 1) 기존 아이템 제거
    for (ASpawnVolume* Vol : SpawnVolumes)
    {
        if (IsValid(Vol))
        {
            Vol->ClearSpawnedItems();
        }
    }

    // 2) 스폰
    int32 TotalToSpawn = CalculateSpawnCountForWave(WaveIndex);
    UE_LOG(LogTemp, Log, TEXT("RunWave: Wave %d will spawn %d items"), WaveIndex, TotalToSpawn);

    if (TotalToSpawn <= 0 || SpawnVolumes.Num() == 0) return;

    int32 VolCount = SpawnVolumes.Num();
    for (int32 i = 0; i < TotalToSpawn; ++i)
    {
        int32 RandomVolIndex = FMath::RandRange(0, VolCount - 1);
        if (!SpawnVolumes.IsValidIndex(RandomVolIndex) || !SpawnVolumes[RandomVolIndex]) continue;
        SpawnVolumes[RandomVolIndex]->SpawnRandomOne();
    }

    UE_LOG(LogTemp, Log, TEXT("RunWave: Wave %d spawned %d items across %d volumes"), WaveIndex, TotalToSpawn, VolCount);
}