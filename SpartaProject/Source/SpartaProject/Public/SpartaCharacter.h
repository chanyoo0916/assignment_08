#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "SpartaCharacter.generated.h"

class USpringArmComponent;
class UCameraComponent;
class UWidgetComponent;
class UHealthBarWidget;
struct FInputActionValue;

UCLASS()
class SPARTAPROJECT_API ASpartaCharacter : public ACharacter
{
    GENERATED_BODY()

public:
    ASpartaCharacter();

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Camera")
    USpringArmComponent* SpringArmComp;

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Camera")
    UCameraComponent* CameraComp;

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "UI")
    UWidgetComponent* HealthBarWidget;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Stats")
    float Health;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Stats")
    float MaxHealth = 100.f;

    UFUNCTION(BlueprintCallable, Category = "Stats")
    void AddHealth(float Amount);

protected:
    virtual void BeginPlay() override;
    virtual void SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent) override;

    void Move(const FInputActionValue& value);
    void StartJump(const FInputActionValue& value);
    void StopJump(const FInputActionValue& value);
    void Look(const FInputActionValue& value);
    void StartSprint(const FInputActionValue& value);
    void StopSprint(const FInputActionValue& value);

private:
    float NormalSpeed;
    float SprintSpeedMultiplier;
    float SprintSpeed;

    UHealthBarWidget* HealthBar;

    void OnDeath(); // HP 0일 때 처리
};