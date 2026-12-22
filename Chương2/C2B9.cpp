#include <iostream>
using namespace std;

int main()
{
/*
Input: So luong banh da an (soBanhDaAn); 1 tui 30 banh = 10 khau phan, 1 khau phan = 300 calories (1 banh = 100 calories)
Output: Tong so calories da tieu thu
Process:
// B1: Khai bao bien soBanhDaAn va tongCalories kieu double
 double soBanhDaAn, tongCalories;
// B2: Nhap so luong banh da an
 cin >> soBanhDaAn;
// B3: Tinh tong calories (30 banh = 3000 calories -> 100 calories/banh)
 tongCalories = soBanhDaAn * (3000.0 / 30.0);
// B4: In tong calories ra man hinh
 cout << "Tong so calories da tieu thu: " << tongCalories << endl;
*/
    // B1: Khai bao bien soBanhDaAn va tongCalories kieu double
    double soBanhDaAn, tongCalories;
    // B2: Nhap so luong banh da an
    cout << "Nhap so luong banh da an: ";
    cin >> soBanhDaAn;
    // B3: Tinh tong calories (30 banh = 3000 calories -> 100 calories/banh)
    tongCalories = soBanhDaAn * (3000.0 / 30.0);
    // B4: In tong calories ra man hinh
    cout << "Tong so calories da tieu thu: " << tongCalories << endl;
}