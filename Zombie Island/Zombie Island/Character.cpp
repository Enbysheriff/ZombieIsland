#include "Character.h"



void Character::setXPos(int x)
{xPos = x;}
void Character::setYPos(int y)
{yPos = y;}

int Character::getXPos()
{return xPos;}
int Character::getYPos()
{return yPos;}

Character::Character(int x, int y) 
{
	setXPos(x);
	setYPos(y);
}