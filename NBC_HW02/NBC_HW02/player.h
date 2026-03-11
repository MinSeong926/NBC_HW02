// player.h

#pragma once
#include <string>

using namespace std;

class Monster; // 전방 선언

// Player 클래스 정의
class Player {
public:
	Player(string nickname);

	// 순수 가상 함수 attck() 생성
	virtual void attack() = 0;

	// 순수 가상 함수 몬스터 함수
	virtual void attack(Monster* monster) = 0;
	void printPlayerStatus();


	// getter 함수 (멤버 변수 가져올 때 사용)
	string getJobName();
	string getNickname();
	int getLevel();
	int getHP();
	int getMP();
	int getPower();
	int getDefence();
	int getAccuracy();
	int getSpeed();

	// setter 함수 (멤버 변수 바꿀 때 사용)
	void setNickname(string nickname);
	void setHP(int HP);
	void setMP(int MP);
	void setPower(int power);
	void setDefence(int defence);
	void setAccuracy(int accuracy);
	void setSpeed(int speed);

protected:
	string job_name;
	string nickname;
	int level;
	int HP;
	int MP;
	int power;
	int defence;
	int accuracy;
	int speed;
};