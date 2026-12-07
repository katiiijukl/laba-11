#include <iostream>
using namespace std;

static void quick_asc(int* a, int lo, int hi)
{
    int i = lo, j = hi, p = a[(lo + hi) / 2];
    while (i <= j)
    {
        while (a[i] < p) i++;
        while (a[j] > p) j--;
        if (i <= j) { swap(a[i], a[j]); i++; j--; }
    }
    if (lo < j) quick_asc(a, lo, j);
    if (i < hi) quick_asc(a, i, hi);
}

static void quick_desc(int* a, int lo, int hi)
{
    int i = lo, j = hi, p = a[(lo + hi) / 2];
    while (i <= j)
    {
        while (a[i] > p) i++;
        while (a[j] < p) j--;
        if (i <= j) { swap(a[i], a[j]); i++; j--; }
    }
    if (lo < j) quick_desc(a, lo, j);
    if (i < hi) quick_desc(a, i, hi);
}

void sort_quick_asc(int* mass, int n) // быстрая сортировка (по возрастанию)
{
    if (n > 1) quick_asc(mass, 0, n - 1);
}

void sort_quick_desc(int* mass, int n) // по убыванию
{
    if (n > 1) quick_desc(mass, 0, n - 1);
}
