#pragma once
#include "AdultStateBase.h"
#include "FSM/CharacterState.h"

class FCallChildState : public FAdultStateBase
{
	/// Delay in milliseconds between each call
	const float CallDelay = 0.5;

	/// Minimum distance before walking away
	const double MinimumChildDistance = 200;

	float RemainingTime;

public:
	explicit FCallChildState();
	virtual FCharacterStateBase* Update(float DeltaTime) override;
	virtual void Exit() override;
};
