#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    cout << "Do C\tDo F\n";
    cout << fixed << setprecision(1);

    // Ban dau: c = 0 | Buoc nhay: +1 | Dieu kien: c <= 20
    for (int c = 0; c <= 20; c++) {
        double f = 9.0 / 5.0 * c + 32.0;
        cout << c << "\t" << f << endl;
    }
}
