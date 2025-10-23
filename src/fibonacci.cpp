#include "fibonacci.h"
namespace math {
	std::vector<unsigned long long> generateFibonacciSequence(std::size_t n) {
		if (n == 0) {
			throw std::invalid_argument("n must be >=1");
		}

		std::vector<unsigned long long> result;
		result.reserve(n);
		unsigned long long a = 0, b = 1;
		for (std::size_t i = 0; i < n; ++i) {
			result.push_back(a);
			if (b > std::numeric_limits<unsigned long long>::max() - a) {
				throw std::overflow_error("Term overflow");
			}auto next = a + b;
			a = b;
			b = next;
		}
		return result;
	}
}