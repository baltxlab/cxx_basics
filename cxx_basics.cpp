// by Alexey Pervakov
// baltx@protonmail.com

#include <cstdlib>
#include <iostream>
#include <conio.h>

#include "main_menu.h"
#include "append_text.h"
#include "bit_operation.h"
#include "recursion.h"
#include "bubble_sort.h"
#include "sci_fi.h"


void clrscr()
{
	std::cout << "\x1b[2J\x1b[H" << std::flush;
}

char prompt()
{
	std::cout << std::endl << std::endl;
	std::cout << "Presss \"q\" to quit or any other key to return to the menu..." << std::endl;
	return _getch();
}

int main(int argc, char** argv)
{

	char choice;

	bool continue_execution = true;
	while (continue_execution)
	{
		clrscr();
		std::cout << menu_text << std::endl;

		choice = _getch();

		switch (choice)
		{
		case APPEND_TEXT:
			clrscr();
			save_keyboard_input();
			if (prompt() == QUIT)
			{
				continue_execution = false;
			}
			break;
		case BINARY_OUTPUT:
			clrscr();
			print_binary('a');
			if (prompt() == QUIT)
			{
				continue_execution = false;
			}
			break;
		case RECURSION:
			clrscr();
			recursion();
			if (prompt() == QUIT)
			{
				continue_execution = false;
			}
			break;
		case BUBBLE_SORT:
			clrscr();
			bubble_sort();
			if (prompt() == QUIT)
			{
				continue_execution = false;
			}
			break;
		case SCI_FI:
			clrscr();
			sci_fi();
			if (prompt() == QUIT)
			{
				continue_execution = false;
			}
			break;
		case QUIT:
			continue_execution = false;
			clrscr();
			break;
		}

	}


	return EXIT_SUCCESS;
}

