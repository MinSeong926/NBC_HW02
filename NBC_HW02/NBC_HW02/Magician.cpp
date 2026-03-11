#include "Magician.h"
#include "Monster.h"
#include <iostream>

using namespace std;

Magician::Magician(string nickname) :Player(nickname) {
	job_name = "마법사";
	cout << "* 마법사로 전직하였습니다." << endl;

	level = 1;
	HP = 50;
	MP = 80;
	power = 50;
	defence = 50;
	accuracy = 70;
	speed = 40;
}

void Magician::attack() {
	cout << "* 공격: 마법을 발사한다." << endl;
}

// [도전 기능] 몬스터 공격
void Magician::attack(Monster* monster) {
	// 데미지 정의(플레이어 공격력 - 몬스터 방어력)
	int damage = (this->getPower()) - (monster->getDefence());

	// 계산된 데미지가 0이하이면 1로 바꾸기
	if (damage <= 0) {
		damage = 1;
	}

	// 공격 문장 출력
	// 마법사: 계산된 데미지로 1회 공격
	cout << "* 몬스터에게 마법을 발사해 " << damage << "의 피해를 입혔다!" << endl;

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