#include <iostream>
#include <string>
using namespace std;

int main() {
    cout << "Hinh 1\n";
    string h1 = "";
    // Ban dau: i = 1 | Buoc nhay: +1 | Dieu kien: i <= 4
    for (int i = 1; i <= 4; i++) {
        h1 += "+";
        cout << h1 << endl;
    }

    cout << "\nHinh 2\n";
    string h2 = "+++++";
    // Ban dau: i = 4 | Buoc nhay: -1 | Dieu kien: i >= 1
    for (int i = 4; i >= 1; i--) {
        h2.pop_back();
        cout << h2 << endl;
    }
}
