#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
/*
Input: Gia tri thuc cua tai san (giaTriThuc)
Output: Gia tri danh gia (60% gia tri thuc) va thue tai san ($0.75 cho moi $100 gia tri danh gia)
Process:
// B1: Khai bao bien giaTriThuc, giaTriDanhGia, thueTaiSan kieu double
 double giaTriThuc, giaTriDanhGia, thueTaiSan;
// B2: Nhap gia tri thuc cua tai san
 cin >> giaTriThuc;
// B3: Tinh gia tri danh gia va thue tai san
 giaTriDanhGia = giaTriThuc * 0.60;
 thueTaiSan = (giaTriDanhGia / 100.0) * 0.75;
// B4: In ket qua ra man hinh
 cout << fixed << showpoint << setprecision(2);
 cout << "Gia tri danh gia: $" << giaTriDanhGia << endl;
 cout << "Thue tai san: $" << thueTaiSan << endl;
*/
    // B1: Khai bao bien giaTriThuc, giaTriDanhGia, thueTaiSan kieu double
    double giaTriThuc, giaTriDanhGia, thueTaiSan;
    // B2: Nhap gia tri thuc cua tai san
    cout << "Nhap gia tri thuc cua tai san: $";
    cin >> giaTriThuc;
    // B3: Tinh gia tri danh gia va thue tai san
    giaTriDanhGia = giaTriThuc * 0.60;
    thueTaiSan = (giaTriDanhGia / 100.0) * 0.75;
    // B4: In ket qua ra man hinh
    cout << fixed << showpoint << setprecision(2);
    cout << "Gia tri danh gia: $" << giaTriDanhGia << endl;
    cout << "Thue tai san: $" << thueTaiSan << endl;
}