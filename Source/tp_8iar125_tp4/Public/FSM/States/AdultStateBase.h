#pragma once

#include "Characters/AdultCharacter.h"
#include "FSM/CharacterState.h"

/// Represents any state related to an adult
class FAdultStateBase : public FCharacterStateBase
{
	AAdultCharacter* Adult;

protected:
	/// Gets the adult that owns this state
	AAdultCharacter* GetAdult() const;

public:
	FAdultStateBase();

	virtual void Enter(AAIController* Controller) override;
	virtual void Exit() override;
};
