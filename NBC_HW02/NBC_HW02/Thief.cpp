#include "Thief.h"
#include "Monster.h"
#include <iostream>

using namespace std;

Thief::Thief(string nickname) : Player(nickname) {
	job_name = "도적";
	cout << "* 도적으로 전직하였습니다." << endl;

	level = 1;
	HP = 50;
	MP = 30;
	power = 50;
	defence = 50;
	accuracy = 70;
	speed = 80;
}

void Thief::attack() {
	cout << "* 공격: 단검을 휘두른다." << endl;
}

// [도전 기능] 몬스터 공격
void Thief::attack(Monster* monster) {
	// 데미지 정의(플레이어 공격력 - 몬스터 방어력)
	int damage = (this->getPower()) - (monster->getDefence());

	// 계산된 데미지가 0이하이면 1로 바꾸기
	if (damage <= 0) {
		damage = 1;
	}

	// 공격 문장 출력
	// 도적: 계산된 데미지 /5으로 5회 공격 (소수점 생략)
	//		 만약 3과 5로 나눈 결과가 0이면 1로 정의할 것.
	int divide_damage = damage / 5;

	if (divide_damage == 0) {
		divide_damage = 1;
	}

	for (int i = 0; i < 5; i++) {
		cout << "* 몬스터에게 단검을 휘둘러 " << divide_damage << "의 피해를 입혔다!" << endl;
	}

	// 몬스터의 setHP를 호출해서 몬스터의 HP - 데미지를 계산
	monster->setHP(monster->getHP() - damage);

	// 몬스터의 getHP를 호출 분기문으로 실행
	// 몬스터가 생존했으면 몬스터의 남은 HP 출력
	// 몬스터가 죽었으면 플레이어 승리 문구 출력
	if (monster->getHP() > 0) {
		cout << "몬스터의 남은 HP은 " << monster->getHP() << " 입니다." << endl;
	}
	else {
		cout << "* 몬스터를 처치하였습니다!" << "\n" << "** 플레이어의 승리!! **" << endl;
	}
}