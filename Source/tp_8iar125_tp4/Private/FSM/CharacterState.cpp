#include "Public/FSM/CharacterState.h"

TWeakObjectPtr<AAIController> FCharacterStateBase::GetOwner() const
{
	return Owner;
}

FCharacterStateBase::FCharacterStateBase()
{
	Owner = nullptr;
}

void FCharacterStateBase::Enter(AAIController* Controller)
{
	//ensure(Owner, "State must be disowned before being owned.");
	Owner = Controller;
}

FCharacterStateBase* FCharacterStateBase::Update(const float DeltaTime)
{
	return this;
}

void FCharacterStateBase::Exit()
{
}
