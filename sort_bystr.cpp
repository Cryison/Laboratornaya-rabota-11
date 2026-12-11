#include <iostream>
using namespace std;

void qsort_asc_helper(int* mass, int left, int right)
{
    int i = left, j = right;
    int pivot = mass[(left + right) / 2];
    while (i <= j) {
        while (mass[i] < pivot) i++;
        while (mass[j] > pivot) j--;
        if (i <= j) {
            int temp = mass[i];
            mass[i] = mass[j];
            mass[j] = temp;
            i++;
            j--;
        }
    }
    if (left < j) qsort_asc_helper(mass, left, j);
    if (i < right) qsort_asc_helper(mass, i, right);
}

void sort_bystr_asc(int* mass, int n)  // быстрая сортировка по возрастанию
{
    if (n > 1) qsort_asc_helper(mass, 0, n - 1);
}

void qsort_desc_helper(int* mass, int left, int right)
{
    int i = left, j = right;
    int pivot = mass[(left + right) / 2];
    while (i <= j) {
        while (mass[i] > pivot) i++;
        while (mass[j] < pivot) j--;
        if (i <= j) {
            int temp = mass[i];
            mass[i] = mass[j];
            mass[j] = temp;
            i++;
            j--;
        }
    }
    if (left < j) qsort_desc_helper(mass, left, j);
    if (i < right) qsort_desc_helper(mass, i, right);
}

void sort_bystr_desc(int* mass, int n)  // быстрая сортировка по убыванию
{
    if (n > 1) qsort_desc_helper(mass, 0, n - 1);
}
