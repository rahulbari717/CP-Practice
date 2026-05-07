#include <bits/stdc++.h>

using namespace std;

/**
 * Standard binary exponentiation to calculate (base^exp) % mod.
 */
long long power(long long base, long long exp) {
    long long res = 1;
    long long mod = 676767677;
    base %= mod;
    while (exp > 0) {
        if (exp % 2 == 1) res = (res * base) % mod;
        base = (base * base) % mod;
        exp /= 2;
    }
    return res;
}

void solve() {
    int n, m;
    if (!(cin >> n >> m)) return;

    vector<int> b(n);
    vector<long long> counts(m, 0);
    for (int i = 0; i < n; ++i) {
        cin >> b[i];
        counts[b[i]]++;
    }

    // 1. Check Neighbor Condition: |b[i] - b[i+1]| must be <= 1
    // If a neighbor didn't sit at t-1 or earlier, you can't sit at t.
    for (int i = 0; i < n - 1; ++i) {
        if (abs(b[i] - b[i+1]) > 1) {
            cout << 0 << endl;
            return;
        }
    }

    // 2. Prefix Sums: S[x] is total people seated by time x
    vector<long long> S(m);
    S[0] = counts[0];
    for (int i = 1; i < m; ++i) {
        S[i] = S[i-1] + counts[i];
    }

    long long ans = 1;
    long long mod = 676767677;

    // 3. Counting valid 'a' arrays
    // For x = 0, a_i must be 0 (1 choice).
    // For x > 0, S[x-2] < a_i <= S[x-1].
    for (int x = 1; x < m; ++x) {
        long long prev_seated = (x >= 2) ? S[x-2] : 0;
        long long choices_per_person = S[x-1] - prev_seated;

        if (choices_per_person <= 0) {
            cout << 0 << endl;
            return;
        }

        // Multiply answer by (choices)^(number of people who sat at time x)
        long long current_term = power(choices_per_person, counts[x]);
        ans = (ans * current_term) % mod;
    }

    cout << ans << endl;
}

int main() {
    // Speed up I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        solve();
    }
    return 0;
}