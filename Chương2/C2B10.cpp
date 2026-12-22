#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
/*
Input: Chi phi thay the toa nha (chiPhiThayThe)
Output: So tien bao hiem toi thieu (80% chi phi thay the)
Process:
// B1: Khai bao bien chiPhiThayThe va baoHiemToiThieu kieu double
 double chiPhiThayThe, baoHiemToiThieu;
// B2: Nhap chi phi thay the toa nha
 cin >> chiPhiThayThe;
// B3: Tinh muc bao hiem toi thieu 80%
 baoHiemToiThieu = chiPhiThayThe * 0.80;
// B4: In ket qua ra man hinh
 cout << fixed << showpoint << setprecision(2);
 cout << "So tien bao hiem toi thieu: $" << baoHiemToiThieu << endl;
*/
    // B1: Khai bao bien chiPhiThayThe va baoHiemToiThieu kieu double
    double chiPhiThayThe, baoHiemToiThieu;
    // B2: Nhap chi phi thay the toa nha
    cout << "Nhap chi phi thay the toa nha: $";
    cin >> chiPhiThayThe;
    // B3: Tinh muc bao hiem toi thieu 80%
    baoHiemToiThieu = chiPhiThayThe * 0.80;
    // B4: In ket qua ra man hinh
    cout << fixed << showpoint << setprecision(2);
    cout << "So tien bao hiem toi thieu: $" << baoHiemToiThieu << endl;
}