#include "polyukh.h"
#include <iostream>
using namespace std;

static const double PI = 3.14159265358979;

double sectorArea(double r, double alpha) {
    return PI * r * r * alpha / 360;
}

double arcLength(double r, double alpha) {
    return PI * r * alpha / 180;
}

bool readSectorData(double &r, double &alpha) {
    cout << "Введите радиус и угол в градусах: ";
    cin >> r >> alpha;
    if (!cin || r <= 0 || alpha <= 0 || alpha > 360) {
        cin.clear();
        cin.ignore(10000, '\n');
        cout << "Ошибка: нужно r > 0 и 0 < угол <= 360\n";
        return false;
    }
    return true;
}
