#include <iostream>
#include <string>
using namespace std;

int main() {
    int n;
    do {
        cout << "Nhap so luong hoc sinh (1 - 25): ";
        cin >> n;
    } while (n < 1 || n > 25);

    cin.ignore();
    string ten, dauHang, cuoiHang;

    // Ban dau: i = 1 | Buoc nhay: +1 | Dieu kien: i <= n
    for (int i = 1; i <= n; i++) {
        cout << "Nhap ten hoc sinh " << i << ": ";
        getline(cin, ten);
        if (i == 1) {
            dauHang = cuoiHang = ten;
        } else {
            if (ten < dauHang) dauHang = ten;
            if (ten > cuoiHang) cuoiHang = ten;
        }
    }

    cout << "Dau hang: " << dauHang << endl;
    cout << "Cuoi hang: " << cuoiHang << endl;
}
