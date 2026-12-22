#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
/*
Input: So tien USD (usd), hang so YEN_PER_DOLLAR = 98.93, EUROS_PER_DOLLAR = 0.74
Output: So tien quy doi sang Yen va Euros dinh dang fixed-point 2 chu so thap phan
Process:
// B1: Khai bao hang so ty gia va bien tien te kieu double
 const double YEN_PER_DOLLAR = 98.93;
 const double EUROS_PER_DOLLAR = 0.74;
 double usd, yen, euros;
// B2: Nhap so USD can doi
 cin >> usd;
// B3: Tinh quy doi sang Yen va Euros
 yen = usd * YEN_PER_DOLLAR;
 euros = usd * EUROS_PER_DOLLAR;
// B4: In ket qua fixed-point 2 chu so thap phan
 cout << fixed << showpoint << setprecision(2);
 cout << "Yen: " << yen << endl;
 cout << "Euros: " << euros << endl;
*/
    // B1: Khai bao hang so ty gia va bien tien te kieu double
    const double YEN_PER_DOLLAR = 98.93;
    const double EUROS_PER_DOLLAR = 0.74;
    double usd, yen, euros;
    // B2: Nhap so USD can doi
    cout << "Nhap so tien USD: $";
    cin >> usd;
    // B3: Tinh quy doi sang Yen va Euros
    yen = usd * YEN_PER_DOLLAR;
    euros = usd * EUROS_PER_DOLLAR;
    // B4: In ket qua fixed-point 2 chu so thap phan
    cout << fixed << showpoint << setprecision(2);
    cout << "Yen: " << yen << endl;
    cout << "Euros: " << euros << endl;
}