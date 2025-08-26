
#include "iter.hpp"
#include <iostream>

void	capitalize(const std::string& str)
{
	for (size_t i = 0; i < str.size(); i++) {
		const_cast<std::string&> (str)[i] = std::toupper(str[i]);
	}
}

void	add_one(const int& i)
{
	const_cast<int&> (i)++;
}

int main()
{
	std::cout << std::endl;
	std::cout << "------------------ MAIN 1 ------------------" << std::endl;
	{
		std::string	arr[] = {"Hello world", "Hope y'all are gucci", "Oh ok, that's GrEaT"};
		int	arr_size = sizeof(arr) / sizeof(arr[0]);

		std::cout << "strings arr before iter:" << std::endl;
		for (int i = 0; i < arr_size; i++) {
			std::cout << "\t" << arr[i] << std::endl;
		}

		std::cout << std::endl;
		iter(arr, arr_size, capitalize);

		std::cout << "strings arr after iter:" << std::endl;
		for (int i = 0; i < arr_size; i++) {
			std::cout << "\t" << arr[i] << std::endl;
		}
	}
	std::cout << std::endl;

	std::cout << "------------------ MAIN 2 ------------------" << std::endl;
	{
		int	arr[] = {5, 3, 2, 7, 8};
		int	arr_size = sizeof(arr) / sizeof(arr[0]);

		std::cout << "int array before iter -> ";
		for (int i = 0; i < arr_size; i++) {
			if (i + 1 == arr_size)
				std::cout << arr[i] << std::endl;
			else
				std::cout << arr[i] << ", ";
		}

		iter(arr, arr_size, add_one);
		
		std::cout << "int array after iter -> ";
		for (int i = 0; i < arr_size; i++) {
			if (i + 1 == arr_size)
				std::cout << arr[i] << std::endl;
			else
				std::cout << arr[i] << ", ";
		}
	}
	std::cout << std::endl;

	std::cout << "------------------ MAIN 3 ------------------" << std::endl;
	{
		int	arr[] = {5, 3, 2, 7, 8};
		int	arr_size = sizeof(arr) / sizeof(arr[0]);

		std::cout << "int array before iter -> ";
		for (int i = 0; i < arr_size; i++) {
			if (i + 1 == arr_size)
				std::cout << arr[i] << std::endl;
			else
				std::cout << arr[i] << ", ";
		}

		iter(arr, 7, add_one);
		
		std::cout << "int array after iter -> ";
		for (int i = 0; i < arr_size; i++) {
			if (i + 1 == arr_size)
				std::cout << arr[i] << std::endl;
			else
				std::cout << arr[i] << ", ";
		}
	}
	std::cout << std::endl;

	return (0);
}
