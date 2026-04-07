#include <iostream>
using namespace std;

int main() {
    int angka[5];

    // Input 5 angka
    cout << "Masukkan 5 angka: ";
    for(int i = 0; i < 5; i++) {
        cin >> angka[i];
    }

    // Output angka yang sudah dibalik
    cout << "Output: ";
    for(int i = 4; i >= 0; i--) {
        cout << angka[i] << " ";
    }

    return 0;
}