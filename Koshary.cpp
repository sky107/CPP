
#include <bits/stdc++.h>
using namespace std;

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        long long x, k;
        cin >> x >> k;

        long long mn = k + k / 2;
        long long mx = 3 * k - k / 2;

        if (x >= mn && x <= mx) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }

    return 0;
}
