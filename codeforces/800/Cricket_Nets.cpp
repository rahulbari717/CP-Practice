#include <bits/stdc++.h>
using namespace std;

void solve(){
    int X; cin >> X; 
    
    int ans;

    if(X <= 20){
        // Phase 1 : 1 run per ball, 10 rupees per ball
        ans = X * 10;  
    } else {
        // Phase 1: 20 runs for 200 rupees which is calculate above 
        // Phase 2: Remaining runs at 2 runs per ball, 5 rupees per ball
        int remaining_runs = X - 20;
        int balls_in_phase2 = remaining_runs / 2;
        int phase2_cost = balls_in_phase2 * 5;
        ans = 200 + phase2_cost;
    }
    
    cout << ans << "\n";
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

