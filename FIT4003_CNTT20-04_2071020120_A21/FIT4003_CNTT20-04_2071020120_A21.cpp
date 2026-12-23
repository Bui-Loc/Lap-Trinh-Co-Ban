/*
 * Ho ten: Bui Van Loc
 * MSSV: 2071020120
 * Lop: CNTT 20-04
 * Bai danh gia: A2.1 - FIT4003 (Lap trinh co ban)
 * Mo ta: Doc du lieu su dung may phong thuc hanh tu tep sudung.txt,
 *        kiem tra tinh hop le tung dong, tinh ty le tai, phan loai
 *        trang thai theo muc do uu tien va xuat bao cao ra ketqua.txt.
 */

#include <iostream>
#include <fstream>
#include <sstream>
#include <iomanip>
#include <string>
#include <limits>

using namespace std;

int main()
{
    const double MAX_GIO = 84.0;
    const int MAX_LOI = 50;
    const int NGUONG_BAO_TRI = 5;
    const double NGUONG_IT_DUNG = 10.0;
    const double H_MIN = 20.0;
    const double H_MAX = 80.0;

    // 1. Nhap va kiem tra nguong tai cao H tu ban phim
    double H = 0.0;
    bool hopLeH = false;
    while (!hopLeH)
    {
        cout << "Nhap nguong tai cao H (20 <= H <= 80): ";
        if (cin >> H && H >= H_MIN && H <= H_MAX)
        {
            hopLeH = true;
        }
        else
        {
            cout << "Gia tri H khong hop le! Vui long nhap so thuc trong [20, 80]." << endl;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
    }

    // 2. Mo tep sudung.txt de doc va ketqua.txt de ghi
    ifstream tepVao("sudung.txt");
    ofstream tepRa("ketqua.txt");

    if (!tepVao.is_open())
    {
        cout << "Loi: Khong the mo tep sudung.txt!" << endl;
    }
    else if (!tepRa.is_open())
    {
        cout << "Loi: Khong the tao tep ketqua.txt!" << endl;
        tepVao.close();
    }
    else
    {
        int soDongHopLe = 0;
        int soDongLoi = 0;
        double tongGio = 0.0;
        int tongSoLoi = 0;

        double maxGio = 0.0;
        double minGio = 0.0;
        string maMax = "";
        string maMin = "";

        int demBaoTri = 0;
        int demTaiCao = 0;
        int demItDung = 0;
        int demBinhThuong = 0;

        string line;
        while (getline(tepVao, line))
        {
            // Bo qua dong rong hoac chi chua khoang trang
            bool chiKhoangTrang = true;
            for (char ch : line)
            {
                if (ch != ' ' && ch != '\t' && ch != '\r')
                {
                    chiKhoangTrang = false;
                    break;
                }
            }
            if (chiKhoangTrang)
            {
                continue;
            }

            istringstream iss(line);
            string maMay;
            double soGio = 0.0;
            int soLoi = 0;
            string duThua;

            bool dongHopLe = false;
            if (iss >> maMay)
            {
                if ((iss >> soGio) && (iss >> soLoi) && !(iss >> duThua))
                {
                    if (soGio >= 0.0 && soGio <= MAX_GIO && soLoi >= 0 && soLoi <= MAX_LOI)
                    {
                        dongHopLe = true;
                    }
                }
            }

            if (!dongHopLe)
            {
                soDongLoi = soDongLoi + 1;
                if (!maMay.empty())
                {
                    tepRa << maMay << " LOI" << endl;
                }
                else
                {
                    tepRa << "LOI" << endl;
                }
            }
            else
            {
                double tyLeTai = (soGio / MAX_GIO) * 100.0;
                string trangThai;

                // Xet trang thai theo dung thu tu uu tien
                if (soLoi >= NGUONG_BAO_TRI)
                {
                    trangThai = "Can bao tri";
                    demBaoTri = demBaoTri + 1;
                }
                else if (soGio >= H)
                {
                    trangThai = "Tai cao";
                    demTaiCao = demTaiCao + 1;
                }
                else if (soGio < NGUONG_IT_DUNG)
                {
                    trangThai = "It dung";
                    demItDung = demItDung + 1;
                }
                else
                {
                    trangThai = "Binh thuong";
                    demBinhThuong = demBinhThuong + 1;
                }

                tongGio = tongGio + soGio;
                tongSoLoi = tongSoLoi + soLoi;

                // Khoi tao max/min tu dong hop le dau tien
                if (soDongHopLe == 0)
                {
                    maxGio = soGio;
                    minGio = soGio;
                    maMax = maMay;
                    maMin = maMay;
                }
                else
                {
                    if (soGio > maxGio)
                    {
                        maxGio = soGio;
                        maMax = maMay;
                    }
                    if (soGio < minGio)
                    {
                        minGio = soGio;
                        maMin = maMay;
                    }
                }

                soDongHopLe = soDongHopLe + 1;

                tepRa << fixed << setprecision(1)
                      << maMay << " | " << soGio << " | " << tyLeTai << "% | " << trangThai << endl;
            }
        }

        tepVao.close();

        // 3. Xuat thong ke tong hop ra man hinh va cuoi tep ketqua.txt
        ostringstream thongKe;
        thongKe << "\n===== THONG KE TONG HOP =====" << endl;
        thongKe << "Nguong tai cao H: " << fixed << setprecision(1) << H << " gio" << endl;
        thongKe << "So dong hop le: " << soDongHopLe << endl;
        thongKe << "So dong loi: " << soDongLoi << endl;

        if (soDongHopLe > 0)
        {
            double tbGio = tongGio / soDongHopLe;
            thongKe << fixed << setprecision(2);
            thongKe << "Tong so gio su dung: " << tongGio << " gio" << endl;
            thongKe << "Trung binh so gio moi may: " << tbGio << " gio" << endl;
            thongKe << "Tong so lan bao loi: " << tongSoLoi << endl;
            thongKe << fixed << setprecision(1);
            thongKe << "May dung nhieu nhat: " << maMax << " (" << maxGio << " gio)" << endl;
            thongKe << "May dung it nhat: " << maMin << " (" << minGio << " gio)" << endl;
        }
        else
        {
            thongKe << "Tong so gio su dung: 0.00 gio" << endl;
            thongKe << "Tong so lan bao loi: 0" << endl;
            thongKe << "Khong co du lieu hop le de tinh trung binh va min/max." << endl;
        }

        thongKe << "So may theo trang thai:" << endl;
        thongKe << "  - Can bao tri: " << demBaoTri << endl;
        thongKe << "  - Tai cao: " << demTaiCao << endl;
        thongKe << "  - It dung: " << demItDung << endl;
        thongKe << "  - Binh thuong: " << demBinhThuong << endl;

        string chuoiThongKe = thongKe.str();
        cout << chuoiThongKe;
        tepRa << chuoiThongKe;

        tepRa.close();
        cout << "Da ghi ket qua vao tep ketqua.txt." << endl;
    }
}
