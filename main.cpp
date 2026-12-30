#include <iostream>
#include <vector>


#include "Player.h"
#include "Monster.h"
#include "Character.h"
#include "Slime.h"
#include "Boar.h"
#include "Goblin.h"

using namespace std;


int main()
{
	vector<ACharacter*> Characters;

	int MonsterCount = 10;

	for (int i = 0; i < MonsterCount; i++)
	{
		int MonsterValue = rand() % 3;

		switch (MonsterValue)
		{
		case 0:
			Characters.push_back(new ASlime());
			break;
		case 1:
			Characters.push_back(new ABoar());
			break;
		case 2:
			Characters.push_back(new AGoblin());
			break;

		default:
			break;
		}
	}

	for (int i = 0; i < Characters.size(); i++)
	{
		Characters[i]->Move();
	}



	return 0;
}