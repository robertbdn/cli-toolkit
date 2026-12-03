#include "calculator.h"

#include "input.h"

#include <iostream>
#include <sstream>
#include <string>

namespace toolkit
{
	namespace
	{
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
}