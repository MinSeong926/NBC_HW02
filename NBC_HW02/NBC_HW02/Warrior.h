// 직업: 전사

#pragma once
#include "player.h"

class Warrior : public Player // Player 클래스 상속
{
public:
	Warrior(string nickname);

	// attack() 함수 오버라이딩.
	// Warrior.cpp에서 attack를 써주면 된다.
	void attack() override;
	void attack(Monster* monster) override; // [도전 기능] 몬스터 공격 함수 오버라이딩
};