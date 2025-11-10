#include <iostream>
using namespace std;

int main() {
    int a = 1;
    int b = 0;
    bool hasil;

    cout << "a = " << a << endl;
    cout << "b = " << b << endl;

    hasil = (a && b);
    cout << "a && b = " << hasil << endl;

    hasil = (a || b);
    cout << "a || b = " << hasil << endl;

    hasil = !a;
    cout << "!a = " << hasil << endl;
}