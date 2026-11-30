#include "Public/AI/TestAIController.h"

#include "Public/FSM/CharacterFiniteStateMachineComponent.h"

ATestAIController::ATestAIController()
{
	PrimaryActorTick.bCanEverTick = true;
	
	BrainComponent = CreateDefaultSubobject<UCharacterFiniteStateMachineComponent>(TEXT("FSM"));
}

