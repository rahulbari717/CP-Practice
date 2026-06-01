// #include <bits/stdc++.h>
// using namespace std;

// typedef long long ll;

// void solve() {
//     int n;
//     cin >> n;
//     vector<ll> c(n);
//     for (int i = 0; i < n; i++) {
//         cin >> c[i];
//     }

//     ll ans = 0;

//     for (int i = 0; i < n; i++) {
//         if (c[i] >= 3) {
//             ans = max(ans, c[i]);
//         }
//     }

//     for (int i = 0; i < n; ) {
//         if (c[i] < 2) {
//             i++;
//             continue;
//         }

//         int j = i;
//         ll current_sum = 0;
//         while (j < n && c[j] >= 2) {
//             current_sum += c[j];
//             j++;
//         }

//         ll potential = current_sum;
//         if (i > 0) potential += 1;
//         if (j < n) potential += 1;

//         if (potential >= 3) {
//             ans = max(ans, potential);
//         }
        
//         i = j;
//     }

//     cout << ans << "\n";
// }

// int main() {
//     ios_base::sync_with_stdio(false);
//     cin.tie(NULL);
//     int multTestQ;
//     cin >> multTestQ;
//     while (multTestQ--) {
//         solve();
//     }
//     return 0;
// }

#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {

    int n;
    cin >> n;

    ll heavy = 0;
    int groups = 0;
    int single = 0;

    for(int i = 0; i < n; i++) {

        ll x;
        cin >> x;

        if(x >= 2) {
            heavy += x;
            groups++;
        }
        else {
            single++;
        }
    }

    ll ans = 0;

    if(groups == 0) {
        ans = 0;
    }
    else if(groups == 1) {
        ans = heavy;
    }
    else {
        ans = heavy + min(single, groups);
    }

    if(ans < 3) ans = 0;

    cout << ans << '\n';
}

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int multTestQ;
    cin >> multTestQ;

    while(multTestQ--) {
        solve();
    }

    return 0;
}