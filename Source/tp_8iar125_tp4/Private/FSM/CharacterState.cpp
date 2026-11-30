#include "Public/FSM/CharacterState.h"

CharacterState::CharacterState()
{
	Owner = nullptr;
}

void CharacterState::Enter(ACharacter* Character)
{
	//ensure(Owner, "State must be disowned before being owned.");
	Owner = Character;
}
