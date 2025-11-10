#include <iostream>
using namespace std;

int main() {
    int a = 4, b = 3;
    bool hasil;

    hasil = a > b;
    cout << "hasil a > b adalah " << hasil << endl;

    hasil = a < b;
    cout << "hasil a < b adalah " << hasil << endl;

    hasil = a >= b;
    cout << "hasil a >= b adalah " << hasil << endl;

    hasil = a <= b; 
    cout << "hasil a <= b adalah " << hasil << endl;

    hasil = a == b;
    cout << "hasil a == b adalah " << hasil << endl;

    hasil = a != b;
    cout << "hasil a != b adalah " << hasil << endl;
}