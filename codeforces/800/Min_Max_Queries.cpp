#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve() {
    int N, Q; cin >> N >> Q;
    vector<int> A(N + 1);

    // arr inputs 
    for (int i = 1; i <= N; i++) {
        cin >> A[i];
    }

    while (Q--) {
        int type; cin >> type;
 
        // Update Query
        if (type == 1) {
            int u, X; cin >> u >> X;

            A[u] = X;
        }

        // Answer Query
        else {
            int L, R;
            cin >> L >> R;

            int len = R - L + 1;

            // Odd Len
            if (len % 2 == 1) {
                int mid = (L + R) / 2;
                cout << A[mid] << '\n';
            }

            // Even Len
            else {
                int mid1 = (L + R) / 2;
                int mid2 = mid1 + 1;

                cout << max(A[mid1], A[mid2]) << '\n';
            }
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}