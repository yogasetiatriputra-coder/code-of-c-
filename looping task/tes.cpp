#include <iostream>
using namespace std;

int main() {
int total_menit;
cout << "Masukkan jumlah total menit: ";
cin >> total_menit;
for (int menit = 0; menit < total_menit; ++menit) {
    int jam = menit / 60;
    int sisa_menit = menit % 60;
    printf("%02d:%02d\n", jam, sisa_menit);
}

}