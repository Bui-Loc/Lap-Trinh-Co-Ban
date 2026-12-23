#include <iostream>
#include <iomanip>
#include <limits>
using namespace std;

int main() {
    int soNam;
    cout << "Nhap so nam (>= 1): ";
    while (!(cin >> soNam) || soNam < 1) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "So nam phai >= 1! Nhap lai: ";
    }

    double tongLuongMua = 0.0;
    for (int nam = 1; nam <= soNam; nam++) {
        cout << "\n--- Nam " << nam << " ---\n";
        for (int thang = 1; thang <= 12; thang++) {
            double luongMua;
            cout << "Luong mua thang " << thang << ": ";
            while (!(cin >> luongMua) || luongMua < 0) {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << "Khong chap nhan so am! Nhap lai thang " << thang << ": ";
            }
            tongLuongMua += luongMua;
        }
    }

    int tongThang = soNam * 12;
    double trungBinh = tongLuongMua / tongThang;
    cout << fixed << showpoint << setprecision(2);
    cout << "\nTong so thang: " << tongThang << "\n";
    cout << "Tong luong mua: " << tongLuongMua << "\n";
    cout << "Luong mua trung binh moi thang: " << trungBinh << "\n";
}
