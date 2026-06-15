#pragma once

#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "SSK_ResultWidget.generated.h"

class UTextBlock;

UCLASS()
class HW09_API USSK_ResultWidget : public UUserWidget
{
	GENERATED_BODY()

public:

	void SetResultText(
		const FString& Message);

protected:

	UPROPERTY(meta = (BindWidget))
	UTextBlock* TB_Result;
};