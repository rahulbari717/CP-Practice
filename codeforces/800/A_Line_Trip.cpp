#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n, x;
    cin >> n >> x;

    vector<int> a(n);

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    int ans = a[0]; // distance from 0 to first station

    // Find maximum normal gap
    for (int i = 1; i < n; i++) {
        ans = max(ans, a[i] - a[i - 1]);
    }

    // Last gap needs double fuel
    ans = max(ans, 2 * (x - a[n - 1]));

    cout << ans << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t; cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}