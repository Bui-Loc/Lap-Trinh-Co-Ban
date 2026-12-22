#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main()
{
/*
Input: Mot goc tinh bang radians (goc)
Output: Gia tri sine, cosine, tangent cua goc dinh dang fixed-point 4 chu so thap phan
Process:
// B1: Khai bao bien goc va cac gia tri luong giac kieu double
 double goc, giaTriSin, giaTriCos, giaTriTan;
// B2: Nhap goc (radians)
 cin >> goc;
// B3: Tinh sin, cos, tan bang ham thu vien <cmath>
 giaTriSin = sin(goc);
 giaTriCos = cos(goc);
 giaTriTan = tan(goc);
// B4: In ket qua fixed-point 4 chu so thap phan
 cout << fixed << showpoint << setprecision(4);
 cout << "sin: " << giaTriSin << endl;
 cout << "cos: " << giaTriCos << endl;
 cout << "tan: " << giaTriTan << endl;
*/
    // B1: Khai bao bien goc va cac gia tri luong giac kieu double
    double goc, giaTriSin, giaTriCos, giaTriTan;
    // B2: Nhap goc (radians)
    cout << "Nhap goc (radians): ";
    cin >> goc;
    // B3: Tinh sin, cos, tan bang ham thu vien <cmath>
    giaTriSin = sin(goc);
    giaTriCos = cos(goc);
    giaTriTan = tan(goc);
    // B4: In ket qua fixed-point 4 chu so thap phan
    cout << fixed << showpoint << setprecision(4);
    cout << "sin: " << giaTriSin << endl;
    cout << "cos: " << giaTriCos << endl;
    cout << "tan: " << giaTriTan << endl;
}