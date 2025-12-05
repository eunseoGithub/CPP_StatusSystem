#include <iostream>

using namespace std;

struct bodyStatus
{
	int strength;//힘
	int agility;//민첩
	int intelligence;//지능
};

void setPotion(int count, int* p_hpPotion, int* p_mpPotion)
{
	*p_hpPotion = count;
	*p_mpPotion = count;
	cout << "HP 포션 개수 : " << *p_hpPotion << endl;
	cout << "MP 포션 개수 : " << *p_mpPotion << endl;
}

int printMenu()
{
	int input = -1;
	cout << "----------------------" << endl;
	cout << "Status 관리 시스템" << endl;
	cout << "1. Hp UP" << endl;
	cout << "2. Mp UP" << endl;
	cout << "3. 공격력 UP" << endl;
	cout << "4. 방어력 UP" << endl;
	cout << "5. 현재 능력치" << endl;
	cout << "6. Level UP" << endl;
	cout << "7. 힘 UP" << endl;
	cout << "8. 지능 UP" << endl;
	cout << "9. 민첩 UP" << endl;
	cout << "0. 나가기" << endl;
	cout << "----------------------" << endl;
	cout << ">";
	cin >> input;

	return input;
}
void IncreaseHp(int& hp, int stat, int& hpPotion)
{
	if (hpPotion <= 0)
	{
		cout << "포션 개수가 부족합니다." << endl;
	}
	else
	{
		hp += stat;
		hpPotion--;
		cout << "HP가 " << stat << "만큼 증가합니다." << endl;
		cout << "포션이 1개 차감됩니다." << endl;
		cout << "HP : " << hp <<" HP 포션 개수 : " << hpPotion << endl;
	}
	
}
void IncreaseMp(int& mp, int stat, int& mpPotion)
{
	if (mpPotion <= 0)
	{
		cout << "포션 개수가 부족합니다." << endl;
	}
	else
	{
		mp += stat;
		mpPotion--;
		cout << "MP가 " << stat << "만큼 증가합니다." << endl;
		cout << "포션이 1개 차감됩니다." << endl;
		cout << "MP : " << mp << " MP 포션 개수 : " << mpPotion << endl;
	}
	
}
void IncreaseAttack(int& attack)
{
	attack *= 2;
	cout << "공격력 : " << attack << endl;
}
void IncreaseDefense(int & defense)
{
	defense *= 2;
	cout << "방어력 : " << defense << endl;
}
void DisplayStatus(int* status,int level,bodyStatus body,int hpPotion, int mpPotion)
{
	cout << "HP : " << status[0] << endl;
	cout << "MP : " << status[1] << endl;
	cout << "공격력 : " << status[2] << endl;
	cout << "방어력 : " << status[3] << endl;
	cout << "힘 : " << body.strength << endl;
	cout << "민첩 : " << body.agility << endl;
	cout << "지능 : " << body.intelligence << endl;
	cout << "Level : " << level << endl;
	cout << "HP 포션 개수 : " << hpPotion << endl;
	cout << "MP 포션 개수 : " << mpPotion << endl;
}
void IncreaseLevel(int & level,int &hpPotion,int& mpPotion)
{
	level ++;
	hpPotion++;
	mpPotion++;
	cout << "Level이 1 증가합니다" << endl;
	cout << "HP,MP 포션 개수가 1 증가합니다.(" << hpPotion << "," << mpPotion << ")" << endl;
}
void IncreaseStrength(int & strength,int stat)
{
	strength += stat;
	cout << "힘 : " << strength << endl;
}
void IncreaseAgility(int& agility, int stat)
{
	agility += stat;
	cout << "민첩 : " << agility << endl;
}
void IncreaseIntelligence(int& intelligence, int stat)
{
	intelligence += stat;
	cout << "지능 : " << intelligence << endl;
}
void System(int choice, int* status, int& level, bodyStatus& body, int& hpPotion, int& mpPotion)
{
	switch (choice)
	{
	case 1:
		IncreaseHp(status[0], 20,hpPotion);
		break;
	case 2:
		IncreaseMp(status[1], 20,mpPotion);
		break;
	case 3:
		IncreaseAttack(status[2]);
		break;
	case 4:
		IncreaseDefense(status[3]);
		break;
	case 5:
		DisplayStatus(status, level, body, hpPotion, mpPotion);
		break;
	case 6:
		IncreaseLevel(level,hpPotion,mpPotion);
		break;
	case 7:
		IncreaseStrength(body.strength,10);
		break;
	case 8:
		IncreaseAgility(body.agility, 10);
		break;
	case 9:
		IncreaseIntelligence(body.intelligence, 10);
		break;
	default:
		cout << "번호를 다시 입력해주세요!!" << endl;
		break;
	}
}

void GiveHpMp(int& hp, int& mp)
{
	
	bool check = false;
	while (!check)
	{
		cout << "HP, MP 초기값을 입력하세요 : ";
		cin >> hp >> mp;

		if (hp <= 50 || mp <= 50)
		{
			check = false;
			cout << "Hp, Mp값이 50 초과로 입력해주세요." << endl;
		}
		else
			check = true;
	}
	
}
void GiveAttackDefense(int& attack, int& defense)
{
	
	bool check = false;
	while (!check)
	{
		cout << "공격력, 방어력 초기값을 입력하세요 : ";
		cin >> attack >> defense;

		if (attack <= 0 || defense <= 0)
		{
			check = false;
			cout << "공격력, 방어력값이 0 초과으로 입력해주세요." << endl;
		}
		else
			check = true;
	}

}
int main()
{
	int status[4] = { 0,0,0,0 };//HP,Mp,공격력,방어력
	int level = 1;
	bodyStatus body{ 0,0,0 };
	int hpPotion = 0, mpPotion = 0;
	int chose= -1;

	GiveHpMp(status[0], status[1]);
	GiveAttackDefense(status[2], status[3]);
	setPotion(5, &hpPotion, &mpPotion);
	
	while (chose != 0)
	{
		chose = printMenu();
		if (chose == 0)
			break;
		System(chose, status, level, body, hpPotion, mpPotion);
	}
	
	cout << "시스템을 종료합니다." << endl;

}