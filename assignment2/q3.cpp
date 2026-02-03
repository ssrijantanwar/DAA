#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> v = {100, 60, 120};
    vector<int> w = {20, 10, 40};
    int W = 50;

    vector<pair<double,int>> r;
    for (int i = 0; i < v.size(); i++)
        r.push_back({(double)v[i]/w[i], i});

    sort(r.rbegin(), r.rend());

    double ans = 0;
    for (auto &x : r) {
        int i = x.second;
        if (W >= w[i]) {
            ans += v[i];
            W -= w[i];
        } else {
            ans += x.first * W;
            break;
        }
    }
    cout << ans;
}

