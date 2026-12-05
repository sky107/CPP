#include <bits/stdc++.h>
using namespace std;

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        int n;
        string s;
        cin >> n >> s;

        int ans = 0;
        while (ans < n && s[ans] == s[0]) {
            ans++;
        }
        cout << ans << "\n";
    }
    return 0;
}
