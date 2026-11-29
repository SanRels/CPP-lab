#include <iostream>
#include <clocale>
#include <cstdlib>
#include <ctime>
#include <iomanip>

using namespace std;

int main(){
	// Русская локализация
	setlocale(LC_ALL, "ru");

	// Для генератора что бы кажыдй раз новое
	srand(time(0));

	// Переменная для меню свитча
	int menu = 0;

	// Вывод пунктов меню
	cout << "\\\\Выбор сложности.\\\\" << "\n";
	cout << "1. Легкий вариант." << "\n";
	cout << "2. Средний вариант." << "\n";
	cout << "3. Тяжелый вариант." << "\n";

	// Ввод числа выбора
	cout << "Выбериете пункт меню:";
	cin >> menu;

	// Свитч пошел
	switch (menu) {

	// Легкий .........................
	case 1: {
		int a[3][5];

		for (int i = 0; i < 3; i++) {
			for (int j = 0; j < 5;j++) {
				a[i][j] = rand() % 61 - 30;
			}
		}
		// Кол-во положительных элементов
		int num = 0;
		cout << "Масив" << endl;
		for (int i = 0; i < 3; i++)
		{
			for (int j = 0; j < 5;j++)
			{
				if (a[i][j] >= 0)
				{
					num++;
				}
				cout << setw(5) << a[i][j];
			}
			cout << '\n';
		}
		cout << "Количетсво положительных: " << num;

		break;
	}


	// Cредний ..........................
	case 2: {
		int minsum = 999999999;
		int mj = 0;
		int a[4][5];

		for (int i = 0; i < 4; i++) {
			for (int j = 0; j < 5;j++) {
				a[i][j] = rand() % 101;
			}
		}

		for (int j = 0; j < 5;j++) {
			int sum = 0;
			for (int i = 0; i < 4; i++)
			{
				sum += a[i][j];

			}
			if (minsum > sum) {
				minsum = sum;
				mj = j;
			}

		}
		cout << "Масив" << endl;
		for (int i = 0; i < 4; i++) {
			for (int j = 0; j < 5;j++) {
				cout << setw(5) << a[i][j];
			}
			cout << '\n';
		}
		cout << "Минимальная строка: " << mj + 1<< '\n';
		cout << "Минимальная сумма строки: " << minsum;

		break;
	}


	// Трудный .................................
	case 3: {
		int a[5][5];
		for (int i = 0; i < 5; i++) {
			for (int j = 0; j < 5;j++) {
				a[i][j] = rand() % 100 + 1;
			}
		}
		cout << "Масив до: " << endl;
		for (int i = 0; i < 5; i++) {
			for (int j = 0; j < 5;j++) {
				cout << setw(5) << a[i][j];
			}
			cout << '\n';
		}

		// Зеркально по Х оси
		for (int i = 0; i < 5 / 2;i++) {
			for (int j=0; j < 5; j++) {
				int temp = a[i][j];
				a[i][j] = a[5 - 1 - i][j];
				a[5 - 1 - i][j] = temp;
			}
		}

		cout << "Масив после: " << endl;
		for (int i = 0; i < 5; i++) {
			for (int j = 0; j < 5;j++) {
				cout << setw(5) << a[i][j];
			}
			cout << '\n';
		}
		break;
	}


	default: {
		cout << "Вы ввели не коректное значение";
		break;
	}
	}
	return 0;
}