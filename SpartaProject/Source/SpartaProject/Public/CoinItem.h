#pragma once

#include "CoreMinimal.h"
#include "BaseItem.h"
#include "CoinItem.generated.h"

class UStaticMeshComponent;
class UParticleSystem;
class USoundBase;

UCLASS()
class SPARTAPROJECT_API ACoinItem : public ABaseItem
{
    GENERATED_BODY()

public:
    ACoinItem();

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Coin")
    int32 PointValue = 10;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Effects")
    UParticleSystem* CollectParticle = nullptr;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Effects")
    USoundBase* CollectSound = nullptr;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Spin")
    float SpinSpeedDeg = 180.f;

    virtual void ActivateItem_Implementation(AActor* Activator) override;

protected:
    virtual void BeginPlay() override;
    virtual void Tick(float DeltaSeconds) override;

private:
    float CurrentAngleDeg = 0.f;
    UStaticMeshComponent* MeshComp = nullptr;
};