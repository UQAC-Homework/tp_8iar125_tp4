#pragma once

#include "CoreMinimal.h"
#include "BrainComponent.h"
#include "CharacterState.h"
#include "CharacterFiniteStateMachineComponent.generated.h"

UCLASS(ClassGroup=(Custom), meta=(BlueprintSpawnableComponent))
class TP_8IAR125_TP4_API UCharacterFiniteStateMachineComponent : public UBrainComponent
{
	GENERATED_BODY()

	FCharacterStateBase* CurrentState;

	/// Defines if this component has started its logic or not
	bool bHasStarted;

	/// Sets the current state to the given state
	void SetState(FCharacterStateBase* State);

public:
	UCharacterFiniteStateMachineComponent();

	virtual void StartLogic() override;
	virtual void TickComponent(float DeltaTime, ELevelTick TickType,
	                           FActorComponentTickFunction* ThisTickFunction) override;
};
