#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n;
    cin >> n;
    
    int c0 = 0, c1 = 0, c2 = 0;
    
    // Count of 0, 1, and 2
    for(int i = 0; i < n; i++){
        int x;
        cin >> x;
        if(x == 0) c0++;
        else if(x == 1) c1++;
        else c2++;
    }
    
    // for c0 + min(c1, c2) + |c1 - c2| / 3
    int result = c0 + min(c1, c2) + abs(c1 - c2) / 3;
    cout << result << "\n";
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