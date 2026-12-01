// Lab_04_3.cpp
// Лабораторна робота № 4.3
// Табуляція функції, заданої формулою: функція з параметрами
// Варіант 1

#include <iostream>
#include <iomanip>

using namespace std;

int main()
{
    double a, b, c;     // параметри функції
    double xp, xk, dx;  // початок, кінець інтервалу та крок табуляції
    double x;           // аргумент
    double F;           // значення функції

    cout << "a = ";  cin >> a;
    cout << "b = ";  cin >> b;
    cout << "c = ";  cin >> c;
    cout << "xp = "; cin >> xp;
    cout << "xk = "; cin >> xk;
    cout << "dx = "; cin >> dx;

    // заголовок і шапка таблиці
    cout << fixed;
    cout << "-------------------------" << endl;
    cout << "|" << setw(8) << "x" << " |"
        << setw(12) << "F" << " |" << endl;
    cout << "-------------------------" << endl;

    x = xp;
    while (x <= xk)
    {
        // розгалуження в повній формі
        if (x < 0 && b != 0)
            F = a * x * x + b;
        else
            if (x > 0 && b == 0)
                F = (x - a) / (x - c);
            else
                F = x / c;

        cout << "|" << setw(8) << setprecision(2) << x << " |"
            << setw(12) << setprecision(3) << F << " |" << endl;

        x += dx;
    }
    cout << "-------------------------" << endl;

    return 0;
}
