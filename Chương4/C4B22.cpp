#include <iostream>
using namespace std;

int main() {
    int canh;
    do {
        cout << "Nhap do dai canh (1 - 15): ";
        cin >> canh;
    } while (canh < 1 || canh > 15);

    // Ban dau: i = 0 | Buoc nhay: +1 | Dieu kien: i < canh
    for (int i = 0; i < canh; i++) {
        for (int j = 0; j < canh; j++) {
            cout << "X";
        }
        cout << endl;
    }
}
