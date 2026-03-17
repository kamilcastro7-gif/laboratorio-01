// Copyright Epic Games, Inc. All Rights Reserved.

#include "NavesUsfxGameMode.h"
#include "NavesUsfxPawn.h"

ANavesUsfxGameMode::ANavesUsfxGameMode()
{
	// set default pawn class to our character class
	DefaultPawnClass = ANavesUsfxPawn::StaticClass();
}

