#pragma once

#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "HealthBarWidget.generated.h"

class UProgressBar;

UCLASS()
class SPARTAPROJECT_API UHealthBarWidget : public UUserWidget
{
    GENERATED_BODY()

public:
    UFUNCTION(BlueprintCallable)
    void UpdateHealth(float Current, float Max);

protected:
    UPROPERTY(meta = (BindWidget))
    UProgressBar* HealthProgress;
};