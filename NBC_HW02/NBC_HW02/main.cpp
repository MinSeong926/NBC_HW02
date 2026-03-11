// Main.cpp

#include <iostream>
#include "player.h"
#include "warrior.h"
#include "magician.h"
#include "thief.h"
#include "archer.h"
#include "Monster.h"

using namespace std;

int main() {
	string jobs[] = { "전사", "마법사", "도적", "궁수" }; // 직업 배열 만들기
	int job_choice = 0; // 직업 선택 인덱스 선언 및 초기화
	string nickname; // user가 적을 닉네임 선언
	string monster_name; // [도전 기능] 몬스터 이름 선언

	Player* player = nullptr; // 부모 타입 포인터 선언(초기화 해주기)

	// 제목 소개
	cout << "[2번 과제] 전직 시스템 / 전투 시스템" << endl;
	// 닉네임 입력
	cout << "* 닉네임을 입력해주세요: ";
	cin >> nickname;

	// [도전 기능] 몬스터 이름 입력
	cout << "몬스터의 이름을 입력해주세요: ";
	cin >> monster_name;
	// Monster 클래스에 전달
	Monster monster(monster_name);

	// 전직 할 직업 선택
	cout << "<전직 시스템>" << endl;
	cout << nickname << "님, 환영합니다." << endl;
	cout << "* 원하시는 직업을 선택해주세요." << endl;

	// 직업 나열
	for (int i = 0; i < 4; i++) {
		cout << (i + 1) << ". " << jobs[i] << endl;
	}

	cout << "선택: ";
	cin >> job_choice;

	// switch으로 직업 클래스 선언
	switch (job_choice) {
	case 1:
		player = new Warrior(nickname);
		break;
	case 2:
		player = new Magician(nickname);
		break;
	case 3 :
		player = new Thief(nickname);
		break;
	case 4:
		player = new Archer(nickname);
		break;
	default:
		cout << "잘못된 입력입니다." << endl;
		return 1;
	}

	// 무기 휘두르기
	player->attack();
	// 스탯 출력
	player->printPlayerStatus();
	// [도전 기능] 몬스터 출현
	monster.attack(player);
	// [도전 기능] 몬스터 공격
	player->attack(&monster);


	// 메모리 해제
	if (player != nullptr) {
		delete player;
	}


	return 0;
}