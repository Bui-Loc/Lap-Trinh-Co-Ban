#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
/*
Input: Gia tri thuc tai san (giaTriThuc) va thue suat tren moi $100 gia tri danh gia (thueSuat)
Output: Thue bat dong san hang nam (sau khi tru $5,000 mien thue) va hoa don thue hang quy (chia 4)
Process:
// B1: Khai bao bien gia tri tai san, gia tri tinh thue, thue nam, thue quy kieu double
 double giaTriThuc, giaTriDanhGia, giaTriTinhThue, thueSuat, thueNam, thueQuy;
// B2: Nhap gia tri thuc va thue suat
 cin >> giaTriThuc >> thueSuat;
// B3: Tinh gia tri danh gia, gia tri chi u thue, thue nam va thue quy
 giaTriDanhGia = giaTriThuc * 0.60;
 giaTriTinhThue = giaTriDanhGia - 5000.0;
 thueNam = (giaTriTinhThue / 100.0) * thueSuat;
 thueQuy = thueNam / 4.0;
// B4: In ket qua ra man hinh
 cout << fixed << showpoint << setprecision(2);
 cout << "Thue bat dong san hang nam: $" << thueNam << endl;
 cout << "Hoa don thue hang quy: $" << thueQuy << endl;
*/
    // B1: Khai bao bien gia tri tai san, gia tri tinh thue, thue nam, thue quy kieu double
    double giaTriThuc, giaTriDanhGia, giaTriTinhThue, thueSuat, thueNam, thueQuy;
    // B2: Nhap gia tri thuc va thue suat
    cout << "Nhap gia tri thuc cua tai san: $";
    cin >> giaTriThuc;
    cout << "Nhap thue suat moi $100 gia tri danh gia: $";
    cin >> thueSuat;
    // B3: Tinh gia tri danh gia, gia tri chi u thue, thue nam va thue quy
    giaTriDanhGia = giaTriThuc * 0.60;
    giaTriTinhThue = giaTriDanhGia - 5000.0;
    thueNam = (giaTriTinhThue / 100.0) * thueSuat;
    thueQuy = thueNam / 4.0;
    // B4: In ket qua ra man hinh
    cout << fixed << showpoint << setprecision(2);
    cout << "Thue bat dong san hang nam: $" << thueNam << endl;
    cout << "Hoa don thue hang quy: $" << thueQuy << endl;
}