#include <iostream>
using namespace std;

void setToHundred(int** p) {

    **p = 100;
}

int main() {
    int x;
    cin >> x;

    int value = 0;
    int* ptr = &value;

    setToHundred(&ptr);

    cout << value << endl;
    return 0;
}