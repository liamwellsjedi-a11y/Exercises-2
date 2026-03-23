#include <iostream>
int main()
{
	int  exercise, x, y, z;
	std::cout << "Enter a which exercise you would like to test (from 12 - 19): ";
	std::cin >> exercise;
	switch (exercise) {
	case 12:
		x = 250;
		z = 1;
		y = 0;
		while (y != x)
		{
			std::cout << "Guess the hidden number between 1 and 500: ";
			std::cin >> y;
			if (y > x)
			{
				std::cout << "Guess lower" << std::endl;
				z++;
			}
			else if (x > y)
			{
				std::cout << "Guess higher" << std::endl;
				z++;
			}
			else
				std::cout << "Correct! you guessed the answer in " << z << " turns" << std::endl;
		}
		break;
	case 13:
		std::cout << "Enter a positive integer: ";
		std::cin >> x;
		y = x;
		for (z = (x - 1); z > 1; z--)
		{
			y = y * z;
		}
		std::cout << x << "! = " << y;
		break;
	case 14:
		std::cout << "1. First set of nested loops." << std::endl;
		for (x = 0; x < 5; x++)
		{
			for (y = 0; y < 5; y++)
			{
				std::cout << "#";
			}
			std::cout << std::endl;
		}

		std::cout << "2. Second set of nested loops." << std::endl;
		for (x = 0; x < 5; x++)
		{
			for (y = 0; y <= x; y++)
			{
				std::cout << "#";
			}
			std::cout << std::endl;
		}

		std::cout << "3. Third set of nested loops." << std::endl;
		for (x = 0; x < 5; x++)
		{
			for (y = 5; y > x; y--)
			{
				std::cout << "#";
			}
			std::cout << std::endl;
		}
		std::cout << "4. Fourth set of nested loops." << std::endl;
		for (x = 0; x < 5; x++)
		{
			for (y = 5; y > x; y--)
			{
				std::cout << " ";
				while (z != x)
					std::cout << "#";
			}
			std::cout << std::endl;
		}

		std::cout << "5. Fifth set of nested loops." << std::endl;


		break;
	case 15:
		break;
	case 16:
		break;
	case 17:
		break;
	case 18:
		break;
	case 19:
		break;
	default:
		std::cout << "I am error";
	}
}