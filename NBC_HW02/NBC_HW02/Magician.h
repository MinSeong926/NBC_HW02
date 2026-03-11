// 직업: 마법사

#pragma once
#include "player.h"

class Magician : public Player {
public:
	Magician(string nickname);

	void attack() override; // 공격 함수 오버라이딩
	void attack(Monster* monster) override; // [도전 기능] 몬스터 공격 함수 오버라이딩
};


