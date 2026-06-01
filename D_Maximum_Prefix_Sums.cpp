#include <bits/stdc++.h>
using namespace std;

using ll = long long;
const ll INF = 4e18; // Safe infinity

void solve() {
    int n; cin >> n;
    string s; cin >> s;
    
    vector<ll> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];
    
    vector<ll> c(n);
    for (int i = 0; i < n; i++) cin >> c[i];
    
    // Check prefix max array `c` is non-decreasing
    for (int i = 1; i < n; i++) {
        if (c[i] < c[i-1]) {
            cout << "No\n";
            return;
        }
    }
    
    // first element is known, it must perfectly equal c[0]
    if (s[0] == '1' && a[0] != c[0]) {
        cout << "No\n";
        return;
    }
    
    // Find segment boundaries (a segment starts at index 0, or any index i where s[i] == '0')
    vector<int> seg_starts;
    seg_starts.push_back(0);
    for (int i = 1; i < n; i++) {
        if (s[i] == '0') {
            seg_starts.push_back(i);
        }
    }
    seg_starts.push_back(n);
    
    vector<ll> b(n);
    
    // Process each segment independently
    for (size_t j = 0; j < seg_starts.size() - 1; j++) {
        int L = seg_starts[j];
        int R = seg_starts[j+1] - 1;
        
        vector<ll> D(R - L + 1, 0);
        for (int i = L + 1; i <= R; i++) {
            D[i - L] = D[i - L - 1] + a[i];
        }
        
        ll max_b = INF;
        ll forced = INF;
        bool possible = true;
        
        for (int i = L; i <= R; i++) {
            ll current_D = D[i - L];
            max_b = min(max_b, c[i] - current_D);
            
            // If it's the first element globally or c increases, b[i] is strictly forced to be c[i]
            if (i == 0 || c[i] > c[i-1]) {
                ll f = c[i] - current_D;
                if (forced == INF) {
                    forced = f;
                } else if (forced != f) {
                    possible = false;
                    break;
                }
            }
        }
        
        if (!possible) {
            cout << "No\n";
            return;
        }
        
        if (forced != INF) {
            if (forced > max_b) {
                cout << "No\n";
                return;
            }
            b[L] = forced;
        } else {
            b[L] = max_b;
        }
        
        for (int i = L + 1; i <= R; i++) {
            b[i] = b[L] + D[i - L];
        }
    }
    
    // Reconstruct the hidden 'a' array dynamically from the validated 'b' array
    a[0] = b[0];
    for (int i = 1; i < n; i++) {
        a[i] = b[i] - b[i-1];
    }
    
    cout << "Yes\n";
    for (int i = 0; i < n; i++) {
        cout << a[i] << (i == n - 1 ? "" : " ");
    }
    cout << "\n";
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

