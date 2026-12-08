#include <iostream>
using namespace std;
int main()
{
    // Viết trương trình nhập vào lần lượt số tiền
    // mà giang kiếm được trong 2 ngày .Tính số tiền trung bình Giang kiếm được mỗi ngày
    // ====PHÂN TÍCH VẤN ĐỀ====
    // Input: số tiền ngày 1, số tiền ngày 2
    // Output: số tiền trung bình mỗi ngày
    // Process:
    // B1 : Khai báo biến: m1, m2, trungbinh
    int m1, m2;
    double trungbinh;
    // B2 : Nhập giá trị cho m1, m2
    cout << "Nhập số tiền ngày 1: ";
    cin >> m1;
    cout << "Nhập số tiền ngày 2: ";
    cin >> m2;
    // B3 : Tính trung bình
    trungbinh =(double)(m1 + m2) / 2;
    // B4 : Xuất kết quả ra màn hình
    cout << "Số tiền trung bình mỗi ngày là: " << trungbinh << endl;
    return 0;
}