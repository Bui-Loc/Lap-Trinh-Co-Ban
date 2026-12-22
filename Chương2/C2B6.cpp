#include <iostream>
using namespace std;

int main()
{
/*
Input: So chiec banh can lam (soBanh), cong thuc goc cho 48 banh: 1.5 coc duong, 1 coc bo, 2.75 coc bot
Output: So coc duong, coc bo, coc bot can dung cho soBanh chiec banh
Process:
// B1: Khai bao bien soBanh va luong nguyen lieu kieu double
 double soBanh, heSo, duong, bo, bot;
// B2: Nhap so luong banh muon lam
 cin >> soBanh;
// B3: Tinh he so ty le va luong tung nguyen lieu
 heSo = soBanh / 48.0;
 duong = 1.5 * heSo;
 bo = 1.0 * heSo;
 bot = 2.75 * heSo;
// B4: In luong nguyen lieu can thiet
 cout << "Duong: " << duong << " coc" << endl;
 cout << "Bo: " << bo << " coc" << endl;
 cout << "Bot: " << bot << " coc" << endl;
*/
    // B1: Khai bao bien soBanh va luong nguyen lieu kieu double
    double soBanh, heSo, duong, bo, bot;
    // B2: Nhap so luong banh muon lam
    cout << "Nhap so luong chiec banh muon lam: ";
    cin >> soBanh;
    // B3: Tinh he so ty le va luong tung nguyen lieu
    heSo = soBanh / 48.0;
    duong = 1.5 * heSo;
    bo = 1.0 * heSo;
    bot = 2.75 * heSo;
    // B4: In luong nguyen lieu can thiet
    cout << "Duong: " << duong << " coc" << endl;
    cout << "Bo: " << bo << " coc" << endl;
    cout << "Bot: " << bot << " coc" << endl;
}