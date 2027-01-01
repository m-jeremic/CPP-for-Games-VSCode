#include <iostream>

int main() {

	int count;

	std::cout << "Enter size of an array: " << std::endl;
	std::cin >> count;

	while (std::cin.fail() || count <= 0 || count > 10) {
		std::cout << "ERROR: I expected a number between 1 and 10." << std::endl;
		std::cin.clear();
		std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
		std::cin >> count;
	}

	int* array = new int[count];

	std::cout << "Enter " << count << " number of sizes." << std::endl;

	
	for (int i = 0; i < count; i++) {
		std::cin >> array[i];
		while (std::cin.fail()) {
			std::cout << "ERROR: I expected a number." << std::endl;
			std::cin.clear();
			std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
			std::cin >> array[i];
		}
	}

	int max_value = INT_MIN;
	int min_value = INT_MAX;
	int sum = 0;

	for (int i = 0; i < count; i++) {
		if (array[i] > max_value) {
			max_value = array[i];
		}

		if (array[i] < min_value) {
			min_value = array[i];
		}

		sum += array[i];
	}

	float avg = static_cast<float>(sum) / count;

	std::cout << "Minimum value of array is: " << min_value << std::endl;
	std::cout << "Maximum value of array is: " << max_value << std::endl;
	std::cout << "Average value of array is: " << avg << std::endl;

	delete[] array;

	return 0;
}
