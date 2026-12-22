#include <iostream>
using namespace std;

int main()
{
/*
Input: Cac ma ASCII tu 0 den 127
Output: Cac ky tu ung voi ma ASCII tu 0 den 127, hien thi 16 ky tu tren moi dong
Process:
// B1: Hien thi tieu de
// B2: Dung vong lap for chay ma tu 0 den 127
// B3: In ky tu ung voi ma ASCII
// B4: Sau moi 16 ky tu thi xuong dong
*/
    // B1: Hien thi tieu de
    cout << "Cac ky tu ma ASCII tu 0 den 127:" << endl;
    // B2: Dung vong lap for duyet ma ASCII tu 0 den 127
    //Ban dau: ma = 0
    //Buoc nhay: +1
    //Dieu kien: <= 127
    for (int ma = 0; ma <= 127; ma = ma + 1)
    {
        // B3: In ky tu (tranh ky tu dieu khien lam vo dong)
        if (ma == '\n' || ma == '\r' || ma == '\t' || ma == '\a' || ma == '\b' || ma == '\f' || ma == '\v')
        {
            cout << "  ";
        }
        else
        {
            cout << (char)ma << " ";
        }
        // B4: Xuong dong sau moi 16 ky tu
        if ((ma + 1) % 16 == 0)
        {
            cout << endl;
        }
    }
    return 0;
}
