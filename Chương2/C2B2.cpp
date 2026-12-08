#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
/*
Input: So luong ve hang A (15 USD), hang B (12 USD), hang C (9 USD)
Output: Tong doanh thu ban ve dinh dang fixed-point 2 chu so thap phan
Process:
// B1: Khai bao bien so ve va doanh thu kieu double
 double veA, veB, veC, tongTien;
// B2: Nhap so luong ve tung hang ghe
 cin >> veA >> veB >> veC;
// B3: Tinh tong doanh thu
 tongTien = veA * 15 + veB * 12 + veC * 9;
// B4: In ket qua fixed-point 2 chu so thap phan
 cout << fixed << showpoint << setprecision(2);
 cout << "Tong doanh thu: $" << tongTien << endl;
*/
    // B1: Khai bao bien so ve va doanh thu kieu double
    double veA, veB, veC, tongTien;
    // B2: Nhap so luong ve tung hang ghe
    cout << "Nhap so ve hang A: ";
    cin >> veA;
    cout << "Nhap so ve hang B: ";
    cin >> veB;
    cout << "Nhap so ve hang C: ";
    cin >> veC;
    // B3: Tinh tong doanh thu
    tongTien = veA * 15.0 + veB * 12.0 + veC * 9.0;
    // B4: In ket qua fixed-point 2 chu so thap phan
    cout << fixed << showpoint << setprecision(2);
    cout << "Tong doanh thu: $" << tongTien << endl;
}