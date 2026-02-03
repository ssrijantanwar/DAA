#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> a = {900, 910, 920, 1100, 1120};
    vector<int> d = {940, 1200, 950, 1130, 1140};

    sort(a.begin(), a.end());
    sort(d.begin(), d.end());

    int p = 1, ans = 1, i = 1, j = 0;

    while (i < a.size() && j < d.size()) {
        if (a[i] <= d[j]) {
            p++;
            i++;
        } else {
            p--;
            j++;
        }
        ans = max(ans, p);
    }
    cout << ans;
}

