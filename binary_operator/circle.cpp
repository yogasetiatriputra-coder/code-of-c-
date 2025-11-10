#include <iostream>
using namespace std;

int main() {
    float phi, jari_jari, luas, keliling;
    phi = 3.14;

    cout << "Masukkan jari-jari lingkaran : ";
    cin >> jari_jari;

    luas = phi * jari_jari * jari_jari;
    keliling = 2 * phi * jari_jari;

    // output
    cout << "Luas lingkaran adalah : " << luas << endl;
    cout << "Keliling lingkaran adalah : " << keliling << endl;

}