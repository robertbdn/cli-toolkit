#include "input.h"

#include <cstdlib>
#include <iostream>
#include <sstream>

namespace toolkit
{
	std::string readLine(const std::string& prompt)
	{
		std::cout << prompt;
		std::string line;
		if (!std::getline(std::cin, line))
		{
			std::cout << "\nInput closed. Bye!\n";
			std::exit(0);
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
				return value;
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
}