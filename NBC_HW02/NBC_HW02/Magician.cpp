#include "Magician.h"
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
	cout << "* 마법을 발사한다." << endl;
}

