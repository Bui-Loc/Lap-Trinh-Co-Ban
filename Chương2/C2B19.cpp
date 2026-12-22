#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main()
{
/*
Input: Lai suat hang thang (rate), so lan thanh toan (N), so tien khoan vay (L)
Output: Bao cao khoan vay, lai suat thang, so ky tra, tien tra hang thang, tong tra, tong lai
Process:
// B1: Khai bao bien lai suat, so ky tra, khoan vay va cac gia tri thanh toan
 double rate, payment, amountPaidBack, interestPaid, L, factor;
 int N;
// B2: Nhap lai suat thang (dang thap phan, vi du 0.01 cho 1%), so lan thanh toan N va khoan vay L
 cin >> rate >> N >> L;
// B3: Tinh khoan thanh toan hang thang, tong tien da tra va tien lai
 factor = pow(1.0 + rate, N);
 payment = (rate * factor) / (factor - 1.0) * L;
 amountPaidBack = payment * N;
 interestPaid = amountPaidBack - L;
// B4: In bao cao ra man hinh
 cout << fixed << showpoint << setprecision(2);
 cout << "Loan Amount: $" << L << endl;
 cout << "Monthly Interest Rate: " << setprecision(0) << (rate * 100.0) << "%" << endl;
 cout << "Number of Payments: " << N << endl;
 cout << setprecision(2);
 cout << "Monthly Payment: $" << payment << endl;
 cout << "Amount Paid Back: $" << amountPaidBack << endl;
 cout << "Interest Paid: $" << interestPaid << endl;
*/
    // B1: Khai bao bien lai suat, so ky tra, khoan vay va cac gia tri thanh toan
    double rate, payment, amountPaidBack, interestPaid, L, factor;
    int N;
    // B2: Nhap lai suat thang (dang thap phan, vi du 0.01 cho 1%), so lan thanh toan N va khoan vay L
    cout << "Nhap lai suat hang thang (vi du 0.01 cho 1%): ";
    cin >> rate;
    cout << "Nhap so lan thanh toan: ";
    cin >> N;
    cout << "Nhap so tien khoan vay: $";
    cin >> L;
    // B3: Tinh khoan thanh toan hang thang, tong tien da tra va tien lai
    factor = pow(1.0 + rate, N);
    payment = (rate * factor) / (factor - 1.0) * L;
    amountPaidBack = payment * N;
    interestPaid = amountPaidBack - L;
    // B4: In bao cao ra man hinh
    cout << fixed << showpoint << setprecision(2);
    cout << "Loan Amount: $" << L << endl;
    cout << "Monthly Interest Rate: " << setprecision(0) << (rate * 100.0) << "%" << endl;
    cout << "Number of Payments: " << N << endl;
    cout << setprecision(2);
    cout << "Monthly Payment: $" << payment << endl;
    cout << "Amount Paid Back: $" << amountPaidBack << endl;
    cout << "Interest Paid: $" << interestPaid << endl;
}