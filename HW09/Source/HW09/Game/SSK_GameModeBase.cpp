#include "SSK_GameModeBase.h"
#include "GameFramework/GameStateBase.h"
#include "../SSK_PlayerController.h"
#include "../SSK_PlayerState.h"

void ASSK_GameModeBase::BeginPlay()
{
	Super::BeginPlay();

	GenerateRandomNumbers();
}

void ASSK_GameModeBase::GenerateRandomNumbers()
{
	TArray<int32> Numbers =
	{
		1,2,3,4,5,6,7,8,9
	};

	for (int32 i = 0; i < Numbers.Num(); i++)
	{
		int32 RandIndex =
			FMath::RandRange(i, Numbers.Num() - 1);

		Numbers.Swap(i, RandIndex);
	}

	AnswerNumber =
		FString::FromInt(Numbers[0]) +
		FString::FromInt(Numbers[1]) +
		FString::FromInt(Numbers[2]);

	UE_LOG(
		LogTemp,
		Warning,
		TEXT("Answer : %s"),
		*AnswerNumber);
}

bool ASSK_GameModeBase::ValidateInput(
	const FString& Input)
{

	if (Input.Len() != 3)
	{
		return false;
	}

	TSet<TCHAR> CheckSet;

	for (TCHAR Ch : Input)
	{
		if (!FChar::IsDigit(Ch))
		{
			return false;
		}

		if (Ch == '0')
		{
			return false;
		}

		if (CheckSet.Contains(Ch))
		{
			return false;
		}

		CheckSet.Add(Ch);
	}

	return true;
}

FString ASSK_GameModeBase::CheckAnswer(
	const FString& Input)
{
	int32 Strike = 0;
	int32 Ball = 0;

	for (int32 i = 0; i < 3; i++)
	{
		if (Input[i] == AnswerNumber[i])
		{
			Strike++;
		}
		else if (
			AnswerNumber.Contains(
				FString::Chr(Input[i])))
		{
			Ball++;
		}
	}

	if (Strike == 0 && Ball == 0)
	{
		return TEXT("OUT");
	}

	return FString::Printf(
		TEXT("%dS%dB"),
		Strike,
		Ball);
}

void ASSK_GameModeBase::ProcessPlayerInput(
	ASSK_PlayerController* PC,
	const FString& Input)
{
	if (PC == nullptr)
	{
		return;
	}

	if (!ValidateInput(Input))
	{
		PC->ClientPrintMessage(
			TEXT("다시 입력하세요."));
		return;
	}

	ASSK_PlayerState* PS =
		PC->GetPlayerState<ASSK_PlayerState>();

	if (PS == nullptr)
	{
		return;
	}

	if (PS->IsOutOfChance())
	{
		PC->ClientPrintMessage(
			TEXT("남은 기회가 없습니다."));
		return;
	}

	PS->AddTryCount();

	FString Result =
		CheckAnswer(Input);

	FString Message =
		FString::Printf(
			TEXT("[%d/%d] %s"),
			PS->GetCurrentTryCount(),
			PS->GetMaxTryCount(),
			*Result);

	PC->ClientPrintMessage(Message);

	// 승리 판정
	if (Result == TEXT("3S0B"))
	{
		UE_LOG(
			LogTemp,
			Warning,
			TEXT("%s Win!"),
			*PS->GetPlayerName());

		PC->ClientPrintMessage(
			TEXT("승리했습니다!"));

		PC->ClientShowResult(
			TEXT("승리했습니다!"));

		ResetGame();
		return;
	}

	// 무승부 판정
	bool bDraw = true;

	for (APlayerState* PlayerState : GameState->PlayerArray)
	{
		ASSK_PlayerController* PC =
			Cast<ASSK_PlayerController>(
				PlayerState->GetPlayerController());

		if (PC)
		{
			PC->ClientShowResult(
				TEXT("무승부입니다!"));
		}
	}

	if (bDraw)
	{
		UE_LOG(
			LogTemp,
			Warning,
			TEXT("Draw"));

		ResetGame();
	}
}

void ASSK_GameModeBase::ResetGame()
{
	for (APlayerState* PlayerState : GameState->PlayerArray)
	{
		ASSK_PlayerState* PS =
			Cast<ASSK_PlayerState>(PlayerState);

		if (PS)
		{
			PS->ResetTryCount();
		}
	}

	GenerateRandomNumbers();

	UE_LOG(
		LogTemp,
		Warning,
		TEXT("Game Reset"));
}