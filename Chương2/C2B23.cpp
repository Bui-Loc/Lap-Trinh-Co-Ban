#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
/*
Input: Mua 1000 co phieu gia $45.50/co phieu (hoa hong 2%), ban 1000 co phieu gia $56.90/co phieu (hoa hong 2%)
Output: Tien mua, hoa hong mua, tien ban, hoa hong ban, loi nhuan rong
Process:
// B1: Khai bao cac bien giao dich co phieu kieu double
 double soCoPhieu = 1000.0;
 double giaMua = 45.50;
 double giaBan = 56.90;
 double tienMua, hoaHongMua, tienBan, hoaHongBan, loiNhuan;
// B2: Tinh tien mua va hoa hong mua
 tienMua = soCoPhieu * giaMua;
 hoaHongMua = tienMua * 0.02;
// B3: Tinh tien ban, hoa hong ban va loi nhuan
 tienBan = soCoPhieu * giaBan;
 hoaHongBan = tienBan * 0.02;
 loiNhuan = (tienBan - hoaHongBan) - (tienMua + hoaHongMua);
// B4: In cac thong tin giao dich ra man hinh
 cout << fixed << showpoint << setprecision(2);
 cout << "So tien Joe da tra de mua co phieu: $" << tienMua << endl;
 cout << "Hoa hong mua co phieu: $" << hoaHongMua << endl;
 cout << "So tien Joe thu duoc khi ban co phieu: $" << tienBan << endl;
 cout << "Hoa hong ban co phieu: $" << hoaHongBan << endl;
 cout << "Loi nhuan: $" << loiNhuan << endl;
*/
    // B1: Khai bao cac bien giao dich co phieu kieu double
    double soCoPhieu = 1000.0;
    double giaMua = 45.50;
    double giaBan = 56.90;
    double tienMua, hoaHongMua, tienBan, hoaHongBan, loiNhuan;
    // B2: Tinh tien mua va hoa hong mua
    tienMua = soCoPhieu * giaMua;
    hoaHongMua = tienMua * 0.02;
    // B3: Tinh tien ban, hoa hong ban va loi nhuan
    tienBan = soCoPhieu * giaBan;
    hoaHongBan = tienBan * 0.02;
    loiNhuan = (tienBan - hoaHongBan) - (tienMua + hoaHongMua);
    // B4: In cac thong tin giao dich ra man hinh
    cout << fixed << showpoint << setprecision(2);
    cout << "So tien Joe da tra de mua co phieu: $" << tienMua << endl;
    cout << "Hoa hong mua co phieu: $" << hoaHongMua << endl;
    cout << "So tien Joe thu duoc khi ban co phieu: $" << tienBan << endl;
    cout << "Hoa hong ban co phieu: $" << hoaHongBan << endl;
    cout << "Loi nhuan: $" << loiNhuan << endl;
}