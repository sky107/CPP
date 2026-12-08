#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>

using namespace std;

void solve() {
    int n;
    long long l;
    cin >> n >> l;

    vector<long long> a(n);
    long long total_sum = 0;
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
        total_sum += a[i];
    }

    sort(a.begin(), a.end());

    long long K = l - 1;
    long long S = static_cast<long long>(sqrtl(K));
    while ((S + 1) * (S + 1) <= K) ++S;
    while (S * S > K) --S;

    long long best_sum = a[n - 1];

    long long limit = min(S, a[n - 2]);
    long long prefix_sum = 0;
    int ptr = 0;

    for (long long x = 1; x <= limit; ++x) {
        while (ptr < n - 1 && a[ptr] <= x) {
            prefix_sum += a[ptr];
            ++ptr;
        }
        long long others_sum = prefix_sum + (long long)(n - 1 - ptr) * x;
        long long max_elem = min(a[n - 1], K / x);
        best_sum = max(best_sum, max_elem + others_sum);
    }

    cout << (total_sum - best_sum) << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}