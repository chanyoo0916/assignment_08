#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "SpartaGameMode.generated.h"

class ASpawnVolume;

USTRUCT(BlueprintType)
struct FWaveConfig
{
    GENERATED_BODY()

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Wave")
    int32 MinSpawn = 5;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Wave")
    int32 MaxSpawn = 10;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Wave")
    float WaveDuration = 10.f;
};

UCLASS()
class SPARTAPROJECT_API ASpartaGameMode : public AGameModeBase
{
    GENERATED_BODY()

public:
    ASpartaGameMode();

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Game")
    int32 Score;

    UFUNCTION(BlueprintCallable, Category = "Game")
    void AddScore(int32 Delta);

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Wave")
    TArray<FWaveConfig> Waves;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Wave")
    TArray<ASpawnVolume*> SpawnVolumes;

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Wave")
    int32 CurrentWaveIndex;

    UFUNCTION(BlueprintCallable, Category = "Wave")
    void StartNextWave();

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Wave")
    int32 GlobalMaxSpawnPerWave = 100;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Wave")
    int32 SpawnIncreasePerWave = 5;

protected:
    virtual void BeginPlay() override;

private:
    int32 CalculateSpawnCountForWave(int32 WaveIndex) const;
    void RunWave(int32 WaveIndex);

    FTimerHandle WaveTimerHandle;
};