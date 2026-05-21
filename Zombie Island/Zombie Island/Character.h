#pragma once
#ifndef CHARACTER_H
#define CHARACTER_H

class Character 
{
protected:
	int xPos;
	int yPos;

public:
	void setXPos(int);
	void setYPos(int);

	int getXPos();
	int getYPos();

	Character(int, int);
};


#endif // !CHARACTER_H

