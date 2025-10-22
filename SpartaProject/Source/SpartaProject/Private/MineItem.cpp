#include "MineItem.h"
#include "SpartaCharacter.h"
#include "Engine/World.h"

AMineItem::AMineItem()
{
    ExplosionDamage = 20.0f; // 플레이어가 밟을 때 깎일 HP
    ExplosionRadius = 300.0f;
    ExplosionDelay = 0.0f; // 즉시 발동
    ItemType = FName("Mine");
}

void AMineItem::ActivateItem_Implementation(AActor* Activator)
{
    if (!Activator)
    {
        DestroyItem();
        return;
    }

    ASpartaCharacter* Char = Cast<ASpartaCharacter>(Activator);
    if (Char)
    {
        Char->AddHealth(-ExplosionDamage);
    }

    DestroyItem();
}