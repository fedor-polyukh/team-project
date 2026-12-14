// Командный проект. Группа ПИ-64.
#include <iostream>
#include "polyukh.h"

// === БЛОК ПОДКЛЮЧЕНИЙ ===
// === КОНЕЦ БЛОКА ПОДКЛЮЧЕНИЙ ===

using namespace std;

int main() {
    int choice;
    do {
        cout << "\n=== Командный проект: сборник расчётов ===\n";
        // === БЛОК МЕНЮ ===
                cout << "1. Площадь сектора\n";
        cout << "2. Длина дуги\n";
        // === КОНЕЦ БЛОКА МЕНЮ ===
        cout << "0. Выход\n";
        cout << "Выберите пункт: ";
        if (!(cin >> choice)) break;

        switch (choice) {
        // === БЛОК ОБРАБОТКИ ===
                case 1: {
            double r, alpha;
            if (readSectorData(r, alpha))
                cout << "Площадь сектора S = " << sectorArea(r, alpha) << " кв. ед.\n";
            break;
        }
        case 2: {
            double r, alpha;
            if (readSectorData(r, alpha))
                cout << "Длина дуги l = " << arcLength(r, alpha) << " ед.\n";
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
