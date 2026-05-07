#include <bits/stdc++.h>
using namespace std;

/**
 * - c1: count of 1s in the array
 * - cm1: count of -1s in the array
 * 
 * 1. 0 is always a possible final value.
 * 2. -1 is possible if c1 > cm1.
 * 3. 1 is possible if cm1 > c1.
 */

void solve() {
    int n;
    if (!(cin >> n)) return;

    int count_pos_1 = 0;
    int count_neg_1 = 0;

    for (int i = 0; i < n; ++i) {
        int a;
        cin >> a;
        if (a == 1) {
            count_pos_1++;
        } else if (a == -1) {
            count_neg_1++;
        }
    }

    if (count_pos_1 > count_neg_1) {
        cout << "-1 0" << endl;
    } else if (count_neg_1 > count_pos_1) {
        cout << "0 1" << endl;
    } else {
        // Balanced 0
        cout << "0" << endl;
    }
}

int main() {

    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        solve();
    }
    return 0;
}