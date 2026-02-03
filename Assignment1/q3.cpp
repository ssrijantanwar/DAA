#include <iostream>
using namespace std;

int p(int a[], int s, int e) {
    int x = a[s], c = 0;
    for (int i = s + 1; i <= e; i++)
        if (a[i] <= x) c++;
    int pos = s + c;
    swap(a[pos], a[s]);
    int i = s, j = e;
    while (i < pos && j > pos) {
        while (a[i] <= x) i++;
        while (a[j] > x) j--;
        if (i < pos && j > pos)
            swap(a[i++], a[j--]);
    }
    return pos;
}

void q(int a[], int s, int e) {
    if (s >= e) return;
    int pi = p(a, s, e);
    q(a, s, pi - 1);
    q(a, pi + 1, e);
}

int main() {
    int a[] = {4, 2, 6, 9, 2};
    int n = sizeof(a) / sizeof(a[0]);
    q(a, 0, n - 1);
    for (int i = 0; i < n; i++) cout << a[i] << " ";
    return 0;
}

