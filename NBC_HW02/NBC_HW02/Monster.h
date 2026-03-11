#pragma once
#include <iostream>
#include <string>
#include "player.h"

// [도전 기능] 몬스터 클래스 구현
class Monster {
public:
	// Monster 생성자
	Monster(string name); // 매개변수: 몬스터 이름

	// 몬스터 공격 함수
	void attack(Player* player);

	// 몬스터의 속성값 리턴하는 get 함수
	string getName();
	int getHP();
	int getPower();
	int getDefence();
	int getSpeed();

	// 몬스터의 속성값 정의하는 set 함수
	void setName(string name);
	void setHP(int HP);
	void setPower(int power);
	void setDefence(int defence);
	void setSpeed(int speed);

protected:
	string name; // 몬스터 이름
	int HP; // 몬스터 HP
	int power; // 몬스터 공격력
	int defence; // 몬스터 방어력
	int speed; // 몬스터 스피드
};

