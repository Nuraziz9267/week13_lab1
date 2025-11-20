#include <iostream>
using namespace std;

int removeValue(int* arr, int size, int val) {
    int* read  = arr;
    int* write = arr;

    for (int i = 0; i < size; ++i) {
        if (*read != val) {
            *write = *read;
            ++write;
        }
        ++read;
    }
    return write - arr;
}

int main() {
    int n;
    cin >> n;
    int a[100];

    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }

    int val;
    cin >> val;

    int newSize = removeValue(a, n, val);

    for (int i = 0; i < newSize; ++i) {
        cout << a[i];
        if (i < newSize - 1) cout << " ";
    }
    return 0;
}