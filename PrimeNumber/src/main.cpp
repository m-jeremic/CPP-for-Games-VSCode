#include <iostream>

bool isPrime(int n) {
	if (n <= 1) {
		return false;
	}

	for (int i = 2; i * i < n; ++i) {
		if (n % i == 0) {
			return false; // if n is divisible by i, not prime number
		}
	}

	return true;
}

bool isPrimeAdv(int n) {
	if (n <= 1) {
		return false;
	}

	if (n <= 3) {
		return true;
	}

	if (n % 2 == 0 || n % 3 == 0) {
		return false;
	}

	for (int i = 5; i * i <= n; i += 6) {
		if (n % i == 0 || n % (i + 2) == 0) {
			return false;
		}
	}

	return true;
}

int main() {

	int num;
	std::cout << "Enter a natural number: " << std::endl;
	std::cin >> num;

	while (std::cin.fail() || num < 0) {
		std::cout << "ERROR: I expected a positive number." << std::endl;
		std::cin.clear();
		std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
		std::cin >> num;
	}

	if (isPrime(num)) {
		std::cout << "<" << num << "> is prime." << std::endl;
	}
	else {
		std::cout << "<" << num << "> is not prime." << std::endl;
	}

	// print prime numbers in range
	int min;
	std::cout << "Enter minimum of range: " << std::endl;
	std::cin >> min;

	while (std::cin.fail() || min < 0) {
		std::cout << "ERROR: I expected a positive number." << std::endl;
		std::cin.clear();
		std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
		std::cin >> min;
	}

	int max;
	std::cout << "Enter minimum of range: " << std::endl;
	std::cin >> max;

	while (std::cin.fail() || max < min) {
		std::cout << "ERROR: I expected number greater than minimum." << std::endl;
		std::cin.clear();
		std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
		std::cin >> max;
	}

	for (int j = min; j <= max; ++j) {
		if (isPrime(j)) {
			std::cout << j << " is prime number" << std::endl;
		}
	}

	// optimized test
	std::cout << "Enter a natural number: " << std::endl;
	std::cin >> num;

	while (std::cin.fail() || num < 0) {
		std::cout << "ERROR: I expected a positive number." << std::endl;
		std::cin.clear();
		std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
		std::cin >> num;
	}

	if (isPrimeAdv(num)) {
		std::cout << "<" << num << "> is prime." << std::endl;
	}
	else {
		std::cout << "<" << num << "> is not prime." << std::endl;
	}

	return 0;
}
