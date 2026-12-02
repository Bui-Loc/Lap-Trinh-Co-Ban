#include <iostream>
using namespace std;
int main() 
{
/*
Phân tích bài toán cần làm rõ
-Input là gì?
-Output là gì?
-Process các bước thực hiện?

 Input: Bình xăng = 20 gallon; trong thành phố = 23.5 dặm/gallon; cao tốc = 28.9 dặm/gallon
 Output: Quãng đường đi được với 1 bình xăng trong thành phố và trên cao tốc
 Process:
//   B1: Khai báo biến binhXang, mpgThanhPho, mpgCaoToc, qdThanhPho, qdCaoToc
 double binhXang, mpgThanhPho, mpgCaoToc, qdThanhPho, qdCaoToc;
//   B2: Gán giá trị cho binhXang, mpgThanhPho, mpgCaoToc
 binhXang = 20.0;
 mpgThanhPho = 23.5;
 mpgCaoToc = 28.9;
//   B3: Tính quãng đường trong thành phố và trên cao tốc
 qdThanhPho = binhXang * mpgThanhPho;
 qdCaoToc = binhXang * mpgCaoToc;
//   B4: In 2 kết quả quãng đường ra màn hình
 cout << qdThanhPho << " " << qdCaoToc;
*/
 // B1: Khai báo biến binhXang, mpgThanhPho, mpgCaoToc, qdThanhPho, qdCaoToc
 double binhXang, mpgThanhPho, mpgCaoToc, qdThanhPho, qdCaoToc;
 // B2: Gán giá trị cho binhXang, mpgThanhPho, mpgCaoToc
 binhXang = 20.0;
 mpgThanhPho = 23.5;
 mpgCaoToc = 28.9;
 // B3: Tính quãng đường trong thành phố và trên cao tốc
 qdThanhPho = binhXang * mpgThanhPho;
 qdCaoToc = binhXang * mpgCaoToc;
 // B4: In 2 kết quả quãng đường ra màn hình
 cout << "Quang duong trong thanh pho: " << qdThanhPho << " dam\n";
 cout << "Quang duong tren cao toc: " << qdCaoToc << " dam";
 return 0;
}