#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main()
{
/*
Input: Tien goc (principal), lai suat phan tram (ratePct), so lan tinh lai gop trong nam (T)
Output: Bao cao lai suat, so lan gop, tien goc, tien lai, tong so du trong tai khoan
Process:
// B1: Khai bao bien tien goc, lai suat, so lan gop, tien lai, tong tien kieu double va int
 double principal, ratePct, rate, interest, amount;
 int T;
// B2: Nhap tien goc, lai suat (%) va so lan gop T
 cin >> principal >> ratePct >> T;
// B3: Quy doi lai suat va tinh so du cuoi ky, tien lai
 rate = ratePct / 100.0;
 amount = principal * pow(1.0 + rate / T, T);
 interest = amount - principal;
// B4: In bao cao dinh dang
 cout << fixed << showpoint << setprecision(2);
 cout << "Interest Rate: " << setprecision(2) << ratePct << "%" << endl;
 cout << "Times Compounded: " << T << endl;
 cout << "Principal: $" << setprecision(2) << principal << endl;
 cout << "Interest: $" << interest << endl;
 cout << "Amount in Savings: $" << amount << endl;
*/
    // B1: Khai bao bien tien goc, lai suat, so lan gop, tien lai, tong tien kieu double va int
    double principal, ratePct, rate, interest, amount;
    int T;
    // B2: Nhap tien goc, lai suat (%) va so lan gop T
    cout << "Nhap tien goc: $";
    cin >> principal;
    cout << "Nhap lai suat (%): ";
    cin >> ratePct;
    cout << "Nhap so lan tinh lai gop trong nam: ";
    cin >> T;
    // B3: Quy doi lai suat va tinh so du cuoi ky, tien lai
    rate = ratePct / 100.0;
    amount = principal * pow(1.0 + rate / T, T);
    interest = amount - principal;
    // B4: In bao cao dinh dang
    cout << fixed << showpoint << setprecision(2);
    cout << "Interest Rate: " << ratePct << "%" << endl;
    cout << "Times Compounded: " << T << endl;
    cout << "Principal: $" << principal << endl;
    cout << "Interest: $" << interest << endl;
    cout << "Amount in Savings: $" << amount << endl;
}