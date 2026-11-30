#pragma once

#include "AIController.h"

class FCharacterStateBase
{
	TSoftObjectPtr<AAIController> Owner;

protected:
	/// Gets the owner of this state
	TSoftObjectPtr<AAIController> GetOwner() const;

public:
	FCharacterStateBase();
	virtual ~FCharacterStateBase() = default;

	/// Called when a machine enters this state
	virtual void Enter(AAIController* Controller);

	/// Called when a machine updates this state
	virtual FCharacterStateBase* Update(float DeltaTime);

	/// Called when a machine exits this state
	virtual void Exit();
};
