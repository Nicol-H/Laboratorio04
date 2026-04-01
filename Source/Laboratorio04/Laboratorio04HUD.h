// Copyright Epic Games, Inc. All Rights Reserved.

#pragma once 

#include "CoreMinimal.h"
#include "GameFramework/HUD.h"
#include "Laboratorio04HUD.generated.h"

UCLASS()
class ALaboratorio04HUD : public AHUD
{
	GENERATED_BODY()

public:
	ALaboratorio04HUD();

	/** Primary draw call for the HUD */
	virtual void DrawHUD() override;

private:
	/** Crosshair asset pointer */
	class UTexture2D* CrosshairTex;

};

