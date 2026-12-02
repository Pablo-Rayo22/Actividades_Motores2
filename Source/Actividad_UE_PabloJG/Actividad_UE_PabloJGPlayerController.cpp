// Copyright Epic Games, Inc. All Rights Reserved.


#include "Actividad_UE_PabloJGPlayerController.h"
#include "EnhancedInputSubsystems.h"
#include "Engine/LocalPlayer.h"
#include "InputMappingContext.h"
#include "Actividad_UE_PabloJGCameraManager.h"
#include "Blueprint/UserWidget.h"
#include "Actividad_UE_PabloJG.h"
#include "Widgets/Input/SVirtualJoystick.h"

AActividad_UE_PabloJGPlayerController::AActividad_UE_PabloJGPlayerController()
{
	// set the player camera manager class
	PlayerCameraManagerClass = AActividad_UE_PabloJGCameraManager::StaticClass();
}

void AActividad_UE_PabloJGPlayerController::BeginPlay()
{
	Super::BeginPlay();

	
	// only spawn touch controls on local player controllers
	if (IsLocalPlayerController() && ShouldUseTouchControls())
	{
		// spawn the mobile controls widget
		MobileControlsWidget = CreateWidget<UUserWidget>(this, MobileControlsWidgetClass);

		if (MobileControlsWidget)
		{
			// add the controls to the player screen
			MobileControlsWidget->AddToPlayerScreen(0);

		} else {

			UE_LOG(LogActividad_UE_PabloJG, Error, TEXT("Could not spawn mobile controls widget."));

		}

	}
}

void AActividad_UE_PabloJGPlayerController::SetupInputComponent()
{
	Super::SetupInputComponent();

	// only add IMCs for local player controllers
	if (IsLocalPlayerController())
	{
		// Add Input Mapping Context
		if (UEnhancedInputLocalPlayerSubsystem* Subsystem = ULocalPlayer::GetSubsystem<UEnhancedInputLocalPlayerSubsystem>(GetLocalPlayer()))
		{
			for (UInputMappingContext* CurrentContext : DefaultMappingContexts)
			{
				Subsystem->AddMappingContext(CurrentContext, 0);
			}

			// only add these IMCs if we're not using mobile touch input
			if (!ShouldUseTouchControls())
			{
				for (UInputMappingContext* CurrentContext : MobileExcludedMappingContexts)
				{
					Subsystem->AddMappingContext(CurrentContext, 0);
				}
			}
		}
	}
	
}

bool AActividad_UE_PabloJGPlayerController::ShouldUseTouchControls() const
{
	// are we on a mobile platform? Should we force touch?
	return SVirtualJoystick::ShouldDisplayTouchInterface() || bForceTouchControls;
}
