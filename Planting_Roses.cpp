#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T; cin >> T;

    while (T--) {

        ll N, M, K; cin >> N >> M >> K;
        ll sum = 0;

        for (ll i = 0; i < N; i++) {
            ll x; cin >> x;
            sum += x;
        }
        ll pos = M - (M / (K + 1));

        cout << min(sum, pos) << '\n';
    }

    return 0;
}