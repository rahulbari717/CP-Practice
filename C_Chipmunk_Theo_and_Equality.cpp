// #include <bits/stdc++.h>
// using namespace std;
// using ll = long long;

// int main() {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);

//     int T;
//     cin >> T;

//     while (T--) {

//         int n;
//         cin >> n;

//         vector<int> a(n);

//         for (int i = 0; i < n; i++) {
//             cin >> a[i];
//         }

//         unordered_map<int, ll> total;
//         unordered_map<int, int> cnt;

//         for (int x : a) {

//             unordered_map<int,int> best;

//             queue<pair<int,int>> q;
//             q.push({x, 0});

//             while (!q.empty()) {

//                 auto [cur, cost] = q.front();
//                 q.pop();

//                 if (best.count(cur)) continue;

//                 best[cur] = cost;

//                 // odd -> +1
//                 if (cur % 2 == 1) {
//                     q.push({cur + 1, cost + 1});
//                 }
//                 else {
//                     // even -> /2
//                     q.push({cur / 2, cost + 1});
//                 }
//             }

//             for (auto &[v, c] : best) {
//                 total[v] += c;
//                 cnt[v]++;
//             }
//         }

//         ll ans = (1LL << 60);

//         for (auto &[v, c] : cnt) {
//             if (c == n) {
//                 ans = min(ans, total[v]);
//             }
//         }

//         cout << ans << '\n';
//     }
// }

// #include <bits/stdc++.h>
// using namespace std;

// using ll = long long;

// int main() {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);

//     int T;
//     cin >> T;

//     while (T--) {

//         int n;
//         cin >> n;

//         vector<int> a(n);

//         unordered_map<int, ll> total;
//         unordered_map<int, int> cnt;

//         for (int i = 0; i < n; i++) {
//             cin >> a[i];

//             int x = a[i];
//             int steps = 0;

//             unordered_set<int> vis;

//             while (!vis.count(x)) {

//                 vis.insert(x);

//                 total[x] += steps;
//                 cnt[x]++;

//                 if (x % 2)
//                     x = x + 1;
//                 else
//                     x = x / 2;

//                 steps++;
//             }
//         }

//         ll ans = 1e18;

//         for (auto &[v, c] : cnt) {
//             if (c == n) {
//                 ans = min(ans, total[v]);
//             }
//         }

//         cout << ans << '\n';
//     }

//     return 0;
// }


#include <bits/stdc++.h>
using namespace std;

using ll = long long;

// Function to generate the exact sequence of reachable numbers and their step counts
// It stops once it hits the 1-2 cycle.
vector<pair<int, int>> get_path(int x) {
    vector<pair<int, int>> path;
    int steps = 0;
    
    // For x > 2, the path never has duplicates
    while (x > 2) {
        path.push_back({x, steps++});
        if (x % 2 != 0) x++;
        else x /= 2;
    }
    
    // Handle the bottom of the cycle
    if (x == 1) {
        path.push_back({1, steps++});
        path.push_back({2, steps++});
    } else if (x == 2) {
        path.push_back({2, steps++});
        path.push_back({1, steps++});
    }
    
    return path;
}

void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];

    // Initialize the valid candidates using the first element
    auto p0 = get_path(a[0]);
    vector<pair<int, ll>> cost_vec;
    for (auto& p : p0) {
        cost_vec.push_back({p.first, p.second});
    }
    // Sort to enable fast two-pointer intersection
    sort(cost_vec.begin(), cost_vec.end());

    // Intersect with the paths of all other elements
    for (int i = 1; i < n; i++) {
        auto pi = get_path(a[i]);
        sort(pi.begin(), pi.end());

        vector<pair<int, ll>> next_cost;
        int i1 = 0, i2 = 0;
        
        // Two-pointer intersection of two sorted arrays
        while (i1 < cost_vec.size() && i2 < pi.size()) {
            if (cost_vec[i1].first == pi[i2].first) {
                // If the number is in both paths, add the steps together
                next_cost.push_back({cost_vec[i1].first, cost_vec[i1].second + pi[i2].second});
                i1++;
                i2++;
            } else if (cost_vec[i1].first < pi[i2].first) {
                i1++;
            } else {
                i2++;
            }
        }
        // Update the running candidates
        cost_vec = move(next_cost);
    }

    // The answer is the minimum cost among the surviving candidates
    ll ans = 1e18;
    for (auto& p : cost_vec) {
        ans = min(ans, p.second);
    }

    cout << ans << '\n';
}

int main() {
    // Fast I/O
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;
    while (T--) {
        solve();
    }

    return 0;
}