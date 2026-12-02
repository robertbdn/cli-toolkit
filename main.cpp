#include <cstdlib>
#include <iomanip>
#include <iostream>
#include <random>
#include <sstream>
#include <string>

constexpr double KmPerMile = 1.609344;
constexpr double PoundsPerKg = 2.20462262185;
constexpr double MPerFeet = 0.3048;

enum class Conversion
{
	KmToMiles = 1,
	MilesToKm,              //2
	CelsiusToFahrenheit,    //3
	FahrenheitToCelsius,    //...
	KgToPounds,
	PoundsToKg,
	MToFeet,
	FeetToM
};

void runCalculator();
void runGuessingGame(int& bestScore);
int randomNumber(int min, int max);
void runUnitConverter();
bool isValidOperator(char op);
double calculate(double a, char op, double b);

double convert(Conversion conversion, double value);
std::string resultUnit(Conversion conversion);

std::string readLine(const std::string& prompt);
int readInt(const std::string& prompt, int min, int max);
double readDouble(const std::string& prompt);
bool readYesNo(const std::string& prompt);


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

		const int choice = readInt("> ", 0, 3);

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
	
	while (true)
	{
		const std::string line = readLine("Enter a calculation, e.g. 7/2: ");
		std::istringstream stream(line);
		char extra = ' ';
		if (stream >> first >> op >> second && !(stream >> extra))
		{
			break;
		}
		std::cout << "Couldn't read that. Use the form: number operator number.\n";
	}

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
			guess = readInt("Your Guess: ", 1, 100);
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

		playAgain = readYesNo("Play Again? (y/n): ");
		
	}
}

void runUnitConverter()
{
	std::cout << "\n--- Unit Converter ---\n"
		<< "1. Km to Miles\n"
		<< "2. Miles to Km\n"
		<< "3. Celsius to Fahrenheit\n"
		<< "4. Fahrenheit to Celsius\n"
		<< "5. Kg to Pounds\n"
		<< "6. Pounds to Kg\n"
		<< "7. Meters to Feet\n"
		<< "8. Feet to Meters\n";


	const int choice = readInt("> ", 1, 8);
	const Conversion conversion = static_cast<Conversion>(choice);

	const double value = readDouble("Value: ");

	const double result = convert(conversion, value);

	std::cout << std::fixed << std::setprecision(2);
	std::cout << value << " = " << result << ' ' << resultUnit(conversion) << '\n';
	std::cout << std::defaultfloat << std::setprecision(6);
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

double convert(Conversion conversion, double value)
{
	switch (conversion)
	{
	case Conversion::KmToMiles: return value / KmPerMile;
	case Conversion::MilesToKm: return value * KmPerMile;
	case Conversion::CelsiusToFahrenheit: return value * 9.0 / 5.0 + 32.0;
	case Conversion::FahrenheitToCelsius: return (value - 32) * 5.0 / 9.0;
	case Conversion::KgToPounds: return value * PoundsPerKg;
	case Conversion::PoundsToKg: return value / PoundsPerKg;
	case Conversion::MToFeet: return value / MPerFeet;
	case Conversion::FeetToM: return value * MPerFeet;
	}
	return 0.0;
}

std::string resultUnit(Conversion conversion)
{
	switch (conversion)
	{
	case Conversion::KmToMiles: return "miles";
	case Conversion::MilesToKm: return "km";
	case Conversion::CelsiusToFahrenheit: return "F";
	case Conversion::FahrenheitToCelsius: return "C";
	case Conversion::KgToPounds: return "lb";
	case Conversion::PoundsToKg: return "kg";
	case Conversion::MToFeet: return "ft";
	case Conversion::FeetToM: return "m";
	}
	return "";
}

std::string readLine(const std::string& prompt)
{
	std::cout << prompt;
	std::string line;
	if (!std::getline(std::cin, line))
	{
		std::cout << "\nInput closed. Bye!\n";
		std::exit(0);
	}
	return line;
}

int readInt(const std::string& prompt, int min, int max)
{
	while (true)
	{
		const std::string line = readLine(prompt);
		std::istringstream stream(line);
		int value = 0;
		char extra = ' ';

		if (stream >> value && !(stream >> extra) && value >= min && value <= max)
		{
			return value;
		}
		std::cout << "Please enter a whole number from " << min << " to " << max << ".\n";
	}
}

double readDouble(const std::string& prompt)
{
	while (true)
	{
		const std::string line = readLine(prompt);
		std::istringstream stream(line);
		double value = 0.0;
		char extra = ' ';
		if (stream >> value && !(stream >> extra))
		{
			return true;
		}
		std::cout << "Please enter a number, e.g. 12 or 3.5.\n";
	}
}

bool readYesNo(const std::string& prompt)
{
	while (true)
	{
		const std::string line = readLine(prompt);
		if (line == "y" || line == "Y") return true;
		if (line == "n" || line == "N") return false;
		std::cout << "Please type y/n.\n";
	}
}