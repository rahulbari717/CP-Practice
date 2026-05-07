#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n; cin >> n;
    
    vector<int> arr(n);
    
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int final_ele = 0;
    int m = n - 1; 

    for (int i = 0; i < n; i++) {
        if ((m & i) == i) {
            final_ele ^= a[i];
        }
    }

    cout << final_ele << "\n";
}

int main() {
    
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;  cin >> t;
    
    while (t--) {
        solve();
    }
    return 0;
}