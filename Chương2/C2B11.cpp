#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
/*
Input: Chi phi hang thang cho vay, bao hiem, xang, dau, lop, bao duong
Output: Tong chi phi hang thang va tong chi phi hang nam
Process:
// B1: Khai bao cac bien chi phi hang thang va tong chi phi thang, nam kieu double
 double vay, baoHiem, xang, dau, lop, baoDuong, tongThang, tongNam;
// B2: Nhap 6 khoan chi phi hang thang
 cin >> vay >> baoHiem >> xang >> dau >> lop >> baoDuong;
// B3: Tinh tong chi phi thang va tong chi phi nam
 tongThang = vay + baoHiem + xang + dau + lop + baoDuong;
 tongNam = tongThang * 12.0;
// B4: In ket qua ra man hinh
 cout << fixed << showpoint << setprecision(2);
 cout << "Tong chi phi hang thang: $" << tongThang << endl;
 cout << "Tong chi phi hang nam: $" << tongNam << endl;
*/
    // B1: Khai bao cac bien chi phi hang thang va tong chi phi thang, nam kieu double
    double vay, baoHiem, xang, dau, lop, baoDuong, tongThang, tongNam;
    // B2: Nhap 6 khoan chi phi hang thang
    cout << "Nhap chi phi thanh toan khoan vay/thang: $";
    cin >> vay;
    cout << "Nhap chi phi bao hiem/thang: $";
    cin >> baoHiem;
    cout << "Nhap chi phi xang/thang: $";
    cin >> xang;
    cout << "Nhap chi phi dau/thang: $";
    cin >> dau;
    cout << "Nhap chi phi lop/thang: $";
    cin >> lop;
    cout << "Nhap chi phi bao duong/thang: $";
    cin >> baoDuong;
    // B3: Tinh tong chi phi thang va tong chi phi nam
    tongThang = vay + baoHiem + xang + dau + lop + baoDuong;
    tongNam = tongThang * 12.0;
    // B4: In ket qua ra man hinh
    cout << fixed << showpoint << setprecision(2);
    cout << "Tong chi phi hang thang: $" << tongThang << endl;
    cout << "Tong chi phi hang nam: $" << tongNam << endl;
}