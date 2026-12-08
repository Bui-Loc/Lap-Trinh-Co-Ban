#include <iostream>
using namespace std;

int main()
{
/*
Input: So gallon xang xe chua duoc (gallons) va so dam xe di duoc khi do day xang (miles)
Output: So dam di duoc tren moi gallon xang (mpg = miles / gallons)
Process:
// B1: Khai bao bien gallons, miles, mpg kieu double
 double gallons, miles, mpg;
// B2: Nhap so gallon va so dam tu ban phim
 cin >> gallons >> miles;
// B3: Tinh so dam tren moi gallon
 mpg = miles / gallons;
// B4: In ket qua ra man hinh
 cout << "So dam tren moi gallon: " << mpg << endl;
*/
    // B1: Khai bao bien gallons, miles, mpg kieu double
    double gallons, miles, mpg;
    // B2: Nhap so gallon va so dam tu ban phim
    cout << "Nhap so gallon xang: ";
    cin >> gallons;
    cout << "Nhap so dam di duoc: ";
    cin >> miles;
    // B3: Tinh so dam tren moi gallon
    mpg = miles / gallons;
    // B4: In ket qua ra man hinh
    cout << "So dam tren moi gallon: " << mpg << endl;
}