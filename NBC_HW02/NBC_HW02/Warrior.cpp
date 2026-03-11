#include "Warrior.h"
#include <iostream>

using namespace std;

Warrior::Warrior(string nickname): Player(nickname){
	job_name = "전사";
	cout << "* 전사로 전직하였습니다." << endl;

	level = 1;
	HP = 80;
	MP = 30;
	power = 50;
	defence = 50;
	accuracy = 70;
	speed = 40;

}

void Warrior::attack() {
	cout << "* 장검을 휘두른다" << endl;
}