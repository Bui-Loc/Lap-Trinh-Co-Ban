#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;

int main() {
    ifstream inFile("Steps.txt");
    if (!inFile) {
        cout << "Khong mo duoc tep Steps.txt\n";
    } else {
        const int SO_THANG = 12;
        int soNgayThang[SO_THANG] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
        string tenThang[SO_THANG] = {
            "Thang 1", "Thang 2", "Thang 3", "Thang 4", "Thang 5", "Thang 6",
            "Thang 7", "Thang 8", "Thang 9", "Thang 10", "Thang 11", "Thang 12"
        };

        cout << fixed << setprecision(2);
        // Ban dau: m = 0 | Buoc nhay: +1 | Dieu kien: m < 12
        for (int m = 0; m < SO_THANG; m++) {
            long long tongBuoc = 0;
            int buoc, dem = 0;
            for (int d = 0; d < soNgayThang[m] && (inFile >> buoc); d++) {
                tongBuoc += buoc;
                dem++;
            }
            if (dem > 0) {
                cout << tenThang[m] << ": " << (static_cast<double>(tongBuoc) / dem) << endl;
            } else {
                cout << tenThang[m] << ": Khong co du lieu\n";
            }
        }
        inFile.close();
    }
}
