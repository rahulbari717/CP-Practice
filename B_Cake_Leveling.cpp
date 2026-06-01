#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

void solve() {
    int n; cin >> n;
    
    ll sum = 0;
    ll min_h = 2e18; // large "infinity"
    
    for (int i = 0; i < n; ++i) {
        ll a; cin >> a;
        
        sum += a;
        
        // Calculate the maximum possible height for prefix
        ll current_max_h = sum / (i + 1);
        
        // The overall bottleneck is the minimum of all prefix averages seen so far
        min_h = min(min_h, current_max_h);
        
        cout << min_h << (i == n - 1 ? "" : " ");
    }
    cout << '\n';
}

int32_t main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    if (cin >> t) {
        while (t--) {
            solve();
        }
    }
    return 0;
}