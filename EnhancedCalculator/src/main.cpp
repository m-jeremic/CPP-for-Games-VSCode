#include <iostream>
#include <string>
#include <ranges>
#include <vector>
#include <print>
#include <stack>
#include <cmath>

int precedence(char op);
double apply_op(double a, double b, char op);
double evaluate(std::string expr);

int main() {
	float num1;

	std::cout << "Enter a number: " << std::endl;
	std::cin >> num1;

	while (std::cin.fail()) {
		std::cout << "ERROR: I expected a number." << std::endl;
		std::cin.clear();
		std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
		std::cin >> num1;
	}

	char op;
	std::cout << "Enter an operation (+,-,*,/,%,^): " << std::endl;
	std::cin >> op;

	while (std::cin.fail() || (op != '+' && op != '-' && op != '*' && op != '/' && op != '%' && op != '^')) {
		std::cout << "ERROR: I expected an operation  (+,-,*,/)." << std::endl;
		std::cin.clear();
		std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
		std::cin >> op;
	}

	float num2;

	std::cout << "Enter a number: " << std::endl;
	std::cin >> num2;

	while (std::cin.fail()) {
		std::cout << "ERROR: I expected a number." << std::endl;
		std::cin.clear();
		std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
		std::cin >> num2;
	}

	while ((op == '/' || op == '%') && num2 == 0.0f) {
		std::cout << "ERROR: Dividing by zero is not allowed." << std::endl;
		std::cin.clear();
		std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
		std::cin >> num2;
	}

	float result;

	switch (op) {
	case '+':
		result = num1 + num2;
		break;
	case '-':
		result = num1 - num2;
		break;
	case '*':
		result = num1 * num2;
		break;
	case '/':
		result = num1 / num2;
		break;
	case '%':
		result = std::fmod(num1, num2);
		break;
	case '^':
		result = std::pow(num1, num2);
		break;
	default:
		break;
	}

	std::cout << "Result is: " << result << std::endl;

	/////////////////////////////////////////////////////////////////////////////////////

	// ADVANCED 

	// NOTE - SOLUTION FOUND ON INTERNET !!!

	std::string expression;
	std::cout << "Enter expression: " << std::endl;
	std::cin.clear();
	std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
	std::getline(std::cin, expression);

	//auto characters3 = expression
	//	| std::views::split(' ')
	//	| std::ranges::to<std::vector<std::string>>();

	//for (auto x : characters3) {
	//	std::cout << x << std::endl;
	//}

	//constexpr std::string_view valid_ops = "+-*/";

	//auto ops = expression
	//	| std::views::filter([&](char c) { return valid_ops.contains(c); })
	//	| std::ranges::to<std::vector>();

	//for (auto x : ops) {
	//	std::cout << x << std::endl;
	//}

	double evaluation = evaluate(expression);

	std::cout << "Evaluate expression result: " << evaluation << std::endl;

	return 0;
}

int precedence(char op) {
	if (op == '+' || op == '-') return 1;
	if (op == '*' || op == '/' || op == '%') return 2;
	if (op == '^') return 3;
	return 0;
}

double apply_op(double a, double b, char op) {
	switch (op) {
		case '+': return a + b;
		case '-': return a - b;
		case '*': return a * b;
		case '/':
			if (b == 0) throw std::runtime_error("Division by zero");
			return a / b;
		case '%':
			if (b == 0) throw std::runtime_error("Modulo by zero");
			return std::fmod(a, b);
			break;
		case '^':
			return std::pow(a, b);
			break;
		default: 
			throw std::invalid_argument("Unknown operator");
			break;
	}
}

double evaluate(std::string expr) {
	std::stack<double> values;
	std::stack<char> ops;

	for (size_t i = 0; i < expr.size(); ++i) {
		// skip spaces
		if (std::isspace(static_cast<unsigned char>(expr[i]))) continue;

		// 1. Parse multi-digit (and decimal) numbers
		if (std::isdigit(static_cast<unsigned char>(expr[i])) || expr[i] == '.') {
			size_t len = 0;
			values.push(std::stod(std::string(expr.substr(i)), &len));
			i += len - 1;
		}

		// 2. Opening parenthesis
		else if (expr[i] == '(') {
			ops.push('(');
		}

		// 3. Closing parenthesis: solve everything inside (...)
		else if (expr[i] == ')') {
			while (!ops.empty() && ops.top() != '(') {
				double b = values.top();
				values.pop();
				double a = values.top();
				values.pop();
				values.push(apply_op(a, b, ops.top()));
				ops.pop();
			}
			if (!ops.empty()) ops.pop(); // Pop '('
		}

		// 4. Operator: resolve any pending ops with >= precedence first
		else if (std::string_view("+-*/%^").contains(expr[i])) {
			while (!ops.empty() && precedence(ops.top()) >= precedence(expr[i])) {
				double b = values.top(); values.pop();
				double a = values.top(); values.pop();
				values.push(apply_op(a, b, ops.top()));
				ops.pop();
			}
			ops.push(expr[i]);
		}
	}

	// 5. Apply remaining operators
	while (!ops.empty()) {
		double b = values.top(); values.pop();
		double a = values.top(); values.pop();
		values.push(apply_op(a, b, ops.top()));
		ops.pop();
	}

	return values.top();
}
