#include <iostream>
#include <clocale>
#include <cctype>
#include <string>
#include <algorithm>

using namespace std;

int main()
{
	// Локализация русского языка 
	setlocale(LC_ALL, "ru");

	// Текст меню
	int menu;
	cout << "/////Выбериет сложность/////" << '\n';
	cout << "1. Легкая" << '\n';
	cout << "2. Средняя" << '\n';
	cout << "3. Сложная" << '\n';

	cout << "Введиите пункт меню: ";
	cin >> menu;
	switch (menu) {


	//Легкий
	case 1: {
		int num = 0;
		string a;
		cin.ignore();
		cout << "Введте значение строки: ";
		getline(cin, a);
		for (int i=0; i< a.length(); i++ )
		{
			if (isalpha(a[i])) {
				num++;
			}
		}
		cout << "строка: " << a << endl;
		cout << "Колчичетсво букв: " << num;
		
		break;
	}


	//Среднйи
	case 2: {

		int num = 0;
		string a;
		cin.ignore();
		cout << "Введте значение строки: ";
		getline(cin, a);
		string b = a;
		reverse(b.begin(), b.end());
		for (int i = 0;i < a.length(); i++) {
			a[i] = tolower(a[i]);
			b[i] = tolower(b[i]);
		}
		if (a == b)
		{
			cout << "yes";

		}
		else {
			cout << "no";
		}


		break;
	}


	//Сложный
	case 3: {

		string a;
		cin.ignore();
		cout << "Введте значение строки A: ";
		getline(cin, a);

		string b;
		cout << "Введте значение строки Б: ";
		getline(cin, b);

		sort(a.begin(), a.end());
		sort(b.begin(), b.end());

		if (a == b) {
			cout << "yes";

		}
		else {
			cout << "No";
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