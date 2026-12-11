#include <iostream>
using namespace std;

void pr_obmen_asc(int* mass, int n)  // сортировка простой обмен по возрастанию
{
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (mass[j] > mass[j + 1]) {
                int temp = mass[j];
                mass[j] = mass[j + 1];
                mass[j + 1] = temp;
            }
        }
    }
}

void pr_obmen_desc(int* mass, int n)  // сортировка простой обмен по убыванию
{
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (mass[j] < mass[j + 1]) {
                int temp = mass[j];
                mass[j] = mass[j + 1];
                mass[j + 1] = temp;
            }
        }
    }
}
