#include <iostream>
using namespace std;

void pr_vst_asc(int* mass, int n)  // сортировка простые вставки по возрастанию
{
    for (int i = 1; i < n; i++) {
        int key = mass[i];
        int j = i - 1;
        while (j >= 0 && mass[j] > key) {
            mass[j + 1] = mass[j];
            j--;
        }
        mass[j + 1] = key;
    }
}

void pr_vst_desc(int* mass, int n)  // сортировка простые вставки по убыванию
{
    for (int i = 1; i < n; i++) {
        int key = mass[i];
        int j = i - 1;
        while (j >= 0 && mass[j] < key) {
            mass[j + 1] = mass[j];
            j--;
        }
        mass[j + 1] = key;
    }
}
