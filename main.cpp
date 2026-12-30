#include <iostream>
#include <vector>
#include <conio.h>
#include <limits>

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

	//int MonsterCount = 10;

	int UserCreateMonsterCount;

	while (true)
	{
		system("cls");
		cout << "생성할 몬스터의 수를 정해주세요 (3 이상 99 이하)" << endl;
		cin >> UserCreateMonsterCount;

		if (cin.fail())
		{
			cout << "정수만 입력해주세요" << endl;
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			_getch();
			continue;
		}


		if (UserCreateMonsterCount < 3 || UserCreateMonsterCount > 99)
		{
			cout << "잘못된 입력입니다." << endl;
			cout << "계속 하려면 아무키나 누르세요" << endl;
			_getch();
		}
		else
		{
			break;
		}
		
	}

	Characters.push_back(new ASlime());
	Characters.push_back(new ABoar());
	Characters.push_back(new AGoblin());

	for (int i = 0; i < UserCreateMonsterCount - 3; i++)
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

	cout << "몬스터가 " << Characters.size() << "마리 생성되었습니다" << endl << endl;

	for (int i = 0; i < Characters.size(); i++)
	{
		Characters[i]->Move();
	}

	cout << "총 " << Characters.size() << " 마리의 몬스터가 움직였습니다" << endl;
	cout << "프로그램을 종료합니다." << endl;


	return 0;
}