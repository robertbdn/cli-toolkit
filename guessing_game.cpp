#include "guessing_game.h"

#include "input.h"

#include <iostream>
#include <random>

namespace toolkit
{
	namespace
	{
		int randomNumber(int min, int max)
		{
			static std::random_device seedSource;
			static std::mt19937  engine(seedSource());

			std::uniform_int_distribution<int> distribution(min, max);
			return distribution(engine);
		}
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
}

