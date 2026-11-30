#pragma once

#include "AIController.h"

// ReSharper disable once CppUE4CodingStandardNamingViolationWarning
class CharacterState
{
protected:
	AAIController* Owner;

public:
	CharacterState();
	virtual ~CharacterState() = default;

	virtual void Enter(AAIController* Controller);
	virtual CharacterState* Update(float DeltaTime);
	virtual void Exit();
};
