#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    string s;
    cin >> s;

    char current_color = 'R';
    int manual_switches = 0;

    for (char target : s) {
        if (current_color != target) {
            manual_switches++;
            current_color = target;
        }
     
        current_color = (current_color == 'R') ? 'B' : 'R';
    }

    cout << manual_switches << "\n";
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