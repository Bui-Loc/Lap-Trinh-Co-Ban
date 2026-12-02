#include <iostream>
using namespace std;
int main() 
{
/*
Phân tích bài toán cần làm rõ
-Input là gì?
-Output là gì?
-Process các bước thực hiện?

 Input: 5 số 28, 32, 37, 24, 33
 Output: Tổng 5 số lưu vào sum và giá trị trung bình của 5 số
 Process:
//   B1: Khai báo 5 biến a, b, c, d, e và biến sum, trungBinh kiểu double
 double a, b, c, d, e, sum, trungBinh;
//   B2: Gán 5 giá trị cho a, b, c, d, e
 a = 28; b = 32; c = 37; d = 24; e = 33;
//   B3: Tính tổng 5 số gán cho sum
 sum = a + b + c + d + e;
//   B4: Tính giá trị trung bình (sum / 5)
 trungBinh = sum / 5;
//   B5: In giá trị trung bình ra màn hình
 cout << "Gia tri trung binh = " << trungBinh;
*/
 // B1: Khai báo 5 biến a, b, c, d, e và biến sum, trungBinh kiểu double
 double a, b, c, d, e, sum, trungBinh;
 // B2: Gán 5 giá trị cho a, b, c, d, e
 a = 28; b = 32; c = 37; d = 24; e = 33;
 // B3: Tính tổng 5 số gán cho sum
 sum = a + b + c + d + e;
 // B4: Tính giá trị trung bình (sum / 5)
 trungBinh = sum / 5;
 // B5: In giá trị trung bình ra màn hình
 cout << "Gia tri trung binh = " << trungBinh;
 return 0;
}