#include "Public/FSM/CharacterFiniteStateMachineComponent.h"

#include "AIController.h"
#include "tp_8iar125_tp4.h"
#include "FSM/States/CallChildState.h"
#include "FSM/States/WalkToGoalState.h"

void UCharacterFiniteStateMachineComponent::SetState(FCharacterStateBase* State)
{
	if (CurrentState != nullptr)
		CurrentState->Exit();

	CurrentState = State;

	if (CurrentState != nullptr)
	{
		const auto Owner = GetAIOwner();
		check(Owner);

		CurrentState->Enter(Owner);
	}
}

UCharacterFiniteStateMachineComponent::UCharacterFiniteStateMachineComponent()
{
	PrimaryComponentTick.bCanEverTick = true;
	CurrentState = nullptr;
	bHasStarted = false;
}

void UCharacterFiniteStateMachineComponent::StartLogic()
{
	Super::StartLogic();

	if (bHasStarted)
		return;

	// TODO:
	auto State = new FCallChildState();
	SetState(State);
	bHasStarted = true;
}

void UCharacterFiniteStateMachineComponent::TickComponent(const float DeltaTime, const ELevelTick TickType,
                                                          FActorComponentTickFunction* ThisTickFunction)
{
	Super::TickComponent(DeltaTime, TickType, ThisTickFunction);

	if (!bHasStarted)
		return;

	if (CurrentState == nullptr)
	{
		UE_LOG(LogFSM, Error, TEXT("State is null."));
		return;
	}

	const auto NextState = CurrentState->Update(DeltaTime);

	if (NextState == CurrentState)
		return;

	SetState(NextState);
}
