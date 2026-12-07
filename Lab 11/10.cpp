#include <iostream>
#include <clocale>
#include <windows.h>
#include <cstdlib>

using namespace std;

void menu() {
	cout << "=====Меню. Вариант 8=====" << endl;
	cout << "1. Легкая" << endl;
	cout << "2. Средняя" << endl;
	cout << "3. Сложная" << endl;
	cout << "0. Выход" << endl;
	cout << "Выберите опцию: ";
}

// Легкий уровень
void printValueAndAddress(int x) {
	int* p = &x;

	cout << "Значение: " << *p << endl;
	cout << "Адрес: " << p << endl;
}

// Средний уровень
int countEven(int* arr, int size) {
	int count = 0;

	if (arr == nullptr) {
		return 0;
	}

	for (int i = 0; i < size; i++) {
		if (*(arr + i) % 2 == 0) {
			count++;
		}
	}

	return count;
}

// Сложный уровень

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

void hard() {
	// Массив указателей на функции
	double (*operations[4])(double, double) = {
		add, subtract, multiply, divide
	};

	int choice;
	double a, b;

	do {
		system("cls");

		cout << "=====Калькулятор=====" << endl;
		cout << "1. Сложение" << endl;
		cout << "2. Вычитание" << endl;
		cout << "3. Умножение" << endl;
		cout << "4. Деление" << endl;
		cout << "0. Назад" << endl;

		cout << "Выберите операцию: ";
		if (!(cin >> choice)) {
			return;
		}

		if (choice == 0) {
			break;
		}

		if (choice >= 1 && choice <= 4) {
			cout << "Введите два числа: ";
			if (!(cin >> a >> b)) {
				return;
			}

			if (choice == 4 && b == 0) {
				cout << "На ноль делить нельзя" << endl;
			}
			else {
				cout << "Результат: "
					<< operations[choice - 1](a, b)
					<< endl;
			}
		}
		else {
			cout << "Некорректное значение" << endl;
		}

		system("pause");

	} while (choice != 0);
}

int main()
{
	setlocale(LC_ALL, "Russian");
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	int choice;

	do {
		system("cls");
		menu();

		if (!(cin >> choice)) {
			return 0;
		}

		switch (choice) {

			// Легкий уровень
		case 1: {
			int x;

			cout << "Введите число: ";
			if (!(cin >> x)) {
				return 0;
			}

			printValueAndAddress(x);
			break;
		}

			  // Средний уровень
		case 2: {
			const int size = 5;
			int arr[size];

			cout << "Введите элементы массива: ";

			for (int i = 0; i < size; i++) {
				if (!(cin >> *(arr + i))) {
					return 0;
				}
			}

			cout << "Количество четных элементов: "
				<< countEven(arr, size) << endl;

			break;
		}

			  // Сложный уровень
		case 3:
			hard();
			break;

		case 0:
			break;

		default:
			cout << "Некорректное значение" << endl;
			break;
		}

		if (!cin) {
			return 0;
		}

		if (choice != 0 && choice != 3) {
			system("pause");
		}

	} while (choice != 0);

	return 0;
}