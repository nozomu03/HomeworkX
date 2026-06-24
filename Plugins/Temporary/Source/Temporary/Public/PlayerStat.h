// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "PlayerStat.generated.h"

/**
 * 
 */
UCLASS(Blueprintable)
class TEMPORARY_API UPlayerStat : public UObject
{
	GENERATED_BODY()
public:
	UPlayerStat();
	
	float GetNowHP();
	float GetNowMP();
	void SetNowHP(float newHP);
	void SetNowMP(float newMP);
	
protected:
	UPROPERTY(EditAnywhere, Category = PlayerStat)
	float MaxHP;
	UPROPERTY(EditAnywhere, Category = PlayerStat)
	float NowHP;
	UPROPERTY(EditAnywhere, Category = PlayerStat)
	float MaxMP;
	UPROPERTY(EditAnywhere, Category = PlayerStat)
	float NowMP;
};
