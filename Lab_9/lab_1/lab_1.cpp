#include <iostream>
#include <windows.h>
#include <cmath>

using namespace std;

float pi = 3.141592;

double calcR(float x, float y) {
    //обработка деления на ноль
    if (tan(pi * x) == 0 || cos(y) == 0) {
        return 0;
    }
    return (1.0 / tan(pi * x)) - (1.0 / cos(y));
}

double calcS(float x) {
    return log(pow(2, x));
}

double calcC(double r, double s) {
    return (r + s + (abs(r - s))) / 2;
}
int run()
{
    float x, y;
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    cout << "Введите значение x: ";
    cin >> x;
    cout << endl;
    cout << "Введите значение y: ";
    cin >> y;
    double r, s;
    r = calcR(x, y);
    s = calcS(x);
    cout << "R = " << r << endl << "S = " << s << endl;
    double c;
    c = calcC(r, s);
    cout << "C = " << c << endl;
    cout << "Нажмите Enter для завершения программы";
    cin.ignore();
    cin.get();
    return 0;
}
