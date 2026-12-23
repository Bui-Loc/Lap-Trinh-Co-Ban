#include <iostream>
using namespace std;

int main() {
    const int SO_CUA_HANG = 5;
    double doanhSo[SO_CUA_HANG];

    // Ban dau: i = 0 | Buoc nhay: +1 | Dieu kien: i < SO_CUA_HANG
    for (int i = 0; i < SO_CUA_HANG; i++) {
        do {
            cout << "Nhap vao doanh so ban hang cua cua hang thu " << (i + 1) << ": ";
            cin >> doanhSo[i];
        } while (doanhSo[i] < 0.0);
    }

    cout << "\nSALES BAR CHART\n(Each * = $100)\n";
    for (int i = 0; i < SO_CUA_HANG; i++) {
        int soSao = static_cast<int>(doanhSo[i] / 100.0);
        cout << "Cua hang " << (i + 1) << ": ";
        for (int s = 0; s < soSao; s++) {
            cout << "*";
        }
        cout << endl;
    }
}
