#include <iostream>
#include <clocale>
#include <limits>
#include <string>
#include <cctype>

using namespace std;

// Безопасный ввод целого числа.
int readInt(const string& prompt)
{
    int value;
    while (true)
    {
        cout << prompt;
        if (cin >> value)
            return value;

        cout << "Ошибка: введите целое число.\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

// Безопасный ввод числа с плавающей точкой.
double readDouble(const string& prompt)
{
    double value;
    while (true)
    {
        cout << prompt;
        if (cin >> value)
            return value;

        cout << "Ошибка: введите число.\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

int main()
{
    setlocale(LC_ALL, "");

    cout << "======= Сложность заданий =======\n";
    cout << "1. Базовая сложность.\n";
    cout << "2. Средняя сложность.\n";
    cout << "3. Повышенная сложность.\n";
    cout << "4. Выход.\n";

    int choice = readInt("Выберите сложность: ");

    switch (choice)
    {
    case 1:
    {
        // Вариант 8 базового уровня: число 1-6 -> название на английском.
        int dice = readInt("Введите число от 1 до 6: ");

        switch (dice)
        {
        case 1: cout << "One\n"; break;
        case 2: cout << "Two\n"; break;
        case 3: cout << "Three\n"; break;
        case 4: cout << "Four\n"; break;
        case 5: cout << "Five\n"; break;
        case 6: cout << "Six\n"; break;
        default:
            cout << "Ошибка: число должно быть от 1 до 6.\n";
            return 1;
        }
        break;
    }

    case 2:
    {
        // Вариант 8 среднего уровня: конвертер валют.
        cout << "======== Курс валют ========\n";
        cout << "1. USD -> RUB\n";
        cout << "2. RUB -> USD\n";
        cout << "3. EUR -> RUB\n";
        cout << "4. RUB -> EUR\n";
        cout << "0. Выход\n";

        int currencyChoice = readInt("Выберите направление: ");

        switch (currencyChoice)
        {
        case 1:
        {
            double amount = readDouble("Введите сумму в USD: ");
            cout << amount << " USD = " << amount * 80.0 << " RUB\n";
            break;
        }
        case 2:
        {
            double amount = readDouble("Введите сумму в RUB: ");
            cout << amount << " RUB = " << amount / 80.0 << " USD\n";
            break;
        }
        case 3:
        {
            double amount = readDouble("Введите сумму в EUR: ");
            cout << amount << " EUR = " << amount * 90.0 << " RUB\n";
            break;
        }
        case 4:
        {
            double amount = readDouble("Введите сумму в RUB: ");
            cout << amount << " RUB = " << amount / 90.0 << " EUR\n";
            break;
        }
        case 0:
            cout << "До свидания!\n";
            break;
        default:
            cout << "Ошибка: выберите пункт от 0 до 4.\n";
            return 1;
        }
        break;
    }

    case 3:
    {
        // Вариант 8 повышенного уровня: упрощённый «Морской бой».
        // Три корабля заранее размещены в координатах A1, C3 и B5.
        // true означает, что корабль ещё цел; после попадания будет false.
        bool shipA1 = true; // Корабль в строке 1, столбце A.
        bool shipC3 = true; // Корабль в строке 3, столбце C.
        bool shipB5 = true; // Корабль в строке 5, столбце B.
        int sunkShips = 0;          // Количество уничтоженных кораблей.
        int attempts = 0;           // Количество сделанных выстрелов.
        const int maxAttempts = 12; // Максимум попыток по условию.

        cout << "========== Морской бой ==========\n";
        cout << "Поле: 10 x 10. Корабли расположены в A1, C3 и B5.\n";
        cout << "За " << maxAttempts << " попыток постарайтесь попасть во все корабли.\n";
        cout << "Вводите сначала номер строки (1-10), затем букву столбца (A-J).\n";

        // Игра идёт, пока остаются попытки и не уничтожены все три корабля.
        while (attempts < maxAttempts && sunkShips < 3)
        {
            // Сначала пользователь вводит номер строки.
            int row = readInt("Введите номер строки (1-10): ");

            // Проверяем, что строка входит в диапазон 1-10.
            // При ошибке попытка не расходуется.
            if (row < 1 || row > 10)
            {
                cout << "Ошибка: номер строки должен быть от 1 до 10. Попытка не засчитана.\n";
                continue;
            }

            // Затем считываем букву столбца.
            char column;
            cout << "Введите букву столбца (A-J): ";
            if (!(cin >> column))
            {
                cout << "Ошибка ввода.\n";
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                continue;
            }

            // Приводим букву к верхнему регистру: например, 'a' -> 'A'.
            // unsigned char нужен для безопасного вызова toupper, если char
            // в данной системе может хранить отрицательные значения.
            // toupper возвращает int, поэтому результат преобразуем обратно в char.
            column = static_cast<char>(toupper(static_cast<unsigned char>(column)));
            // Разрешены только буквы столбцов от A до J.
            if (column < 'A' || column > 'J')
            {
                cout << "Ошибка: буква столбца должна быть от A до J. Попытка не засчитана.\n";
                continue;
            }

            // Корректные координаты считаются одной попыткой.
            attempts++;

            // hit — новое попадание; alreadyHit — повторное попадание в корабль.
            bool hit = false;
            bool alreadyHit = false;

            // Внешний switch выбирает строку, внутренний — столбец.
            // Это вложенные switch, которые требуются в повышенном задании.
            switch (row)
            {
            case 1: // В строке 1 корабль находится в столбце A (A1).
                switch (column)
                {
                case 'A':
                    if (shipA1) { shipA1 = false; hit = true; }
                    else alreadyHit = true;
                    break;
                default: break;
                }
                break;

            case 3: // В строке 3 корабль находится в столбце C (C3).
                switch (column)
                {
                case 'C':
                    if (shipC3) { shipC3 = false; hit = true; }
                    else alreadyHit = true;
                    break;
                default: break;
                }
                break;

            case 5: // В строке 5 корабль находится в столбце B (B5).
                switch (column)
                {
                case 'B':
                    if (shipB5) { shipB5 = false; hit = true; }
                    else alreadyHit = true;
                    break;
                default: break;
                }
                break;

            default:
                // На остальных строках кораблей нет.
                break;
            }

            // Выводим один результат для текущего выстрела.
            if (hit)
            {
                sunkShips++; // Считаем только новое попадание.
                cout << "Попадание! Корабль уничтожен.\n";
            }
            else if (alreadyHit)
            {
                cout << "Вы уже уничтожили этот корабль.\n";
            }
            else
            {
                cout << "Мимо!\n";
            }

            // Показываем прогресс и оставшееся число попыток.
            cout << "Уничтожено кораблей: " << sunkShips
                 << " из 3. Осталось попыток: " << maxAttempts - attempts << "\n";
        }

        // После выхода из цикла сообщаем, победил ли пользователь.
        if (sunkShips == 3)
            cout << "Победа! Все корабли уничтожены.\n";
        else
            cout << "Попытки закончились. Уничтожено кораблей: " << sunkShips << " из 3.\n";

        break;
    }

    case 4:
        cout << "Выход из программы.\n";
        break;

    default:
        cout << "Ошибка: выберите пункт от 1 до 4.\n";
        return 1;
    }

    return 0;
}
