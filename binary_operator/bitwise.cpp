#include <iostream>
using namespace std;

int main() {
    int a = 6 , b = 3, hasil;

    hasil = a & b;
    cout << "Hasil a & b = " << hasil << endl;

    hasil = a | b;
    cout << "Hasil a | b = " << hasil << endl;

    hasil = a ^ b;
    cout << "Hasil a ^ b = " << hasil << endl;

    hasil = ~a;
    cout << "Hasil ~a = " << hasil << endl;

    hasil = a << 1;
    cout << "Hasil a << 1 = " << hasil << endl;

    hasil = a >> 1;
    cout << "Hasil a >> 1 = " << hasil << endl;

    return 0;
}