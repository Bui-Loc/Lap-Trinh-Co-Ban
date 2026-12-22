#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main()
{
/*
Input: Ten phim (tenPhim), so ve nguoi lon (veNguoiLon - 10 USD), so ve tre em (veTreEm - 6 USD)
Output: Tong doanh thu gop, tien giu lai cua rap (20%), tien chuyen nha phan phoi (80%)
Process:
// B1: Khai bao tenPhim, so ve va cac khoan tien
 string tenPhim;
 int veNguoiLon, veTreEm;
 double tongDoanhThu, tienRap, tienNhaPhanPhoi;
// B2: Nhap ten phim va so ve ban ra
 getline(cin, tenPhim);
 cin >> veNguoiLon >> veTreEm;
// B3: Tinh tong doanh thu, tien rap giu lai va tien nha phan phoi
 tongDoanhThu = veNguoiLon * 10.0 + veTreEm * 6.0;
 tienRap = tongDoanhThu * 0.20;
 tienNhaPhanPhoi = tongDoanhThu - tienRap;
// B4: In bao cao doanh thu
 cout << fixed << showpoint << setprecision(2);
 cout << "Ten phim: " << tenPhim << endl;
 cout << "Tong doanh thu ban ve: $" << tongDoanhThu << endl;
 cout << "Tien giu lai cua rap: $" << tienRap << endl;
 cout << "Tien chuyen nha phan phoi: $" << tienNhaPhanPhoi << endl;
*/
    // B1: Khai bao tenPhim, so ve va cac khoan tien
    string tenPhim;
    int veNguoiLon, veTreEm;
    double tongDoanhThu, tienRap, tienNhaPhanPhoi;
    // B2: Nhap ten phim va so ve ban ra
    cout << "Nhap ten phim: ";
    getline(cin, tenPhim);
    cout << "Nhap so ve nguoi lon: ";
    cin >> veNguoiLon;
    cout << "Nhap so ve tre em: ";
    cin >> veTreEm;
    // B3: Tinh tong doanh thu, tien rap giu lai va tien nha phan phoi
    tongDoanhThu = veNguoiLon * 10.0 + veTreEm * 6.0;
    tienRap = tongDoanhThu * 0.20;
    tienNhaPhanPhoi = tongDoanhThu - tienRap;
    // B4: In bao cao doanh thu
    cout << fixed << showpoint << setprecision(2);
    cout << "Ten phim: " << tenPhim << endl;
    cout << "Tong doanh thu ban ve: $" << tongDoanhThu << endl;
    cout << "Tien giu lai cua rap: $" << tienRap << endl;
    cout << "Tien chuyen nha phan phoi: $" << tienNhaPhanPhoi << endl;
}