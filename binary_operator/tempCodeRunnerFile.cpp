#include <iostream>
using namespace std;

int main() {
    int nilai;
    cout << "Masukkan nilai: ";
    cin >> nilai;

    if (nilai % 2 == 0) {
        cout << "Nilai " << nilai << " adalah bilangan genap." << endl;
    } else {
        cout << "Nilai " << nilai << " adalah bilangan ganjil." << endl;
    }
}