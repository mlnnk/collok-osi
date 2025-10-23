

#include <iostream>
#include "fibonacci.h"

int main()
{
	try {
		std::size_t n;
		std::cout << "Enter n: ";
		std::cin >> n;
		auto fibSeq = math::generateFibonacciSequence(n);
		std::cout << "Fibonacci sequence up to nth term: ";
		for (auto term : fibSeq) {
			std::cout << term << " ";
		}
		std::cout << std::endl;
	}
	catch (const std::exception& ex) {
		std::cerr << "Error: " << ex.what() << std::endl;
		return 1;
	}
	return 0;
}
