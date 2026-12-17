// Синхронизация со второго рабочего места
// Лабораторная работа № 1. Вариант 23.
// Выполнил: Сухомлинов Д., группа ПИ-63.
#include <iostream>
using namespace std;

// ===== Расчётные функции варианта =====

// Сила по второму закону Ньютона: F = m * a
double force(double m, double a) {
    return m * a;
}

// Ускорение по второму закону Ньютона: a = F / m
double acceleration(double F, double m) {
    return F / m;
}

// Масса по второму закону Ньютона: m = F / a
double mass(double F, double a) {
    return F / a;
}

// ===== Главная функция: меню =====

int main() {
    int choice;
    double m, a, F;

    do {
        cout << "\n=== Вариант 23: Второй закон Ньютона ===\n";
        cout << "1. Расчёт силы (F = m * a)\n";
        cout << "2. Расчёт ускорения (a = F / m)\n";
        cout << "3. Расчёт массы (m = F / a)\n";
        cout << "0. Выход\n";
        cout << "Выберите пункт: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Введите массу m (кг) и ускорение a (м/с^2): ";
                cin >> m >> a;
                cout << "Сила F = " << force(m, a) << " Н\n";
                break;
            case 2:
                cout << "Введите силу F (Н) и массу m (кг): ";
                cin >> F >> m;
                if (m == 0) {
                    cout << "Ошибка: масса не может быть равна нулю!\n";
                } else {
                    cout << "Ускорение a = " << acceleration(F, m) << " м/с^2\n";
                }
                break;
            case 3:
                cout << "Введите силу F (Н) и ускорение a (м/с^2): ";
                cin >> F >> a;
                if (a == 0) {
                    cout << "Ошибка: ускорение не может быть равно нулю!\n";
                } else {
                    cout << "Масса m = " << mass(F, a) << " кг\n";
                }
                break;
            case 0:
                cout << "Работа завершена.\n";
                break;
            default:
                cout << "Такого пункта нет.\n";
        }
    } while (choice != 0);

    return 0;
}
