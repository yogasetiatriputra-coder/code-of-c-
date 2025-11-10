#include <iostream>
using namespace std;

int main() {
    int i, n;

    cout << "masukkan jumlah total menit = ";
    cin >> n;

    for (i=0; i<=n; i++) {
        int jam = i / 60;
        int menit = i % 60;

        if (menit < 10) {
            cout << jam << ":0" << menit << endl;
        } else {
            cout << jam << ":" << menit << endl;
        }

        if(menit < 10) {
            cout << jam << ":0" << menit << endl;
        } else {
            cout << jam << ":" << menit << endl;
        }
    }
}