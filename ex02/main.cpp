
#include "Array.hpp"
#include <iostream>

int main()
{
	Array<int> arr1(3);
	std::cout << "-------------------------------------------" << std::endl;
	std::cout << "Proof that they are initialized by default: " << std::endl;
	std::cout << "-------------------------------------------" << std::endl;
	for (size_t i = 0; i < arr1.size(); i++) {
		std::cout << arr1[i] << std::endl;
	}
	std::cout << std::endl;

	std::cout << "---------------------------------------" << std::endl;
	std::cout << "Setting custom values to array members: " << std::endl;
	std::cout << "---------------------------------------" << std::endl;
	arr1[0] = 1;
	arr1[1] = 2;
	arr1[2] = 3;

	for (size_t i = 0; i < arr1.size(); i++) {
		std::cout << arr1[i] << std::endl;
	}
	std::cout << std::endl;

	std::cout << "--------------------------------" << std::endl;
	std::cout << "Testing the assignment operator: " << std::endl;
	std::cout << "--------------------------------" << std::endl;
	Array<int> arr2(3);

	arr2[0] = 4;
	arr2[1] = 5;
	arr2[2] = 6;

	arr1 = arr2;

	std::cout << std::endl << "arr1 array: " << std::endl;
	for (size_t i = 0; i < arr1.size(); i++) {
		std::cout << "\t" << arr1[i] << std::endl;
	}

	std::cout << std::endl << "arr2 array: " << std::endl;
	for (size_t i = 0; i < arr2.size(); i++) {
		std::cout << "\t" << arr2[i] << std::endl;
	}
	std::cout << std::endl;

	std::cout << "-----------------------------------------------------------------------" << std::endl;
	std::cout << "Testing subscript oeprator ability at catching out of bounds exceptions" << std::endl;
	std::cout << "-----------------------------------------------------------------------" << std::endl;
	try {
		std::cout << arr2[3] << std::endl;
	}
	catch (std::exception& e) {
		std::cerr << "Error: " <<  e.what() << std::endl;
	}
	std::cout << std::endl;

	return (0);
}
