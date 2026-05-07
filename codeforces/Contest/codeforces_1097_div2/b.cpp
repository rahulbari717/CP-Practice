#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n; cin >> n;

    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    int max_val = *max_element(a.begin(), a.end());

    vector<bool> present(n + 1, false);
    for (int i = 0; i < n; i++) {
        if (a[i] <= n) {
            present[a[i]] = true;
        }
    }

    int k = 0;
    while (k <= n && present[k]) {
        k++;
    }

    long long ans = 1LL * k * k + 1LL * (n - k) * (k + max_val);

    cout << ans << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t; cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}