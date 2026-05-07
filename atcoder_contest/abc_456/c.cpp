#include <bits/stdc++.h>
using namespace std; 

int main() {

    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string S;
    if (!(cin >> S)) return 0;

    int n = S.length();
    long long MOD = 998244353;
    
    vector<long long> dp(n);
    
    // Base case: always 1 
    dp[0] = 1;
    long long total_count = dp[0];

    for (int i = 1; i < n; i++) {
        if (S[i] != S[i - 1]) {
            dp[i] = (dp[i - 1] + 1) % MOD;
        } else {
            dp[i] = 1;
        }
        total_count = (total_count + dp[i]) % MOD;
    }

    cout << total_count << endl;

    return 0;
}