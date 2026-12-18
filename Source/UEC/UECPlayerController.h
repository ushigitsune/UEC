// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/PlayerController.h"
#include "UECPlayerController.generated.h"

/**
 * 
 */
UCLASS()
class UEC_API AUECPlayerController : public APlayerController
{
	GENERATED_BODY()
	virtual void SetupInputComponent() override;

private:
	UPROPERTY(EditAnywhere, Category = "Input|Input Mapping")
	TArray<class UInputMappingContext*> DefaultMappingContext;
};
