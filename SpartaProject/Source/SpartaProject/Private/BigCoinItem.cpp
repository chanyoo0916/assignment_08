#include "BigCoinItem.h"
#include "Components/StaticMeshComponent.h"

ABigCoinItem::ABigCoinItem()
{
    PointValue = 50;

    // 시각적 차별: 스케일 또는 기본 이펙트/사운드 지정
    if (UStaticMeshComponent* M = FindComponentByClass<UStaticMeshComponent>())
    {
        M->SetWorldScale3D(FVector(1.5f));
    }
}