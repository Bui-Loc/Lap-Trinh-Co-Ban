#include <iostream>
using namespace std;
int main() 
{
/*
Phân tích bài toán cần làm rõ
-Input là gì?
-Output là gì?
-Process các bước thực hiện?

 Input: Số cổ phiếu = 750, giá mỗi cổ phiếu = 35.00 USD, tỉ lệ hoa hồng = 0.02 (2%)
 Output: Tiền mua cổ phiếu, tiền hoa hồng, tổng số tiền đã thanh toán
 Process:
//   B1: Khai báo soCoPhieu, giaCoPhieu, tyLeHoaHong, tienCoPhieu, tienHoaHong, tongTien
 int soCoPhieu;
 double giaCoPhieu, tyLeHoaHong, tienCoPhieu, tienHoaHong, tongTien;
//   B2: Gán giá trị cho soCoPhieu, giaCoPhieu, tyLeHoaHong
 soCoPhieu = 750;
 giaCoPhieu = 35.00;
 tyLeHoaHong = 0.02;
//   B3: Tính tiền cổ phiếu, tiền hoa hồng và tổng thanh toán
 tienCoPhieu = soCoPhieu * giaCoPhieu;
 tienHoaHong = tienCoPhieu * tyLeHoaHong;
 tongTien = tienCoPhieu + tienHoaHong;
//   B4: In 3 kết quả ra màn hình
 cout << tienCoPhieu << " " << tienHoaHong << " " << tongTien;
*/
 // B1: Khai báo soCoPhieu, giaCoPhieu, tyLeHoaHong, tienCoPhieu, tienHoaHong, tongTien
 int soCoPhieu;
 double giaCoPhieu, tyLeHoaHong, tienCoPhieu, tienHoaHong, tongTien;
 // B2: Gán giá trị cho soCoPhieu, giaCoPhieu, tyLeHoaHong
 soCoPhieu = 750;
 giaCoPhieu = 35.00;
 tyLeHoaHong = 0.02;
 // B3: Tính tiền cổ phiếu, tiền hoa hồng và tổng thanh toán
 tienCoPhieu = soCoPhieu * giaCoPhieu;
 tienHoaHong = tienCoPhieu * tyLeHoaHong;
 tongTien = tienCoPhieu + tienHoaHong;
 // B4: In 3 kết quả ra màn hình
 cout << "Tien co phieu: $" << tienCoPhieu << "\n";
 cout << "Tien hoa hong: $" << tienHoaHong << "\n";
 cout << "Tong thanh toan: $" << tongTien;
 return 0;
}