#include "Thief.h"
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
	cout << "* 단검을 휘두른다." << endl;
}