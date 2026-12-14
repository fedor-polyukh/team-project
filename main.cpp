// Командный проект. Группа ПИ-64.
#include <iostream>

// === БЛОК ПОДКЛЮЧЕНИЙ ===
#include "kuklin.h"
// === КОНЕЦ БЛОКА ПОДКЛЮЧЕНИЙ ===

using namespace std;

int main() {
    int choice;
    do {
        cout << "\n=== Командный проект: сборник расчётов ===\n";
        // === БЛОК МЕНЮ ===
        cout << "3. Площадь ромба\n";
        cout << "4. Периметр ромба\n";
        // === КОНЕЦ БЛОКА МЕНЮ ===
        cout << "0. Выход\n";
        cout << "Выберите пункт: ";
        if (!(cin >> choice)) break;

        switch (choice) {
        // === БЛОК ОБРАБОТКИ ===
        case 3: {
    double d1, d2;
    cout << "Введите диагонали ромба: ";
    cin >> d1 >> d2;
    cout << "Площадь ромба: "
         << rhombusAreaDiag(d1, d2) << endl;
    break;
}

        case 4: {
    double a;
    cout << "Введите сторону ромба: ";
    cin >> a;
    cout << "Периметр ромба: "
         << rhombusPerimeter(a) << endl;
    break;
}
        // === КОНЕЦ БЛОКА ОБРАБОТКИ ===
        case 0:
            cout << "Работа завершена.\n";
            break;
        default:
            cout << "Такого пункта нет.\n";
        }
    } while (choice != 0);
    return 0;
}
