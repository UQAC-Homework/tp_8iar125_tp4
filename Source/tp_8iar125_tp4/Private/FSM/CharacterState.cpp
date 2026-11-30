#include "Public/FSM/CharacterState.h"

TSoftObjectPtr<AAIController> CharacterStateBase::GetOwner() const
{
	return Owner;
}

CharacterStateBase::CharacterStateBase()
{
	Owner = nullptr;
}

void CharacterStateBase::Enter(AAIController* Controller)
{
	//ensure(Owner, "State must be disowned before being owned.");
	Owner = Controller;
}

CharacterStateBase* CharacterStateBase::Update(float DeltaTime)
{
	return this;
}

void CharacterStateBase::Exit()
{
}
