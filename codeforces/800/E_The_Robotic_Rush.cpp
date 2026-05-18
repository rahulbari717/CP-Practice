#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    
    while (t--) {
        int n, m, k;
        cin >> n >> m >> k;
        
        // Read robot positions
        vector<long long> a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
        
        // Read spike positions into a set for fast lookup
        set<long long> spikes;
        for (int i = 0; i < m; i++) {
            long long b;
            cin >> b;
            spikes.insert(b);
        }
        
        // Read instructions
        string instructions;
        cin >> instructions;
        
        // Track which robots are alive
        vector<bool> alive(n, true);
        
        // Process each instruction
        for (int i = 0; i < k; i++) {
            // Move all alive robots
            if (instructions[i] == 'L') {
                for (int j = 0; j < n; j++) {
                    if (alive[j]) a[j]--;
                }
            } else {  // 'R'
                for (int j = 0; j < n; j++) {
                    if (alive[j]) a[j]++;
                }
            }
            
            // Check which robots hit spikes
            for (int j = 0; j < n; j++) {
                if (alive[j] && spikes.count(a[j])) {
                    alive[j] = false;
                }
            }
            
            // Count and output alive robots
            int count = 0;
            for (int j = 0; j < n; j++) {
                if (alive[j]) count++;
            }
            
            cout << count;
            if (i < k - 1) cout << " ";
        }
        cout << "\n";
    }
    
    return 0;
}