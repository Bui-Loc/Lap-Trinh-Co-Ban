#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
#include <limits>
using namespace std;

int main() {
    srand((unsigned int)time(0));
    int luaChon = 0;

    do {
        int so1 = rand() % 900 + 100;
        int so2 = rand() % 900 + 100;

        cout << "\n===== GIA SU TOAN =====\n";
        cout << "Hai so ngau nhien: " << so1 << " va " << so2 << "\n";
        cout << "1. Phep cong (+)\n";
        cout << "2. Phep tru (-)\n";
        cout << "3. Phep nhan (*)\n";
        cout << "4. Phep chia (/)\n";
        cout << "5. Thoat chuong trinh\n";
        cout << "Chon phep toan (1-5): ";

        while (!(cin >> luaChon) || luaChon < 1 || luaChon > 5) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Lua chon khong hop le! Vui long chon lai (1-5): ";
        }

        if (luaChon == 1) {
            cout << so1 << " + " << so2 << " = " << (so1 + so2) << "\n";
        } else if (luaChon == 2) {
            cout << so1 << " - " << so2 << " = " << (so1 - so2) << "\n";
        } else if (luaChon == 3) {
            cout << so1 << " * " << so2 << " = " << (so1 * so2) << "\n";
        } else if (luaChon == 4) {
            if (so2 == 0) {
                cout << "Khong chia duoc cho 0\n";
            } else {
                cout << fixed << showpoint << setprecision(2);
                cout << so1 << " / " << so2 << " = " << ((double)so1 / so2) << "\n";
            }
        } else {
            cout << "Tam biet!\n";
        }
    } while (luaChon != 5);
}
