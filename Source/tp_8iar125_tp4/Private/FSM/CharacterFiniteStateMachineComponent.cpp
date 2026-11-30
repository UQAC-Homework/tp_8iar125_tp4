#include "Public/FSM/CharacterFiniteStateMachineComponent.h"

#include "tp_8iar125_tp4Character.h"

void UCharacterFiniteStateMachineComponent::SetState(CharacterState* State)
{
	if (CurrentState != nullptr)
		CurrentState->Exit();

	CurrentState = State;

	if (CurrentState != nullptr)
		CurrentState->Enter(GetOwner<ACharacter>());
}

UCharacterFiniteStateMachineComponent::UCharacterFiniteStateMachineComponent()
{
	PrimaryComponentTick.bCanEverTick = true;
	CurrentState = nullptr;
}

void UCharacterFiniteStateMachineComponent::StartLogic()
{
	Super::StartLogic();
}

void UCharacterFiniteStateMachineComponent::TickComponent(const float DeltaTime, const ELevelTick TickType,
                                                          FActorComponentTickFunction* ThisTickFunction)
{
	Super::TickComponent(DeltaTime, TickType, ThisTickFunction);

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
