#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double laiNam, soDu, tongGui = 0.0, tongRut = 0.0, tongLai = 0.0;
    int soThang;

    cout << "Nhap lai suat hang nam (vi du 0.06): ";
    cin >> laiNam;
    cout << "Nhap so du ban dau: ";
    cin >> soDu;
    cout << "Nhap so thang: ";
    cin >> soThang;

    bool biDong = false;
    // Ban dau: thang = 1 | Buoc nhay: +1 | Dieu kien: thang <= soThang
    for (int thang = 1; thang <= soThang; thang++) {
        double gui, rut;
        do {
            cout << "Thang " << thang << " - Tien gui (>= 0): ";
            cin >> gui;
        } while (gui < 0.0);
        soDu += gui;
        tongGui += gui;

        do {
            cout << "Thang " << thang << " - Tien rut (>= 0): ";
            cin >> rut;
        } while (rut < 0.0);
        soDu -= rut;
        tongRut += rut;

        if (soDu < 0.0) {
            cout << "Tai khoan da bi dong do so du am.\n";
            biDong = true;
            break;
        }

        double laiThang = (laiNam / 12.0) * soDu;
        soDu += laiThang;
        tongLai += laiThang;
    }

    if (!biDong) {
        cout << fixed << setprecision(2);
        cout << "So du cuoi ky: " << soDu << endl;
        cout << "Tong tien gui: " << tongGui << endl;
        cout << "Tong tien rut: " << tongRut << endl;
        cout << "Tong tien lai: " << tongLai << endl;
    }
}
