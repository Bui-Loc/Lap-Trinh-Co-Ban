#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(static_cast<unsigned int>(time(0)));
    int soBiMat = rand() % 100 + 1;
    int doan, soLanDoan = 0;

    // Lap lai cho den khi doan dung soBiMat
    do {
        cout << "Nhap so ban doan (1 - 100): ";
        cin >> doan;
        soLanDoan++;
        if (doan > soBiMat) {
            cout << "Rat cao, hay thu lai!\n";
        } else if (doan < soBiMat) {
            cout << "Rat thap, hay thu lai!\n";
        } else {
            cout << "Chinh xac! So lan doan: " << soLanDoan << endl;
        }
    } while (doan != soBiMat);
}
