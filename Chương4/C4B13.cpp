#include <iostream>
using namespace std;

int main() {
    int so, lonNhat, nhoNhat;
    bool coSo = false;

    cout << "Nhap cac so nguyen (nhap -99 de ket thuc):\n";
    // Lap den khi gap -99
    while (true) {
        cin >> so;
        if (so == -99) {
            break;
        }
        if (!coSo) {
            lonNhat = nhoNhat = so;
            coSo = true;
        } else {
            if (so > lonNhat) lonNhat = so;
            if (so < nhoNhat) nhoNhat = so;
        }
    }

    if (!coSo) {
        cout << "Khong co so nao duoc nhap.\n";
    } else {
        cout << "So lon nhat: " << lonNhat << endl;
        cout << "So nho nhat: " << nhoNhat << endl;
    }
}
