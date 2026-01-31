// by Alexey Pervakov
// baltx@protonmail.com

#pragma once
#include <iostream>
#include <string>
struct Writer
{
	std::string name;
	std::string country;

	friend std::ostream& operator<<(std::ostream& os, Writer const& writer)
	{
		os << writer.name << ", " << writer.country;
		return os;
	}
};

