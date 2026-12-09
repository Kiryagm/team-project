#include <iostream>
#include "konoh.h"
using namespace std;

int main() {
    int choice;
    do {
        cout << "\n=== Командный проект: сборник расчётов ===\n";
        cout << "1. Площадь\n";
        cout << "2. Периметр\n";
        cout << "0. Выход\n";
        cout << "Выберите пункт: ";
        cin >> choice;
        switch (choice) {
        case 1: {
            double a;
            cout << "Введите сторону a (см): ";
            cin >> a;
            if (a <= 0)
                cout << "Ошибка: сторона a должна быть больше 0\n";
            else
                cout << "Площадь S = "
                     << hexagonArea(a) << " см^2\n";
            break;
        }
        case 2: {
            double a;
            cout << "Введите сторону a (см): ";
            cin >> a;
            if (a <= 0)
                cout << "Ошибка: сторона a должна быть больше 0\n";
            else
                cout << "Периметр P = "
                     << hexagonPerimeter(a) << " см\n";
            break;
        }
        case 0:
            cout << "Работа завершена.\n";
            break;
        default:
            cout << "Такого пункта нет.\n";
        }
    } while (choice != 0);
    return 0;
}
