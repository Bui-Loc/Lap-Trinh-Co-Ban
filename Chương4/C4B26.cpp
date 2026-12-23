#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    string ten, moTa;

    // Buoc 1: Nhap ten va cau mo ta ban than (dung getline de lay ca khoang trang)
    cout << "Enter your name: ";
    getline(cin, ten);

    cout << "Describe yourself: ";
    getline(cin, moTa);

    // Buoc 2: Mo tep index.html de ghi du lieu dau ra
    ofstream outFile("index.html");

    // Buoc 3: Kiem tra xem tep co mo/tao duoc hay khong
    if (!outFile) {
        cout << "Khong tao duoc tep index.html\n";
    } else {
        // Buoc 4: Ghi noi dung HTML dung cau truc va thu le theo mau de bai
        outFile << "<html>\n"
                << "<head>\n"
                << "</head>\n"
                << "<body>\n"
                << "    <center>\n"
                << "        <h1>" << ten << "</h1>\n"
                << "    </center>\n"
                << "    <hr />\n"
                << "    " << moTa << "\n"
                << "    <hr />\n"
                << "</body>\n"
                << "</html>\n";

        // Buoc 5: Dong tep va thong bao hoan tat
        outFile.close();
        cout << "Da tao tep index.html\n";
    }
}
