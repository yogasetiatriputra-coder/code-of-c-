#include <iostream>
using namespace std;

int main() {
    int i, n;
    float nilai, rata, jml = 0, kali = 1;
    cout << "Masukkan banyaknya data nilai = ";
    cin >> n;

    for (i=1; i<=n; i++) {
        cout << "Input Nilai " << i << " = ";
        cin >> nilai;
        jml += nilai;
        kali *= nilai;
        rata = jml/n;

        cout << "Total Nilai = " << jml << endl;
        cout << "Total perkalian Nilai = " << kali << endl;
        cout << "Rata-rata Nilai = " << rata << endl;
    }
}