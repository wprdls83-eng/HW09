#pragma once

#include "CoreMinimal.h"
#include "GameFramework/PlayerState.h"
#include "SSK_PlayerState.generated.h"

UCLASS()
class HW09_API ASSK_PlayerState : public APlayerState
{
	GENERATED_BODY()

public:

	ASSK_PlayerState();

protected:

	UPROPERTY(Replicated)
	int32 CurrentTryCount;

	UPROPERTY(EditDefaultsOnly)
	int32 MaxTryCount;

public:

	void AddTryCount();

	void ResetTryCount();

	int32 GetCurrentTryCount() const;

	int32 GetMaxTryCount() const;

	bool IsOutOfChance() const;

	virtual void GetLifetimeReplicatedProps(
		TArray<FLifetimeProperty>& OutLifetimeProps
	) const override;
};