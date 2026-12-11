#include <iostream>
using namespace std;

void pr_vybor_asc(int* mass, int n)  // сортировка простой выбор по возрастанию
{
    for (int i = 0; i < n - 1; i++) {
        int min_idx = i;
        for (int j = i + 1; j < n; j++) {
            if (mass[j] < mass[min_idx]) {
                min_idx = j;
            }
        }
        int temp = mass[i];
        mass[i] = mass[min_idx];
        mass[min_idx] = temp;
    }
}

void pr_vybor_desc(int* mass, int n)  // сортировка простой выбор по убыванию
{
    for (int i = 0; i < n - 1; i++) {
        int max_idx = i;
        for (int j = i + 1; j < n; j++) {
            if (mass[j] > mass[max_idx]) {
                max_idx = j;
            }
        }
        int temp = mass[i];
        mass[i] = mass[max_idx];
        mass[max_idx] = temp;
    }
}
