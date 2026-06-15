#include "SSK_PlayerController.h"

#include "Engine/Engine.h"
#include "Components/TextBlock.h"
#include "Game/SSK_GameModeBase.h"


void ASSK_PlayerController::BeginPlay()
{
	Super::BeginPlay();

	if (!IsLocalController())
	{
		return;
	}

	if (ResultWidgetClass)
	{
		ResultWidget =
			CreateWidget<UUserWidget>(
				this,
				ResultWidgetClass);

		if (ResultWidget)
		{
			ResultWidget->AddToViewport();
		}
	}

	if (ChatWidgetClass)
	{
		ChatWidget =
			CreateWidget<UUserWidget>(
				this,
				ChatWidgetClass);

		if (ChatWidget)
		{
			ChatWidget->AddToViewport();
		}
	}
}

void ASSK_PlayerController::ServerSubmitNumber_Implementation(
	const FString& Input)
{

	UE_LOG(
		LogTemp,
		Warning,
		TEXT("ServerSubmitNumber : %s"),
		*Input);
	ASSK_GameModeBase* GM =
		GetWorld()->GetAuthGameMode<ASSK_GameModeBase>();

	if (GM == nullptr)
	{
		return;
	}

	GM->ProcessPlayerInput(
		this,
		Input);
}

void ASSK_PlayerController::ClientPrintMessage_Implementation(
	const FString& Message)
{
	if (GEngine)
	{
		GEngine->AddOnScreenDebugMessage(
			-1,
			5.f,
			FColor::Green,
			Message);
	}
}

void ASSK_PlayerController::
ClientShowResult_Implementation(
	const FString& Message)
{
	if (ResultWidget == nullptr)
	{
		return;
	}

	UTextBlock* ResultText =
		Cast<UTextBlock>(
			ResultWidget->GetWidgetFromName(
				TEXT("TB_Result")));

	if (ResultText)
	{
		ResultText->SetText(
			FText::FromString(Message));
	}
}

void ASSK_PlayerController::SubmitNumber(
	const FString& Input)
{
	ServerSubmitNumber(Input);
}