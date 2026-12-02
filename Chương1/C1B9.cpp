#include <iostream>
using namespace std;
int main() 
{
/*
Phân tích bài toán cần làm rõ
-Input là gì?
-Output là gì?
-Process các bước thực hiện?

 Input: 4 kiểu dữ liệu char, int, float, double
 Output: Kích thước (số byte) của từng kiểu dữ liệu trên bộ nhớ
 Process:
//   B1: Khai báo 4 biến lưu kích thước ktChar, ktInt, ktFloat, ktDouble
 int ktChar, ktInt, ktFloat, ktDouble;
//   B2: Dùng toán tử sizeof() để lấy số byte của từng kiểu
 ktChar = sizeof(char);
 ktInt = sizeof(int);
 ktFloat = sizeof(float);
 ktDouble = sizeof(double);
//   B3: In kích thước 4 kiểu ra màn hình
 cout << ktChar << ktInt << ktFloat << ktDouble;
*/
 // B1: Khai báo 4 biến lưu kích thước ktChar, ktInt, ktFloat, ktDouble
 int ktChar, ktInt, ktFloat, ktDouble;
 // B2: Dùng toán tử sizeof() để lấy số byte của từng kiểu
 ktChar = sizeof(char);
 ktInt = sizeof(int);
 ktFloat = sizeof(float);
 ktDouble = sizeof(double);
 // B3: In kích thước 4 kiểu ra màn hình
 cout << "char: " << ktChar << " byte\n";
 cout << "int: " << ktInt << " byte\n";
 cout << "float: " << ktFloat << " byte\n";
 cout << "double: " << ktDouble << " byte";
 return 0;
}