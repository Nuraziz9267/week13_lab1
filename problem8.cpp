#include <iostream>
using namespace std;

void reverseArr(int** arr, int size) {
    int* left  = *arr;
    int* right = *arr + size - 1;

    while (left < right) {
        int temp = *left;
        *left = *right;
        *right = temp;

        ++left;
        --right;
    }
}

int main() {
    int n;
    cin >> n;
    int a[100];

    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }

    int* base = a;
    reverseArr(&base, n);

    for (int i = 0; i < n; ++i) {
        cout << a[i];
        if (i < n - 1) cout << " ";
    }
    return 0;
}