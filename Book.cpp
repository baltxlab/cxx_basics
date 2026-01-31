// by Alexey Pervakov
// baltx@protonmail.com

#include "Book.h"
#include "Writer.h"

Book::~Book()
{
	if (this->writers != nullptr) {
		delete[] this->writers;
	}
}

void Book::addWriter(Writer* writer)
{
	if (this->writers_number == 0)
	{
		this->writers = new Writer * [1];
		this->writers[0] = writer;
		this->writers_number++;
	}
	else
	{
		Writer** new_writers = new Writer * [this->writers_number + 1];
		for (int i = 0; i < this->writers_number; i++) {
			new_writers[i] = this->writers[i];
		}
		new_writers[this->writers_number] = writer;
		delete[] this->writers;
		this->writers = new_writers;
		this->writers_number++;
	}
}

std::ostream& operator<<(std::ostream& os, Book const& book)
{
	os << "\"" << book.title << "\", " << std::to_string(book.year);
	if (book.writers_number > 0)
	{
		os << " by ";

		if (book.writers_number > 1)
		{
			std::string country = book.writers[0]->country;
			for (int i = 1; i < book.writers_number; i++) {
				if (country != book.writers[i]->country)
				{
					os << book.writers[i - 1]->name << ", " << book.writers[i - 1]->country << ", ";
				}
				else
				{
					os << book.writers[i - 1]->name << ", ";
				}
			}
			os << book.writers[book.writers_number -1]->name << ", " << book.writers[book.writers_number -1]->country;
		}
		else {
			os << *book.writers[0];
		}
	}
	return os;
}
