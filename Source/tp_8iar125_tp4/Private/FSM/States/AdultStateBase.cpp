#include "FSM/States/AdultStateBase.h"

AAdultCharacter* FAdultStateBase::GetAdult() const
{
	return Adult;
}

FAdultStateBase::FAdultStateBase()
{
	Adult = nullptr;
}

void FAdultStateBase::Enter(AAIController* Controller)
{
	FCharacterStateBase::Enter(Controller);

	const auto Owner = GetOwner();
	check(Owner);

	const auto InAdult = Owner->GetPawn<AAdultCharacter>();
	checkf(
		InAdult,
		TEXT("State '%ls' must be used on a '%ls' character."),
		TNameOf<FAdultStateBase>::GetName(),
		*AAdultCharacter::StaticClass()->GetName()
	);

	this->Adult = InAdult;
}

void FAdultStateBase::Exit()
{
	Adult = nullptr;

	FCharacterStateBase::Exit();
}
