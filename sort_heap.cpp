#include <iostream>
using namespace std;

static void sift_asc(int* a, int n, int i) // просеивание для max-кучи
{
    while (true)
    {
        int l = 2 * i + 1, r = l + 1, m = i;
        if (l < n && a[l] > a[m]) m = l;
        if (r < n && a[r] > a[m]) m = r;
        if (m == i) break;
        swap(a[i], a[m]);
        i = m;
    }
}

static void sift_desc(int* a, int n, int i) // просеивание для min-кучи
{
    while (true)
    {
        int l = 2 * i + 1, r = l + 1, m = i;
        if (l < n && a[l] < a[m]) m = l;
        if (r < n && a[r] < a[m]) m = r;
        if (m == i) break;
        swap(a[i], a[m]);
        i = m;
    }
}

void sort_heap_asc(int* mass, int n) // пирамидальная сортировка (по возрастанию)
{
    for (int i = n / 2 - 1; i >= 0; i--) sift_asc(mass, n, i);
    for (int k = n - 1; k > 0; k--)
    {
        swap(mass[0], mass[k]);
        sift_asc(mass, k, 0);
    }
}

void sort_heap_desc(int* mass, int n) // по убыванию
{
    for (int i = n / 2 - 1; i >= 0; i--) sift_desc(mass, n, i);
    for (int k = n - 1; k > 0; k--)
    {
        swap(mass[0], mass[k]);
        sift_desc(mass, k, 0);
    }
}
