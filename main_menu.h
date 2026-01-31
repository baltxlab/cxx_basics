// by Alexey Pervakov
// baltx@protonmail.com

#pragma once

enum MainMenuChoice
{
	APPEND_TEXT = 'a',
	BINARY_OUTPUT = 'b',
	RECURSION = 'c',
	BUBBLE_SORT = 'd',
	SCI_FI = 'e',
	QUIT = 'q'
};

const char* menu_text =
"Main Menu:\n"
"\ta) append text to demo file\n"
"\tb) binary output\n"
"\tc) recursion\n"
"\td) bubble sort\n"
"\te) sci-fi\n"
"\tq) exit.";