/*
 String - Kiểu chuỗi: Lưu trữ nhiều ký tự (char).Giá trị của kiểu chuỗi phải đặt trong dấu nháy đôi "". 
 Ví dụ: "CNTT 20-04"; "HTML"
*/
// Muốn sử dụng kiểu string thì phải sử dụng thư viện string
#include <iostream>
#include <string>
using namespace std;
int main()
{
    //Khai báo biến và gán giá trị string
    string s1 = "xin chao";
    string s2 ("C++");
    string s3 = {'H','T','M','L'};
    return 0;
    //Phép nối chuỗi
    string s4 + s1 + ' ' + s2;
    cout<<s4;
}