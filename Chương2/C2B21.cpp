#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
/*
Input: So nguoi tham du bua tiec (soNguoi) va duong kinh pizza (duongKinh); moi nguoi an khoang 4 mieng, moi mieng 14.125 inches^2
Output: So luong pizza can mua dinh dang fixed-point lam tron 1 chu so thap phan
Process:
// B1: Khai bao hang so va cac bien tinh toan kieu double
 const double PI = 3.14159;
 const double DIEN_TICH_MIENG = 14.125;
 const double MIENG_MOI_NGUOI = 4.0;
 double soNguoi, duongKinh, banKinh, dienTichPizza, miengMoiPizza, tongMiengCan, soPizzaCanMua;
// B2: Nhap so nguoi tham du va duong kinh pizza
 cin >> soNguoi >> duongKinh;
// B3: Tinh tong so mieng can, so mieng moi pizza va so pizza can mua
 tongMiengCan = soNguoi * MIENG_MOI_NGUOI;
 banKinh = duongKinh / 2.0;
 dienTichPizza = PI * banKinh * banKinh;
 miengMoiPizza = dienTichPizza / DIEN_TICH_MIENG;
 soPizzaCanMua = tongMiengCan / miengMoiPizza;
// B4: In so luong pizza can mua
 cout << fixed << showpoint << setprecision(1);
 cout << "So luong pizza can mua: " << soPizzaCanMua << endl;
*/
    // B1: Khai bao hang so va cac bien tinh toan kieu double
    const double PI = 3.14159;
    const double DIEN_TICH_MIENG = 14.125;
    const double MIENG_MOI_NGUOI = 4.0;
    double soNguoi, duongKinh, banKinh, dienTichPizza, miengMoiPizza, tongMiengCan, soPizzaCanMua;
    // B2: Nhap so nguoi tham du va duong kinh pizza
    cout << "Nhap so nguoi tham du bua tiec: ";
    cin >> soNguoi;
    cout << "Nhap duong kinh pizza (inches): ";
    cin >> duongKinh;
    // B3: Tinh tong so mieng can, so mieng moi pizza va so pizza can mua
    tongMiengCan = soNguoi * MIENG_MOI_NGUOI;
    banKinh = duongKinh / 2.0;
    dienTichPizza = PI * banKinh * banKinh;
    miengMoiPizza = dienTichPizza / DIEN_TICH_MIENG;
    soPizzaCanMua = tongMiengCan / miengMoiPizza;
    // B4: In so luong pizza can mua
    cout << fixed << showpoint << setprecision(1);
    cout << "So luong pizza can mua: " << soPizzaCanMua << endl;
}