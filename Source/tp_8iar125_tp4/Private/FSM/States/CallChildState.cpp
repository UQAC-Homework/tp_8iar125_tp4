#include "FSM/States/CallChildState.h"

#include "Characters/AdultCharacter.h"
#include "FSM/CharacterState.h"
#include "FSM/States/WalkToGoalState.h"

FCallChildState::FCallChildState()
{
	RemainingTime = 0;
}

FCharacterStateBase* FCallChildState::Update(const float DeltaTime)
{
	const auto Adult = GetAdult();

	if (Adult->GetDistanceFromChild() <= MinimumChildDistance)
		return new FWalkToGoalState();

	if (RemainingTime > DeltaTime)
	{
		RemainingTime -= DeltaTime;
		return this;
	}

	Adult->Call();

	RemainingTime = CallDelay;
	return FAdultStateBase::Update(DeltaTime);
}

void FCallChildState::Exit()
{
	RemainingTime = 0;

	FAdultStateBase::Exit();
}
