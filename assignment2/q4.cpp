#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> d = {2, 1, 2, 1, 3};
    vector<int> p = {100, 19, 27, 25, 15};

    vector<pair<int,int>> j;
    for (int i = 0; i < p.size(); i++)
        j.push_back({p[i], d[i]});

    sort(j.rbegin(), j.rend());

    vector<int> slot(10, -1);
    int profit = 0;

    for (auto &x : j) {
        for (int i = x.second; i > 0; i--) {
            if (slot[i] == -1) {
                slot[i] = x.first;
                profit += x.first;
                break;
            }
        }
    }
    cout << profit;
}

