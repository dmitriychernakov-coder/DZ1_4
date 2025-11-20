// Name        : dz_1_4_1_number_enter.cpp
// Author      : dim
// Version     : 1.1.1
// Copyright   : Your copyright notice
// Description : Enter number in C++, Ansi-style
//============================================================================

#include <iostream>
//using namespace std;

int main() {
	int number{0};
	std::cout << "\n";
	std::cout << "Введите целое число  или '0', чтобы закончить: \n";
	std::cin >> number;
	int sum = number;

	while (number != 0)
	{
		std::cout << "Введите целое число  или '0', чтобы закончить: \n";
		std::cin >> number;
		sum += number;
	}

	std::cout << "Сумма: " << sum << std::endl;
	std::cout << "\n";

	return EXIT_SUCCESS;
}
