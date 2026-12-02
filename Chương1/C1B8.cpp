#include <iostream>
using namespace std;
int main() 
{
/*
Phân tích bài toán cần làm rõ
-Input là gì?
-Output là gì?
-Process các bước thực hiện?

 Input: Giá 5 món đồ (15.59, 24.59, 6.59, 12.59, 3.59), thuế bán hàng = 0.07 (7%)
 Output: Giá từng món, tổng tạm tính, tiền thuế, tổng phải trả
 Process:
//   B1: Khai báo 5 biến m1..m5 và tamTinh, thue, tongPhaiTra
 double m1, m2, m3, m4, m5, tamTinh, thue, tongPhaiTra;
//   B2: Gán giá cho 5 món đồ
 m1 = 15.59; m2 = 24.59; m3 = 6.59; m4 = 12.59; m5 = 3.59;
//   B3: Tính tổng tạm tính, tiền thuế và tổng phải trả
 tamTinh = m1 + m2 + m3 + m4 + m5;
 thue = tamTinh * 0.07;
 tongPhaiTra = tamTinh + thue;
//   B4: In giá từng món, tổng tạm tính, tiền thuế và tổng phải trả
 cout << m1 << m2 << m3 << m4 << m5 << tamTinh << thue << tongPhaiTra;
*/
 // B1: Khai báo 5 biến m1..m5 và tamTinh, thue, tongPhaiTra
 double m1, m2, m3, m4, m5, tamTinh, thue, tongPhaiTra;
 // B2: Gán giá cho 5 món đồ
 m1 = 15.59; m2 = 24.59; m3 = 6.59; m4 = 12.59; m5 = 3.59;
 // B3: Tính tổng tạm tính, tiền thuế và tổng phải trả
 tamTinh = m1 + m2 + m3 + m4 + m5;
 thue = tamTinh * 0.07;
 tongPhaiTra = tamTinh + thue;
 // B4: In giá từng món, tổng tạm tính, tiền thuế và tổng phải trả
 cout << "Mon 1: $" << m1 << "\nMon 2: $" << m2 << "\nMon 3: $" << m3
      << "\nMon 4: $" << m4 << "\nMon 5: $" << m5 << "\n";
 cout << "Tong tam tinh: $" << tamTinh << "\n";
 cout << "Tien thue: $" << thue << "\n";
 cout << "Tong phai tra: $" << tongPhaiTra;
 return 0;
}