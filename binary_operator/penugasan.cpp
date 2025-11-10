#include <iostream>
using namespace std;

int main() {
    int a = 5, b = 10;

    b += a; //pengisian dan penambahan 
    cout << "hasil b += a adalah " << b << endl;

    a=5, b=10; //pengisian dan pengurangan
    b -= a;
    cout << "hasil b -= a adalah " << b <<endl;

    a=5, b=10; //pengisian dan perkalian
    b *= a;
    cout << "hasil b *= a adalah " << b << endl;

    a=5, b=10; //pengisian dan pembagian
    b /= a;
    cout << "hasil b /= a adalah " << b << endl;

    a=5, b=10; //pengisian dan modulus
    b %= a;
    cout << "hasil b %= a adalah " << b << endl;
}