#include "Characters/AdultCharacter.h"

#include "Characters/ChildCharacter.h"

AAdultCharacter::AAdultCharacter()
{
	PrimaryActorTick.bCanEverTick = true;
}

double AAdultCharacter::GetDistanceFromChild() const
{
	if (!TargetChild)
		return 0;

	const auto Distance = FVector::Distance(
		GetActorLocation(),
		TargetChild->GetActorLocation()
	);

	return Distance;
}

FVector AAdultCharacter::GetGoalLocation() const
{
	return Goal->GetActorLocation();
}

void AAdultCharacter::Call()
{
	const auto World = GetWorld();
	check(World);

	if (!TargetChild)
		return;
	
	TargetChild->WalkTowards(GetActorLocation());
}
