#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream inFile("People.txt");
    if (!inFile) {
        cout << "Khong mo duoc tep People.txt\n";
    } else {
        int danSo;
        int nam = 1900;
        cout << "TANG TRUONG DAN SO PRAIRIEVILLE\n";
        cout << "(Moi ky tu * dai dien cho 1.000 nguoi)\n";

        // Ban dau: nam = 1900 | Buoc nhay: +20 | Dieu kien: nam <= 2000 va con du lieu
        while (inFile >> danSo && nam <= 2000) {
            cout << nam << " ";
            int soSao = danSo / 1000;
            for (int i = 0; i < soSao; i++) {
                cout << "*";
            }
            cout << endl;
            nam += 20;
        }
        inFile.close();
    }
}
