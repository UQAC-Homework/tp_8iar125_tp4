#include "Characters/AdultCharacter.h"

#include "Characters/ChildCharacter.h"
#include "Kismet/GameplayStatics.h"

AAdultCharacter::AAdultCharacter()
{
	PrimaryActorTick.bCanEverTick = true;
}

bool AAdultCharacter::IsChildClose() const
{
	if (!TargetChild)
		return false;

	const auto Distance = FVector::Distance(
		GetActorLocation(),
		TargetChild->GetActorLocation()
	);

	return Distance < 2000;
}

FVector AAdultCharacter::GetGoalLocation() const
{
	return Goal->GetActorLocation();
}

void AAdultCharacter::Call()
{
	GEngine->AddOnScreenDebugMessage(-1, 200, FColor::Black, TEXT("CALL"));

	const auto World = GetWorld();
	check(World);

	TArray<AActor*> FoundActors;

	UGameplayStatics::GetAllActorsOfClass(
		World,
		AChildCharacter::StaticClass(),
		FoundActors
	);

	for (AActor* Actor : FoundActors)
	{
		const auto Child = Cast<AChildCharacter>(Actor);

		if (!Child)
			continue;

		Child->WalkTowards(GetActorLocation());
	}
}
