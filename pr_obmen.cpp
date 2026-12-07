#include <iostream>
using namespace std;

void pr_obmen_asc(int* mass, int n) // сортировка простой обмен (по возрастанию)
{
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - 1 - i; j++)
            if (mass[j] > mass[j + 1])
                swap(mass[j], mass[j + 1]);
}

void pr_obmen_desc(int* mass, int n) // по убыванию
{
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - 1 - i; j++)
            if (mass[j] < mass[j + 1])
                swap(mass[j], mass[j + 1]);
}
