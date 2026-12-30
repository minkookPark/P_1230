#pragma once
#include "Vector2D.h"
#include "Actor.h"

class ACharacter : public AActor
{
public:

	FVector2D Location;

	char Shape;

	float AttackPower;
	float HP;
	float DefencePower;

public:
	virtual void Move();
	void Attack();
	void Battle();
	void Defence();
	void Die();
};

