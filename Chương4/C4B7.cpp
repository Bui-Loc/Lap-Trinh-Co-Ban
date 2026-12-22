#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
/*
Input: So ngay lam viec (>= 1); ngay 1 luong 1 xu, moi ngay sau tang gap doi; 100 xu = 1 USD
Output: Bang tien luong moi ngay (bang USD) va tong tien luong cuoi ky (bang USD)
Process:
// B1: Khai bao bien soNgay, luongNgayXu = 1.0, tongLuongXu = 0.0
// B2: Nhap va xac thuc soNgay >= 1
// B3: Dung vong lap for tu ngay 1 den soNgay, tinh luong USD va cong don
// B4: In tong tien luong cuoi ky (USD)
*/
    // B1: Khai bao bien
    int soNgay;
    double luongNgayXu = 1.0;
    double tongLuongXu = 0.0;
    // B2: Nhap va xac thuc so ngay >= 1
    cout << "Nhap so ngay lam viec: ";
    cin >> soNgay;
    while (soNgay < 1)
    {
        cout << "So ngay lam viec khong duoc nho hon 1! Nhap lai: ";
        cin >> soNgay;
    }
    // B3: In bang tien luong theo tung ngay
    cout << fixed << showpoint << setprecision(2);
    cout << "\nNgay\tTien luong (USD)" << endl;
    cout << "------------------------" << endl;
    //Ban dau: ngay = 1
    //Buoc nhay: +1
    //Dieu kien: <= soNgay
    for (int ngay = 1; ngay <= soNgay; ngay = ngay + 1)
    {
        double luongNgayUSD = luongNgayXu / 100.0;
        cout << ngay << "\t$" << luongNgayUSD << endl;
        tongLuongXu = tongLuongXu + luongNgayXu;
        luongNgayXu = luongNgayXu * 2.0;
    }
    // B4: In tong tien luong cuoi ky
    double tongLuongUSD = tongLuongXu / 100.0;
    cout << "------------------------" << endl;
    cout << "Tong tien luong cuoi ky: $" << tongLuongUSD << endl;
    return 0;
}
