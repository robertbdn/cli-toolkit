#include "unit_converter.h"

#include "input.h"

#include <iomanip>
#include <iostream>
#include <string>

namespace toolkit
{
	namespace
	{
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
}