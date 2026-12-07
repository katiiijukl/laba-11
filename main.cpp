#include <iostream>
#include <ctime>
#include "sorts.h"
using namespace std;

int main()
{
    int action = 0, algo, n;
    int mass[1000];

    srand(time(0));
    setlocale(LC_ALL, "Russian");

    while (action != 3)
    {
        cout << "Выберите действие:\n";
        cout << "1. Сортировка массива по убыванию.\n";
        cout << "2. Сортировка массива по возрастанию.\n";
        cout << "3. Выход.\n";
        cout << "Ответ: ";
        cin >> action;

        if (action == 1 || action == 2)
        {
            cout << "\nВыберите сортировку:\n";
            cout << "1. Простой обмен\n";
            cout << "2. Простые вставки\n";
            cout << "3. Простой выбор\n";
            cout << "4. Шелла\n";
            cout << "5. Пирамидальная\n";
            cout << "6. Быстрая\n";
            cout << "7. Выход.\n";
            cout << "Ответ: ";
            cin >> algo;

            if (algo >= 1 && algo <= 6)
            {
                cout << "\nВведите количество элементов массива (до 1000): ";
                cin >> n;

                if (n >= 1 && n <= 1000)
                {
                    for (int i = 0; i < n; i++)
                        mass[i] = rand() % 100;

                    cout << "Введенный массив:\n";
                    for (int i = 0; i < n; i++)
                        cout << mass[i] << "\t";
                    cout << endl;

                    switch (algo)
                    {
                    case 1:
                        if (action == 2) pr_obmen_asc(mass, n);
                        else pr_obmen_desc(mass, n);
                        break;
                    case 2:
                        if (action == 2) pr_vst_asc(mass, n);
                        else pr_vst_desc(mass, n);
                        break;
                    case 3:
                        if (action == 2) pr_vybor_asc(mass, n);
                        else pr_vybor_desc(mass, n);
                        break;
                    case 4:
                        if (action == 2) sort_shell_asc(mass, n);
                        else sort_shell_desc(mass, n);
                        break;
                    case 5:
                        if (action == 2) sort_heap_asc(mass, n);
                        else sort_heap_desc(mass, n);
                        break;
                    case 6:
                        if (action == 2) sort_quick_asc(mass, n);
                        else sort_quick_desc(mass, n);
                        break;
                    }

                    cout << "----------------------------------------\n";
                    cout << "Отсортированный массив:\n";
                    for (int i = 0; i < n; i++)
                        cout << mass[i] << "\t";
                    cout << "\n\n";
                }
                else
                {
                    cout << "Неверный размер массива.\n\n";
                }
            }
            else if (algo != 7)
            {
                cout << "Выбранной сортировки нет.\n\n";
            }
        }
        else if (action != 3)
        {
            cout << "Выбранного действия нет.\n\n";
        }
    }
    return 0;
}
