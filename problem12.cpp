#include <iostream>
using namespace std;

bool identical(const int* a, int** bptr, int size) {
    const int* pa = a;
    const int* pb = *bptr;

    for (int i = 0; i < size; ++i) {
        if (*pa != *pb) return false;
        ++pa;
        ++pb;
    }
    return true;
}

int main() {
    int n;
    cin >> n;

    int a[100], b[100];
    for (int i = 0; i < n; ++i) cin >> a[i];
    for (int i = 0; i < n; ++i) cin >> b[i];

    int* bp = b;

    cout << identical(a, &bp, n) << endl; // 1 yoki 0
    return 0;
}