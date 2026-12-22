#include <iostream>
using namespace std;

int main()
{
/*
Input: Chieu dai hang (R), khoang trong cum cuoi tru (E), khoang cach giua cac day leo (S) (tinh bang feet)
Output: So luong cay nho trong hang V = (R - 2 * E) / S
Process:
// B1: Khai bao bien R, E, S va V kieu double
 double R, E, S, V;
// B2: Nhap chieu dai hang R, khoang trong cum cuoi E, khoang cach day leo S
 cin >> R >> E >> S;
// B3: Tinh so luong day nho trong hang
 V = (R - 2.0 * E) / S;
// B4: In ket qua ra man hinh
 cout << "So luong cay nho se trong duoc trong hang: " << V << endl;
*/
    // B1: Khai bao bien R, E, S va V kieu double
    double R, E, S, V;
    // B2: Nhap chieu dai hang R, khoang trong cum cuoi E, khoang cach day leo S
    cout << "Nhap chieu dai cua hang (feet): ";
    cin >> R;
    cout << "Nhap khoang khong gian cum cuoi tru (feet): ";
    cin >> E;
    cout << "Nhap khoang cach giua cac day leo (feet): ";
    cin >> S;
    // B3: Tinh so luong day nho trong hang
    V = (R - 2.0 * E) / S;
    // B4: In ket qua ra man hinh
    cout << "So luong cay nho se trong duoc trong hang: " << V << endl;
}