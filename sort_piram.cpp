#include <iostream>
using namespace std;

void heapify_asc(int* mass, int n, int i)
{
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n && mass[left] > mass[largest]) largest = left;
    if (right < n && mass[right] > mass[largest]) largest = right;

    if (largest != i) {
        int temp = mass[i];
        mass[i] = mass[largest];
        mass[largest] = temp;
        heapify_asc(mass, n, largest);
    }
}

void sort_piram_asc(int* mass, int n)  // пирамидальная сортировка по возрастанию
{
    for (int i = n / 2 - 1; i >= 0; i--) heapify_asc(mass, n, i);
    for (int i = n - 1; i > 0; i--) {
        int temp = mass[0];
        mass[0] = mass[i];
        mass[i] = temp;
        heapify_asc(mass, i, 0);
    }
}

void heapify_desc(int* mass, int n, int i)
{
    int smallest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n && mass[left] < mass[smallest]) smallest = left;
    if (right < n && mass[right] < mass[smallest]) smallest = right;

    if (smallest != i) {
        int temp = mass[i];
        mass[i] = mass[smallest];
        mass[smallest] = temp;
        heapify_desc(mass, n, smallest);
    }
}

void sort_piram_desc(int* mass, int n)  // пирамидальная сортировка по убыванию
{
    for (int i = n / 2 - 1; i >= 0; i--) heapify_desc(mass, n, i);
    for (int i = n - 1; i > 0; i--) {
        int temp = mass[0];
        mass[0] = mass[i];
        mass[i] = temp;
        heapify_desc(mass, i, 0);
    }
}
