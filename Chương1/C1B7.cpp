#include <iostream>
using namespace std;
int main() 
{
/*
Phân tích bài toán cần làm rõ
-Input là gì?
-Output là gì?
-Process các bước thực hiện?

 Input: Tốc độ dâng = 1.5 mm/năm; các mốc thời gian 5, 7, 10 năm
 Output: Số mm nước biển tăng thêm sau 5 năm, 7 năm và 10 năm
 Process:
//   B1: Khai báo biến tocDoDang, sau5Nam, sau7Nam, sau10Nam
 double tocDoDang, sau5Nam, sau7Nam, sau10Nam;
//   B2: Gán giá trị cho tocDoDang
 tocDoDang = 1.5;
//   B3: Tính số mm tăng lên sau 5, 7, 10 năm
 sau5Nam = tocDoDang * 5;
 sau7Nam = tocDoDang * 7;
 sau10Nam = tocDoDang * 10;
//   B4: In 3 kết quả ra màn hình
 cout << sau5Nam << " " << sau7Nam << " " << sau10Nam;
*/
 // B1: Khai báo biến tocDoDang, sau5Nam, sau7Nam, sau10Nam
 double tocDoDang, sau5Nam, sau7Nam, sau10Nam;
 // B2: Gán giá trị cho tocDoDang
 tocDoDang = 1.5;
 // B3: Tính số mm tăng lên sau 5, 7, 10 năm
 sau5Nam = tocDoDang * 5;
 sau7Nam = tocDoDang * 7;
 sau10Nam = tocDoDang * 10;
 // B4: In 3 kết quả ra màn hình
 cout << "Sau 5 nam: " << sau5Nam << " mm\n";
 cout << "Sau 7 nam: " << sau7Nam << " mm\n";
 cout << "Sau 10 nam: " << sau10Nam << " mm";
 return 0;
}