#pragma once

#include <string>

namespace toolkit
{
	std::string readLine(const std::string& prompt);
	int readInt(const std::string& prompt, int min, int max);
	double readDouble(const std::string& prompt);
	bool readYesNo(const std::string& prompt);
}
