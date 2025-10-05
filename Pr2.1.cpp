// Lab_02.cpp 
// < Габшій Максим > 
// Лабораторна робота № 2. 
// Лінійні програми. 
// Варіант 9

#include <iostream> 

#include <cmath> 

using namespace std;

int main()
{
    double m;  // вхідний параметр 
    double n;  // вхідний параметр 
   // double z1; // результат обчислення 1-го виразу //a11
    double z2; // результат обчислення 2-го виразу  //b11

    cout << "m = "; cin >> m;
    cout << "n = "; cin >> n;

    //z1 = ((cos(m) - cos(n)) * (cos(m) - cos(n))) - ((sin(m) - sin(n)) * (sin(m) - sin(n))); //a12

    z2 = -4 * (sin((m - n) / 2) * cos(m + n)); //b12

    cout << endl;
    //cout << "z1 = " << z1 << endl; //a13
    cout << "z2 = " << z2 << endl; //b13

    cin.get();
    return 0;
}