#include "Monster.h"
#include <iostream>
#include <string>

using namespace std;

// [도전 기능] 몬스터 구현
Monster::Monster(string nickname) :HP(10), power(30), defence(10), speed(10) {
	name = nickname;
}

void Monster::attack(Player* target) {
	// 매개변수가 없으면 돌려보냄
	if (target == nullptr) {
		return;
	}

	cout << "몬스터 출현!" << endl;
	cout << "* 몬스터가 공격합니다." << endl;

	// 데미지 공식(몬스터 공격력 - 플레이어 방어력)
	int damage = this->power - this->getDefence();

	// 데미지 공식 결과가 0이면 1로 고정
	if (damage <= 0) {
		damage = 1;
	}

	// 플레이어 setHP를 호출해서 체력 갱신 후 출력
	target->setHP(target->getHP() - damage);

	// 생존 확인 및 메시지 출력
	if (target->getHP() <= 0) { // 플레이어 사망 메시지
		cout << "* HP이 0이 되어 사망했습니다." << endl;
	}
	else { // 플레이어 남은 HP 출력
		cout << "현재 플레이어의 체력은 " << target->getHP() << "입니다." << endl;
	}
}

string Monster::getName() { return name; }
int Monster::getHP() { return HP; }
int Monster::getPower() { return power; }
int Monster::getDefence() { return defence; }
int Monster::getSpeed() { return speed; }


void Monster::setName(string name) { this->name = name; }
void Monster::setHP(int HP) { this->HP = HP; }
void Monster::setPower(int power) { this->power = power; }
void Monster::setDefence(int defence) { this->defence = defence; }
void Monster::setSpeed(int speed) { this->speed = speed; }