// Name        : dz_1_4_2_sum_digits.cpp
// Author      : dim
// Version     : 1.1.1
// Copyright   : Your copyright notice
// Description : Sum digits in C++, Ansi-style
//============================================================================

#include <iostream>
//using namespace std;

int main() {
	int number{0};
	std::cout << "\n";
	std::cout << "Введите целое число: \n";
	std::cin >> number;
	int sum{0};

	while (number != 0)
	{
		sum += number % 10;
		number /= 10;

	}

	std::cout << "Сумма: " << sum << std::endl;
	std::cout << "\n";

	return EXIT_SUCCESS;
}
