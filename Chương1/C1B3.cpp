#include <iostream>
using namespace std;
int main() 
{
/*
Phân tích bài toán cần làm rõ
-Input là gì?
-Output là gì?
-Process các bước thực hiện?

 Input: Giỏ hàng = 95 đô, thuế tiểu bang = 0.04 (4%), thuế quận = 0.02 (2%)
 Output: Tổng số tiền thuế bán hàng
 Process:
//   B1: Khai báo biến gioHang, thueTieuBang, thueQuan, tongThue
 double gioHang, thueTieuBang, thueQuan, tongThue;
//   B2: Gán giá trị cho gioHang, thueTieuBang, thueQuan
 gioHang = 95.0;
 thueTieuBang = 0.04;
 thueQuan = 0.02;
//   B3: Tính tổng thuế bán hàng
 tongThue = gioHang * (thueTieuBang + thueQuan);
//   B4: In kết quả ra màn hình
 cout << "Tong thue ban hang = $" << tongThue;
*/
 // B1: Khai báo biến gioHang, thueTieuBang, thueQuan, tongThue
 double gioHang, thueTieuBang, thueQuan, tongThue;
 // B2: Gán giá trị cho gioHang, thueTieuBang, thueQuan
 gioHang = 95.0;
 thueTieuBang = 0.04;
 thueQuan = 0.02;
 // B3: Tính tổng thuế bán hàng
 tongThue = gioHang * (thueTieuBang + thueQuan);
 // B4: In kết quả ra màn hình
 cout << "Tong thue ban hang = $" << tongThue;
 return 0;
}