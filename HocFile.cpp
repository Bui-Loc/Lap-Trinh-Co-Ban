/*
File chia thành 2 loại tương ứng với 2 stream xử lý file:
1.Nhị phân: ảnh,audio,...binary stream
2.Văn Bản: .txt, .data,...Text stream
Trong C++ sử dụng thư viện <fstream>:
- ifstream; //chỉ đọc file
- ofstream; //chỉ ghi file
- fstream; //cả đọc và ghi file (*)
//Quy trình xử lý file luôn luôn có 3 bước:
B1.Mở file:url của file, mode
mode:
   -app (append): chèn data vào cuối file
   -ate (at end): đặt con trỏ chuột vào cuối file
   -in (input): mở file để đọc
   -out (output): mở file để đọc
   -trunc (truncate): xóa tất cả data và mở
   B2: Đọc/ghi dữ liệu
   B3:Đóng file
*/
#include <iostream>
#include <fstream>
#include <string>
#include <sstream>
using namespace std;
int main() {
    fstream data_file;
    string line;
    cout<<"========================READ FILE========================\n";
    //B1. Mở file
    data_file.open("Data.txt",ios::in);
    //B2.Đọc file
    while (!data_file.eof())
    {
        // Đọc dữ liệu từng dòng gán vào biến line
        getline(data_file, line);
        //Tách dữ liệu trong dòng
         stringstream ss(line);
        string hoTen, lop, diemTB;
        if(getline(ss, hoTen, ';') &&
        getline(ss, lop,';') &&
        getline(ss, diemTB)&&
       stod(diemTB) >= 5
    ){
            cout<<"Thong tin sinh vien: "<<endl;
            cout<<"Ho ten: "<<hoTen<<endl;
            cout<<"Lop: "<<lop<<endl;
            cout<<"Diem TB: "<<diemTB<<endl;
        }
    }
    //B3.Đóng file
    data_file.close();

    //============GHI FILE===========
    cout<<"==========WRITE FILE==========="<<endl;
    //B1. Mở file
    data_file.open("Data.txt", ios::out | ios::app);
    //B2. Ghi file
    string newLine = "Nguyen Ai Quoc;CNTT 20-01;10.0";
    data_file<<"\n"<<newLine;
    //B3. Đóng file
    data_file.close();
    return 0;
}