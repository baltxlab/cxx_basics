// by Alexey Pervakov
// baltx@protonmail.com

#include <iostream>

void print_binary(char val)
{

	unsigned short bits[8];
	char ch = val;
	for (int i = 7; i >= 0; i--)
	{
		bits[i] = ch & 1;
		ch >>= 1;
	}
	std::cout << std::endl;
	std::cout << "The binary representaion of \"" << val << "\" is: ";
	for (int i = 0; i < 8; i++)
	{
		std::cout << bits[i];
	}
}