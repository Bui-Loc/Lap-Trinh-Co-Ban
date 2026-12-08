#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main()
{
/*
Input: Ten 3 thang (thang1, thang2, thang3) va luong mua 3 thang (mua1, mua2, mua3)
Output: Thong bao luong mua trung binh cua 3 thang theo mau
Process:
// B1: Khai bao ten 3 thang kieu string, luong mua va trung binh kieu double
 string thang1, thang2, thang3;
 double mua1, mua2, mua3, trungBinh;
// B2: Nhap ten va luong mua cua 3 thang
 cin >> thang1 >> mua1 >> thang2 >> mua2 >> thang3 >> mua3;
// B3: Tinh luong mua trung binh
 trungBinh = (mua1 + mua2 + mua3) / 3.0;
// B4: In thong bao ket qua
 cout << fixed << showpoint << setprecision(2);
 cout << "Luong mua trung binh cua thang " << thang1 << ", " << thang2 << ", va " << thang3 << " la " << trungBinh << " inches." << endl;
*/
    // B1: Khai bao ten 3 thang kieu string, luong mua va trung binh kieu double
    string thang1, thang2, thang3;
    double mua1, mua2, mua3, trungBinh;
    // B2: Nhap ten va luong mua cua 3 thang
    cout << "Nhap thang thu 1: ";
    cin >> thang1;
    cout << "Nhap luong mua thang " << thang1 << " (inches): ";
    cin >> mua1;
    cout << "Nhap thang thu 2: ";
    cin >> thang2;
    cout << "Nhap luong mua thang " << thang2 << " (inches): ";
    cin >> mua2;
    cout << "Nhap thang thu 3: ";
    cin >> thang3;
    cout << "Nhap luong mua thang " << thang3 << " (inches): ";
    cin >> mua3;
    // B3: Tinh luong mua trung binh
    trungBinh = (mua1 + mua2 + mua3) / 3.0;
    // B4: In thong bao ket qua
    cout << fixed << showpoint << setprecision(2);
    cout << "Luong mua trung binh cua thang " << thang1 << ", " << thang2 << ", va " << thang3 << " la " << trungBinh << " inches." << endl;
}