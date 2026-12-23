#include <iostream>
#include <iomanip>
#include <limits>
using namespace std;

int main() {
    int maNV;
    double tongLuong, thueTieuBang, thueLienBang, thueThuNhap;
    double sumLuong = 0.0, sumTieuBang = 0.0, sumLienBang = 0.0, sumThuNhap = 0.0;

    // Lap den khi maNV == 0
    while (true) {
        cout << "Nhap ma so nhan vien (0 de ket thuc): ";
        if (!(cin >> maNV)) {
            cout << "Loi: Ma so nhan vien phai la so nguyen. Nhap lai!\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }
        if (maNV == 0) {
            break;
        }

        bool hopLe = false;
        while (!hopLe) {
            cout << "Nhap tong luong, thue tieu bang, thue lien bang, thue thu nhap: ";
            if (!(cin >> tongLuong >> thueTieuBang >> thueLienBang >> thueThuNhap)) {
                cout << "Loi: Chi nhap so, cach nhau bang dau cach hoac Enter. Nhap lai!\n";
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                continue;
            }

            if (tongLuong < 0 || thueTieuBang < 0 || thueLienBang < 0 || thueThuNhap < 0) {
                cout << "Loi: Khong chap nhan so am. Nhap lai!\n";
            } else if (thueTieuBang > tongLuong || thueLienBang > tongLuong || thueThuNhap > tongLuong) {
                cout << "Loi: Thue khong duoc lon hon tong luong. Nhap lai!\n";
            } else if (thueTieuBang + thueLienBang + thueThuNhap > tongLuong) {
                cout << "Loi: Tong thue lon hon tong luong. Nhap lai!\n";
            } else {
                hopLe = true;
            }
        }

        sumLuong += tongLuong;
        sumTieuBang += thueTieuBang;
        sumLienBang += thueLienBang;
        sumThuNhap += thueThuNhap;
    }

    double thanhToanRong = sumLuong - (sumTieuBang + sumLienBang + sumThuNhap);
    cout << fixed << setprecision(2);
    cout << "Tong luong: " << sumLuong << endl;
    cout << "Tong thue tieu bang: " << sumTieuBang << endl;
    cout << "Tong thue lien bang: " << sumLienBang << endl;
    cout << "Tong thue thu nhap: " << sumThuNhap << endl;
    cout << "Thanh toan rong: " << thanhToanRong << endl;
}
