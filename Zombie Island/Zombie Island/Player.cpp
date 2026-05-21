#include <iostream>
#include "Player.h"

using namespace std;



void Player::setCurePosession(bool posession)
{curePosession = posession;}


bool Player::getCurePosession()
{return curePosession;}

Player::Player(int x, int y) : Character(x, y)
{
	displayCreation();
}

void Player::displayCreation()
{
	setCurePosession(true);
	cout << "Creating Player..." << endl;
}


Player::~Player()
{cout << "Deleting Player..." << endl;}