#include <iostream>

void swap(int* a, int* b) {
	int temp = *a;
	*a = *b;
	*b = temp;

}

void swapByRef(int& a, int& b) {
	int temp = a;
	a = b;
	b = temp;
}

int main() {

	int a = 3;
	int b = 5;

	std::cout << "Value of a is " << a << ", and value of b is " << b << std::endl;

	int* pA = &a;
	int* pB = &b;

	swap(pA, pB);

	std::cout << "After swap, value of a is " << a << ", and value of b is " << b << std::endl;

	swapByRef(a, b);

	std::cout << "After swap by ref, value of a is " << a << ", and value of b is " << b << std::endl;

	return 0;
}
