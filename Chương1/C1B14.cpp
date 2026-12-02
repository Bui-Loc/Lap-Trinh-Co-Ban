#include <iostream>
using namespace std;
int main() 
{
/*
Phân tích bài toán cần làm rõ
-Input là gì?
-Output là gì?
-Process các bước thực hiện?

 Input: Tên, địa chỉ (quận, thành phố, ZIP code), số điện thoại, chuyên ngành
 Output: Hiển thị 4 thông tin trên 4 dòng bằng duy nhất 1 câu lệnh cout
 Process:
//   B1: Sử dụng duy nhất 1 lệnh cout nối 4 chuỗi thông tin bằng toán tử <<
//   B2: Dùng ký tự '\n' để xuống dòng sau mỗi thông tin
 cout << "Ten: ...\nDia chi: ...\nSDT: ...\nChuyen nganh: ...";
*/
 // B1 & B2: Dùng duy nhất 1 lệnh cout và ký tự '\n' để in 4 thông tin trên 4 dòng
 cout << "Ten: Nguyen Van A\n"
      << "Dia chi: Quan Ha Dong, Thanh pho Ha Noi, 100000\n"
      << "SDT: 0912345678\n"
      << "Chuyen nganh: Cong nghe thong tin";
 return 0;
}