// Copyright Epic Games, Inc. All Rights Reserved.

#include "Lezione_01GameMode.h"
#include "Lezione_01Character.h"
#include "UObject/ConstructorHelpers.h"

ALezione_01GameMode::ALezione_01GameMode()
{
	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnBPClass(TEXT("/Game/ThirdPerson/Blueprints/BP_ThirdPersonCharacter"));
	if (PlayerPawnBPClass.Class != NULL)
	{
		DefaultPawnClass = PlayerPawnBPClass.Class;
	}
}
