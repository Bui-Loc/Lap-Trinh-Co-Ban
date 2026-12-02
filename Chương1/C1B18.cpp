#include <iostream>
using namespace std;
int main() 
{
/*
Phân tích bài toán cần làm rõ
-Input là gì?
-Output là gì?
-Process các bước thực hiện?

 Input: Tổng khách khảo sát = 16500, tỉ lệ mua = 0.15 (15%), tỉ lệ thích vị cam = 0.58 (58%)
 Output: Số khách mua nước tăng lực mỗi tuần và số khách thích vị cam
 Process:
//   B1: Khai báo tongKhaoSat, tyLeMua, tyLeViCam, khachMua, khachViCam
 int tongKhaoSat;
 double tyLeMua, tyLeViCam, khachMua, khachViCam;
//   B2: Gán giá trị cho tongKhaoSat, tyLeMua, tyLeViCam
 tongKhaoSat = 16500;
 tyLeMua = 0.15;
 tyLeViCam = 0.58;
//   B3: Tính số khách mua mỗi tuần và số khách thích vị cam
 khachMua = tongKhaoSat * tyLeMua;
 khachViCam = khachMua * tyLeViCam;
//   B4: In 2 kết quả ra màn hình
 cout << khachMua << " " << khachViCam;
*/
 // B1: Khai báo tongKhaoSat, tyLeMua, tyLeViCam, khachMua, khachViCam
 int tongKhaoSat;
 double tyLeMua, tyLeViCam, khachMua, khachViCam;
 // B2: Gán giá trị cho tongKhaoSat, tyLeMua, tyLeViCam
 tongKhaoSat = 16500;
 tyLeMua = 0.15;
 tyLeViCam = 0.58;
 // B3: Tính số khách mua mỗi tuần và số khách thích vị cam
 khachMua = tongKhaoSat * tyLeMua;
 khachViCam = khachMua * tyLeViCam;
 // B4: In 2 kết quả ra màn hình
 cout << "So khach mua moi tuan: " << khachMua << "\n";
 cout << "So khach thich vi cam: " << khachViCam;
 return 0;
}