#include <iostream>

void runCalculator();
void runGuessingGame();
void runUnitConverter();

int main()
{
	bool running = true;

	while (running)
	{
		std::cout << "\n=== CLI Toolkit ===\n";
		std::cout << "1. Calculator\n";
		std::cout << "2. Number guessing game\n";
		std::cout << "3. Unit converter \n";
		std::cout << "0. Quit\n";
		std::cout << "> ";

		int choice = -1;
		std::cin >> choice;

		switch (choice)
		{
		case 1:
			runCalculator();
			break;
		case 2: 
			runGuessingGame();
			break;
		case 3:
			runUnitConverter();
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

void runCalculator()
{
	std::cout << "Calculator: coming soon.\n";
}

void runGuessingGame()
{
	std::cout << "Guessing game: coming soon.\n";
}

void runUnitConverter()
{
	std::cout << "Unit converter: coming soon.\n";
}