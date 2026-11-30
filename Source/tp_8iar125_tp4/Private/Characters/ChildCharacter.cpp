#include "Characters/ChildCharacter.h"

#include "AIController.h"
#include "Navigation/PathFollowingComponent.h"

AChildCharacter::AChildCharacter()
{
	PrimaryActorTick.bCanEverTick = true;
}

void AChildCharacter::WalkTowards(const FVector& Location)
{
	const auto Controller = GetController<AAIController>();

	if (!Controller)
	{
		UE_LOGF(
			LogController,
			Error,
			"No controller is assigned to '%ls'.",
			*GetName()
		);
		return;
	}

	const auto RandomLocation = FMath::Lerp(
		GetActorLocation(),
		Location,
		FMath::FRandRange(0.2f, 0.7f)
	);

	const auto Request = FAIMoveRequest(RandomLocation);

	Controller->MoveTo(Request);
}
