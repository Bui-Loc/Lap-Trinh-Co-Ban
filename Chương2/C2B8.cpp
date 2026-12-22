#include <iostream>
using namespace std;

int main()
{
/*
Input: Trong luong pallet (trongLuongPallet) va tong trong luong pallet kem vat dung (tongTrongLuong), moi vat nang 12.5 pound
Output: So luong vat dung xep tren pallet
Process:
// B1: Khai bao bien trong luong va so vat dung kieu double
 double trongLuongPallet, tongTrongLuong, trongLuongVatDung, soVatDung;
// B2: Nhap trong luong pallet va tong trong luong
 cin >> trongLuongPallet >> tongTrongLuong;
// B3: Tinh khoi luong vat dung va so luong vat dung
 trongLuongVatDung = tongTrongLuong - trongLuongPallet;
 soVatDung = trongLuongVatDung / 12.5;
// B4: In so luong vat dung ra man hinh
 cout << "So luong vat dung tren pallet: " << soVatDung << endl;
*/
    // B1: Khai bao bien trong luong va so vat dung kieu double
    double trongLuongPallet, tongTrongLuong, trongLuongVatDung, soVatDung;
    // B2: Nhap trong luong pallet va tong trong luong
    cout << "Nhap trong luong pallet (pound): ";
    cin >> trongLuongPallet;
    cout << "Nhap tong trong luong pallet va vat dung (pound): ";
    cin >> tongTrongLuong;
    // B3: Tinh khoi luong vat dung va so luong vat dung
    trongLuongVatDung = tongTrongLuong - trongLuongPallet;
    soVatDung = trongLuongVatDung / 12.5;
    // B4: In so luong vat dung ra man hinh
    cout << "So luong vat dung tren pallet: " << soVatDung << endl;
}