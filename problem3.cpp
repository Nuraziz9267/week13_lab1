#include <iostream>
#include <string>
using namespace std;
int countValid(int* arr[], int size) {
    int count = 0;
    int** p = arr;
    for (int i = 0; i < size; ++i) {
        if (*p != nullptr) {
            ++count;
        }
        ++p;
    }
    return count;
}

int main() {
    int n;
    cin >> n;
    int* ptrs[100];
    int values[100];
    string token;

    for (int i = 0; i < n; ++i) {
        cin >> token;
        if (token == "-") {
            ptrs[i] = nullptr;
        } else {
            values[i] = stoi(token);
            ptrs[i] = &values[i];
        }
    }

    cout << countValid(ptrs, n) << endl;
    return 0;
}