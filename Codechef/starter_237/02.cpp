#include <bits/stdc++.h>
using namespace std;

void solve() {
    int x, y, z;
    cin >> x >> y >> z;

    int max_side = max({x, y, z}); // max side 
    int total_sum = x + y + z; // to findd total sum here 
    int other_sum = total_sum - max_side; // and hthen ohter sum 

    if (other_sum > max_side) {
        cout << 0 << endl;
    } else {
        cout << (max_side + 1) - other_sum << endl;
    }
}

int main() {
    int t; cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}