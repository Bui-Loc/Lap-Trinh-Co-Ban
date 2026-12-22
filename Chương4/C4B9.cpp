#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
/*
Input: So tang (>= 1), so phong tren moi tang (>= 10), so phong dang su dung (bo qua tang 13)
Output: Tong so phong, so phong dang su dung, so phong chua su dung, ty le % phong co nguoi
Process:
// B1: Khai bao bien soTang, phongTang, phongDungTang, tongPhong = 0, tongPhongDung = 0
// B2: Nhap va xac thuc soTang >= 1
// B3: Dung vong lap for tu tang 1 den soTang (dung continue bo qua tang 13)
// B4: Tinh phongTrong va tyLeSuDung (%), in ket qua ra man hinh
*/
    // B1: Khai bao bien
    int soTang;
    int phongTang, phongDungTang;
    int tongPhong = 0, tongPhongDung = 0;
    // B2: Nhap va xac thuc so tang (>= 1)
    cout << "Khach san co bao nhieu tang? ";
    cin >> soTang;
    while (soTang < 1)
    {
        cout << "So tang khong duoc nho hon 1! Nhap lai: ";
        cin >> soTang;
    }
    // B3: Vong lap for qua tung tang (dung continue bo qua tang 13)
    //Ban dau: tang = 1
    //Buoc nhay: +1
    //Dieu kien: <= soTang
    for (int tang = 1; tang <= soTang; tang = tang + 1)
    {
        if (tang == 13)
        {
            cout << "Bo qua tang 13 theo truyen thong." << endl;
            continue;
        }
        cout << "\nTang " << tang << " co bao nhieu phong? ";
        cin >> phongTang;
        while (phongTang < 10)
        {
            cout << "So phong moi tang khong duoc it hon 10! Nhap lai: ";
            cin >> phongTang;
        }
        cout << "So phong dang duoc su dung o tang " << tang << ": ";
        cin >> phongDungTang;
        while (phongDungTang < 0 || phongDungTang > phongTang)
        {
            cout << "So phong su dung phai tu 0 den " << phongTang << "! Nhap lai: ";
            cin >> phongDungTang;
        }
        tongPhong = tongPhong + phongTang;
        tongPhongDung = tongPhongDung + phongDungTang;
    }
    // B4: Tinh toan va in ket qua
    int tongPhongTrong = tongPhong - tongPhongDung;
    double tyLe = 0.0;
    if (tongPhong > 0)
    {
        tyLe = ((double)tongPhongDung / tongPhong) * 100.0;
    }
    cout << fixed << showpoint << setprecision(2);
    cout << "\n===== THONG KE KHACH SAN =====" << endl;
    cout << "Tong so phong: " << tongPhong << endl;
    cout << "So phong dang su dung: " << tongPhongDung << endl;
    cout << "So phong chua su dung: " << tongPhongTrong << endl;
    cout << "Ty le phong co nguoi: " << tyLe << "%" << endl;
    return 0;
}
