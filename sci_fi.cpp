// by Alexey Pervakov
// baltx@protonmail.com

#include <iostream>

#include "Book.h"
#include "Writer.h"


void sci_fi()
{
	std::cout << std::endl << std::endl;

	Writer hgwells{ "Herbert George Wells", "England" };
	Writer jwyndham{ "John Wyndham", "England" };
	Writer shlem{ "Stanislaw Herman Lem", "Second Polish Republic" };
	Writer raheinlein{ "Robert Anson Heinlein", "U.S." };
	Writer rfyoung{ "Robert Franklin Young", "U.S."};
	Writer astrugatsky{ "Arkady Strugatsky", "Soviet Union" };
	Writer bstrugatsky{ "Boris Strugatsky", "Soviet Union" };
	Writer jazajdel{ "Janusz Andrzej Zajdel", "Poland" };

	Book thetimemachine{ "The Time Machine", 1895 };
	thetimemachine.addWriter(&hgwells);

	Book thedayofthetriffids{ "The Day of the Triffids", 1951 };
	thedayofthetriffids.addWriter(&jwyndham);

	Book solaris{ "Solaris", 1961 };
	solaris.addWriter(&shlem);

	Book gloryroad{ "Glory Road", 1963 };
	gloryroad.addWriter(&raheinlein);

	Book whentimewasnew{ "When Time Was New", 1964};
	whentimewasnew.addWriter(&rfyoung);

	Book deadmountaineershotel{"Dead Mountaineer's Hotel", 1970};
	deadmountaineershotel.addWriter(&astrugatsky);
	deadmountaineershotel.addWriter(&bstrugatsky);

	Book thelowerlimit{ "The Lower Limit", 1982 };
	thelowerlimit.addWriter(&jazajdel);


	std::cout << thetimemachine;
	std::cout << std::endl;
	std::cout << thedayofthetriffids;
	std::cout << std::endl;
	std::cout << solaris;
	std::cout << std::endl;
	std::cout << gloryroad;
	std::cout << std::endl;
	std::cout << whentimewasnew;
	std::cout << std::endl;
	std::cout << deadmountaineershotel;
	std::cout << std::endl;
	std::cout << thelowerlimit;

}