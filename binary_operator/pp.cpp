#include <iostream>
using namespace std;

int main() {
    double panjang, lebar, luas, keliling;

    cout << "Masukkan panjang persegi panjang: ";
    cin >> panjang;

    cout << "Masukkan lebar persegi panjang: ";
    cin >> lebar;12

    luas = panjang * lebar;
    keliling = 2 * (panjang + lebar);
    cout << "Luas persegi panjang adalah: " << luas << endl;
    cout << "Keliling persegi panjang adalah: " << keliling << endl;
    
}