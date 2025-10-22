#include "SpawnVolume.h"
#include "Components/BoxComponent.h"
#include "Kismet/KismetMathLibrary.h"
#include "Engine/World.h"
#include "GameFramework/Actor.h"
#include "Math/UnrealMathUtility.h"

#include "BaseItem.h"
#include "MineItem.h"
#include "HealingItem.h"
#include "SmallCoinItem.h"
#include "BigCoinItem.h"

ASpawnVolume::ASpawnVolume()
{
    PrimaryActorTick.bCanEverTick = false;

    SpawnBounds = CreateDefaultSubobject<UBoxComponent>(TEXT("SpawnBounds"));
    RootComponent = SpawnBounds;

    SpawnOffset = FVector::ZeroVector;
    MaxSpawnPerCall = 100;
}

void ASpawnVolume::BeginPlay()
{
    Super::BeginPlay();
}

void ASpawnVolume::SpawnOne()
{
    SpawnRandomOne();
}

void ASpawnVolume::SpawnItems(int32 Count)
{
    // 서버에서만 스폰
    if (!HasAuthority()) return;

    const int32 NumToSpawn = FMath::Clamp(Count, 0, MaxSpawnPerCall);
    UWorld* World = GetWorld();
    if (!World || NumToSpawn <= 0) return;

    // 풀 구성
    TArray<TSubclassOf<AActor>> Pool;
    auto AddMany = [&](TSubclassOf<AActor> Cls, int32 Times)
        {
            if (!IsValid(Cls) || Times <= 0) return;
            for (int32 i = 0; i < Times; ++i) Pool.Add(Cls);
        };

    TSubclassOf<AActor> MineCls = ItemClasses.IsValidIndex(0) ? ItemClasses[0] : nullptr;
    TSubclassOf<AActor> HealCls = ItemClasses.IsValidIndex(1) ? ItemClasses[1] : nullptr;
    TSubclassOf<AActor> SmallCoinCls = ItemClasses.IsValidIndex(2) ? ItemClasses[2] : nullptr;
    TSubclassOf<AActor> BigCoinCls = ItemClasses.IsValidIndex(3) ? ItemClasses[3] : nullptr;

    AddMany(MineCls, Count_Mine);
    AddMany(HealCls, Count_Heal);
    AddMany(SmallCoinCls, Count_SmallCoin);
    AddMany(BigCoinCls, Count_BigCoin);

    // 필요한 만큼 풀 채우기 (명시 비율 + 랜덤)
    while (Pool.Num() < NumToSpawn)
    {
        if (ItemClasses.Num() == 0)
        {
            if (IsValid(ActorToSpawn))
                Pool.Add(ActorToSpawn);
            else
                break;
        }
        else
        {
            const int32 Idx = FMath::RandRange(0, ItemClasses.Num() - 1);
            if (IsValid(ItemClasses[Idx])) Pool.Add(ItemClasses[Idx]);
        }
    }

    // 셔플
    for (int32 i = Pool.Num() - 1; i > 0; --i)
    {
        const int32 j = FMath::RandRange(0, i);
        Pool.Swap(i, j);
    }

    // 스폰
    int32 Spawned = 0;
    for (int32 i = 0; i < Pool.Num() && Spawned < NumToSpawn; ++i)
    {
        TSubclassOf<AActor> ToSpawn = Pool[i];
        if (!IsValid(ToSpawn)) continue;

        // 위치 생성: GetRandomPointInBounds가 SpawnOffset을 이미 포함하므로 추가 오프셋을 더하지 않음
        const FVector Loc = GetRandomPointInBounds();

        FActorSpawnParameters Params;
        Params.Owner = this;
        Params.SpawnCollisionHandlingOverride = ESpawnActorCollisionHandlingMethod::AdjustIfPossibleButAlwaysSpawn;

        AActor* NewActor = World->SpawnActor<AActor>(ToSpawn, Loc, FRotator::ZeroRotator, Params);
        if (!NewActor) continue;

        SpawnedItems.Add(NewActor);

        // 타입 태깅
        if (ABaseItem* Item = Cast<ABaseItem>(NewActor))
        {
            if (Cast<AMineItem>(Item))            Item->ItemType = FName("Mine");
            else if (Cast<AHealingItem>(Item))    Item->ItemType = FName("Heal");
            else if (Cast<ASmallCoinItem>(Item))  Item->ItemType = FName("CoinSmall");
            else if (Cast<ABigCoinItem>(Item))    Item->ItemType = FName("CoinLarge");
        }

        ++Spawned;
    }

    UE_LOG(LogTemp, Log, TEXT("%s: SpawnItems spawned %d items (requested %d)"), *GetName(), Spawned, NumToSpawn);
}

AActor* ASpawnVolume::SpawnRandomOne()
{
    if (!HasAuthority()) return nullptr;

    const int32 Before = SpawnedItems.Num();
    SpawnItems(1);
    if (SpawnedItems.Num() > Before)
    {
        return SpawnedItems.Last();
    }
    return nullptr;
}

void ASpawnVolume::SpawnRandomCount(int32 Count)
{
    SpawnItems(Count);
}

void ASpawnVolume::ClearSpawnedItems()
{
    if (!HasAuthority()) return;

    // 모든 스폰된 액터 안전 삭제
    for (AActor* Item : SpawnedItems)
    {
        if (IsValid(Item))
        {
            Item->Destroy();
        }
    }
    SpawnedItems.Empty();
}

FVector ASpawnVolume::GetRandomPointInBounds() const
{
    if (!SpawnBounds)
    {
        // Bounds가 없으면 액터 위치 + 오프셋
        return GetActorLocation() + SpawnOffset;
    }

    const FVector Origin = SpawnBounds->Bounds.Origin;
    const FVector Extent = SpawnBounds->Bounds.BoxExtent;

   
    return UKismetMathLibrary::RandomPointInBoundingBox(Origin, Extent) + SpawnOffset;
}