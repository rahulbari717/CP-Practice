#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

struct Element {
    ll val;
    int bit;
};

void solve() {
    int n; ll x;
    if (!(cin >> n >> x)) return;
    
    vector<ll> a(n);
    for(int i=0; i<n; i++) cin >> a[i];
    string s; cin >> s;

    vector<Element> e(n);
    for(int i=0; i<n; i++) e[i] = {a[i], s[i] - '0'};

    // Sort to establish the min/max boundaries
    sort(e.begin(), e.end(), [](const Element& lhs, const Element& rhs) {
        return lhs.val < rhs.val;
    });

    vector<int> pref_ones(n + 1, 0);
    int first_one = -1;
    for(int i=0; i<n; i++) {
        pref_ones[i+1] = pref_ones[i] + e[i].bit;
        if (e[i].bit == 1 && first_one == -1) first_one = i;
    }

    int total_ones = pref_ones[n];
    ll max_profit = 0;

    // Check every element as a potential Maximum
    for (int j = 0; j < n; j++) {
        // Candidates for Minimum: 
        // 1. The absolute smallest (index 0)
        // 2. The first index that was already a '1'
        // 3. The current index (Min = Max)
        vector<int> i_cands = {0, j};
        if (first_one != -1 && first_one < j) i_cands.push_back(first_one);

        for (int i : i_cands) {
            if (i > j) continue;

            // COST CALCULATION:
            // Only pay to flip 1s that are OUTSIDE [i, j]
            int ones_to_remove = pref_ones[i] + (total_ones - pref_ones[j+1]);
            
            // Only pay to flip ends to 1 if they are currently 0
            int need_to_add_i = (e[i].bit == 0);
            int need_to_add_j = (i == j) ? 0 : (e[j].bit == 0);

            ll total_cost = (ll)(ones_to_remove + need_to_add_i + need_to_add_j) * x;
            ll profit = (e[i].val * e[j].val) - total_cost;
            
            if (profit > max_profit) max_profit = profit;
        }
    }
    cout << max_profit << "\n";
}

int main() {
    ios::sync_with_stdio(0); cin.tie(0);
    int t; cin >> t;
    while(t--) solve();
    return 0;
}