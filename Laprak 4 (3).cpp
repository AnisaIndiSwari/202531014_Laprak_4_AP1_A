#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Masukkan jumlah mahasiswa: ";
    cin >> n;

    int hadir = 0, tidakHadir = 0;
    int data;

    for (int i = 1; i <= n; i++) {
        cout << "Mahasiswa ke-" << i << " (1=hadir, 0=tidak): ";
        cin >> data;

        if (data == 1)
            hadir++;
        else
            tidakHadir++;
    }

    int persen = hadir * 100 /n;

    cout << "\nJumlah hadir: " << hadir << endl;
    cout << "Jumlah tidak hadir: " << tidakHadir << endl;
    cout << "Persentase hadir: " << persen << "%" << endl;

    return 0;
}

