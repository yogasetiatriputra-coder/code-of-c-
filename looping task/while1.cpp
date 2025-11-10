#include <iostream>
using namespace std;

int main() {
    char ulangi = 'y';
    int i = 0;

    while (ulangi == 'y') {
        cout << "Apakah kamun mau mengulang?\n ";
        cout << "Masukkan (y/n): ";
        cin >> ulangi;

        i++;

        cout << "perulangan selesai!\n ";
        cout << "Jumlah perulangan: " << i << endl;
    }
}