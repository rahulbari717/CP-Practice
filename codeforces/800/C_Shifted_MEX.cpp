#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<long long> a(n);
    
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    
    long long maxMEX = 0;
    
    // Try each element as the one to become 0
    for (int i = 0; i < n; i++) {
        long long x = -a[i];  // x value to make a[i] become 0
        
        // Add x to all elements and put in a set
        set<long long> present;
        for (int j = 0; j < n; j++) {
            present.insert(a[j] + x);
        }
        
        // Count consecutive values starting from 0
        long long mex = 0;
        while (present.count(mex)) {
            mex++;
        }
        
        maxMEX = max(maxMEX, mex);
    }
    
    cout << maxMEX << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}