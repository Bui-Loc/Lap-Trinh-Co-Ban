#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
/*
Input: Hai so ngau nhien (so1, so2) va thao tac nhan phim cua hoc sinh
Output: Hien thi phep cong hai so va dap an sau khi hoc sinh nhan phim
Process:
// B1: Khoi tao seed ngau nhien va khai bao so1, so2, tong
 srand(static_cast<unsigned int>(time(0)));
 int so1 = rand() % 900 + 100;
 int so2 = rand() % 900 + 100;
 int tong = so1 + so2;
// B2: Hien thi bai toan cong va cho hoc sinh nhan phim
 cout << "  " << so1 << endl;
 cout << "+" << so2 << endl;
 cout << "Nhan Enter de xem dap an...";
 cin.get();
// B3: Tinh va hien thi ket qua
 cout << "  " << so1 << endl;
 cout << "+" << so2 << endl;
 cout << "----" << endl;
 cout << " " << tong << endl;
*/
    // B1: Khoi tao seed ngau nhien va khai bao so1, so2, tong
    srand(static_cast<unsigned int>(time(0)));
    int so1 = rand() % 900 + 100;
    int so2 = rand() % 900 + 100;
    int tong = so1 + so2;
    // B2: Hien thi bai toan cong va cho hoc sinh nhan phim
    cout << "  " << so1 << endl;
    cout << "+" << so2 << endl;
    cout << "Nhan Enter de xem dap an...";
    cin.get();
    // B3: Tinh va hien thi ket qua
    cout << "  " << so1 << endl;
    cout << "+" << so2 << endl;
    cout << "----" << endl;
    cout << " " << tong << endl;
}