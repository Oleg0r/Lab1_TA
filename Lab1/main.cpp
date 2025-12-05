#include <iostream>
using namespace std;

int main() {
    setlocale(LC_ALL, "uk_UA");

    // Створюємо масив
    int a[] = { 64, 25, 12, 22, 11, 45, 33, 78, 90, 15 };
    int n = 10;

    cout << "Лабораторна робота №2" << endl;
    cout << "Пошук та сортування" << endl;
    cout << "========================" << endl;

    // Виводимо масив
    cout << "\nПочатковий масив: ";
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;

    // ЗАВДАННЯ 1: Лінійний пошук
    cout << "\n--- Завдання 1: Пошук ---" << endl;

    cout << "Ввидіть число: ";
    int shukau;
    cin >> shukau;
    cout << "Шукаємо число: " << shukau << endl;

    // Шукаємо по черзі
    int de = -1;
    for (int i = 0; i < n; i++) {
        if (a[i] == shukau) {
            de = i;
            break;
        }
    }

    if (de != -1) {
        cout << "Лінійний пошук: знайшли на позиції " << de + 1 << " (індекс " << de << ")" << endl;
    }
    else {
        cout << "Лінійний пошук: не знайшли" << endl;
    }

    int b[10];
    for (int i = 0; i < n; i++) {
        b[i] = a[i];
    }

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (b[j] > b[j + 1]) {
                int temp = b[j];
                b[j] = b[j + 1];
                b[j + 1] = temp;
            }
        }
    }

    cout << "\nВідсортований масив: ";
    for (int i = 0; i < n; i++) {
        cout << b[i] << " ";
    }
    cout << endl;

    int pochat = 0;
    int kinec = n - 1;
    int znayshov = -1;

    while (pochat <= kinec) {
        int sered = (pochat + kinec) / 2;

        if (b[sered] == shukau) {
            znayshov = sered;
            break;
        }

        if (b[sered] < shukau) {
            pochat = sered + 1;
        }
        else {
            kinec = sered - 1;
        }
    }

    if (znayshov != -1) {
        cout << "Двійковий пошук: знайшли на позиції " << znayshov + 1 << " (індекс " << znayshov << ")" << endl;
    }
    else {
        cout << "Двійковий пошук: не знайшли" << endl;
    }

    cout << "\n--- Завдання 2: Сортування ---" << endl;

    int m1[] = { 64, 25, 12, 22, 11 };
    int r1 = 5;

    cout << "\n1. Сортування бульбашкою" << endl;
    cout << "До: ";
    for (int i = 0; i < r1; i++) {
        cout << m1[i] << " ";
    }
    cout << endl;

    for (int i = 0; i < r1 - 1; i++) {
        for (int j = 0; j < r1 - i - 1; j++) {
            if (m1[j] > m1[j + 1]) {
                int t = m1[j];
                m1[j] = m1[j + 1];
                m1[j + 1] = t;
            }
        }
    }

    cout << "Після: ";
    for (int i = 0; i < r1; i++) {
        cout << m1[i] << " ";
    }
    cout << endl;

     int m2[] = { 64, 25, 12, 22, 11 };
    int r2 = 5;

    cout << "\n2. Сортування вибором" << endl;
    cout << "До: ";
    for (int i = 0; i < r2; i++) {
        cout << m2[i] << " ";
    }
    cout << endl;

    for (int i = 0; i < r2 - 1; i++) {
        int min = i;
        for (int j = i + 1; j < r2; j++) {
            if (m2[j] < m2[min]) {
                min = j;
            }
        }
        int t = m2[i];
        m2[i] = m2[min];
        m2[min] = t;
    }

    cout << "Після: ";
    for (int i = 0; i < r2; i++) {
        cout << m2[i] << " ";
    }
    cout << endl;

    cout << "\n========================" << endl;
    cout << "Готово!" << endl;

    return 0;
}