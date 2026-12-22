#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
/*
Input: Duong kinh chiec pizza (duongKinh, don vi inches), hang so PI = 3.14159, dien tich moi mieng = 14.125 inches^2
Output: So luong mieng cat dinh dang fixed-point lam tron 1 chu so thap phan
Process:
// B1: Khai bao hang so PI, bien duong kinh, ban kinh, dien tich va so mieng cat kieu double
 const double PI = 3.14159;
 const double DIEN_TICH_MIENG = 14.125;
 double duongKinh, banKinh, dienTich, soMiengCat;
// B2: Nhap duong kinh chiec pizza
 cin >> duongKinh;
// B3: Tinh ban kinh, dien tich pizza va so mieng cat
 banKinh = duongKinh / 2.0;
 dienTich = PI * banKinh * banKinh;
 soMiengCat = dienTich / DIEN_TICH_MIENG;
// B4: In so mieng cat lam tron 1 chu so thap phan
 cout << fixed << showpoint << setprecision(1);
 cout << "So luong mieng cat: " << soMiengCat << endl;
*/
    // B1: Khai bao hang so PI, bien duong kinh, ban kinh, dien tich va so mieng cat kieu double
    const double PI = 3.14159;
    const double DIEN_TICH_MIENG = 14.125;
    double duongKinh, banKinh, dienTich, soMiengCat;
    // B2: Nhap duong kinh chiec pizza
    cout << "Nhap duong kinh chiec pizza (inches): ";
    cin >> duongKinh;
    // B3: Tinh ban kinh, dien tich pizza va so mieng cat
    banKinh = duongKinh / 2.0;
    dienTich = PI * banKinh * banKinh;
    soMiengCat = dienTich / DIEN_TICH_MIENG;
    // B4: In so mieng cat lam tron 1 chu so thap phan
    cout << fixed << showpoint << setprecision(1);
    cout << "So luong mieng cat: " << soMiengCat << endl;
}