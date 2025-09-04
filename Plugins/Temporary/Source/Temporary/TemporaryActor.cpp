// TemporaryActor.cpp


#include "Temporary/TemporaryActor.h"

#include "Kismet/KismetSystemLibrary.h"

ATemporaryActor::ATemporaryActor()
{
}

void ATemporaryActor::BeginPlay()
{
	Super::BeginPlay();

	UKismetSystemLibrary::PrintString(this, TEXT("ATemporaryActor::BeginPlay()"));
}
