#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "SpawnVolume.generated.h"

class UBoxComponent;

UCLASS()
class SPARTAPROJECT_API ASpawnVolume : public AActor
{
    GENERATED_BODY()

public:
    ASpawnVolume();

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Spawn")
    TSubclassOf<AActor> ActorToSpawn;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Spawn")
    TArray<TSubclassOf<AActor>> ItemClasses;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Spawn")
    FVector SpawnOffset;

    UFUNCTION(BlueprintCallable, Category = "Spawn")
    void SpawnOne();

    UFUNCTION(BlueprintCallable, Category = "Spawn")
    void SpawnItems(int32 Count);

    UFUNCTION(BlueprintCallable, Category = "Spawn")
    AActor* SpawnRandomOne();

    UFUNCTION(BlueprintCallable, Category = "Spawn")
    void SpawnRandomCount(int32 Count);

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Spawn")
    int32 MaxSpawnPerCall = 100;

   
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Spawn|Counts")
    int32 Count_Mine = 10;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Spawn|Counts")
    int32 Count_Heal = 8;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Spawn|Counts")
    int32 Count_SmallCoin = 20;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Spawn|Counts")
    int32 Count_BigCoin = 5;

 
    UPROPERTY(VisibleAnywhere, Category = "Spawn")
    TArray<AActor*> SpawnedItems;

    UFUNCTION(BlueprintCallable, Category = "Spawn")
    void ClearSpawnedItems();

protected:
    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Spawn|Component")
    UBoxComponent* SpawnBounds;

    virtual void BeginPlay() override;

    FVector GetRandomPointInBounds() const;
};