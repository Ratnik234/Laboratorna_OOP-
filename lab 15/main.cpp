#endif 
#include <iostream>
#include "Converter.h"
using namespace std;

int main() {
    Converter conv;
    int choice;

    do {
        cout << "\n===== Конвертер величин =====\n"
             << "1. Метри -> кілометри\n"
             << "2. Кілометри -> метри\n"
             << "3. Кілограми -> грами\n"
             << "4. Грами -> кілограми\n"
             << "0. Вихід\n"
             << "Ваш вибір: ";
        cin >> choice;

        if (choice < 1 || choice > 4) {
            if (choice != 0)
                cout << "Невірний пункт меню!\n";
            continue;
        }

        double x;
        cout << "Введіть значення: ";
        cin >> x;
        conv.setValue(x);

        switch (choice) {
            case 1:
                cout << x << " м = " << conv.metersToKilometers() << " км\n";
                break;
            case 2:
                cout << x << " км = " << conv.kilometersToMeters() << " м\n";
                break;
            case 3:
                cout << x << " кг = " << conv.kilogramsToGrams() << " г\n";
                break;
            case 4:
                cout << x << " г = " << conv.gramsToKilograms() << " кг\n";
                break;
        }
    } while (choice != 0);

    return 0;
}
