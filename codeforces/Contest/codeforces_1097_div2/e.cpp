#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

struct Node {
    vector<int> children;
    ll dist_to_parent;
    ll total_dist;
};

void solve() {
    int n, q;
    if (!(cin >> n >> q)) return;

    vector<Node> tree(n + 1);
    for (int i = 2; i <= n; i++) {
        int p; cin >> p;
        tree[p].children.push_back(i);
    }
    for (int i = 2; i <= n; i++) {
        cin >> tree[i].dist_to_parent;
    }

    for (int i = 1; i <= n; i++) {
        sort(tree[i].children.begin(), tree[i].children.end());
    }

    vector<int> q_nodes;
    q_nodes.push_back(1);
    tree[1].total_dist = 0;
    int head = 0;
    while(head < q_nodes.size()){
        int u = q_nodes[head++];
        for(int v : tree[u].children){
            tree[v].total_dist = tree[u].total_dist + tree[v].dist_to_parent;
            q_nodes.push_back(v);
        }
    }

    for (int i = 0; i < q; i++) {
        ll m;
        cin >> m;
        int curr = 1;
        while (!tree[curr].children.empty()) {
            int d = tree[curr].children.size();
            // The formula: child_index = (arrival_time) % num_children
            int idx = (m + tree[curr].total_dist) % d;
            curr = tree[curr].children[idx];
        }
        cout << curr << (i == q - 1 ? "" : " ");
    }
    cout << "\n";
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