#include <iostream>
using namespace std;

void reverseArr(int** arr, int size) {
    int* p = *arr;
    int* left = p;
    int* right = p + size - 1;

    while (left < right) {
        int temp = *left;
        *left = *right;
        *right = temp;
        left++;
        right--;
    }
}

int main() {
    int n;
    cin >> n;

    int* a = new int[n];
    for (int i = 0; i < n; i++)
        cin >> a[i];

    reverseArr(&a, n);

    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
}
