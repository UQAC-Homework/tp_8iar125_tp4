#pragma once

#include "CoreMinimal.h"
#include "BrainComponent.h"
#include "CharacterState.h"
#include "CharacterFiniteStateMachineComponent.generated.h"

UCLASS(ClassGroup=(Custom), meta=(BlueprintSpawnableComponent))
class TP_8IAR125_TP4_API UCharacterFiniteStateMachineComponent : public UBrainComponent
{
	GENERATED_BODY()

	CharacterState* CurrentState;
	
	bool bHasStarted;

	void SetState(CharacterState* State);

public:
	UCharacterFiniteStateMachineComponent();

	virtual void StartLogic() override;
	virtual void TickComponent(float DeltaTime, enum ELevelTick TickType,
	                           FActorComponentTickFunction* ThisTickFunction) override;
};
