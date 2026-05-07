#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    if (!(cin >> n)) return;

    // Store the two positions of every number from 0 to n-1
    vector<pair<int, int>> pos(n, {-1, -1});
    for (int i = 0; i < 2 * n; i++) {
        int v;
        cin >> v;
        if (pos[v].first == -1) pos[v].first = i;
        else pos[v].second = i;
    }

    // A palindrome with MEX > 0 must contain 0.
    // There are only 3 possible centers for a palindrome containing 0:
    // 1. 0 is a pair (sum of positions)
    // 2. The first 0 is the center of an odd palindrome
    // 3. The second 0 is the center of an odd palindrome
    vector<int> centers;
    centers.push_back(pos[0].first + pos[0].second);
    centers.push_back(2 * pos[0].first);
    centers.push_back(2 * pos[0].second);

    int max_mex = 0;

    for (int C : centers) {
        int current_mex = 0;
        int L = 2 * n, R = -1;
        bool used_center_element = false;

        // Check how many numbers (0, 1, 2...) we can add to this center
        for (int i = 0; i < n; i++) {
            int p1 = pos[i].first;
            int p2 = pos[i].second;

            if (p1 + p2 == C) {
                // Both copies are symmetric around C
                L = min({L, p1, p2});
                R = max({R, p1, p2});
                current_mex++;
            } else if (!used_center_element && (2 * p1 == C || 2 * p2 == C)) {
                // One copy is the center. The other must be OUTSIDE the subarray.
                int cp = (2 * p1 == C) ? p1 : p2;
                int other = (2 * p1 == C) ? p2 : p1;

                int nextL = min(L, cp);
                int nextR = max(R, cp);

                // If the "twin" of the center element is inside the range, 
                // it's not a palindrome.
                if (other < nextL || other > nextR) {
                    L = nextL;
                    R = nextR;
                    used_center_element = true;
                    current_mex++;
                } else {
                    break;
                }
            } else {
                // This number i cannot be part of a palindrome around center C
                break;
            }
        }
        max_mex = max(max_mex, current_mex);
    }

    cout << max_mex << "\n";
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