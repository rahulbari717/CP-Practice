#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

struct Point {
    int x, y;
};

void solve() {
    int n;
    cin >> n;
    vector<Point> p(n);
    for (int i = 0; i < n; ++i) cin >> p[i].x >> p[i].y;

    sort(p.begin(), p.end(), [](Point a, Point b) {
        return a.x < b.x;
    });

    vector<int> prefMin(n), prefMax(n), suffMin(n), suffMax(n);
    prefMin[0] = prefMax[0] = p[0].y;
    for (int i = 1; i < n; ++i) {
        prefMin[i] = min(prefMin[i - 1], p[i].y);
        prefMax[i] = max(prefMax[i - 1], p[i].y);
    }
    suffMin[n - 1] = suffMax[n - 1] = p[n - 1].y;
    for (int i = n - 2; i >= 0; --i) {
        suffMin[i] = min(suffMin[i + 1], p[i].y);
        suffMax[i] = max(suffMax[i + 1], p[i].y);
    }

    long long ans = 0;
    for (int i = 0; i < n - 1; ++i) {
        // k1 is between p[i].x and p[i+1].x
        if (p[i].x == p[i+1].x) continue; 

        int L = max(prefMin[i], suffMin[i + 1]);
        int R = min(prefMax[i], suffMax[i + 1]);

        if (L < R) {
            ans += (R - L);
        }
    }
    // Note: This logic assumes unique y-splits per k1 move. 
    // Further refinement may be needed for specific coordinate overlaps.
    cout << ans << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}