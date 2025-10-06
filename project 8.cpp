// Lab_02.cpp
// <Романчук Артем>
// Лабораторна робота № 2.
// Лінійні програми.
// Варіант 12

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    const double PI = 4.0 * atan(1.0);
    double alpha;
    cout << "alpha: ";
    cin >> alpha;

    double z1 = (2 * cos(alpha) + 1) / (2 * cos(alpha)) * (4 * cos(alpha) + 1) / (4 * sin(alpha));
    double z2 = 1.0 / tan((2.0 / 3.0) * (PI / 2.0 - alpha));

    cout << "z1 = " << z1 << endl;
    cout << "z2 = " << z2 << endl;

    return 0;
}
