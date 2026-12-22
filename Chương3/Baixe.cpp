#include <iostream>
#include <sstream>
#include <string>
using namespace std;

// Doc mot dong chi co mot so nguyen; cho phep khoang trang quanh so.
bool docSoNguyen(int& n) {
    string dong;
    if (!getline(cin, dong)) return false;
    istringstream duLieu(dong);
    char kyTuDu;
    return (duLieu >> n) && !(duLieu >> kyTuDu);
}

int main() {
    cout << "1. Tinh phi\n";
    cout << "2. Xem bang gia\n";
    cout << "0. Thoat\n";
    cout << "Chon chuc nang: ";

    int chon;
    if (!docSoNguyen(chon)) {
        cout << "Lua chon khong hop le\n";
        return 0;
    }

    switch (chon) {
        case 1: {
            int h;
            cout << "Nhap so gio (0..24): ";
            if (!docSoNguyen(h) || h < 0 || h > 24) {
                cout << "So gio khong hop le\n";
            } else {
                long long phi = 0;
                if (h <= 3) {
                    phi = 1LL * h * 5000;
                } else {
                    phi = 15000LL + 1LL * (h - 3) * 4000;
                }
                cout << "Tong phi: " << phi << " dong\n";
            }
            break;
        }
        case 2:
            cout << "3 gio dau: 5.000 dong/gio\n";
            cout << "Tu gio thu 4 tro di: 4.000 dong/gio\n";
            break;
        case 0:
            cout << "Ket thuc chuong trinh\n";
            break;
        default:
            cout << "Lua chon khong hop le\n";
            break;
    }
}