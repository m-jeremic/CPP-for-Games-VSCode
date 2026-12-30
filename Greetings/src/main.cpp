#include <iostream>
#include <string>

int main() {
	std::string name;
	int age;

	std::cout << "What is your name?" << std::endl;
	std::cin >> name;

	std::cout << "What is your age?" << std::endl;
	std::cin >> age;

	while (std::cin.fail() || age < 0) {
		std::cout << "ERROR: I expected a positive number." << std::endl;
		std::cin.clear();
		std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
		std::cin >> age;
	}

	std::cout << "Hello, " << name;
	if (age < 25) {
		std::cout << ". You are only " << age << " years old." << std::endl;
	}
	else if (age < 50) {
		std::cout << ". You are already " << age << " years old." << std::endl;
	}
	else {
		std::cout << ". You are very wise for your age." << std::endl;
	}

	return 0;
}
