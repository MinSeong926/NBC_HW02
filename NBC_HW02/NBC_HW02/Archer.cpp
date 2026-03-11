#include "Archer.h"
#include <iostream>

using namespace std;

Archer::Archer(string nickname) :Player(nickname) {
	job_name = "궁수";
	cout << "* 궁수로 전직하였습니다." << endl;

	level = 1;
	HP = 50;
	MP = 30;
	power = 50;
	defence = 50;
	accuracy = 80;
	speed = 40;
}

void Archer::attack() {
	cout << "* 화살을 발사한다." << endl;
}