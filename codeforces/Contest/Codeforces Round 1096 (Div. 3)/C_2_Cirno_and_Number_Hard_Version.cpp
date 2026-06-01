#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

void solve() {
    ll a_val;
    int n;
    if (!(cin >> a_val >> n)) return;
    
    vector<int> d(n);
    for (int i = 0; i < n; i++) cin >> d[i];
    
    string s_a = to_string(a_val);
    int len = s_a.length();
    ll min_diff = -1; // custom update 

    auto update = [&](ll b_val) {
        ll diff = abs(a_val - b_val);
        if (min_diff == -1 || diff < min_diff) {
            min_diff = diff;
        }
    };

    // 1. Numbers < a
    if (len > 1) {
        // Maximize digits: e.g., if d={1,2} and a=100, try 22
        ll b = 0;
        for (int i = 0; i < len - 1; i++) {
            b = b * 10 + d.back();
        }
        update(b);
    } else if (len == 1) {
        // If a is single digit, we must check if 0 is an option
        update(d[0]); 
    }

    // 2. Numbers > digits than a
    {
        // Minimize digits: e.g., if d={0,1} and a=99, try 100
        int first_digit = -1;
        for (int digit : d) {
            if (digit > 0) {
                first_digit = digit;
                break;
            }
        }
        if (first_digit != -1) {
            ll b = first_digit;
            for (int i = 0; i < len; i++) {
                b = b * 10 + d[0];
            }
            update(b);
        }
    }

    // 3. Numbers with same number of digits
    ll prefix = 0;
    for (int i = 0; i < len; i++) {
        int target = s_a[i] - '0';
        
        for (int digit : d) {
            
            if (i == 0 && digit == 0 && len > 1) continue;

            if (digit < target) {
                
                ll b = prefix * 10 + digit;
                for (int j = i + 1; j < len; j++) b = b * 10 + d.back();
                update(b);
            } 
            else if (digit > target) {
          
                ll b = prefix * 10 + digit;
                for (int j = i + 1; j < len; j++) b = b * 10 + d[0];
                update(b);
            } 
            else {
                if (i == len - 1) {
                    update(prefix * 10 + digit);
                }
            }
        }
        
        bool possible = false;
        for (int digit : d) if (digit == target) possible = true;
        if (!possible) break;
        
        prefix = prefix * 10 + target;
    }

    cout << min_diff << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}