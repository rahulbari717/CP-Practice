#include <bits/stdc++.h>
using namespace std;

void solve(){
    
    int n, k;
    cin >> n >> k;

    vector<int> a(n);

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    // If k > 1, we can always sort the array
    if (k > 1) {
        cout << "YES\n";
        return;
    }

    // k == 1
    // Check if array is already sorted
    bool sorted = true;

    for (int i = 1; i < n; i++) {
        if (a[i] < a[i - 1]) {
            sorted = false;
            break;
        }
    }

    if (sorted)
        cout << "YES\n";
    else
        cout << "NO\n";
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