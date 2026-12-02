#include <iostream>
using namespace std;
int main() 
{
/*
Phân tích bài toán cần làm rõ
-Input là gì?
-Output là gì?
-Process các bước thực hiện?

 Input: 1 mẫu đất = 43560 feet vuông, diện tích khu đất = 391876 feet vuông
 Output: Số mẫu đất của khu đất
 Process:
//   B1: Khai báo biến motMauDat, dienTich, soMauDat
 double motMauDat, dienTich, soMauDat;
//   B2: Gán giá trị cho motMauDat và dienTich
 motMauDat = 43560.0;
 dienTich = 391876.0;
//   B3: Tính số mẫu đất
 soMauDat = dienTich / motMauDat;
//   B4: In soMauDat ra màn hình
 cout << "So mau dat = " << soMauDat;
*/
 // B1: Khai báo biến motMauDat, dienTich, soMauDat
 double motMauDat, dienTich, soMauDat;
 // B2: Gán giá trị cho motMauDat và dienTich
 motMauDat = 43560.0;
 dienTich = 391876.0;
 // B3: Tính số mẫu đất
 soMauDat = dienTich / motMauDat;
 // B4: In soMauDat ra màn hình
 cout << "So mau dat = " << soMauDat;
 return 0;
}