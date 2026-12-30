#include <iostream>
#include "Player.h"

void APlayer::Move()
{
	std::cout << "플레이어가 ";
	__super::Move();
}