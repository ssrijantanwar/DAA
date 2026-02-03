#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> s = {1, 3, 0, 5, 8, 5};
    vector<int> f = {2, 4, 6, 7, 9, 9};
    vector<pair<int,int>> a;

    for (int i = 0; i < s.size(); i++)
        a.push_back({f[i], s[i]});

    sort(a.begin(), a.end());

    int cnt = 1, last = a[0].first;
    cout << "(" << a[0].second << ", " << a[0].first << ") ";

    for (int i = 1; i < a.size(); i++) {
        if (a[i].second >= last) {
            cnt++;
            last = a[i].first;
            cout << "(" << a[i].second << ", " << a[i].first << ") ";
        }
    }
    cout << "\n" << cnt;
}

