#include <iostream>
using namespace std;

int f(int a[], int l, int r, int x) {
    if (l > r) return -1;
    int m = (l + r) / 2;
    if (a[m] == x) return m;
    if (a[m] > x) return f(a, l, m - 1, x);
    return f(a, m + 1, r, x);
}

int main() {
    int a[] = {2, 5, 8, 12, 16, 23, 38, 56, 72, 91};
    int n = sizeof(a) / sizeof(a[0]);
    cout << f(a, 0, n - 1, 23);
    return 0;
}

