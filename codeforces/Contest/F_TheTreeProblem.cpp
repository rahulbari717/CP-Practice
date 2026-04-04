#include <iostream>

using namespace std;

void solve(int t_val) {
    int x, y;
    if (!(cin >> x >> y)) return;

    // Macaque's special rule
    if (t_val == 2) x++;

    int n = x + y;

    // 1. Determine if the root (Node 1) is even
    bool root_is_even = (n % 2 == 0);
    int needed_x = x;
    if (root_is_even) {
        needed_x--; // Root is already one of our x even nodes
    }

    // 2. Check if we have enough nodes to create 'needed_x' even nodes.
    // Each even node requires a pair (size 2). 
    // We need 2 * needed_x + 1 (the root) <= n.
    if (needed_x < 0 || 2 * needed_x + 1 > n) {
        cout << "NO" << "\n";
        return;
    }

    // 3. Special Case: 2 1 is always NO 
    // (n=3, root is odd, x=2 means we need 2 even children, but they'd be leaves).
    if (x == 2 && y == 1) {
        cout << "NO" << "\n";
        return;
    }

    cout << "YES" << "\n";
    
    int current = 2;
    // Create exactly 'needed_x' even subtrees
    for (int i = 0; i < needed_x; i++) {
        // Node 'current' is even, node 'current+1' is odd
        cout << "1 " << current << "\n";
        cout << current << " " << current + 1 << "\n";
        current += 2;
    }

    // 4. Attach all remaining nodes as odd leaves to the root
    while (current <= n) {
        cout << "1 " << current << "\n";
        current++;
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    int t_orig = t;
    while (t--) {
        solve(t_orig);
    }
    return 0;
}