#include <iostream>

using namespace std;

/**
 * Kiem tra mot so nguyen co phai so nguyen to hay khong.
 * Tra ve true neu n la so nguyen to, nguoc lai tra ve false.
 */
bool laSoNguyenTo(long long n) {
    if (n < 2) {
        return false;
    }
    if (n == 2) {
        return true;
    }
    if (n % 2 == 0) {
        return false;
    }
    for (long long i = 3; i <= n / i; i += 2) {
        if (n % i == 0) {
            return false;
        }
    }
    return true;
}

int main() {
    long long n;
    cout << "Nhap so nguyen n: ";
    if (!(cin >> n)) {
        cout << "Du lieu nhap khong hop le!" << endl;
        return 1;
    }

    if (laSoNguyenTo(n)) {
        cout << n << " la so nguyen to." << endl;
    } else {
        cout << n << " khong phai la so nguyen to." << endl;
    }

    return 0;
}
