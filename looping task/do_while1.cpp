#include <iostream>
using namespace std;

int main() {
    char ulangi = 'y';
    int i = 0;
    
     do {
        cout << "Apakah kamun mau mengulang?\n ";
        cout << "Masukkan (y/n): ";
        cin >> ulangi;

     } while (ulangi == 'y');

        i++;

        cout << "perulangan selesai!\n ";
        cout << "Jumlah perulangan: " << i << endl;
    }