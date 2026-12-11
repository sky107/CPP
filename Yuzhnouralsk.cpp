#include <bits/stdc++.h>
using namespace std;

struct Fenwick {
    int n;
    vector<int> tree;
    Fenwick(int n) : n(n), tree(n + 1, 0) {}

    void add(int idx, int val) {
        for (; idx <= n; idx += idx & -idx)
            tree[idx] += val;
    }

    int query(int idx) {
        int sum = 0;
        for (; idx > 0; idx -= idx & -idx)
            sum += tree[idx];
        return sum;
    }
};

void solve() {
    int n;
    cin >> n;
    vector<long long> a(n + 1), s(n + 1, 0);
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
        s[i] = s[i - 1] + a[i];
    }

    for (int i = 1; i <= n; ++i) {
        if (s[i] < 0 || s[i] > s[n]) {
            cout << -1 << "\n";
            return;
        }
    }

    vector<long long> vals;
    for (int i = 1; i < n; ++i) {
        vals.push_back(s[i]);
    }
    sort(vals.begin(), vals.end());
    vals.erase(unique(vals.begin(), vals.end()), vals.end());

    Fenwick bit(vals.size());
    long long inversions = 0;
    for (int i = 1; i < n; ++i) {
        int rank = lower_bound(vals.begin(), vals.end(), s[i]) - vals.begin() + 1;
        inversions += (i - 1) - bit.query(rank);
        bit.add(rank, 1);
    }

    cout << inversions << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}