#include <iostream>
using namespace std;

void sort_shell_asc(int* mass, int n) // сортировка Шелла (по возрастанию)
{
    for (int gap = n / 2; gap > 0; gap /= 2)
        for (int i = gap; i < n; i++)
        {
            int tmp = mass[i];
            int j = i;
            while (j >= gap && mass[j - gap] > tmp)
            {
                mass[j] = mass[j - gap];
                j -= gap;
            }
            mass[j] = tmp;
        }
}

void sort_shell_desc(int* mass, int n) // по убыванию
{
    for (int gap = n / 2; gap > 0; gap /= 2)
        for (int i = gap; i < n; i++)
        {
            int tmp = mass[i];
            int j = i;
            while (j >= gap && mass[j - gap] < tmp)
            {
                mass[j] = mass[j - gap];
                j -= gap;
            }
            mass[j] = tmp;
        }
}
