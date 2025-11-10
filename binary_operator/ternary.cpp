#include <iostream>
using namespace std;

int main() {
    int jawaban;

    cout << "Berapakah hasil dari 3+4 ? ";
    cin >> jawaban;

    string hasil = (jawaban == 7) ? "Benar!" : "Salah!";
    cout << hasil << endl;
}