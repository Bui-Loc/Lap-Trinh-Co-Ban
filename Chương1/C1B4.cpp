#include <iostream>
using namespace std;
int main() 
{
/*
Phân tích bài toán cần làm rõ
-Input là gì?
-Output là gì?
-Process các bước thực hiện?

 Input: Chi phí bữa ăn = 88.67 đô, thuế = 0.0675 (6.75%), tip = 0.20 (20% tổng sau thuế)
 Output: Chi phí bữa ăn, số tiền thuế, số tiền tip, tổng hóa đơn
 Process:
//   B1: Khai báo biến buaAn, tienThue, tongSauThue, tienTip, tongHoaDon
 double buaAn, tienThue, tongSauThue, tienTip, tongHoaDon;
//   B2: Gán giá trị cho buaAn
 buaAn = 88.67;
//   B3: Tính tiền thuế và tổng sau thuế
 tienThue = buaAn * 0.0675;
 tongSauThue = buaAn + tienThue;
//   B4: Tính tiền tip và tổng hóa đơn
 tienTip = tongSauThue * 0.20;
 tongHoaDon = tongSauThue + tienTip;
//   B5: In 4 thông số ra màn hình
 cout << "Bua an: $" << buaAn << "\nThue: $" << tienThue << "\nTip: $" << tienTip << "\nTong: $" << tongHoaDon;
*/
 // B1: Khai báo biến buaAn, tienThue, tongSauThue, tienTip, tongHoaDon
 double buaAn, tienThue, tongSauThue, tienTip, tongHoaDon;
 // B2: Gán giá trị cho buaAn
 buaAn = 88.67;
 // B3: Tính tiền thuế và tổng sau thuế
 tienThue = buaAn * 0.0675;
 tongSauThue = buaAn + tienThue;
 // B4: Tính tiền tip và tổng hóa đơn
 tienTip = tongSauThue * 0.20;
 tongHoaDon = tongSauThue + tienTip;
 // B5: In 4 thông số ra màn hình
 cout << "Bua an: $" << buaAn << "\n";
 cout << "Thue: $" << tienThue << "\n";
 cout << "Tip: $" << tienTip << "\n";
 cout << "Tong hoa don: $" << tongHoaDon;
 return 0;
}