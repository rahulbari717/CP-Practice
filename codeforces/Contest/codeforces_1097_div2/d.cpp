#include <bits/stdc++.h>
using namespace std;

#define mod     (998244353)

long long power(long long base, long long exp) {
    long long res = 1;
    base %= mod;

    while (exp > 0) {
        if (exp % 2 == 1) res = (res * base) % mod;
        base = (base * base) % mod;
        exp /= 2;
    }
    return res;
}

long long modInverse(long long n) {
    return power(n, mod - 2);
}

void solve() {
    int n; cin >> n;

    vector<long long> a(n), b(n);
    for (int i = 0; i < n; i++) cin >> a[i];
    for (int i = 0; i < n; i++) cin >> b[i];

    sort(b.begin(), b.end());

    long long total_expected_inversions = 0;
    long long inv_nn1 = modInverse((1LL * n * (n - 1)) % mod);

    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            long long count_ij = 0;
            int ptr = 0;

            for (int x = 0; x < n; x++) {
                while (ptr < n && a[j] * b[ptr] < a[i] * b[x]) {
                    ptr++;
                }

                count_ij += ptr;
                
                if (a[j] * b[x] < a[i] * b[x]) {
                    count_ij--;
                }
            }
            long long prob = (count_ij % mod * inv_nn1) % mod;
            total_expected_inversions = (total_expected_inversions + prob) % mod;
        }
    }

    cout << total_expected_inversions << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}