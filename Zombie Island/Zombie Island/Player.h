#pragma once

#include "Character.h"

#ifndef PLAYER_H
#define PLAYER_H

class Player : public Character
{
private:
	bool curePosession;


	virtual void displayCreation();

public:

	void setCurePosession(bool);

	//Constructor
	Player(int, int);

	//Destructor
	~Player();

	bool getCurePosession();

};
#endif
