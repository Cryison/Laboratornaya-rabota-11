#include <iostream>
#include <ctime>
#include "sorts.h"

using namespace std;

void print_array(int* mass, int n)
{
    for (int i = 0; i < n; i++) {
        cout << mass[i] << "\t";
        if ((i + 1) % 10 == 0 && i + 1 < n) {
            cout << "\n";
        }
    }
    cout << "\n";
}

void print_line(int n)
{
    int cols = (n < 10) ? n : 10;
    int count = cols * 8 - 6;

    for (int i = 0; i < count; i++) {
        cout << "-";
    }
    cout << "\n";
}

void run_sort(int order_choice, int sort_choice, int* mass, int n)
{
    bool is_desc = (order_choice == 1);

    switch (sort_choice) {
    case 1:
        if (is_desc) pr_vst_desc(mass, n);
        else pr_vst_asc(mass, n);
        break;
    case 2:
        if (is_desc) pr_vybor_desc(mass, n);
        else pr_vybor_asc(mass, n);
        break;
    case 3:
        if (is_desc) pr_obmen_desc(mass, n);
        else pr_obmen_asc(mass, n);
        break;
    case 4:
        if (is_desc) sort_piram_desc(mass, n);
        else sort_piram_asc(mass, n);
        break;
    case 5:
        if (is_desc) sort_bystr_desc(mass, n);
        else sort_bystr_asc(mass, n);
        break;
    case 6:
        if (is_desc) sort_shell_desc(mass, n);
        else sort_shell_asc(mass, n);
        break;
    }
}

int main()
{
    setlocale(LC_ALL, "Russian");
    srand(time(0));

    int order_choice = 0;

    while (order_choice != 3) {
        cout << "Выберите действие:\n"
            << "1. Сортировка массива по убыванию.\n"
            << "2. Сортировка массива по возрастанию.\n"
            << "3. Выход.\n"
            << "Ответ: ";
        cin >> order_choice;

        if (order_choice == 1 || order_choice == 2) {
            int sort_choice = 0;

            while (sort_choice != 7) {
                cout << "Выберите сортировку:\n"
                    << "1. Простые вставки\n"
                    << "2. Простой выбор\n"
                    << "3. Простой обмен\n"
                    << "4. Пирамидальная сортировка\n"
                    << "5. Быстрая сортировка\n"
                    << "6. Сортировка Шелла\n"
                    << "7. Выход.\n"
                    << "Ответ: ";
                cin >> sort_choice;

                if (sort_choice >= 1 && sort_choice <= 6) {
                    int n = 0;
                    cout << "Введите количество элементов массива: ";
                    cin >> n;

                    if (n > 0) {
                        int* mass = new int[n];
                        for (int i = 0; i < n; i++) {
                            mass[i] = rand() % 100;
                        }

                        cout << "Введенный массив:\n";
                        print_array(mass, n);
                        print_line(n);

                        run_sort(order_choice, sort_choice, mass, n);

                        cout << "Отсортированный массив:\n";
                        print_array(mass, n);

                        delete[] mass;
                    }
                    else {
                        cout << "Количество элементов должно быть больше 0.\n";
                    }
                }
                else if (sort_choice != 7) {
                    cout << "Выбранной сортировки нет.\n";
                }
            }
        }
        else if (order_choice != 3) {
            cout << "Выбранного действия нет.\n------------------------\n";
        }
    }

    system("pause");
    return 0;
}
