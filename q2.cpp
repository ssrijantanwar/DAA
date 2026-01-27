#include <iostream>
using namespace std;

void m(int a[], int l, int r) {
    if (l >= r) return;
    int mid = (l + r) / 2;
    m(a, l, mid);
    m(a, mid + 1, r);
    int t[r - l + 1], i = l, j = mid + 1, k = 0;
    while (i <= mid && j <= r)
        t[k++] = a[i] < a[j] ? a[i++] : a[j++];
    while (i <= mid) t[k++] = a[i++];
    while (j <= r) t[k++] = a[j++];
    for (int x = 0; x < k; x++)
        a[l + x] = t[x];
}

int main() {
    int a1[] = {12, 11, 13, 5, 6, 7};
    int n1 = sizeof(a1) / sizeof(a1[0]);
    m(a1, 0, n1 - 1);
    for (int i = 0; i < n1; i++) cout << a1[i] << " ";

    cout << endl;

    int a2[] = {38, 27, 43, 3, 9, 82, 10};
    int n2 = sizeof(a2) / sizeof(a2[0]);
    m(a2, 0, n2 - 1);
    for (int i = 0; i < n2; i++) cout << a2[i] << " ";

    return 0;
}

