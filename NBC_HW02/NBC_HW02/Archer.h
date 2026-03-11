// 직업: 궁수

#pragma once
#include "player.h"

class Archer : public Player {
public :
	Archer(string nickname);

	void attack() override; // 공격 함수 오버라이딩
	void attack(Monster* monster) override; // [도전 기능] 몬스터 공격 함수 오버라이딩
};


