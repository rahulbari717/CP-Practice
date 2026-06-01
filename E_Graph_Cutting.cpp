#include <bits/stdc++.h>
using namespace std;

const int MAXN = 2005; // dp for coluems 
long long dp[4][MAXN];
long long poly[MAXN];
vector<int> adj[MAXN]; // for memmory 

void solve() {
    int n, d; cin >> n >> d;
    
    // list for the adc new ones 
    for (int i = 1; i <= n; ++i) {
        adj[i].clear();
    }
    
    for (int i = 0; i < n - 1; ++i) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    
    long long ans = 0;
    int target = d - 1; // Required sum of distances to the median
    
    // Iterate over all possible median nodes
    for (int w = 1; w <= n; ++w) {
        
        // Reset DP table for the current median node
        for (int c = 0; c <= 3; ++c) {
            memset(dp[c], 0, sizeof(long long) * (target + 1));
        }
        
        dp[0][0] = 1; // Base case: 0 nodes picked with 0 distance sum
        int max_s = 0;
        int branch_idx = 0;
        
        // Process each branch adjacent to median `w`
        for (int v : adj[w]) {
            int D_i = 0;
            
            // DFS to count how many nodes exist at each distance in the current branch
            auto dfs = [&](auto& self, int curr, int p, int d_curr) -> void {
                if (d_curr > target) return; // Prune: distances strictly > target are useless
                if (d_curr > D_i) D_i = d_curr;
                poly[d_curr]++;
                for (int nxt : adj[curr]) {
                    if (nxt == p) continue;
                    self(self, nxt, curr, d_curr + 1);
                }
            };
            
            dfs(dfs, v, w, 1);
            
            if (D_i > 0) {
                // Update DP states factoring in the current branch
                int max_c = min(branch_idx, 2);
                for (int c = max_c; c >= 0; --c) {
                    long long* dp_c = dp[c];
                    long long* dp_next = dp[c+1];
                    for (int s = 0; s <= max_s; ++s) {
                        long long val = dp_c[s];
                        if (!val) continue;
                        
                        int limit = min(D_i, target - s);
                        for (int x = 1; x <= limit; ++x) {
                            dp_next[s+x] += val * poly[x];
                        }
                    }
                }
                max_s = min(target, max_s + D_i);
                
                // Clear ONLY the modified part of the distribution array for the next branch
                memset(poly, 0, sizeof(long long) * (D_i + 1));
                branch_idx++;
            }
        }
        
        // Accumulate valid subgraphs using exactly 3 outlying nodes OR (w itself + 2 outlying nodes)
        ans += dp[3][target] + dp[2][target];
    }
    
    cout << ans << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t; cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}





