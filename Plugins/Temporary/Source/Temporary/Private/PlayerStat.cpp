// Fill out your copyright notice in the Description page of Project Settings.


#include "PlayerStat.h"

UPlayerStat::UPlayerStat()
{
	MaxHP = 100.f;
	MaxMP = 100.f;
	NowHP = MaxHP;
	NowMP = MaxMP;
	
}

float UPlayerStat::GetNowHP()
{
	return NowHP;
}

float UPlayerStat::GetNowMP()
{
	return NowMP;
}

void UPlayerStat::SetNowHP(float newHP)
{
	NowHP = FMath::Max(0, NowHP + newHP);
}

void UPlayerStat::SetNowMP(float newMP)
{
	NowHP = FMath::Max(0, NowMP + newMP);
}
