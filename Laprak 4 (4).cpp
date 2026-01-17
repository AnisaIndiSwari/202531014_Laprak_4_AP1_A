#include <iostream>
using namespace std;

int main() {
    int harga;
    int jumlahBarang = 0;
    int total = 0;

    while (true) {
        cout << "Masukkan harga barang (0 untuk selesai): ";
        cin >> harga;

        if (harga == 0)
            break;

        total += harga;
        jumlahBarang++;
    }

    int diskon = 0;
    if (total >= 100000) {
        diskon = total * 0.10;
    }

    cout << "\nJumlah barang: " << jumlahBarang << endl;
    cout << "Total sebelum diskon: " << total << endl;
    cout << "Diskon: " << diskon << endl;
    cout << "Total bayar: " << total - diskon << endl;

    return 0;
}

