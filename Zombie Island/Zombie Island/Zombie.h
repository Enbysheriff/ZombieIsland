#pragma once
#include "Player.h"

#ifndef ZOMBIE_H
#define ZOMBIE_H

class Zombie : public Character
{
protected:
	virtual void displayCreation();

public:

	Zombie(int, int);

};
#endif