#include <iostream>
using namespace std;

void mergeSorted(const int* a, int n, const int* b, int m, int* out) {
    const int* p = a;
    const int* q = b;
    int* r = out;

    while (p < a + n && q < b + m) {
        if (*p < *q)
            *r++ = *p++;
        else
            *r++ = *q++;
    }

    while (p < a + n)
        *r++ = *p++;

    while (q < b + m)
        *r++ = *q++;
}

int main() {
    int n, m;
    cin >> n;

    int* a = new int[n];
    for (int i = 0; i < n; i++)
        cin >> a[i];

    cin >> m;
    int* b = new int[m];
    for (int i = 0; i < m; i++)
        cin >> b[i];

    int* out = new int[n + m];

    mergeSorted(a, n, b, m, out);

    for (int i = 0; i < n + m; i++)
        cout << out[i] << " ";
}
