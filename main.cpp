// Лабораторная работа № 8. Вариант 23
// Выполннил: Сухомлинов Д., группа ПИ-63
#include <iostream>
using namespace std;

// Расчетные функции 
// Сила по второму закону Ньютона: F = m * a 
double force(double m, double a) {
return m * a;
}

// Ускорение по второму закону Ньютона: а = F / m
double accelaration(double F, double m) {
return F / m;
}

// Главная функция: меню

int main() {
int choice;
double m,a,F;

do {
    cout << "\n Вариант 23: Второй закон Ньютона \n";
    cout << "1 Расчет силы \n";
    cout << "2 Расчет ускорения \n";
    cout << "0 Выход\n";
    cout << "Выберите пункт: ";
    cin >> choice;

    switch (choice) {
        case 1:
            cout << "Введите массу m и ускорение a: ";
            cin >> m >> a;
            cout << "Сила F = "<< force(m, a) << " H\n";
            break;
        case 2:
            cout << "Введите силу F и массу m: ";

            cin >> F >> m;
            if(m == 0) {
               cout << "Ошибка: масса не может быть равна нулю \n";
            } else {
                cout << "Ускорение a = " << acceleration(F, m) << " m/c^2\n";
            }
            break;
        case 0:
            cout << "Работа завершена. \n";
            break;
        default:
            cout << "Taкого пункта нет.\n";
      }
  } while (choice !=0);

  return 0;
}
