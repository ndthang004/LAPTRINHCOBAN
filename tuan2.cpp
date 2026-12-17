#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int q;
    float p, S, VAT, T;

    cout << "Nhap q: ";
    cin >> q;

    cout << "Nhap p: ";
    cin >> p;

    if (q < 1 || q > 100 || p < 0) {
        cout << "Du lieu khong hop le!";
        return 0;
    }

    S = q * p;
    VAT = S * 0.08;
    T = S + VAT;

    cout << fixed << setprecision(2);
    cout << "S = " << S << endl;
    cout << "VAT = " << VAT << endl;
    cout << "T = " << T << endl;

    return 0;
}