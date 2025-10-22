#include "HealthBarWidget.h"
#include "Components/ProgressBar.h"

void UHealthBarWidget::UpdateHealth(float Current, float Max)
{
    if (HealthProgress && Max > 0.f)
    {
        HealthProgress->SetPercent(Current / Max);
    }
}