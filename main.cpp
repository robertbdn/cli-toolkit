#include <iostream>

void runCalculator();
void runGuessingGame();
void runUnitConverter();
bool isValidOperator(char op);
double calculate(double a, char op, double b);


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

void runGuessingGame()
{
	std::cout << "Guessing game: coming soon.\n";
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