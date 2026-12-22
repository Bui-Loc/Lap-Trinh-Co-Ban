#include <iostream>
#include <string>
using namespace std;

int main()
{
/*
Input: Ten nguoi choi (NAME), tuoi (AGE), ten thanh pho (CITY), ten truong dai hoc (COLLEGE), nghe nghiep (PROFESSION), loai dong vat (ANIMAL), ten thu cung (PETNAME)
Output: Cau chuyen hoan chinh chen thong tin da nhap
Process:
// B1: Khai bao cac bien chuoi va tuoi
 string name, age, city, college, profession, animal, petname;
// B2: Nhap thong tin tu nguoi choi
 getline(cin, name);
 getline(cin, age);
 getline(cin, city);
 getline(cin, college);
 getline(cin, profession);
 getline(cin, animal);
 getline(cin, petname);
// B3: Ghep thong tin vao mau cau chuyen
 string cauChuyen = "There once was a person named " + name + " who lived in " + city +
                    ". At the age of " + age + ", " + name + " went to college at " + college +
                    ". " + name + " graduated and went to work as a " + profession +
                    ". Then, " + name + " adopted a(n) " + animal + " named " + petname +
                    ". They both lived happily ever after!";
// B4: In cau chuyen ra man hinh
 cout << cauChuyen << endl;
*/
    // B1: Khai bao cac bien chuoi va tuoi
    string name, age, city, college, profession, animal, petname;
    // B2: Nhap thong tin tu nguoi choi
    cout << "Nhap ten nguoi choi: ";
    getline(cin, name);
    cout << "Nhap tuoi cua nguoi choi: ";
    getline(cin, age);
    cout << "Nhap ten thanh pho: ";
    getline(cin, city);
    cout << "Nhap ten truong dai hoc: ";
    getline(cin, college);
    cout << "Nhap linh vuc chuyen mon: ";
    getline(cin, profession);
    cout << "Nhap loai dong vat: ";
    getline(cin, animal);
    cout << "Nhap ten thu cung: ";
    getline(cin, petname);
    // B3: Ghep thong tin vao mau cau chuyen
    string cauChuyen = "There once was a person named " + name + " who lived in " + city +
                       ". At the age of " + age + ", " + name + " went to college at " + college +
                       ". " + name + " graduated and went to work as a " + profession +
                       ". Then, " + name + " adopted a(n) " + animal + " named " + petname +
                       ". They both lived happily ever after!";
    // B4: In cau chuyen ra man hinh
    cout << cauChuyen << endl;
}