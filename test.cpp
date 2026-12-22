#include <iostream>   
using namespace std;
int main() {
//Test so sánh nhỏ hơn hoặc lớn hơn
    double total;
    cin>> total;
    if (total>= 500000){
    cout<<"Miễn Phí"<<endl;}
    if (total< 500000){
    cout<<"Phí vận chuyển"<<endl;}
//Test tìm số lớn nhất và bé nhất
    int a, b, maxValue, minValue;
    cin>> a >> b;
    if (a>b){
        maxValue = a;
        minValue = b;
    }else{
        maxValue = b;
        minValue = a;   
    }
    cout << "Max: " << maxValue << endl;
    cout << "Min: " << minValue << endl;
//Test điểm A B C D
double score = 8.0;
char grade;
if (score >= 8.5) grade = 'A';
else if (score >= 7.0) grade = 'B';
else if (score >= 5.5) grade = 'C';
else grade = 'D';
cout << "Grade: " << grade << endl;
//Test theo dõi Switch
int choice =2;
switch (choice) {
    case 1: cout << "Tra" ; break;
    case 2: cout << "Ca phe" ; break;
    case 3: cout << "Nuoc cam" ; break;
    case 0: cout << "Tam biet" ; break;
    default: cout << "Khong hop le" ;
}

    return 0;
}