#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ifstream inFile("lineUp.txt");
    if (!inFile) {
        cout << "Khong mo duoc tep lineUp.txt\n";
    } else {
        string ten, dauHang, cuoiHang;
        bool coTen = false;

        while (getline(inFile, ten)) {
            if (ten.empty()) {
                continue;
            }
            if (!coTen) {
                dauHang = cuoiHang = ten;
                coTen = true;
            } else {
                if (ten < dauHang) dauHang = ten;
                if (ten > cuoiHang) cuoiHang = ten;
            }
        }
        inFile.close();

        if (!coTen) {
            cout << "Tep khong co du lieu.\n";
        } else {
            cout << "Dau hang: " << dauHang << endl;
            cout << "Cuoi hang: " << cuoiHang << endl;
        }
    }
}
