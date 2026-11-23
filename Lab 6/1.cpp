#include <iostream>
#include <clocale>
#include <cstdlib>
#include <ctime>
#include <iomanip>

using namespace std;

int main() {
	setlocale(LC_ALL, "ru");
	// Запускаем генератор один раз перед заполнением массивов.
	srand((unsigned)time(0));

	int menu;
	cout << "=====Меню. Вариант 8=====" << endl;
	cout << "1. Легкий уровень" << endl;
	cout << "2. Средний уровень" << endl;
	cout << "3. Сложный уровень" << endl;
	cout << "Выберите уровень сложности: ";
	if (!(cin >> menu)) {
		cout << "Ошибка ввода" << endl;
		return 1;
	}

	switch (menu) {
	case 1: {
		// Базовый №8: случайные числа -30..30, количество отрицательных.
		// Размер в задании не указан, выбираем 20 элементов.
		const int SIZE = 20;
		int arr[SIZE];
		int count = 0;

		cout << "Массив:" << endl;
		for (int i = 0; i < SIZE; i++) {
			arr[i] = rand() % 61 - 30; // 0..60 сдвигаем на -30.
			cout << setw(5) << arr[i];
			// Ноль не является отрицательным числом.
			if (arr[i] < 0) {
				count++;
			}
		}
		cout << endl;
		cout << "Количество отрицательных элементов: " << count << endl;
		break;
	}
	case 2: {
		// Средний №8: 20 чисел 0..100, подсчёт элементов больше среднего.
		const int SIZE = 20;
		int arr[SIZE];
		int summa = 0;
		int count = 0;

		cout << "Массив:" << endl;
		for (int i = 0; i < SIZE; i++) {
			arr[i] = rand() % 101;
			cout << setw(5) << arr[i];
			summa = summa + arr[i];
		}
		cout << endl;

		// Деление на double сохраняет дробную часть среднего.
		double srednee = (double)summa / SIZE;
		// Среднее уже известно, теперь сравниваем с ним каждый элемент.
		for (int i = 0; i < SIZE; i++) {
			if (arr[i] > srednee) {
				count++;
			}
		}
		cout << "Сумма: " << summa << endl;
		cout << "Среднее арифметическое: " << srednee << endl;
		cout << "Количество элементов больше среднего: " << count << endl;
		break;
	}
	case 3: {
		// Повышенный №8: 25 чисел 0..200, все пары с заданной суммой.
		const int SIZE = 25;
		int arr[SIZE];
		int chislo;
		int count = 0;

		cout << "Массив:" << endl;
		for (int i = 0; i < SIZE; i++) {
			arr[i] = rand() % 201;
			cout << setw(5) << arr[i];
		}
		cout << endl;
		cout << "Введите заданную сумму (целое число): ";
		if (!(cin >> chislo)) {
			cout << "Ошибка ввода" << endl;
			return 1;
		}

		// i выбирает первый элемент, j перебирает элементы справа от него.
		// Поэтому элемент не складывается сам с собой, а пары не повторяются.
		for (int i = 0; i < SIZE - 1; i++) {
			for (int j = i + 1; j < SIZE; j++) {
				if (arr[i] + arr[j] == chislo) {
					cout << "arr[" << i << "] = " << arr[i]
						<< ", arr[" << j << "] = " << arr[j] << endl;
					count++;
				}
			}
		}
		if (count == 0) {
			cout << "Подходящих пар нет" << endl;
		}
		cout << "Количество пар: " << count << endl;
		break;
	}
	default:
		cout << "Такого пункта меню нет" << endl;
		return 1;
	}
	return 0;
}
