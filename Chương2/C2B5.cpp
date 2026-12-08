#include <iostream>
using namespace std;

int main()
{
/*
Input: So luong nam (nam) va so luong nu (nu)
Output: Ti le phan tram nam va nu trong lop
Process:
// B1: Khai bao bien so luong va ti le phan tram
 int nam, nu, tong;
 double tyLeNam, tyLeNu;
// B2: Nhap so nam va so nu
 cin >> nam >> nu;
// B3: Tinh tong si so va ti le phan tram nam, nu
 tong = nam + nu;
 tyLeNam = static_cast<double>(nam) / tong * 100.0;
 tyLeNu = static_cast<double>(nu) / tong * 100.0;
// B4: In ti le phan tram ra man hinh
 cout << "Ti le nam: " << tyLeNam << "%" << endl;
 cout << "Ti le nu: " << tyLeNu << "%" << endl;
*/
    // B1: Khai bao bien so luong va ti le phan tram
    int nam, nu, tong;
    double tyLeNam, tyLeNu;
    // B2: Nhap so nam va so nu
    cout << "Nhap so luong nam: ";
    cin >> nam;
    cout << "Nhap so luong nu: ";
    cin >> nu;
    // B3: Tinh tong si so va ti le phan tram nam, nu
    tong = nam + nu;
    tyLeNam = static_cast<double>(nam) / tong * 100.0;
    tyLeNu = static_cast<double>(nu) / tong * 100.0;
    // B4: In ti le phan tram ra man hinh
    cout << "Ti le nam: " << tyLeNam << "%" << endl;
    cout << "Ti le nu: " << tyLeNu << "%" << endl;
}