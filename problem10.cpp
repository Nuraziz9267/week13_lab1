#include <iostream>
using namespace std;

void mergeSorted(const int* a, int n, const int* b, int m, int* out) {
    const int* pa = a;
    const int* pb = b;
    int* po = out;

    while (pa < a + n && pb < b + m) {
        if (*pa <= *pb) {
            *po = *pa;
            ++pa;
        } else {
            *po = *pb;
            ++pb;
        }
        ++po;
    }

    while (pa < a + n) {
        *po = *pa;
        ++pa;
        ++po;
    }
    while (pb < b + m) {
        *po = *pb;
        ++pb;
        ++po;
    }
}

int main() {
    int n, m;
    cin >> n;
    int a1[100];
    for (int i = 0; i < n; ++i) cin >> a1[i];

    cin >> m;
    int a2[100];
    for (int i = 0; i < m; ++i) cin >> a2[i];

    int out[200];
    mergeSorted(a1, n, a2, m, out);

    for (int i = 0; i < n + m; ++i) {
        cout << out[i];
        if (i < n + m - 1) cout << " ";
    }
    return 0;
}