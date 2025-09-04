// CharacterCameraData.h

#pragma once

#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "CharacterCameraData.generated.h"

/**
 * 
 */
UCLASS()
class TEST_API UCharacterCameraData : public UObject
{
	GENERATED_BODY()

public:
	float TargetArmLength = 200;
	FVector SocketOffset = FVector(0.f, 50.f, 50.f);
};
