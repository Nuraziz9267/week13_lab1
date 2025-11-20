#include <iostream>
using namespace std;

int* findMax(int* arr, int size) {
    int* maxPtr = arr;
    int* p = arr + 1;

    for (int i = 1; i < size; ++i) {
        if (*p > *maxPtr) {
            maxPtr = p;
        }
        ++p;
    }
    return maxPtr;
}

int main() {
    int n;
    cin >> n;
    int a[100];

    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }

    int* mp = findMax(a, n);
    cout << *mp << endl;
    return 0;
}