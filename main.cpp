#include <iostream>
#include "lagokha.h"
using namespace std;

int main() {
    int choice;
    do {
        cout << "\n=== Командный проект: сборник расчётов ===\n";
        cout << "3. Объём\n";
        cout << "4. Площадь поверхности\n";
        cout << "0. Выход\n";
        cout << "Выберите пункт: ";
        cin >> choice;
        switch (choice) {
        case 3: {
            double r;
            cout << "Введите радиус r (см): ";
            cin >> r;
            if (r <= 0)
                cout << "Ошибка: радиус r должен быть больше 0\n";
            else
                cout << "Объём V = "
                     << sphereVolume(r) << " см^3\n";
            break;
        }
        case 4: {
            double r;
            cout << "Введите радиус r (см): ";
            cin >> r;
            if (r <= 0)
                cout << "Ошибка: радиус r должен быть больше 0\n";
            else
                cout << "Площадь поверхности S = "
                     << sphereSurface(r) << " см^2\n";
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
