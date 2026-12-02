#include <iostream>
using namespace std;
int main() 
{
/*
Phân tích bài toán cần làm rõ
-Input là gì?
-Output là gì?
-Process các bước thực hiện?

 Input: Chi phí bo mạch = 14.95 đô, tỉ lệ lợi nhuận = 0.35 (35%)
 Output: Giá bán của bo mạch
 Process:
//   B1: Khai báo biến chiPhi, tyLeLoiNhuan, giaBan
 double chiPhi, tyLeLoiNhuan, giaBan;
//   B2: Gán giá trị cho chiPhi và tyLeLoiNhuan
 chiPhi = 14.95;
 tyLeLoiNhuan = 0.35;
//   B3: Tính giá bán bo mạch
 giaBan = chiPhi + (chiPhi * tyLeLoiNhuan);
//   B4: In giaBan ra màn hình
 cout << "Gia ban = $" << giaBan;
*/
 // B1: Khai báo biến chiPhi, tyLeLoiNhuan, giaBan
 double chiPhi, tyLeLoiNhuan, giaBan;
 // B2: Gán giá trị cho chiPhi và tyLeLoiNhuan
 chiPhi = 14.95;
 tyLeLoiNhuan = 0.35;
 // B3: Tính giá bán bo mạch
 giaBan = chiPhi + (chiPhi * tyLeLoiNhuan);
 // B4: In giaBan ra màn hình
 cout << "Gia ban = $" << giaBan;
 return 0;
}