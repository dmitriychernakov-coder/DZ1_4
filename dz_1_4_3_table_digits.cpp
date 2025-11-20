// Name        : dz_1_4_3_table_digits.cpp
// Author      : dim
// Version     : 1.1.1
// Copyright   : Your copyright notice
// Description : Table digits in C++, Ansi-style
//============================================================================

#include <iostream>
//using namespace std;

int main()
{
	int number{0};
	int multi{0};
	std::cout << "\n";
	std::cout << "Введите целое число: \n";
	std::cin >> number;

	for (int i = 1; i <= 10; i++)
	{

		multi = number * i;
		std::cout << number << "x" << i << "=" << multi << std::endl;

	}


	std::cout << "\n";

	return EXIT_SUCCESS;
}
