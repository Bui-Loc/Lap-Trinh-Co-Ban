#include <iostream>
using namespace std;
int main() 
{
/*
Phân tích bài toán cần làm rõ
-Input là gì?
-Output là gì?
-Process các bước thực hiện?

 Input: Không có biến đầu vào
 Output: Hình kim cương 7 dòng bằng dấu * (1, 3, 5, 7, 5, 3, 1 dấu *)
 Process:
//   B1: In 4 dòng nửa trên tăng dần từ 1 đến 7 dấu *
 cout << "   *\n  ***\n *****\n*******\n";
//   B2: In 3 dòng nửa dưới giảm dần từ 5 về 1 dấu *
 cout << " *****\n  ***\n   *";
*/
 // B1: In 4 dòng nửa trên tăng dần từ 1 đến 7 dấu *
 cout << "   *\n";
 cout << "  ***\n";
 cout << " *****\n";
 cout << "*******\n";
 // B2: In 3 dòng nửa dưới giảm dần từ 5 về 1 dấu *
 cout << " *****\n";
 cout << "  ***\n";
 cout << "   *";
 return 0;
}