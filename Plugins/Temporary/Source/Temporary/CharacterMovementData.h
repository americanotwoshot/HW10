// CharacterMovementData.h

#pragma once

#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "CharacterMovementData.generated.h"

/**
 * 
 */
UCLASS()
class TEMPORARY_API UCharacterMovementData : public UObject
{
	GENERATED_BODY()

public:
	float MaxWalkSpeed = 1000.f;
	float JumpVelocity = 2000.f;
};
