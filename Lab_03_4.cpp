// Lab_03_4.cpp
// Паньків Тарас Миколайович
// Лабораторна робота № 3.4
// Розгалуження, задане плоскою фігурою.
// Варіант 29

#include <iostream>

using namespace std;

int main()
{
    double x; // вхідна координата X
    double y; // вхідна координата Y
    double R; // вхідний параметр (радіус кола)

    cout << "x = "; cin >> x;
    cout << "y = "; cin >> y;
    cout << "R = "; cin >> R;

    // розгалуження в повній формі
    if ((x >= 0 && y >= (x - 1) * (x - 1) && x * x + y * y <= R * R) ||
        (x <= 0 && y <= 0 && x * x + y * y <= R * R))
        cout << "yes" << endl;
    else
        cout << "no" << endl;

    cin.get();
    return 0;
}