#include <iostream>
#include <cmath>

// used to take a key input without enter being needed
#include <conio.h>

#include "Console.h"
#include "Player.h"
#include "Zombie.h"


using namespace std;

//Prototypes
int randomNumber(int);
void game(int, Player, Zombie);
void rules()


int main()
{	
	Console::setWindowTitle

	srand(static_cast<unsigned int>(time(NULL)));
	rand(); // c++ bug fix
	

	double boop;
	cout << "Please enetr how big you would like the grid to be (i.e., if you want a 10x10 grid, plase enetr 10)" << endl;
	cout << "(Please note decimal numebrs will be rounded)\n: ";
	cin >> boop;
	int gridSize = round(boop);

	int xpos = randomNumber(gridSize);
	int ypos = randomNumber(gridSize);

	int newXPos, newYPos;

	do
	{
		newXPos = randomNumber(gridSize);
		newYPos = randomNumber(gridSize);

	} while (newXPos == xpos && newYPos == ypos);

	//cout << newXPos << "\t" << newYPos << endl;

	Player hero(xpos, ypos);
	Zombie clicker(newXPos, newYPos);

	//cout << hero.getXPos() << endl;
	//cout << hero.getYPos() << endl;

	//cout << clicker.getXPos() << endl;
	//cout << clicker.getYPos() << endl;

	system("pause");


	game(gridSize, hero, clicker);
	

	

	return 0;
}

int randomNumber(int gridsize)
{
	return rand() % gridsize + 1;
}

void game(int gridSize, Player hero, Zombie clicker)
{	
	char key = ' ';
	int lives = 3;
	Console::clear();


	//y co-ordinates
	for (int y = 1; y < (gridSize + 1); y++)
	{

		// x co-ordinates
		for (int x = 1; x < (gridSize + 1); x++)
		{
			if (hero.getXPos() == x && hero.getYPos() == y)
			{
				Console::setColour(Console::YELLOW);
				cout << "P\t";
				Console::setColour(Console::DEFAULT);
			}
			else if (clicker.getXPos() == x && clicker.getYPos() == y)
			{
				Console::setColour(Console::RED);
				cout << "Z\t";
				Console::setColour(Console::DEFAULT);
			}
			else
			{
				cout << "O\t";
			}

		}
		cout << "\n" << endl;
	}

	for (int i = 0; i < (gridSize * 10); i++)
	{
		cout << "~";
	}
	cout << endl;

	cout << "Lives: ";
	for (int i = 0; i < lives; i++)
	{
		cout << "<3 ";
	}
	
	if (hero.getCurePosession() == true)
	{
		cout << "\tC";
	}

	cout << endl;
	for (int i = 0; i < (gridSize * 10); i++)
	{
		cout << "~";
	}

	// takes a key input without enter being needed
	do
	{
		cout << "\nMOVE: ";
		key = _getch();
		key = (char)tolower(key);
	} while (key != 'w' && key != 'a' && key != 's' && key != 'd');

	switch (key)
	{
	case 'w':
		hero.setYPos((hero.getYPos() - 1));
		break;
	case 's':
		hero.setYPos((hero.getYPos() + 1));
		break;
	case 'a':
		hero.setXPos((hero.getXPos() - 1));
		break;
	case 'd':
		hero.setXPos((hero.getXPos() - 1));
	//default:
		//break;
	}

	cout << "\n\n" << endl;

	system("pause");
}
