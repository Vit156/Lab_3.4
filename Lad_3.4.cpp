// Lad_3.4.cpp 
// < Малевич, Віталій > 
// Лабораторна робота № 3.4 
// Розгалуження, задане плоскою фігурою. 
// Варіант 13 
#include <iostream>
using namespace std;

int main()
{
    double x;  // вхідний аргумент
    double y;  // вхідний параметр
    double r;  // внутрішній радіус (R1)
    double R;  // зовнішній радіус (R2)

    cout << "x = "; cin >> x;
    cout << "y = "; cin >> y;
    cout << "r = "; cin >> r;
    cout << "R = "; cin >> R;

    // розгалуження в повній формі
    if ((x * x + y * y <= R * R && x <= 0) ||
        (x * x + y * y >= r * r && x * x + y * y <= R * R && x >= 0 && y <= 0))
        cout << "yes" << endl;
    else
        cout << "no" << endl;

    cin.get();
    return 0;
}