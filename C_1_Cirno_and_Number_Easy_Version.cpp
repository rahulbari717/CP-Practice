#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

string A;
int d[2];
ll ans;

void build_smaller(int pos, string cur) {
    int n = A.size();

    while (pos < n) {
        cur += char(d[1] + '0'); // max digit
        pos++;
    }

    if (cur.size() > 1 && cur[0] == '0') return;

    ll val = stoll(cur);
    ll target = stoll(A);

    ans = min(ans, abs(target - val));
}

void build_larger(int pos, string cur) {
    int n = A.size();

    while (pos < n) {
        cur += char(d[0] + '0'); // min digit
        pos++;
    }

    if (cur.size() > 1 && cur[0] == '0') return;

    ll val = stoll(cur);
    ll target = stoll(A);

    ans = min(ans, abs(target - val));
}

void dfs(int pos, string cur) {
    int n = A.size();

    if (pos == n) {
        if (cur.size() > 1 && cur[0] == '0') return;

        ll val = stoll(cur);
        ll target = stoll(A);

        ans = min(ans, abs(target - val));
        return;
    }

    int a_digit = A[pos] - '0';

    for (int i = 0; i < 2; i++) {
        int dig = d[i];

        if (pos == 0 && n > 1 && dig == 0)
            continue;

        if (dig < a_digit) {
            build_smaller(pos + 1, cur + char(dig + '0'));
        }
        else if (dig > a_digit) {
            build_larger(pos + 1, cur + char(dig + '0'));
        }
        else {
            dfs(pos + 1, cur + char(dig + '0'));
        }
    }
}

void solve() {
    cin >> A;
    int n;
    cin >> n;

    cin >> d[0] >> d[1];

    ans = 4e18;

    ll target = stoll(A);

    // same length
    dfs(0, "");

    int len = A.size();

    // smaller length
    if (len > 1) {
        string s;

        int first = (d[1] == 0 ? -1 : d[1]);

        if (first != -1) {
            s += char(first + '0');

            for (int i = 1; i < len - 1; i++)
                s += char(d[1] + '0');

            ll val = stoll(s);
            ans = min(ans, abs(target - val));
        }
    }

    // larger length
    {
        int first = (d[0] == 0 ? d[1] : d[0]);

        string s;
        s += char(first + '0');

        for (int i = 1; i < len + 1; i++)
            s += char(d[0] + '0');

        ll val = stoll(s);
        ans = min(ans, abs(target - val));
    }

    cout << ans << '\n';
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