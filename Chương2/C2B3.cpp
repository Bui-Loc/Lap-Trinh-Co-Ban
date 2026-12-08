#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
/*
Input: Diem 5 bai kiem tra d1, d2, d3, d4, d5
Output: Diem trung binh 5 bai kiem tra dinh dang fixed-point 1 chu so thap phan
Process:
// B1: Khai bao 5 bien diem va bien trungBinh kieu double
 double d1, d2, d3, d4, d5, trungBinh;
// B2: Nhap diem 5 bai kiem tra
 cin >> d1 >> d2 >> d3 >> d4 >> d5;
// B3: Tinh diem trung binh
 trungBinh = (d1 + d2 + d3 + d4 + d5) / 5.0;
// B4: In ket qua fixed-point 1 chu so thap phan
 cout << fixed << showpoint << setprecision(1);
 cout << "Diem trung binh: " << trungBinh << endl;
*/
    // B1: Khai bao 5 bien diem va bien trungBinh kieu double
    double d1, d2, d3, d4, d5, trungBinh;
    // B2: Nhap diem 5 bai kiem tra
    cout << "Nhap diem 5 bai kiem tra: ";
    cin >> d1 >> d2 >> d3 >> d4 >> d5;
    // B3: Tinh diem trung binh
    trungBinh = (d1 + d2 + d3 + d4 + d5) / 5.0;
    // B4: In ket qua fixed-point 1 chu so thap phan
    cout << fixed << showpoint << setprecision(1);
    cout << "Diem trung binh: " << trungBinh << endl;
}