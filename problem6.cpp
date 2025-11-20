#include <iostream>
#include <string>
using namespace std;

void printIfValid(int* p) {
    if (p == nullptr) {
        cout << "null";
    } else {
        cout << *p;
    }
}

int main() {
    string s1, s2;
    cin >> s1 >> s2;

    int aVal, bVal;
    int* p1 = nullptr;
    int* p2 = nullptr;

    if (s1 != "n") {
        aVal = stoi(s1);
        p1 = &aVal;
    }
    if (s2 != "n") {
        bVal = stoi(s2);
        p2 = &bVal;
    }

    printIfValid(p1);
    cout << ", ";
    printIfValid(p2);
    cout << endl;

    return 0;
}