#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

void solve() {
    ll n, x1, x2, k;
    cin >> n >> x1 >> x2 >> k;

    ll diff = abs(x1 - x2);

    ll d = min(diff, n - diff);

    cout << min(d + k, n - 1) << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) solve();
}