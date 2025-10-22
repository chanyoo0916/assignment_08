#include "SmallCoinItem.h"
#include "Components/StaticMeshComponent.h"

ASmallCoinItem::ASmallCoinItem()
{
    PointValue = 20;

    if (UStaticMeshComponent* M = FindComponentByClass<UStaticMeshComponent>())
    {
        M->SetWorldScale3D(FVector(0.9f));
    }
}