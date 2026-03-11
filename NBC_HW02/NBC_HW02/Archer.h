// Á÷¾÷: ±Ã¼ö

#pragma once
#include "player.h"

class Archer : public Player {
public :
	Archer(string nickname);

	void attack() override;
};


