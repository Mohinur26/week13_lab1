#include <iostream>
using namespace std;

void printIfValid(int* p) {
    if (p == nullptr)
        cout << "null";
    else
        cout << *p;
}

int main() {
    string s1, s2;
    cin >> s1 >> s2;

    int a, b;
    int* p1 = nullptr;
    int* p2 = nullptr;

    if (s1 != "n") {
        a = 0;
        for (char c : s1)
            a = a * 10 + (c - '0');
        p1 = &a;
    }

    if (s2 != "n") {
        b = 0;
        for (char c : s2)
            b = b * 10 + (c - '0');
        p2 = &b;
    }

    printIfValid(p1);
    cout << ", ";
    printIfValid(p2);
}

