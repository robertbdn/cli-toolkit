#include <iostream>
#include <random>

void runCalculator();
void runGuessingGame(int& bestScore);
int randomNumber(int min, int max);
void runUnitConverter();
bool isValidOperator(char op);
double calculate(double a, char op, double b);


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
		std::cout << "> ";

		int choice = -1;
		std::cin >> choice;

		switch (choice)
		{
		case 1:
			runCalculator();
			break;
		case 2: 
			runGuessingGame(bestScore);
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
	double first = 0.0;
	double second = 0.0;
	char op = ' ';
	
	std::cout << "Enter a calculation, e.g. 7 / 2: ";
	std::cin >> first >> op >> second;

	if (!isValidOperator(op))
	{
		std::cout << "Unknown operator '" << op << "'. Use + - * or /.\n";
		return;
	}

	if (op == '/' && second == 0.0)
	{
		std::cout << "Error: you can't divide by zero.\n";
		return;
	}

	double result = calculate(first, op, second);
	std::cout << first << ' ' << op << ' ' << second << " = " << result << '\n';
}

void runGuessingGame(int& bestScore)
{
	bool playAgain = true;
	while (playAgain)
	{
		const int secret = randomNumber(1, 100);
		int attempts = 0;
		int guess = 0;

		std::cout << "\nI'm thinking of a number between 1 and 100.\n";

		while (guess != secret)
		{
			std::cout << "Your guess: ";
			std::cin >> guess;
			++attempts;

			if (guess < secret)
			{
				std::cout << "Higher!\n";
			}
			else if (guess > secret)
			{
				std::cout << "Lower!\n";
			}
		}

		std::cout << "Correct! You got it in " << attempts << " attempts.\n";

		if (bestScore == 0 || attempts < bestScore)
		{
			bestScore = attempts;
			std::cout << "New best score!\n";
		}
		std::cout << "Best score: " << bestScore << " attempts\n";

		char answer = 'n';
		std::cout << "Play again? (y/n): ";
		std::cin >> answer;
		playAgain = (answer == 'y' || answer == 'Y');
	}
}

void runUnitConverter()
{
	std::cout << "Unit converter: coming soon.\n";
}

bool isValidOperator(char op)
{
	return op == '+' || '-' || '*' || '/';
}

double calculate(double a, char op, double b)
{
	switch (op)
	{
	case '+': return a + b;
	case '-': return a - b;
	case '*': return a * b;
	case '/': return a / b;
	}
	return 0.0;
}

int randomNumber(int min, int max)
{
	static std::random_device seedSource;
	static std::mt19937  engine(seedSource());

	std::uniform_int_distribution<int> distribution(min, max);
	return distribution(engine);
}