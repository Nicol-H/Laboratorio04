// Copyright Epic Games, Inc. All Rights Reserved.

#include "Laboratorio04GameMode.h"
#include "Laboratorio04HUD.h"
#include "Laboratorio04Character.h"
#include "UObject/ConstructorHelpers.h"

ALaboratorio04GameMode::ALaboratorio04GameMode()
	: Super()
{
	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnClassFinder(TEXT("/Game/FirstPersonCPP/Blueprints/FirstPersonCharacter"));
	DefaultPawnClass = PlayerPawnClassFinder.Class;

	// use our custom HUD class
	HUDClass = ALaboratorio04HUD::StaticClass();
}
