#include <iostream>
#include <cstdlib>

double add(double a, double b) {
	return a + b;
}

double subtract(double a, double b) {
	return a - b;
}

double multiply(double a, double b) {
	return a * b;
}

double divide(double a, double b) {
	return a / b;
}

double getNumber() {
	double x;
	std::cin >> x;

	while (std::cin.fail()) {
		std::cin.clear();
		std::cin.ignore(1000, '\n');
		std::cout << "Invalid Input";
		std::cin >> x;
	}
	return x;
}

int main() {
	double num1;
	double num2;

	int choice;

	while (true) {
		system("cls");
		std::cout << "1. Add Numbers\n";
		std::cout << "2. Subtract Numbers\n";
		std::cout << "3. Multiply Numbers\n";
		std::cout << "4. Divide Numbers\n";
		std::cout << "5. Exit\n";
		std::cout << "Please Enter Your Number Choice: ";
		std::cin >> choice;

		if (std::cin.fail()) {
			std::cin.clear();
			std::cin.ignore(1000, '\n');
			std::cout << "Invalid Input\n";
			continue;
		}

		if (choice == 1) {
			system("cls");
			std::cout << "Please Enter Your First Number: ";
			num1 = getNumber();
			/*std::cin >> num1;

			if (std::cin.fail()) {
				std::cin.clear();
				std::cin.ignore(1000, '\n');
				std::cout << "Invalid Input\n";
				continue;
			}*/

			std::cout << "Please Enter Your Second Number: ";
			num2 = getNumber();
			/*std::cin >> num2;

			if (std::cin.fail()) {
				std::cin.clear();
				std::cin.ignore(1000, '\n');
				std::cout << "Invalid Input\n";
				continue;
			}*/

			double answer = add(num1, num2);
			std::cout << "Answer Is: " << answer << '\n';
			system("pause");
			continue;
		}
		else if (choice == 2) {
			system("cls");
			std::cout << "Please Enter Your First Number: ";
			num1 = getNumber();
			/*std::cin >> num1;

			if (std::cin.fail()) {
				std::cin.clear();
				std::cin.ignore(1000, '\n');
				std::cout << "Invalid Input\n";
				continue;
			}*/

			std::cout << "Please Enter Your Second Number: ";
			num2 = getNumber();
			/*std::cin >> num2;

			if (std::cin.fail()) {
				std::cin.clear();
				std::cin.ignore(1000, '\n');
				std::cout << "Invalid Input\n";
				continue;
			}*/

			double answer = subtract(num1, num2);
			std::cout << "Answer Is: " << answer << '\n';
			system("pause");
			continue;
		}
		else if (choice == 3) {
			system("cls");
			std::cout << "Please Enter Your First Number: ";
			num1 = getNumber();
			/*std::cin >> num1;

			if (std::cin.fail()) {
				std::cin.clear();
				std::cin.ignore(1000, '\n');
				std::cout << "Invalid Input\n";
				continue;
			}*/

			std::cout << "Please Enter Your Second Number: ";
			num2 = getNumber();
			/*std::cin >> num2;

			if (std::cin.fail()) {
				std::cin.clear();
				std::cin.ignore(1000, '\n');
				std::cout << "Invalid Input\n";
				system("pause");
				continue;
			}*/

			double answer = multiply(num1, num2);
			std::cout << "Answer: " << answer << '\n';
			system("pause");
			continue;
		}
		else if (choice == 4) {
			system("cls");
			std::cout << "Please Enter Your First Number: ";
			num1 = getNumber();
			/*std::cin >> num1;

			if (std::cin.fail()) {
				std::cin.clear();
				std::cin.ignore(1000, '\n');
				std::cout << "Invalid Input\n";
				continue;
			}*/

			std::cout << "Please Enter Your Second Number: ";
			num2 = getNumber();
			/*std::cin >> num2;

			if (std::cin.fail()) {
				std::cin.clear();
				std::cin.ignore(1000, '\n');
				std::cout << "Invalid Input\n";
				system("pause");
				continue;
			}*/

			if (num2 == 0) {
				std::cout << "Cannot Divide By 0!\n";
				system("pause");
				continue;
			}
			double answer = divide(num1, num2);
			std::cout << "Answer: " << answer << '\n';
			system("pause");
			continue;
		}
		else if (choice == 5) {
			break;
		}

		else {
			std::cout << "Invalid Input \n";
			system("pause");

		}
	}

	return 0;
}
