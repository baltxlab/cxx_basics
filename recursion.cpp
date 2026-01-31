// by Alexey Pervakov
// baltx@protonmail.com

#include <iostream>

#include "recursion.h"
#include "dice.h"


unsigned int factorial(unsigned short n)
{
	if (n == 0)
	{
		return 1;
	}
	if (n == 1)
	{
		return 1;
	}
	return n * factorial(n - 1);
}

void recursion()
{
	unsigned short num = dice(7,14);
	std::cout << std::endl << std::endl;

	std::cout << " Factorial of " << num << " is " << factorial(num) << "." << std::endl;
}