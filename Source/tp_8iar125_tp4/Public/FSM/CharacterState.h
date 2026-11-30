#pragma once

class CharacterState
{
protected:
	ACharacter* Owner;

public:
	CharacterState();
	virtual ~CharacterState() = default;

	virtual void Enter(ACharacter* Character);
	virtual CharacterState* Update(float DeltaTime) = 0;
	virtual void Exit() = 0;
};
