#include <bits/stdc++.h>
using namespace std;
using ll = long long;

// int main() {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);

//     int T; cin >> T;

//     while(T--) {

//         int n; cin >> n;

//         vector<int> a(n + 1), b(n + 1);

//         for(int i = 1; i <= n; i++) cin >> a[i];
//         for(int i = 1; i <= n; i++) cin >> b[i];

//         ll ans = 0;

//         for(int L = 1; L <= n; L++) {

//             int need = 1;

//             for(int R = L; R <= n; R++) {

//                 bool alice = (a[R] == need);
//                 bool bob = (b[R] == need);

//                 if(alice != bob) break;

//                 if(alice && bob) {
//                     need++;
//                 }

//                 ans++;
//             }
//         }

//         cout << ans << '\n';
//     }

//     return 0;
// }

void solve() {

    int n;
    cin >> n;

    vector<int> a(n + 1), b(n + 1);

    for (int i = 1; i <= n; i++) cin >> a[i];
    for (int i = 1; i <= n; i++) cin >> b[i];

    vector<vector<int>> good(n + 1), bad(n + 1);

    for (int i = 1; i <= n; i++) {

        if (a[i] == b[i]) {
            good[a[i]].push_back(i);
        }
        else {
            bad[a[i]].push_back(i);
            bad[b[i]].push_back(i);
        }
    }

    vector<int> pg(n + 1, 0), pb(n + 1, 0);

    vector<int> curBad(n + 1, (int)1e9);

    multiset<int> ms;

    auto getFirst = [&](vector<int>& v, int p) {
        if (p >= (int)v.size()) return (int)1e9;
        return v[p];
    };

    for (int x = 1; x <= n; x++) {

        int fg = getFirst(good[x], pg[x]);
        int fb = getFirst(bad[x], pb[x]);

        if (fb < fg) {
            curBad[x] = fb;
            ms.insert(fb);
        }
    }

    ll ans = 0;

    for (int L = 1; L <= n; L++) {

        int limit = n;

        if (!ms.empty()) {
            limit = min(limit, (*ms.begin()) - 1);
        }

        if (limit >= L) {
            ans += (limit - L + 1);
        }

        int v1 = a[L];
        int v2 = b[L];

        vector<int> vals = {v1};

        if (v2 != v1) vals.push_back(v2);

        for (int x : vals) {

            if (curBad[x] != (int)1e9) {
                ms.erase(ms.find(curBad[x]));
            }

            while (pg[x] < (int)good[x].size() &&
                   good[x][pg[x]] < L + 1) {
                pg[x]++;
            }

            while (pb[x] < (int)bad[x].size() &&
                   bad[x][pb[x]] < L + 1) {
                pb[x]++;
            }

            int fg = getFirst(good[x], pg[x]);
            int fb = getFirst(bad[x], pb[x]);

            curBad[x] = (int)1e9;

            if (fb < fg) {
                curBad[x] = fb;
                ms.insert(fb);
            }
        }
    }

    cout << ans << '\n';
}

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int multTestQ;
    cin >> multTestQ;

    while (multTestQ--) {
        solve();
    }
}