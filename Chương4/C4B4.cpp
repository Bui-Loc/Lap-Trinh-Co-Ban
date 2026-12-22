#include <iostream>
using namespace std;

int main()
{
/*
Input: Calo dot chay moi phut = 3.6; cac moc thoi gian 5, 10, 15, 20, 25, 30 phut
Output: So calo da dot chay sau moi 5 phut tu 5 den 30 phut
Process:
// B1: Dung vong lap for tu 5 den 30, buoc nhay +5
// B2: In ra so phut va so calo da dot chay (i * 3.6)
*/
    // B1: Dung vong lap for
    //Ban dau: 5
    //Buoc nhay: +5
    //Dieu kien: <= 30
    for (int i = 5; i <= 30; i = i + 5)
    {
        // B2: In ket qua ra man hinh
        cout << i << " phut: " << i * 3.6 << " calo" << endl;
    }
    return 0;
}
