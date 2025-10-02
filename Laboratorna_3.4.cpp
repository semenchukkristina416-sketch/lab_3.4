// Lab_3.4.cpp
// Семенчук Крістіни
// Лабораторна робота № 3.4
// Розгалуження, задане плоскою фігурою.
// Варіант 22
#include <iostream>
using namespace std;

int main() {
    double R;
    double x;
    double y;

    cout << "x = "; cin >> x;
    cout << "y = "; cin >> y;
    cout << "R = "; cin >> R;

    if (x <= 0 && y >= 0 && x * x + y * y <= R * R) {
        // чверть кола
        cout << "yes" << endl;
    }
    else if (x >= 0 && x <= R / 2 && y <= 0 && y >= -2 * x) {
        // ліва частина трикутника
        cout << "yes" << endl;
    }
    else if (x >= R / 2 && x <= R && y <= 0 && y >= 2 * (x - R)) {
        // права частина трикутника
        cout << "yes" << endl;
    }
    else {
        cout << "no" << endl;
    }

    cin.get(); // щоб консоль не закрилась відразу
    return 0;
}
