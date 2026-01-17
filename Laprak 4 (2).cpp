#include <iostream>
using namespace std;

int main() {
    int kode = 7;
    int tebak;
    int menang = false;

    for (int i = 1; i <= 3; i++) {
        cout << "Tebakan ke-" << i << ": ";
        cin >> tebak;

        if (tebak == kode) {
            cout << "Benar!\n";
            menang = true;
            break;
        } else {
            cout << "Salah!\n";
        }
    }

    if (!menang) {
        cout << "Kalah! Angka = 7\n";
    }

    return 0;
}

