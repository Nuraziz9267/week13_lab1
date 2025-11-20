#include <iostream>
using namespace std;

void avg(const double* arr, int size, double* result) {
    double sum = 0.0;
    const double* p = arr;
    for (int i = 0; i < size; ++i) {
        sum += *p;
        ++p;
    }
    *result = sum / size;
}

int main() {
    int n;
    cin >> n;
    double a[100];

    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }

    double res;
    avg(a, n, &res);

    cout << res << endl;
    return 0;
}