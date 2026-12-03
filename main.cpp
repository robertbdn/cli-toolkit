#include "calculator.h"
#include "guessing_game.h"
#include "input.h"
#include "unit_converter.h"

#include <iostream>


int main()
{
	bool running = true;
	int bestScore = 0;

	while (running)
	{
		std::cout << "\n=== CLI Toolkit ===\n";
		std::cout << "1. Calculator\n";
		std::cout << "2. Number guessing game\n";
		std::cout << "3. Unit converter \n";
		std::cout << "0. Quit\n";

		const int choice = toolkit::readInt("> ", 0, 3);

		switch (choice)
		{
		case 1:
			toolkit::runCalculator();
			break;
		case 2: 
			toolkit::runGuessingGame(bestScore);
			break;
		case 3:
			toolkit::runUnitConverter();
			break;
		case 0:
			running = false;
			break;
		default:
			std::cout << "Unknown option, try again.\n";
			break;
		}
	}

	std::cout << "Bye!\n";
	return 0;
}











