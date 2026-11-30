#include "Public/FSM/CharacterFiniteStateMachineComponent.h"

#include "AIController.h"
//#include "Public/FSM/States/HappyCharacterState.h"

void UCharacterFiniteStateMachineComponent::SetState(CharacterState* State)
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

	// TODO: SetState(new HappyCharacterState());
	bHasStarted = true;
}

void UCharacterFiniteStateMachineComponent::TickComponent(float DeltaTime, enum ELevelTick TickType,
                                                          FActorComponentTickFunction* ThisTickFunction)
{
	Super::TickComponent(DeltaTime, TickType, ThisTickFunction);

	if (!bHasStarted)
		return;

	if (CurrentState == nullptr)
	{
		UE_LOG(LogTemp, Error, TEXT("State is null."));
		return;
	}

	const auto NextState = CurrentState->Update(DeltaTime);

	if (NextState == CurrentState)
		return;

	SetState(NextState);
}
