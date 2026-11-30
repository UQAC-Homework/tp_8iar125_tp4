#pragma once

#include "AIController.h"

// ReSharper disable once CppUE4CodingStandardNamingViolationWarning
class CharacterStateBase
{
	TSoftObjectPtr<AAIController> Owner;

protected:
	/// Gets the owner of this state
	TSoftObjectPtr<AAIController> GetOwner() const;

public:
	CharacterStateBase();
	virtual ~CharacterStateBase() = default;

	/// Called when a machine enters this state
	virtual void Enter(AAIController* Controller);

	/// Called when a machine updates this state
	virtual CharacterStateBase* Update(float DeltaTime);

	/// Called when a machine exits this state
	virtual void Exit();
};
