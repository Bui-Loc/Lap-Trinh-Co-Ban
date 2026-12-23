#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;

int main() {
    ifstream inFile("random.txt");
    if (!inFile) {
        cout << "Khong mo duoc tep random.txt\n";
    } else {
        int so, dem = 0;
        long long tong = 0;

        // Doc den het tep
        while (inFile >> so) {
            dem++;
            tong += so;
        }
        inFile.close();

        cout << "So luong cac so: " << dem << endl;
        cout << "Tong cac so: " << tong << endl;
        if (dem > 0) {
            double trungBinh = static_cast<double>(tong) / dem;
            cout << fixed << setprecision(2);
            cout << "Gia tri trung binh: " << trungBinh << endl;
        } else {
            cout << "Tep khong co so nao.\n";
        }
    }
}

