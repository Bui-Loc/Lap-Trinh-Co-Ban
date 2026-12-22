#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main()
{
/*
Input: Thang (thang), nam (nam), tong so tien thu duoc T (tongThu)
Output: Bao cao doanh thu S = T / 1.06, thue quan (2%), thue tieu bang (4%), tong thue (6%)
Process:
// B1: Khai bao bien thang, nam va cac gia tri doanh thu, thue
 string thang;
 int nam;
 double tongThu, doanhThu, thueQuan, thueTieuBang, tongThue;
// B2: Nhap thang, nam va tong so tien thu duoc
 cin >> thang >> nam >> tongThu;
// B3: Tinh doanh thu va cac khoan thue
 doanhThu = tongThu / 1.06;
 thueQuan = doanhThu * 0.02;
 thueTieuBang = doanhThu * 0.04;
 tongThue = thueQuan + thueTieuBang;
// B4: In bao cao ra man hinh
 cout << fixed << showpoint << setprecision(2);
 cout << "Month: " << thang << " " << nam << endl;
 cout << "Total Collected: $" << tongThu << endl;
 cout << "Sales: $" << doanhThu << endl;
 cout << "County Sales Tax: $" << thueQuan << endl;
 cout << "State Sales Tax: $" << thueTieuBang << endl;
 cout << "Total Sales Tax: $" << tongThue << endl;
*/
    // B1: Khai bao bien thang, nam va cac gia tri doanh thu, thue
    string thang;
    int nam;
    double tongThu, doanhThu, thueQuan, thueTieuBang, tongThue;
    // B2: Nhap thang, nam va tong so tien thu duoc
    cout << "Nhap thang: ";
    cin >> thang;
    cout << "Nhap nam: ";
    cin >> nam;
    cout << "Nhap tong so tien thu duoc: $";
    cin >> tongThu;
    // B3: Tinh doanh thu va cac khoan thue
    doanhThu = tongThu / 1.06;
    thueQuan = doanhThu * 0.02;
    thueTieuBang = doanhThu * 0.04;
    tongThue = thueQuan + thueTieuBang;
    // B4: In bao cao ra man hinh
    cout << fixed << showpoint << setprecision(2);
    cout << "Month: " << thang << " " << nam << endl;
    cout << "Total Collected: $" << tongThu << endl;
    cout << "Sales: $" << doanhThu << endl;
    cout << "County Sales Tax: $" << thueQuan << endl;
    cout << "State Sales Tax: $" << thueTieuBang << endl;
    cout << "Total Sales Tax: $" << tongThue << endl;
}