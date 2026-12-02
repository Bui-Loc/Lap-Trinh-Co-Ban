#include <iostream>
using namespace std;
int main() 
{
/*
Phân tích bài toán cần làm rõ
-Input là gì?
-Output là gì?
-Process các bước thực hiện?

 Input: Tiền mỗi kỳ lương payAmount = 2200, số kỳ lương trong năm payPeriods = 26
 Output: Tổng thanh toán hàng năm lưu vào biến annualPay
 Process:
//   B1: Khai báo biến payAmount, annualPay và payPeriods
 double payAmount, annualPay;
 int payPeriods;
//   B2: Gán giá trị cho payAmount và payPeriods
 payAmount = 2200.0;
 payPeriods = 26;
//   B3: Tính tổng thanh toán hàng năm gán cho annualPay
 annualPay = payAmount * payPeriods;
//   B4: In annualPay ra màn hình
 cout << "annualPay = $" << annualPay;
*/
 // B1: Khai báo biến payAmount, annualPay và payPeriods
 double payAmount, annualPay;
 int payPeriods;
 // B2: Gán giá trị cho payAmount và payPeriods
 payAmount = 2200.0;
 payPeriods = 26;
 // B3: Tính tổng thanh toán hàng năm gán cho annualPay
 annualPay = payAmount * payPeriods;
 // B4: In annualPay ra màn hình
 cout << "annualPay = $" << annualPay;
 return 0;
}