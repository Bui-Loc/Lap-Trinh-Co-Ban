#include <iostream>
using namespace std;

int main()
{
/*
Input: Mot so nguyen duong n (khong chap nhan so am)
Output: Tong cac so nguyen tu 1 den n
Process:
// B1: Khai bao bien n, tong = 0
 int n, tong = 0;
// B2: Nhap va xac thuc n >= 0 (khong chap nhan so am)
 while (n < 0) { ... }
// B3: Dung vong lap for tinh tong tu 1 den n
// B4: In ket qua ra man hinh
*/
    // B1: Khai bao bien
    int n;
    int tong = 0;
    // B2: Nhap va xac thuc n (khong chap nhan so am)
    cout << "Nhap mot so nguyen duong: ";
    cin >> n;
    while (n < 0)
    {
        cout << "Khong chap nhan so am! Vui long nhap lai: ";
        cin >> n;
    }
    // B3: Dung vong lap for tinh tong tu 1 den n
    //Ban dau: i = 1
    //Buoc nhay: +1
    //Dieu kien: <= n
    for (int i = 1; i <= n; i = i + 1)
    {
        tong = tong + i;
    }
    // B4: In ket qua ra man hinh
    cout << "Tong cac so tu 1 den " << n << " la: " << tong << endl;
    return 0;
}
