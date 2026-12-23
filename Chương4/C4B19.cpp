#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double nganSach, chiPhi, tongChi = 0.0;
    cout << "Nhap so tien ngan sach cho thang: ";
    cin >> nganSach;

    cout << "Nhap cac khoan chi phi (nhap so am de ket thuc):\n";
    while (true) {
        cin >> chiPhi;
        if (chiPhi < 0.0) {
            break;
        }
        tongChi += chiPhi;
    }

    double chenhLech = nganSach - tongChi;
    cout << fixed << setprecision(2);
    if (chenhLech >= 0.0) {
        cout << "Du ngan sach: " << chenhLech << endl;
    } else {
        cout << "Vuot qua ngan sach: " << (-chenhLech) << endl;
    }
}
