// by Alexey Pervakov
// baltx@protonmail.com

#pragma once
#include <string>
#include <iostream>
#include "Writer.h"
class Book
{
	std::string title;
	unsigned short year;
	Writer** writers = nullptr;
	int writers_number = 0;
public:
	Book(std::string title, unsigned short year) : title(title), year(year) {}
	~Book();
	friend std::ostream& operator<<(std::ostream& os, Book const& book);
	void addWriter(Writer* writer);
};

