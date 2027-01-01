#include <iostream>
#include <cstdint>
#include <bitset>
#include <bit>
#include <print>

int main() {
	int num;

	std::cout << "Enter a number between 0 and 255: " << std::endl;
	std::cin >> num;

	while (std::cin.fail() || num < 0 || num > 255) {
		std::cout << "ERROR: I expected a number between 0 and 255." << std::endl;
		std::cin.clear();
		std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
		std::cin >> num;
	}

	uint8_t a = static_cast<uint8_t>(num);

	int pos;
	std::cout << "Enter a bit position between 0 and 7: " << std::endl;
	std::cin >> pos;

	while (std::cin.fail() || pos < 0 || pos > 7) {
		std::cout << "ERROR: I expected a number between 0 and 7." << std::endl;
		std::cin.clear();
		std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
		std::cin >> pos;
	}

	std::cout << "a - binary: " << std::bitset<8>(a) << std::endl;

	int bitSetNum = std::popcount(a);
	std::println("Number of set bits: {}", bitSetNum);

	if (a & (1 << pos)) {
		std::cout << "Bit <" << pos << "> is set: true" << std::endl;
	}
	else {
		std::cout << "Bit <" << pos << "> is set: false" << std::endl;
	}

	// set bit on position pos to 1, display number a in binary and decimal format
	a |= static_cast<uint8_t>(1u << pos);
	std::cout << "a - binary: " << std::bitset<8>(a) << ", a - decimal: " << static_cast<int>(a) << std::endl;

	// clear bit on position pos to 0, display number a in binary and decimal format
	a &= static_cast<uint8_t>(~(1u << pos));
	std::cout << "a - binary: " << std::bitset<8>(a) << ", a - decimal: " << static_cast<int>(a) << std::endl;

	// invert bit on position pos, display number a in binary and decimal format
	a ^= static_cast<uint8_t>(1u << pos);
	std::cout << "a - binary: " << std::bitset<8>(a) << ", a - decimal: " << static_cast<int>(a) << std::endl;

	// set original value of a
	a = static_cast<uint8_t>(num);

	// left shift value of a by pos bits
	std::cout << "(a << pos) - binary: " << std::bitset<8>(a << pos) << ", (a << pos) - decimal: " << static_cast<int>(a << pos) << std::endl;

	// right shift value of a by pos bits
	std::cout << "(a >> pos) - binary: " << std::bitset<8>(a >> pos) << ", (a >> pos) - decimal: " << static_cast<int>(a >> pos) << std::endl;

	return 0;
}
