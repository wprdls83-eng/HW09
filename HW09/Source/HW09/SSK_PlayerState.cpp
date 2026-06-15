#include "SSK_PlayerState.h"
#include "Net/UnrealNetwork.h"

ASSK_PlayerState::ASSK_PlayerState()
{
	CurrentTryCount = 0;
	MaxTryCount = 3;
}

void ASSK_PlayerState::AddTryCount()
{
	CurrentTryCount++;
}

void ASSK_PlayerState::ResetTryCount()
{
	CurrentTryCount = 0;
}

int32 ASSK_PlayerState::GetCurrentTryCount() const
{
	return CurrentTryCount;
}

int32 ASSK_PlayerState::GetMaxTryCount() const
{
	return MaxTryCount;
}

bool ASSK_PlayerState::IsOutOfChance() const
{
	return CurrentTryCount >= MaxTryCount;
}

void ASSK_PlayerState::GetLifetimeReplicatedProps(
	TArray<FLifetimeProperty>& OutLifetimeProps
) const
{
	Super::GetLifetimeReplicatedProps(OutLifetimeProps);

	DOREPLIFETIME(
		ASSK_PlayerState,
		CurrentTryCount);
}