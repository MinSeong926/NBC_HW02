// 직업: 마법사

#pragma once
#include "player.h"

class Magician : public Player {
public:
	Magician(string nickname);

	void attack() override;
};


