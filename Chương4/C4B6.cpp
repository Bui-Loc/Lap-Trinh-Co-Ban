#include <iostream>
using namespace std;

int main()
{
/*
Input: Toc do xe (dam/gio >= 0) va so gio da di (>= 1)
Output: Bang quang duong xe da di trong moi gio (distance = speed * time)
Process:
// B1: Khai bao bien tocDo (double), soGio (int)
// B2: Nhap va xac thuc tocDo >= 0
// B3: Nhap va xac thuc soGio >= 1
// B4: In tieu de bang va dung vong lap for tu gio 1 den soGio tinh quang duong = tocDo * gio
*/
    // B1: Khai bao bien
    double tocDo;
    int soGio;
    // B2: Nhap va xac thuc toc do (>= 0)
    cout << "Toc do cua xe la bao nhieu dam tren mot gio? ";
    cin >> tocDo;
    while (tocDo < 0)
    {
        cout << "Khong chap nhan so am! Vui long nhap lai toc do: ";
        cin >> tocDo;
    }
    // B3: Nhap va xac thuc so gio (>= 1)
    cout << "Xe da di duoc bao nhieu gio? ";
    cin >> soGio;
    while (soGio < 1)
    {
        cout << "Thoi gian di chuyen phai lon hon hoac bang 1! Nhap lai: ";
        cin >> soGio;
    }
    // B4: In bang khoang cach theo tung gio
    cout << "\nKhoang cach theo gio ma xe da di" << endl;
    cout << "----------------------------------------------" << endl;
    //Ban dau: gio = 1
    //Buoc nhay: +1
    //Dieu kien: <= soGio
    for (int gio = 1; gio <= soGio; gio = gio + 1)
    {
        cout << gio << "\t" << (tocDo * gio) << endl;
    }
    return 0;
}
