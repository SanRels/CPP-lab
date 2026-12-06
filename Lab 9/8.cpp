#include <windows.h>
#include <iostream>
#include <string>
#include <cstdlib>

using namespace std;

void clearScreen() {
	system("pause");
	system("cls");
}

void menu() {
	
	cout << "\n================================\n";
	cout << "       ЛАБОРАТОНАЯ РАБОТА 9\n";
	cout << "           ВАРИАНТ 8\n";
	cout << "================================\n";
	cout << "  [1] ЛЕГКИЙ   - Площадь круга\n";
	cout << "  [2] СРЕДНИЙ - Сумма цифр\n";
	cout << "  [3] ТРУДНЫЙ   - Система студентов\n";
	cout << "\n  [0] Выход\n";
	cout << "================================\n";
	cout << "Выберите опцию: ";
}

double easy(double radius) {
	// Базовый уровень
	cout << "Площадь круга: " << 3.1415 * radius * radius << endl;
	return 3.1415 * radius * radius;
}

void medium(int a) {
	// Средний уровень
	int sum = 0;
	while (a > 0) {
		sum += a % 10;
		a /= 10;
	}
	cout << "Сумма цифр: " << sum << endl;
}

void studentMenu() {
	cout << "\n================================\n";
	cout << "          МЕНЮ СТЕДЕНТОВ\n";
	cout << "Группы: ПИЖ-1, ПИЖ-2, ИНБ-1, ИНБ-2\n";
	cout << "================================\n";
	cout << "  [1] Ввод данных о студентах\n";
	cout << "  [2] Вывод данных о студентах\n";
	cout << "  [3] Поиск по группе\n";
	cout << "\n  [0] Выход\n";
	cout << "================================\n";
	cout << "Выберите опцию: ";
}

void inputStudents(string names[], int ages[], string groups[], int& n) { // int& n - ссылка на количество студентов что бы изменять их количество
	// Ввод данных о студентах
	cout << "Введите Имя студента: ";
	cin >> names[n];
	cout << "Введите возраст студента: ";
	cin >> ages[n];
	cout << "Введите группу студента: ";
	cin >> groups[n];
	n++;
}

void printStudents(string names[], int ages[], string groups[], int n) {
	// Вывод данных о студентах
	for (int i = 0; i < n; i++) {
		cout << "Имя: " << names[i] << ", Возраст: " << ages[i] << ", Группа: " << groups[i] << endl;
	}
}

void searchGroup(string names[], int ages[], string groups[], int n) {
	// Поиск по группе
	string group;
	cout << "Введите группу для поиска(ПИЖ-1, ПИЖ-2, ИНБ-1, ИНБ-2): ";
	cin >> group;
	for (int i = 0; i < n; i++) {
		if (groups[i] == group) {
			cout << "Имя: " << names[i] << ", Возраст: " << ages[i] << ", Группа: " << groups[i] << endl;

		}

	}
}


void hard() {

	string names[100] = { "Umar", "Иван", "Али" }; // Массив имен студентов
	int ages[100] = { 18, 19, 20 }; // Массив возрастов студентов
	string groups[100] = { "ПИЖ-1", "ПИЖ-2", "ИНБ-1" }; // Массив групп студентов

	int n = 3; // Количество студентов

	int choice;
	do {
		system("cls");
		studentMenu();
		cin >> choice;
		switch (choice) {
		case 1:
			inputStudents(names, ages, groups, n);
			break;

		case 2:
			printStudents(names, ages, groups, n);
			break;
		case 3:
			searchGroup(names, ages, groups, n);
			break;
		case 0:
			cout << "Возврат в главное меню...\n";
			break;
		default:
			cout << "Неверный выбор. Пожалуйста, попробуйте снова.\n";
			break;
		}
	} while (choice != 0);

}

int main() {
	// РУ локазизация
	setlocale(LC_ALL, "ru");
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	int choice;

	do {
		system("cls");
		menu();
		cin >> choice;

		switch (choice) {

		case 1:
			int num;
			cout << "Введите радиус круга: ";
			if (cin >> num) {
				cout << "Площадь круга: " << easy(num) << endl;
			} else {
				cout << "Ошибка ввода. Пожалуйста, введите число.\n";
			}
			break;

		case 2:
			int a;
			cout << "Введите число (от 10): ";
			cin >> a;
			if (a > 9) {
				medium(a);
			} else {
				cout << "Ошибка ввода. Пожалуйста, введите число от 10.\n";
			}
			break;

		case 3:
			hard();
			break;

		case 0:
			cout << "Выход из программы...\n";
			break;

		default:
			cout << "Неверный выбор. Пожалуйста, попробуйте снова.\n";
			break;
		}

	} while (choice != 0);
	return 0;
}