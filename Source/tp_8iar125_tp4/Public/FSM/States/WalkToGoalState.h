#pragma once
#include "AdultStateBase.h"
#include "FSM/CharacterState.h"

class FWalkToGoalState : public FAdultStateBase
{
	/// Maximum distance before calling
	const double MaximumChildDistance = 500;

	FVector GoalLocation;

public:
	explicit FWalkToGoalState();

	virtual void Enter(AAIController* Controller) override;
	virtual FCharacterStateBase* Update(float DeltaTime) override;
	virtual void Exit() override;
};
