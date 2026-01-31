// by Alexey Pervakov
// baltx@protonmail.com

#include <iostream>

#include "bubble_sort.h"
#include "dice.h"

void bubble_sort()
{
	unsigned short const num = dice(7, 14);
	unsigned short* elements = new unsigned short[num];
	for (int i = 0; i < num; i++) 
	{
		elements[i] = dice(1, 100);
	}
	std::cout << std::endl << std::endl;
	std::cout << "Original array:";
	for (int i = 0; i < num; i++) 
	{
		std::cout << " " << elements[i];
	}
	std::cout << std::endl;

	int iter = num;
	unsigned short tmp_val;
	for (int i = 0; i < num; i++)
	{
		for (int j = 1; j < iter; j++)
		{
			if (elements[j] < elements[j - 1])
			{
				tmp_val = elements[j - 1];
				elements[j - 1] = elements[j];
				elements[j] = tmp_val;
			}
		}
		iter--;
	}

	std::cout << "Sorted   array:";
	for (int i = 0; i < num; i++)
	{
		std::cout << " " << elements[i];
	}
	std::cout << std::endl;

	delete[] elements;
}