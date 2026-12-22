#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
/*
Input: Lua chon phep toan tu thuc don (1: cong, 2: tru, 3: nhan, 4: chia, 5: thoat)
Output: Hai so ngau nhien, ket qua phep toan da chon; lap lai den khi chon thoat
Process:
// B1: Khoi tao bo sinh so ngau nhien srand(time(0))
// B2: Dung vong lap do-while hien thi 2 so ngau nhien va thuc don
// B3: Xac thuc lua chon tu 1 den 5 (neu sai thi bao loi va nhap lai)
// B4: Thuc hien phep toan tuong ung (1-4) hoac thoat (5)
*/
    // B1: Khoi tao bo sinh so ngau nhien
    srand((unsigned int)time(0));
    int luaChon;
    // B2: Vong lap do-while (chay it nhat 1 lan roi moi kiem tra dieu kien)
    //Dieu kien lap: luaChon != 5
    do
    {
        int so1 = rand() % 900 + 100;
        int so2 = rand() % 900 + 100;
        cout << "\n===== GIA SU TOAN =====" << endl;
        cout << "Hai so ngau nhien: " << so1 << " va " << so2 << endl;
        cout << "1. Phep cong (+)" << endl;
        cout << "2. Phep tru (-)" << endl;
        cout << "3. Phep nhan (*)" << endl;
        cout << "4. Phep chia (/)" << endl;
        cout << "5. Thoat chuong trinh" << endl;
        cout << "Chon phep toan (1-5): ";
        cin >> luaChon;
        // B3: Xac thuc lua chon
        while (luaChon < 1 || luaChon > 5)
        {
            cout << "Lua chon khong hop le! Vui long chon lai (1-5): ";
            cin >> luaChon;
        }
        // B4: Thuc hien phep toan tuong ung
        if (luaChon == 1)
        {
            cout << so1 << " + " << so2 << " = " << (so1 + so2) << endl;
        }
        else if (luaChon == 2)
        {
            cout << so1 << " - " << so2 << " = " << (so1 - so2) << endl;
        }
        else if (luaChon == 3)
        {
            cout << so1 << " * " << so2 << " = " << (so1 * so2) << endl;
        }
        else if (luaChon == 4)
        {
            cout << fixed << showpoint << setprecision(2);
            cout << so1 << " / " << so2 << " = " << ((double)so1 / so2) << endl;
        }
        else
        {
            cout << "Tam biet!" << endl;
        }
    } while (luaChon != 5);
    return 0;
}
