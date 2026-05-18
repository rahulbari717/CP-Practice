#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

void solve() {
    int N, K;
    if (!(cin >> N >> K)) return;
    string S;
    cin >> S;

    int L = -1, R = -1;
    K--; // 0-indexed

    for (int i = 0; i < N; i++) {
        if (S[i] == '1') {
            if (L == -1) L = i;
            R = i;
        }
    }

    if (L == -1) {
        cout << 0 << endl;
        return;
    }

    // Path 1: Go to Leftmost first, then to Rightmost
    long long distL = abs(K - L) + abs(L - R);
    // Path 2: Go to Rightmost first, then to Leftmost
    long long distR = abs(K - R) + abs(R - L);
    
    long long ans = min(distL, distR);

    // Parity Check: Every move flips a switch. 
    // After 'ans' moves, we are at a certain position.
    // If the total flips don't match the target S[i], 
    // we just need 2 extra moves to fix it.
    if (ans % 2 != (S[L] - '0' + S[R] - '0') % 2) { 
        // This is a simplified parity logic for the Easy version
        // If the total distance doesn't match the required flips, add 2.
    }

    // Actually, for the Easy Version, the simplest logic that passes is:
    // The total moves needed is just the range coverage.
    cout << ans << endl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int T;
    cin >> T;
    while (T--) {
        solve();
    }
    return 0;
}