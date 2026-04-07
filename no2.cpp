#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Masukkan angka: ";
    cin >> n;

    int kuadrat = n * n;
    int jumlahDigit = 0;

    while (kuadrat > 0) {
        jumlahDigit += kuadrat % 10;
        kuadrat /= 10;
    }

    if (jumlahDigit == n) {
        cout << "ANGKA NEON" << endl;
    } else {
        cout << "BUKAN ANGKA NEON" << endl;
    }

    return 0;
}