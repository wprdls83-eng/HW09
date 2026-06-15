#pragma once

#include "CoreMinimal.h"
#include "GameFramework/PlayerController.h"
#include "Blueprint/UserWidget.h"
#include "SSK_PlayerController.generated.h"

class UUserWidget;

UCLASS()
class HW09_API ASSK_PlayerController : public APlayerController
{
	GENERATED_BODY()

public:

	virtual void BeginPlay() override;

	UFUNCTION(Server, Reliable, BlueprintCallable)
	void ServerSubmitNumber(const FString& Input);

	UFUNCTION(Client, Reliable)
	void ClientPrintMessage(const FString& Message);

	UFUNCTION(Client, Reliable)
	void ClientShowResult(const FString& Message);

	UFUNCTION(BlueprintCallable)
	void SubmitNumber(const FString& Input);

protected:

	UPROPERTY(EditAnywhere, Category = "UI")
	TSubclassOf<UUserWidget> ResultWidgetClass;

	UPROPERTY()
	UUserWidget* ResultWidget;

	UPROPERTY(EditAnywhere, Category = "UI")
	TSubclassOf<UUserWidget> ChatWidgetClass;

	UPROPERTY()
	UUserWidget* ChatWidget;
};