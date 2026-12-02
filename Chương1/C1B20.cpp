#include <iostream>
using namespace std;
int main() 
{
/*
Phân tích bài toán cần làm rõ
-Input là gì?
-Output là gì?
-Process các bước thực hiện?

 Input: Độ phủ sơn = 340 feet vuông/gallon; hàng rào cao = 6 feet, dài = 100 feet; số lớp = 2
 Output: Số lượng gallon sơn cần thiết xấp xỉ
 Process:
//   B1: Khai báo biến doPhu, chieuCao, chieuDai, soLop, tongDienTich, soGallon
 double doPhu, chieuCao, chieuDai, tongDienTich, soGallon;
 int soLop;
//   B2: Gán giá trị cho doPhu, chieuCao, chieuDai, soLop
 doPhu = 340.0; chieuCao = 6.0; chieuDai = 100.0; soLop = 2;
//   B3: Tính tổng diện tích 2 lớp sơn và số gallon sơn cần thiết
 tongDienTich = chieuCao * chieuDai * soLop;
 soGallon = tongDienTich / doPhu;
//   B4: In soGallon ra màn hình
 cout << "So gallon son can thiet = " << soGallon;
*/
 // B1: Khai báo biến doPhu, chieuCao, chieuDai, soLop, tongDienTich, soGallon
 double doPhu, chieuCao, chieuDai, tongDienTich, soGallon;
 int soLop;
 // B2: Gán giá trị cho doPhu, chieuCao, chieuDai, soLop
 doPhu = 340.0;
 chieuCao = 6.0;
 chieuDai = 100.0;
 soLop = 2;
 // B3: Tính tổng diện tích 2 lớp sơn và số gallon sơn cần thiết
 tongDienTich = chieuCao * chieuDai * soLop;
 soGallon = tongDienTich / doPhu;
 // B4: In soGallon ra màn hình
 cout << "So gallon son can thiet = " << soGallon;
 return 0;
}