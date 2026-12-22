#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
/*
Input: Phi hien tai = 2500 USD/nam, ti le tang = 0.04 (4%/nam), so nam = 6
Output: Muc phi du kien trong 6 nam toi
Process:
// B1: Khai bao bien phi = 2500.0, hang so TY_LE_TANG = 0.04, SO_NAM = 6
// B2: In tieu de bang
// B3: Dung vong lap for tu nam 1 den 6, cap nhat phi = phi * (1 + TY_LE_TANG) va in ra
*/
    // B1: Khai bao bien va hang so
    double phi = 2500.0;
    const double TY_LE_TANG = 0.04;
    const int SO_NAM = 6;
    // B2: In tieu de bang
    cout << "Nam\tMuc phi du kien (USD)" << endl;
    cout << "-----------------------------" << endl;
    cout << fixed << showpoint << setprecision(2);
    // B3: Dung vong lap for tinh va hien thi muc phi tung nam
    //Ban dau: nam = 1
    //Buoc nhay: +1
    //Dieu kien: <= SO_NAM
    for (int nam = 1; nam <= SO_NAM; nam = nam + 1)
    {
        phi = phi * (1.0 + TY_LE_TANG);
        cout << nam << "\t$" << phi << endl;
    }
    return 0;
}
