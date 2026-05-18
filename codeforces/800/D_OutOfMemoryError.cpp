#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    
    while (t--) {
        int n, m, h;
        cin >> n >> m >> h;
        
        vector<long long> a(n);
        vector<long long> original(n);
        
        // Read the array
        for (int i = 0; i < n; i++) {
            cin >> a[i];
            original[i] = a[i];
        }
        
        // Perform m operations
        for (int i = 0; i < m; i++) {
            int b;
            long long c;
            cin >> b >> c;
            b--;  // Convert to 0-indexed
            
            // Perform the operation
            a[b] += c;
            
            // Only check the modified element - O(1) instead of O(n)!
            if (a[b] > h) {
                a = original;  // Reset entire array
            }
        }
        
        // Output the final array
        for (int i = 0; i < n; i++) {
            cout << a[i];
            if (i < n - 1) cout << " ";
        }
        cout << "\n";
    }
    
    return 0;
}