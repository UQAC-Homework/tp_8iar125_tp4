#pragma once

#include "AIController.h"

// ReSharper disable once CppUE4CodingStandardNamingViolationWarning
class CharacterState
{
	TSoftObjectPtr<AAIController> Owner;

protected:
	/// Gets the owner of this state
	TSoftObjectPtr<AAIController> GetOwner() const;

public:
	CharacterState();
	virtual ~CharacterState() = default;

	/// Called when a machine enters this state
	virtual void Enter(AAIController* Controller);

	/// Called when a machine updates this state
	virtual CharacterState* Update(float DeltaTime);

	/// Called when a machine exits this state
	virtual void Exit();
};
