#include <iostream>
#include <numbers>
#include <cmath>

bool validateSelection(char c) {
	if (c == 'C' || c == 'c' || c == 'S' || c == 's' || c == 'R' || c == 'r' || c == 'T' || c == 't' ||
		c == '1' || c == '2' || c == '3' || c == '4') {
		return true;
	}

	return false;
}

int main() {

	std::cout << "Select a shape either number (1-4), or letter (C,S,R,T)" << std::endl;
	std::cout << "1 - Circle (C)" << std::endl;
	std::cout << "2 - Square (S)" << std::endl;
	std::cout << "3 - Rectangle (R)" << std::endl;
	std::cout << "4 - Triangle (T)" << std::endl;

	char selection;
	std::cin >> selection;

	while (std::cin.fail() || !validateSelection(selection)) {
		std::cout << "ERROR: I expected number (1-4), or letter (C,S,R,T)." << std::endl;
		std::cin.clear();
		std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
		std::cin >> selection;
	}

	switch (selection) {
		case 'C':
		case 'c':
		case '1':
			int radius;
			std::cout << "Enter circle radius: " << std::endl;
			std::cin >> radius;

			while (std::cin.fail()) {
				std::cout << "ERROR: I expected a number." << std::endl;
				std::cin.clear();
				std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
				std::cin >> radius;
			}

			{
				float pi = std::numbers::pi_v<float>;
				float circ = 2 * radius * pi;
				float circArea = std::pow(radius, 2) * pi;

				std::cout << "Circumference of circle is : " << circ << std::endl;
				std::cout << "Area of circle is : " << circArea << std::endl;
			}
			break;
		case 'S':
		case 's':
		case '2':
			float side;
			std::cout << "Enter side of square: " << std::endl;
			std::cin >> side;

			while (std::cin.fail()) {
				std::cout << "ERROR: I expected a number." << std::endl;
				std::cin.clear();
				std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
				std::cin >> side;
			}

			{
				float perimeter = 4 * side;
				float squareArea = std::pow(side, 2);

				std::cout << "Perimeter of square is : " << perimeter << std::endl;
				std::cout << "Area of square is : " << squareArea << std::endl;
			}
			break;
		case 'R':
		case 'r':
		case '3':
			float width;
			std::cout << "Enter width of rectangle: " << std::endl;
			std::cin >> width;

			while (std::cin.fail()) {
				std::cout << "ERROR: I expected a number." << std::endl;
				std::cin.clear();
				std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
				std::cin >> width;
			}

			float height;
			std::cout << "Enter height of rectangle: " << std::endl;
			std::cin >> height;

			while (std::cin.fail()) {
				std::cout << "ERROR: I expected a number." << std::endl;
				std::cin.clear();
				std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
				std::cin >> height;
			}

			{
				float perimeterRect = 2 * width + 2 * height;
				float rectArea = width * height;

				std::cout << "Perimeter of rectangle is : " << perimeterRect << std::endl;
				std::cout << "Area of rectangle is : " << rectArea << std::endl;
			}
			break;
		case 'T':
		case 't':
		case '4':
			float base;
			std::cout << "Enter base of triangle: " << std::endl;
			std::cin >> base;

			while (std::cin.fail()) {
				std::cout << "ERROR: I expected a number." << std::endl;
				std::cin.clear();
				std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
				std::cin >> base;
			}

			float heightTri;
			std::cout << "Enter height of triangle: " << std::endl;
			std::cin >> heightTri;

			while (std::cin.fail()) {
				std::cout << "ERROR: I expected a number." << std::endl;
				std::cin.clear();
				std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
				std::cin >> heightTri;
			}

			{
				float perimeterTri = base + heightTri + std::sqrt((std::pow(base, 2) + std::pow(heightTri, 2)));
				float triArea = base * heightTri / 2;

				std::cout << "Perimeter of triangle is : " << perimeterTri << std::endl;
				std::cout << "Area of triangle is : " << triArea << std::endl;
			}
			break;
		default:
			std::cout << "Incorrect selection!" << std::endl;
			break;
	}

	return 0;
}
