#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "ChildCharacter.generated.h"

UCLASS()
class TP_8IAR125_TP4_API AChildCharacter : public ACharacter
{
	GENERATED_BODY()

public:
	AChildCharacter();

	/// Walks towards the given location
	void WalkTowards(const FVector& Location);
};
