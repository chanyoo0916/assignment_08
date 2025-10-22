#include "HealingItem.h"
#include "SpartaCharacter.h"
#include "Engine/World.h"
#include "Engine/Engine.h"

AHealingItem::AHealingItem()
{
    HealAmount = 30.f; // 기본 회복량
}

void AHealingItem::ActivateItem_Implementation(AActor* Activator)
{
    if (!Activator)
    {
        DestroyItem();
        return;
    }

    ASpartaCharacter* Char = Cast<ASpartaCharacter>(Activator);
    if (!Char)
    {
        UE_LOG(LogTemp, Warning, TEXT("HealingItem: Activator is not ASpartaCharacter"));
        DestroyItem();
        return;
    }

    Char->AddHealth(HealAmount);
    UE_LOG(LogTemp, Log, TEXT("HealingItem: Healed %s by %f"), *Char->GetName(), HealAmount);

    DestroyItem();
}