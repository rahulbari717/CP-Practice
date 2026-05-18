#include <bits/stdc++.h>
using namespace std;

int calculateValue(vector<int>& a) {
    int sum = 0;
    int maxVal = 0;
    for (int i = 0; i < a.size(); i++) {
        maxVal = max(maxVal, a[i]);  // max of prefix up to i
        sum += maxVal;
    }
    return sum;
}

void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    
    int maxValue = calculateValue(a);  // value without swap
    
    // Try all possible swaps
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            // Swap a[i] and a[j]
            swap(a[i], a[j]);
            
            // Calculate new value
            int newValue = calculateValue(a);
            maxValue = max(maxValue, newValue);
            
            // Swap back (undo)
            swap(a[i], a[j]);
        }
    }
    
    cout << maxValue << "\n";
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