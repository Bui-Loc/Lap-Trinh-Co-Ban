#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int soLuong;
    double tangTrungBinh, tyLe;
    int soNgay;

    // Nhap va kiem tra dau vao
    do {
        cout << "Nhap so luong sinh vat ban dau (>= 2): ";
        cin >> soLuong;
    } while (soLuong < 2);

    do {
        cout << "Nhap muc tang trung binh hang ngay (%, >= 0): ";
        cin >> tangTrungBinh;
    } while (tangTrungBinh < 0.0);

    do {
        cout << "Nhap so ngay nhan len (>= 1): ";
        cin >> soNgay;
    } while (soNgay < 1);

    // Ban dau: ngay = 1 | Buoc nhay: +1 | Dieu kien: ngay <= soNgay
    tyLe = tangTrungBinh / 100.0;
    cout << fixed << setprecision(2);
    for (int ngay = 1; ngay <= soNgay; ngay++) {
        soLuong = static_cast<int>(soLuong * (1.0 + tyLe));
        cout << "Ngay " << ngay << ": " << soLuong << endl;
    }
}
