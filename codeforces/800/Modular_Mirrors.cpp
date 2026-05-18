#include <iostream>
#include <vector>

using namespace std;

void solve() {
    long long N, M;
    if (!(cin >> N >> M)) return;

    // array exists ONLY if A_{N+1} can be 0.
    // our recurrence 0, x, x, 0, -x, -x, 0... 

    if ((N + 1) % 3 != 0) {
        cout << -1 << endl;
        return;
    }

    // We pick x = 1 (since 1 < M is always true for M >= 2)
    for (int i = 1; i <= N; ++i) {
        int rem = i % 6;
        long long val;
        
        if (rem == 1 || rem == 2) {
            val = 1;
        } else if (rem == 3 || rem == 0) {
            val = 0;
        } else { // rem == 4 or 5
            val = M - 1; // This is -1 mod M
        }
        
        cout << val << (i == N ? "" : " ");
    }
    cout << endl;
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