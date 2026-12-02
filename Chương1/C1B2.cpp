#include <iostream>
using namespace std;
int main() 
{
/*
Phân tích bài toán cần làm rõ
-Input là gì?
-Output là gì?
-Process các bước thực hiện?

 Input: Tỉ lệ sale = 0.58 (58%), tổng doanh thu = 8.6 (triệu đô)
 Output: Dự đoán doanh thu của phòng sale The East Coast
 Process:
//   B1: Khai báo biến tyLeSale, tongDoanhThu, doanhThuEastCoast
 double tyLeSale, tongDoanhThu, doanhThuEastCoast;
//   B2: Gán giá trị cho tyLeSale và tongDoanhThu
 tyLeSale = 0.58;
 tongDoanhThu = 8.6;
//   B3: Tính doanh thu phòng sale The East Coast
 doanhThuEastCoast = tongDoanhThu * tyLeSale;
//   B4: In kết quả ra màn hình
 cout << "Doanh thu du doan = " << doanhThuEastCoast << " trieu do";
*/
 // B1: Khai báo biến tyLeSale, tongDoanhThu, doanhThuEastCoast
 double tyLeSale, tongDoanhThu, doanhThuEastCoast;
 // B2: Gán giá trị cho tyLeSale và tongDoanhThu
 tyLeSale = 0.58;
 tongDoanhThu = 8.6;
 // B3: Tính doanh thu phòng sale The East Coast
 doanhThuEastCoast = tongDoanhThu * tyLeSale;
 // B4: In kết quả ra màn hình
 cout << "Doanh thu du doan = " << doanhThuEastCoast << " trieu do";
 return 0;
}