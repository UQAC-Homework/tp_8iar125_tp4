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

	/// Gets the distance of this adult from the target child
	UFUNCTION(BlueprintPure)
	double GetDistanceFromChild() const;

	/// Gets the location of the current goal
	UFUNCTION(BlueprintPure)
	FVector GetGoalLocation() const;

	/// Calls for nearby children
	UFUNCTION(BlueprintCallable)
	void Call();
};
