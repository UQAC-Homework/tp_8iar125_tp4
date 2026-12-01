#include "FSM/States/WalkToGoalState.h"

#include "FSM/States/CallChildState.h"
#include "Navigation/PathFollowingComponent.h"

FWalkToGoalState::FWalkToGoalState()
{
	GoalLocation = FVector::ZeroVector;
}

void FWalkToGoalState::Enter(AAIController* Controller)
{
	FAdultStateBase::Enter(Controller);

	const auto Adult = GetAdult();
	check(Adult);

	GoalLocation = Adult->GetGoalLocation();
}

FCharacterStateBase* FWalkToGoalState::Update(const float DeltaTime)
{
	const auto Adult = GetAdult();
	check(Adult);

	if (Adult->GetDistanceFromChild() >= MaximumChildDistance)
		return new FCallChildState();

	const auto Controller = Adult->GetController<AAIController>();

	if (!Controller)
		return FAdultStateBase::Update(DeltaTime);

	const auto Result = Controller->MoveTo(GoalLocation);

	if (Result.Code == EPathFollowingRequestResult::AlreadyAtGoal)
		return new FCallChildState();

	return this;
}

void FWalkToGoalState::Exit()
{
	const auto Adult = GetAdult();
	check(Adult);

	const auto Controller = Adult->GetController<AAIController>();

	if (Controller)
		Controller->StopMovement();

	FAdultStateBase::Exit();
}
