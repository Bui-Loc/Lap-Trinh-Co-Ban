#include <iostream>
using namespace std;
int main() 
{
/*
Phân tích bài toán cần làm rõ
-Input là gì?
-Output là gì?
-Process các bước thực hiện?

 Input: Dung tích bình xăng = 15 gallon, quãng đường đi được = 375 dặm
 Output: Số dặm trên mỗi gallon (mpg)
 Process:
//   B1: Khai báo biến gallon, quangDuong, mpg
 double gallon, quangDuong, mpg;
//   B2: Gán giá trị cho gallon và quangDuong
 gallon = 15.0;
 quangDuong = 375.0;
//   B3: Tính số dặm trên mỗi gallon
 mpg = quangDuong / gallon;
//   B4: In kết quả mpg ra màn hình
 cout << "So dam tren moi gallon = " << mpg;
*/
 // B1: Khai báo biến gallon, quangDuong, mpg
 double gallon, quangDuong, mpg;
 // B2: Gán giá trị cho gallon và quangDuong
 gallon = 15.0;
 quangDuong = 375.0;
 // B3: Tính số dặm trên mỗi gallon
 mpg = quangDuong / gallon;
 // B4: In kết quả mpg ra màn hình
 cout << "So dam tren moi gallon = " << mpg;
 return 0;
}