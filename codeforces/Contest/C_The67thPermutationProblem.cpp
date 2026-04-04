#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    
    while (t--) {
        int n;
        cin >> n;
        
        // Small numbers: 1 to n (wasted)
        // Upper numbers: n+1 to 3n (medians + large)
        
        for (int i = 0; i < n; i++) {
            int small = i + 1;
            int mid = n + 2*i + 1;
            int large = n + 2*i + 2;
            cout << small << " " << mid << " " << large << " ";
        }
        cout << "\n";
    }
    
    return 0;
}