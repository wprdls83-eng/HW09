#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "SSK_GameModeBase.generated.h"

class ASSK_PlayerController;

UCLASS()
class HW09_API ASSK_GameModeBase : public AGameModeBase
{
	GENERATED_BODY()

public:

	virtual void BeginPlay() override;

	void GenerateRandomNumbers();

	bool ValidateInput(
		const FString& Input);

	FString CheckAnswer(
		const FString& Input);

	void ProcessPlayerInput(
		ASSK_PlayerController* PC,
		const FString& Input);

	void ResetGame();

private:

	FString AnswerNumber;
};