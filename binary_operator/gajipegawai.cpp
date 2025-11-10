#include <iostream>
using namespace std;

int main() {
    cout << "=== PROGRAM PERHITUNGAN GAJI PEGAWAI ===" << endl;

    string nama;
    double gaji_pokok, tunjangan, bonus, gaji_kotor, pajak, gaji_bersih;
    const double TUNJANGAN_RATE = 0.10; // 10% dari gaji pokok
    
    cout << "Masukkan gaji pokok: ";
    cin >> gaji_pokok;

    cout << "Masukkan tunjangan: ";
    cin >> tunjangan;

    cout << "Masukkan bonus: ";
    cin >> bonus;

    gaji_kotor = gaji_pokok + tunjangan + bonus;
    pajak = gaji_kotor * TUNJANGAN_RATE;
    gaji_bersih = gaji_kotor - pajak;
    cout << "Gaji bersih: " << gaji_bersih << endl;

    //output
    cout << fixed;
    cout.precision(2);
    cout << "Gaji Pokok : " << gaji_pokok << endl;
    cout << "Tunjangan  : " << tunjangan << endl;
    







    
}