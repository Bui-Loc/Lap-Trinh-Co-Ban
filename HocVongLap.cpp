#include<iostream>
using namespace std;
int main(){
    /*
    Vòng lặp trong lập trình để thực hiện các câu lệnh lặp theo điều kiện.
    Có 3 loại vòng lặp:
    //1. for: biết trước số lần lặp
    //2. while:lặp theo điều kiện
    //3. do-while:thực hiện 1 lần sau đó
    //mới kiểm tra điều kiện lặp
    */
    // int sum = 0;
    // for(int i = 1;i <= 5;i++){
    //  sum = sum + i;
    // }
    // cout<<sum;
    // int sum = 0, i = 1;
    // while (i <= 5)
    // {
    //     sum = sum + i;
    //     i++;
    // }
    // cout<<sum;
    //3. do-while:giống while nhưng luôn luôn chạy khối lệnh 1 lần sau đó mới check điều kiện
    // int sum = 0, i = 1;
    // do
    // {
    //     sum = sum + i;
    //    i++;
    // } while (i<=5);
    // cout<<sum;
    //4. Vòng lặp vô hạn
    // for (;true;)
    // {
    //     cout<<"vong lap vo han voi for!"<<endl;
    // }
    // while (true)
    // {
    //     cout<<"vong lap vo han voi while!"<<endl;
    // }
    // do
    // {
    //     cout<<"vong lap vo han voi do-while!"<<endl;
    // } while (true);
    //Bài tập: In ra màn hình 5 điều Bác Hồ dạy 30 lần.
// for (int i = 0; i <= 30; i++)
// {
//     cout<<"=======Lan"<< i <<"======\n";
//     cout<<"Đieu 1.Yeu to quoc yeu dong bao"<<endl;
//     cout<<"Đieu 2.Hoc tap tot lao dong tot"<<endl;  
//     cout<<"Đieu 3.Doan ket tot ky luat tot"<<endl;
//     cout<<"Đieu 4.Giu gin ve sinh that tot"<<endl;
//     cout<<"Đieu 5.Khiem ton that tha dung cam"<<endl;
// }
//5.Từ khóa sử dụng trong vòng lặp
//5.1 break: thoát khỏi vòng lặp
for (int i = 1; i <= 5; i++){
    if (i == 3)
break;//thoát khỏi vòng lặp
    cout<<i<<" ";
}
//5.2 continue:tiếp tục vòng lặp
for (int i = 1; i <= 5; i++){
    if (i == 3)
continue;//
    cout<<i<<" ";
}
//6. Vòng lặp lồng nhau
for (int i = 0; i < 5; i++)
{
    for (int j = 0; j < 5; j++)
    {
        cout << "X";
    }
    cout << "\n";
}
//VÍ DỤ :Bài 4 chương 4
//Ban đầu:5
//Bước nhảy:+5
//Điều kiện: <= 30
for (int  i = 5; i <= 30;i = i + 5)
{
    cout<<i<<"phut:  "<<i * 3.6<<"calo"<<endl
}

    return 0;
}