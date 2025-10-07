// Lad_3.4.cpp 
// < Малевич, Віталій > 
// Лабораторна робота № 3.4 
// Розгалуження, задане плоскою фігурою. 
// Варіант 13 
#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    double x, y, R1, R2;

    cout << "x = "; cin >> x;
    cout << "y = "; cin >> y;
    cout << "R1 = "; cin >> R1;
    cout << "R2 = "; cin >> R2;

    if ((x * x + y * y <= R2 * R2) && (y >= 0) && (x <= 0)||
        (x * x + y * y >= R2 * R2) && (x * x + y * y <= R1 * R1) && (y <= 0) && (x >= 0))
    {
        cout << "yes" << endl;
    }
    else
    {
        cout << "no" << endl;
    }

    return 0;
}