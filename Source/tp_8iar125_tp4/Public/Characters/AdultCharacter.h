#pragma once

#include "CoreMinimal.h"
#include "ChildCharacter.h"
#include "GameFramework/Character.h"
#include "AdultCharacter.generated.h"

UCLASS()
class TP_8IAR125_TP4_API AAdultCharacter : public ACharacter
{
	GENERATED_BODY()

public:
	AAdultCharacter();

	UPROPERTY(EditInstanceOnly)
	TObjectPtr<AChildCharacter> TargetChild;

	/// Calls for nearby children
	void Call();
};
