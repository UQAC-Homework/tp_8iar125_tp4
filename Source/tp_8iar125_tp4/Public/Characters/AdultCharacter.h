#pragma once

#include "CoreMinimal.h"
#include "ChildCharacter.h"
#include "GameFramework/Character.h"
#include "AdultCharacter.generated.h"

UCLASS()
class TP_8IAR125_TP4_API AAdultCharacter : public ACharacter
{
	GENERATED_BODY()

	UPROPERTY(EditInstanceOnly)
	TObjectPtr<AChildCharacter> TargetChild;

	UPROPERTY(EditInstanceOnly)
	TObjectPtr<AActor> Goal;

public:
	AAdultCharacter();

	/// Checks if the target child is close or not
	bool IsChildClose() const;

	/// Gets the location of the current goal
	FVector GetGoalLocation() const;

	/// Calls for nearby children
	void Call();
};
