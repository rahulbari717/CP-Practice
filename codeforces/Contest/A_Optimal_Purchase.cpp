#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

int main() {
    int t;
    cin >> t;

    while(t--) {
        ll n, a, b; cin >> n >> a >> b;

        ll groups = n / 3;
        ll rem = n % 3;
        ll cost = groups * min(3 * a, b);

        cost += min(rem * a, b);
        cout << cost << endl;
    }

    return 0;
}