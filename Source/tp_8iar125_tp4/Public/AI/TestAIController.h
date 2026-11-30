#pragma once

#include "CoreMinimal.h"
#include "AIController.h"
#include "TestAIController.generated.h"

UCLASS()
class TP_8IAR125_TP4_API ATestAIController : public AAIController
{
	GENERATED_BODY()

public:
	ATestAIController();
	
	virtual void OnPossess(APawn* InPawn) override;
};
