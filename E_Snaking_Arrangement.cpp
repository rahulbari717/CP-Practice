#include <bits/stdc++.h>
using namespace std;

const long long MOD = (1LL << 30) - 73741815;

long long fact[10005];

void precompute() {
    fact[0] = 1;
    for (int i = 1; i <= 10000; i++) {
        fact[i] = (fact[i - 1] * i) % MOD;
    }
}

void solve() {
    int n, k;
    if (!(cin >> n >> k)) return;
    
    vector<pair<int, string>> snakes(k);
    vector<pair<int, int>> starts(k);
    
    for (int i = 0; i < k; i++) {
        int s;
        cin >> s;
        int r, c;
        cin >> r >> c;
        string path = "";
        if (s > 1) {
            cin >> path;
        }
        snakes[i] = {s, path};
        starts[i] = {r, c};
    }
    
    if (k == 0) {
        cout << fact[n] << "\n";
        return;
    }
    
    // Sort snakes by size to process them from smallest to largest
    vector<int> p(k);
    iota(p.begin(), p.end(), 0);
    sort(p.begin(), p.end(), [&](int i, int j) {
        return snakes[i].first < snakes[j].first;
    });
    
    long long ans = 1;
    int current_n = n;
    
    // Calculate the remaining degrees of freedom (free squares) bounded by the fixed snakes
    int used_dof = 0;
    
    for (int i = 0; i < k; i++) {
        int idx = p[i];
        int s = snakes[idx].first;
        string path = snakes[idx].second;
        
        int corners = 0;
        for (int j = 1; j < (int)path.size(); j++) {
            if (path[j] != path[j - 1]) {
                corners++;
            }
        }
        
        // A snake of size 1 acts as 1 fixed degree of freedom (0 corners + 1)
        // A snake with C corners fixes C degrees of freedom.
        int fixed_elements = (s == 1) ? 1 : corners;
        used_dof += fixed_elements;
    }
    
    // The remaining degrees of freedom can be permuted
    int free_dof = n - used_dof;
    if (free_dof < 0) {
        cout << 0 << "\n";
        return;
    }
    
    // If we only have the total free dof, it forms a single permutation space of size free_dof
    ans = fact[free_dof];
    
    // Furthermore, every straight segment of a snake separates the grid into independent square regions.
    // We compute the product of factorials of the sizes of these independent regions.
    for (int i = 0; i < k; i++) {
        int idx = p[i];
        int s = snakes[idx].first;
        string path = snakes[idx].second;
        
        if (s == 1) continue;
        
        int current_run = 1;
        for (int j = 1; j < (int)path.size(); j++) {
            if (path[j] == path[j - 1]) {
                current_run++;
            } else {
                ans = (ans * fact[current_run]) % MOD;
                current_run = 1;
            }
        }
        ans = (ans * fact[current_run]) % MOD;
    }
    
    cout << ans << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    precompute();
    int t;
    if (cin >> t) {
        while (t--) {
            solve();
        }
    }
    return 0;
}