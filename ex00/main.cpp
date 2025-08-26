
#include "whatever.hpp"
#include <iostream>

int main()
{
	std::cout << "----------------- Main 1 -----------------" << std::endl;
	{
		int a = 2;
		int b = 3;
		::swap( a, b );
		std::cout << "a = " << a << ", b = " << b << std::endl;
		std::cout << "min( a, b ) = " << ::min( a, b ) << std::endl;
		std::cout << "max( a, b ) = " << ::max( a, b ) << std::endl;
		std::string c = "chaine1";
		std::string d = "chaine2";
		::swap(c, d);
		std::cout << "c = " << c << ", d = " << d << std::endl;
		std::cout << "min( c, d ) = " << ::min( c, d ) << std::endl;
		std::cout << "max( c, d ) = " << ::max( c, d ) << std::endl;
	}

	std::cout << "----------------- Main 2 -----------------" << std::endl;
	{
		int x = 32;
		int y = 32;

		/*
			Since the function returns a reference to the second parameter 
			if both parameters are equal, the ++ (post-increment operator) 
			is used as proof.
		*/
		std::cout << "Min is -> " << (min(x, y))++ << std::endl;

		std::cout << "y is now " << y << std::endl;
	}
	return (0);
}
