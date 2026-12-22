#include <iostream>
using namespace std;

int main()
{
/*
Input: Nhiet do Celsius (C)
Output: Nhiet do Fahrenheit (F = (9.0 / 5.0) * C + 32)
Process:
// B1: Khai bao bien C va F kieu double
 double C, F;
// B2: Nhap nhiet do Celsius
 cin >> C;
// B3: Quy doi sang do Fahrenheit
 F = (9.0 / 5.0) * C + 32.0;
// B4: In nhiet do Fahrenheit ra man hinh
 cout << "Nhiet do Fahrenheit: " << F << endl;
*/
    // B1: Khai bao bien C va F kieu double
    double C, F;
    // B2: Nhap nhiet do Celsius
    cout << "Nhap nhiet do Celsius: ";
    cin >> C;
    // B3: Quy doi sang do Fahrenheit
    F = (9.0 / 5.0) * C + 32.0;
    // B4: In nhiet do Fahrenheit ra man hinh
    cout << "Nhiet do Fahrenheit: " << F << endl;
}