#include <iostream>
#include <climits>
using namespace std;

int max3(int a, int b, int c) {
    return max(a, max(b, c));
}

int cross(int a[], int l, int m, int r) {
    int s = 0, ls = INT_MIN, rs = INT_MIN;
    for (int i = m; i >= l; i--) {
        s += a[i];
        ls = max(ls, s);
    }
    s = 0;
    for (int i = m + 1; i <= r; i++) {
        s += a[i];
        rs = max(rs, s);
    }
    return ls + rs;
}

int solve(int a[], int l, int r) {
    if (l == r) return a[l];
    int m = (l + r) / 2;
    return max3(
        solve(a, l, m),
        solve(a, m + 1, r),
        cross(a, l, m, r)
    );
}

int main() {
    int a[] = {-2, -5, 6, -2, -3, 1, 5, -6};
    int n = sizeof(a) / sizeof(a[0]);
    cout << solve(a, 0, n - 1);
    return 0;
}

