// by Alexey Pervakov
// baltx@protonmail.com

#include <iostream>
#include <fstream>
#include <conio.h>

#include "append_text.h"


void save_keyboard_input()
{
	std::cout << std::endl << std::endl;
	std::ofstream file(FILE_NAME, std::ios::app);
	if (!file.is_open())
	{
		std::cout << "Unable to open file " << FILE_NAME << " for writing." << std::endl;
		return;
	}
	std::cout << "Type any text multiline, use Ctr + D to finilaze your input:" << std::endl;
	char ch;
	while ((ch = _getch()) != EOF && ch != 4)
	{
		if (ch == 13)
		{
			std::cout << std::endl;
		}
		else
		{
			std::cout << ch;
		}
		file << ch;
	}

	file.close();
}