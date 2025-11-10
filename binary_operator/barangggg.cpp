#include <iostream>
using namespace std;

int main() {
    string list_barang[5] = {"sabun", "shamppo", "pasta gigi", "susu", "beras"};
    int harga[5] = {5000, 10000, 10000, 20000, 50000};

    cout << "=== Daftar Barang ===" << endl;
    for (int i = 0; i < 5; i++) {
        cout << i << ". " << list_barang[i] << " - Rp " << harga[i] << endl;
    }

    cout << "Masukkan 3 id barang yang ingin dibeli : ";
    int id1, id2, id3;
    cin >> id1 >> id2 >> id3;

    int total = harga[id1] + harga[id2] + harga[id3];
    cout << "Total harga yang harus dibayar : " << total << endl;

    // Logika diskon
    if (total > 50000) {
        cout << "Anda mendapatkan diskon 10%" << endl;
        total = total - (total * 10 / 100);

        if (total > 70000) {
            cout << "Anda mendapatkan diskon tambahan 20%" << endl;
            total = total - (total * 20 / 100);
        } 
        else if (total > 80000) {
            cout << "Anda mendapatkan diskon tambahan 30%" << endl;
            total = total - (total * 30 / 100);
        } 
        else {
            cout << "Tidak ada diskon tambahan" << endl;
        }
    } 
    else {
        cout << "Tidak mendapatkan diskon" << endl;
    }

    cout << "Total yang harus dibayar setelah diskon : " << total << endl;
    return 0;
}