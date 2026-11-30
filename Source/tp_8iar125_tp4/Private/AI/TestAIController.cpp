#include "Public/AI/TestAIController.h"

#include "Public/FSM/CharacterFiniteStateMachineComponent.h"

ATestAIController::ATestAIController()
{
	PrimaryActorTick.bCanEverTick = true;
	
	BrainComponent = CreateDefaultSubobject<UCharacterFiniteStateMachineComponent>(TEXT("FSM"));
}

void ATestAIController::OnPossess(APawn* InPawn)
{
	Super::OnPossess(InPawn);
	
	BrainComponent->StartLogic();
}

