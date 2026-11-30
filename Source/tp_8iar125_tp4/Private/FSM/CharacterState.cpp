#include "Public/FSM/CharacterState.h"

CharacterState::CharacterState()
{
	Owner = nullptr;
}

void CharacterState::Enter(AAIController* Controller)
{
	//ensure(Owner, "State must be disowned before being owned.");
	Owner = Controller;
}

CharacterState* CharacterState::Update(float DeltaTime)
{
	return this;
}

void CharacterState::Exit()
{
}
