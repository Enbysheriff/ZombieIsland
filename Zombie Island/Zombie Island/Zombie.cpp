#include <iostream>

#include "Zombie.h"

using namespace std;


Zombie::Zombie(int x, int y) : Character(x, y)
{
	displayCreation();
}

void Zombie::displayCreation()
{
	cout << "Turning player into zombie..." << endl;
}