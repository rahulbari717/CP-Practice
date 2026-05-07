#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n; if (!(cin >> n)) return;

    vector<long long> a(n + 1);
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }

    // right to left
    for (int i = n - 1; i >= 1; i--) {

        if (a[i + 1] > 0) {
            a[i] += a[i + 1];
        }
    }

    int positive_count = 0;
    for (int i = 1; i <= n; i++) {
        if (a[i] > 0) {
            positive_count++;
        }
    }

    cout << positive_count << endl;
}

int main() {

    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t; if (!(cin >> t)) return 0;
    while (t--) {
        solve();
    }
    return 0;
}