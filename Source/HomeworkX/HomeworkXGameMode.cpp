// Copyright Epic Games, Inc. All Rights Reserved.

#include "HomeworkXGameMode.h"
#include "HomeworkXCharacter.h"
#include "UObject/ConstructorHelpers.h"

AHomeworkXGameMode::AHomeworkXGameMode()
{
	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnBPClass(TEXT("/Game/ThirdPerson/Blueprints/BP_ThirdPersonCharacter"));
	if (PlayerPawnBPClass.Class != NULL)
	{
		DefaultPawnClass = PlayerPawnBPClass.Class;
	}
}
