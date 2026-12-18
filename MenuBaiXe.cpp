#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int menu, loaixe, h;
    double dongia = 0, tongtien;

    // menu bai xe
    cout << "+--------------------------------------+" << endl;
    cout << "|             MENU BAI XE              |" << endl;
    cout << "+--------------------------------------+" << endl;
    cout << "|  1. Tinh phi gui xe                  |" << endl;
    cout << "|  0. Thoat chuong trinh               |" << endl;
    cout << "+--------------------------------------+" << endl;

    cout << "Nhap lua chon: ";
    cin >> menu;

    switch (menu) {
        case 0:
            cout << "Thoat chuong trinh!";
            break;

        case 1:
            // menu tinh phi gui xe
            cout << "\n+--------------------------------------+" << endl;
            cout << "|             LOAI XE                  |" << endl;
            cout << "+--------------------------------------+" << endl;
            cout << "|  1. Xe may       - 5000 dong/gio     |" << endl;
            cout << "|  2. O to         - 15000 dong/gio    |" << endl;
            cout << "+--------------------------------------+" << endl;

            cout << "Nhap loai xe: ";
            cin >> loaixe;

            switch (loaixe) {
                case 1:
                    dongia = 5000;
                    break;

                case 2:
                    dongia = 15000;
                    break;

                default:
                    cout << "Loai xe khong hop le!";
                    return 0;
            }

            cout << "Nhap so gio gui xe (1-24): ";
            cin >> h;

            if (h >= 1 && h <= 24) {
                tongtien = h * dongia;

                if (h >= 8) {
                    tongtien = tongtien * 0.9;
                    cout << "Ban duoc giam 10%!" << endl;
                }
                else {
                    cout << "Khong du dieu kien giam gia!" << endl;
                }

                cout << fixed << setprecision(0);
                cout << "\n+----------------------------------------+" << endl;
                cout << "|             KET QUA                    |" << endl;
                cout << "+----------------------------------------+" << endl;

                if (loaixe == 1)
                    cout << "| Loai xe: Xe may                        |" << endl;
                else
                    cout << "| Loai xe: O to                          |" << endl;

                cout << "| So gio gui: " << h << " gio" << endl;
                cout << "| Tong tien: " << tongtien << " dong" << endl;
                cout << "+----------------------------------------+" << endl;
            }
            else {
                cout << "So gio khong hop le! Khong tinh phi.";
            }
            break;

        default:
            cout << "Menu khong hop le!";
    }

    return 0;
}
