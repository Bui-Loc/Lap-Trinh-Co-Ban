#include <iostream>
using namespace std;
int main() 
{
/*
Phân tích bài toán cần làm rõ
-Input là gì?
-Output là gì?
-Process các bước thực hiện?

 Input: Nhiệt độ tháng 7 tại New York = 85, Denver = 88, Phoenix = 106; mức tăng = 0.02 (2%)
 Output: Nhiệt độ trung bình tháng 7 mới của 3 thành phố
 Process:
//   B1: Khai báo biến ny, denver, phoenix, mucTang, nyMoi, denverMoi, phoenixMoi
 double ny, denver, phoenix, mucTang, nyMoi, denverMoi, phoenixMoi;
//   B2: Gán nhiệt độ ban đầu và mức tăng 0.02
 ny = 85.0; denver = 88.0; phoenix = 106.0; mucTang = 0.02;
//   B3: Tính nhiệt độ mới của từng thành phố
 nyMoi = ny * (1 + mucTang);
 denverMoi = denver * (1 + mucTang);
 phoenixMoi = phoenix * (1 + mucTang);
//   B4: In nhiệt độ mới của 3 thành phố ra màn hình
 cout << nyMoi << " " << denverMoi << " " << phoenixMoi;
*/
 // B1: Khai báo biến ny, denver, phoenix, mucTang, nyMoi, denverMoi, phoenixMoi
 double ny, denver, phoenix, mucTang, nyMoi, denverMoi, phoenixMoi;
 // B2: Gán nhiệt độ ban đầu và mức tăng 0.02
 ny = 85.0;
 denver = 88.0;
 phoenix = 106.0;
 mucTang = 0.02;
 // B3: Tính nhiệt độ mới của từng thành phố
 nyMoi = ny * (1 + mucTang);
 denverMoi = denver * (1 + mucTang);
 phoenixMoi = phoenix * (1 + mucTang);
 // B4: In nhiệt độ mới của 3 thành phố ra màn hình
 cout << "New York moi: " << nyMoi << " do F\n";
 cout << "Denver moi: " << denverMoi << " do F\n";
 cout << "Phoenix moi: " << phoenixMoi << " do F";
 return 0;
}