#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;

    while (T--) {

        int n;
        cin >> n;

        vector<ll> a(n);

        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        ll k = 0;

        for (int i = 0; i + 1 < n; i++) {
            if (a[i] > a[i + 1]) {
                k = max(k, a[i] - a[i + 1]);
            }
        }

        // dp[v] = possible current state
        // v = 0 or 1

        bool dp0 = true;
        bool dp1 = true;

        for (int i = 0; i + 1 < n; i++) {

            bool ndp0 = false;
            bool ndp1 = false;

            for (int x = 0; x <= 1; x++) {

                bool cur = (x == 0 ? dp0 : dp1);

                if (!cur) continue;

                for (int y = 0; y <= 1; y++) {

                    ll left  = a[i] + x * k;
                    ll right = a[i + 1] + y * k;

                    if (left <= right) {
                        if (y == 0) ndp0 = true;
                        else ndp1 = true;
                    }
                }
            }

            dp0 = ndp0;
            dp1 = ndp1;
        }

        cout << ((dp0 || dp1) ? "YES\n" : "NO\n");
    }
}