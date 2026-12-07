#include <iostream>
using namespace std;

void pr_vybor_asc(int* mass, int n) // сортировка простой выбор (по возрастанию)
{
    for (int i = 0; i < n - 1; i++)
    {
        int m = i;
        for (int j = i + 1; j < n; j++)
            if (mass[j] < mass[m]) m = j;
        swap(mass[i], mass[m]);
    }
}

void pr_vybor_desc(int* mass, int n) // по убыванию
{
    for (int i = 0; i < n - 1; i++)
    {
        int m = i;
        for (int j = i + 1; j < n; j++)
            if (mass[j] > mass[m]) m = j;
        swap(mass[i], mass[m]);
    }
}
