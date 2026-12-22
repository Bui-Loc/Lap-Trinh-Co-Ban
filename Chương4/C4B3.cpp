#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
/*
Input: Toc do dang nuoc bien = 1.5 mm/nam, so nam = 25
Output: Bang hien thi so milimet nuoc bien tang len moi nam trong 25 nam toi
Process:
// B1: Khai bao hang so TOC_DO_DANG = 1.5, SO_NAM = 25
// B2: In tieu de bang
// B3: Dung vong lap for tu nam 1 den 25, tinh mucNuoc = nam * TOC_DO_DANG va in ra
*/
    // B1: Khai bao hang so
    const double TOC_DO_DANG = 1.5;
    const int SO_NAM = 25;
    // B2: In tieu de bang
    cout << "Nam\tMuc nuoc bien tang (mm)" << endl;
    cout << "-------------------------------" << endl;
    cout << fixed << showpoint << setprecision(1);
    // B3: Dung vong lap for hien thi tung nam tu 1 den 25
    //Ban dau: nam = 1
    //Buoc nhay: +1
    //Dieu kien: <= SO_NAM
    for (int nam = 1; nam <= SO_NAM; nam = nam + 1)
    {
        double mucNuoc = nam * TOC_DO_DANG;
        cout << nam << "\t" << mucNuoc << " mm" << endl;
    }
    return 0;
}
