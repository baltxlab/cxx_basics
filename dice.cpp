// by Alexey Pervakov
// baltx@protonmail.com

#include <random>
#include "dice.h"

unsigned short dice(unsigned short min, unsigned short max)
{
	static std::random_device dev;
	static std::mt19937 rng(dev());
	std::uniform_int_distribution<std::mt19937::result_type> range(min, max);
	return range(rng);
}