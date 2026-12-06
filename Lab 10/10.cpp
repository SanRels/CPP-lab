#include <iostream>
#include <windows.h>
#include <string>

using namespace std;

struct Complex {
	double re;
	double im;
};

void menu(){

	cout << "\n======================================\n";
	cout << "       ЛАБОРАТОНАЯ РАБОТА 10\n";
	cout << "           ВАРИАНТ 8\n";
	cout << "======================================\n";
	cout << "  [1] ЛЕГКИЙ   - Если четное х=0\n";
	cout << "  [2] СРЕДНИЙ - Удалить пробел строки\n";
	cout << "  [3] ТРУДНЫЙ   - Калькулятор комплексных чисел\n";
	cout << "\n  [0] Выход\n";
	cout << "======================================\n";
	cout << "Выберите опцию: ";
}

void easy(int& x) {
	
	if (x % 2 != 0) {
		x = x;
		cout << "Число не четное: ";
	}
	else {
		x = 0;
		cout << "Число четное: ";
	}
}

void removeSpaces(string&str) {
	for (int i = 0; i < str.size();i++) {
		if (str[i] == ' ') {
			str.erase(i, 1); // метод удаления по индексу
			i = i - 1;
		}
	}
}

void mediumMenu() {
	cout << "\n================================\n";
	cout << "  Калькулятор комплексных чисел\n";
	cout << "           Выберите опцию:\n";
	cout << "================================\n";
	cout << "  [1] Сложение\n";
	cout << "  [2] Вычитание\n";
	cout << "  [3] Умножение\n";
	cout << "  [4] Деление\n";
	cout << "\n  [0] Выход\n";
	cout << "================================\n";
	cout << "Выберите опцию: ";
}

void add(const Complex& a, const Complex& b, Complex& result) {
	result.re = a.re + b.re;
	result.im = a.im + b.im;
}

void subtract(const Complex& a, const Complex& b, Complex& result) {
	result.re = a.re - b.re;
	result.im = a.im - b.im;
}

void multiply(const Complex& a, const Complex& b, Complex& result) {
	result.re = a.re * b.re - a.im * b.im;
	result.im = a.re * b.im + a.im * b.re;
}

void divide(const Complex& a, const Complex& b, Complex& result) {
	double denominator = b.re * b.re + b.im * b.im;
	result.re = (a.re * b.re + a.im * b.im) / denominator;
	result.im = (a.im * b.re - a.re * b.im) / denominator;
}


int main()
{
	setlocale(LC_ALL, "Russian");
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	int num = 1;

	do {
		menu();
		int choice;
		int menuChoice;
		int x;
		string st;
		cin >> choice;
		switch (choice) {
			// Установить значение в 0,если оно чётное
		case 1:
			cout << "Введите число: ";
			cin >> x;
			easy(x);
			cout << x;
			break;

		case 2: // Удалить все пробелы из строки
			cout << "Введите строку: ";
			cin.ignore();
			getline(cin, st);
			removeSpaces(st);
			cout <<"Результат" << st;
			break;

		case 3: // Комплексные числа: структура Complex с полями re, im.
			// Функции сложения, вычитания, умножения, деления(результат через
			// ссылку).
			mediumMenu();
			cin >> menuChoice;
			Complex a, b, result;
			cout << "Введите действительную часть: ";
			cin >> a.re >> b.re;

			cout << "Введите мнимую часть: ";
			cin >> a.im >> b.im;
			switch (menuChoice) {
				case 1:
					// Сложение
					add(a, b, result);
					break;
				case 2:
					// Вычитание
					subtract(a, b, result);
					break;
				case 3:
					// Умножение
					multiply(a, b, result);
					break;
				case 4:
					// Деление
					divide(a, b, result);
					break;
				case 0:
					cout << "Возврат в главное меню." << endl;
					break;
				default:
					cout << "Вы ввели не коректное значение." << endl;
					break;
			}
			cout << "Результат: " << result.re;

			if (result.im >= 0) {
				cout << "+";
			}

			cout << result.im << "i" << endl;
			break;
		case 0:
			cout << "До свидания!" << endl;
			num = 0;
			break;

		default:
			cout << "Вы ввели не коректное значение.";
			break;
		}
	} while (num != 0);
}